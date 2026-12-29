// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Seeker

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

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Seeker_get_FollowTarget(Celeste_Seeker* this__);
extern /* private */ void Celeste_Seeker_OnAttackPlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player);
extern /* private */ void Celeste_Seeker_OnBouncePlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player);
extern /* private */ void Celeste_Seeker_GotBouncedOn__Monocle_Entity(Celeste_Seeker* this__, Monocle_Entity* entity);
extern /* private */ bool Celeste_Seeker_CanSeePlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player);
extern /* private */ void Celeste_Seeker_TurnFacing__System_Single_System_String(Celeste_Seeker* this__, float dir, System_String* gotoSprite);
extern /* private */ void Celeste_Seeker_SnapFacing__System_Single(Celeste_Seeker* this__, float dir);
extern /* private */ void Celeste_Seeker_OnHoldable__Celeste_Holdable(Celeste_Seeker* this__, Celeste_Holdable* holdable);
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
static void Celeste_Seeker__cctor(void);
extern /* private */ void Celeste_Seeker___ctor_b__100_0__System_String(Celeste_Seeker* this__, System_String* f);
extern /* private */ void Celeste_Seeker___ctor_b__100_1__System_String_System_String(Celeste_Seeker* this__, System_String* last, System_String* next);
extern /* private */ void Celeste_Seeker___ctor_b__100_2__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData d);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Seeker_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Attack;
    Monocle_ParticleType* P_HitWall;
    Monocle_ParticleType* P_Stomp;
    Monocle_ParticleType* P_Regen;
    Monocle_ParticleType* P_BreakOut;
    il2c_arraytype(Celeste_Seeker_PatrolPoint)* patrolChoices;
} Celeste_Seeker_STATIC_FIELDS__ = { NULL, 6, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_Seeker_TrailColor = { };
static int32_t Celeste_Seeker_StIdle = 0;
static int32_t Celeste_Seeker_StPatrol = 0;
static int32_t Celeste_Seeker_StSpotted = 0;
static int32_t Celeste_Seeker_StAttack = 0;
static int32_t Celeste_Seeker_StStunned = 0;
static int32_t Celeste_Seeker_StSkidding = 0;
static int32_t Celeste_Seeker_StRegenerate = 0;
static int32_t Celeste_Seeker_StReturned = 0;
static int32_t Celeste_Seeker_size = 0;
static int32_t Celeste_Seeker_bounceWidth = 0;
static int32_t Celeste_Seeker_bounceHeight = 0;
static float Celeste_Seeker_Accel = 0.0f;
static float Celeste_Seeker_WallCollideStunThreshold = 0.0f;
static float Celeste_Seeker_StunXSpeed = 0.0f;
static float Celeste_Seeker_BounceSpeed = 0.0f;
static float Celeste_Seeker_SightDistSq = 0.0f;
static float Celeste_Seeker_ExplodeRadius = 0.0f;
static float Celeste_Seeker_FarDistSq = 0.0f;
static float Celeste_Seeker_IdleAccel = 0.0f;
static float Celeste_Seeker_IdleSpeed = 0.0f;
static float Celeste_Seeker_PatrolSpeed = 0.0f;
static int32_t Celeste_Seeker_PatrolChoices = 0;
static float Celeste_Seeker_PatrolWaitTime = 0.0f;
static float Celeste_Seeker_SpottedTargetSpeed = 0.0f;
static float Celeste_Seeker_SpottedFarSpeed = 0.0f;
static float Celeste_Seeker_SpottedMaxYDist = 0.0f;
static float Celeste_Seeker_AttackMinXDist = 0.0f;
static float Celeste_Seeker_SpottedLosePlayerTime = 0.0f;
static float Celeste_Seeker_SpottedMinAttackTime = 0.0f;
static float Celeste_Seeker_AttackWindUpSpeed = 0.0f;
static float Celeste_Seeker_AttackWindUpTime = 0.0f;
static float Celeste_Seeker_AttackStartSpeed = 0.0f;
static float Celeste_Seeker_AttackTargetSpeed = 0.0f;
static float Celeste_Seeker_AttackAccel = 0.0f;
static float Celeste_Seeker_DirectionDotThreshold = 0.0f;
static int32_t Celeste_Seeker_AttackTargetUpShift = 0;
static float Celeste_Seeker_AttackMaxRotateRadians = 0.0f;
static float Celeste_Seeker_StunnedAccel = 0.0f;
static float Celeste_Seeker_StunTime = 0.0f;
static float Celeste_Seeker_SkiddingAccel = 0.0f;
static float Celeste_Seeker_StrongSkiddingAccel = 0.0f;
static float Celeste_Seeker_StrongSkiddingTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Seeker__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__, &Celeste_Seeker_STATIC_FIELDS__, Celeste_Seeker__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Seeker_P_Attack_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_STATIC_FIELDS__.P_Attack;
}

Monocle_ParticleType** Celeste_Seeker_P_HitWall_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_STATIC_FIELDS__.P_HitWall;
}

Monocle_ParticleType** Celeste_Seeker_P_Stomp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_STATIC_FIELDS__.P_Stomp;
}

Monocle_ParticleType** Celeste_Seeker_P_Regen_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_STATIC_FIELDS__.P_Regen;
}

Monocle_ParticleType** Celeste_Seeker_P_BreakOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_STATIC_FIELDS__.P_BreakOut;
}

Microsoft_Xna_Framework_Color* Celeste_Seeker_TrailColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_TrailColor;
}

int32_t* Celeste_Seeker_StIdle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StIdle;
}

int32_t* Celeste_Seeker_StPatrol_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StPatrol;
}

int32_t* Celeste_Seeker_StSpotted_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StSpotted;
}

int32_t* Celeste_Seeker_StAttack_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StAttack;
}

int32_t* Celeste_Seeker_StStunned_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StStunned;
}

int32_t* Celeste_Seeker_StSkidding_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StSkidding;
}

int32_t* Celeste_Seeker_StRegenerate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StRegenerate;
}

int32_t* Celeste_Seeker_StReturned_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StReturned;
}

int32_t* Celeste_Seeker_size_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_size;
}

int32_t* Celeste_Seeker_bounceWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_bounceWidth;
}

int32_t* Celeste_Seeker_bounceHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_bounceHeight;
}

float* Celeste_Seeker_Accel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_Accel;
}

float* Celeste_Seeker_WallCollideStunThreshold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_WallCollideStunThreshold;
}

float* Celeste_Seeker_StunXSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StunXSpeed;
}

float* Celeste_Seeker_BounceSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_BounceSpeed;
}

float* Celeste_Seeker_SightDistSq_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_SightDistSq;
}

float* Celeste_Seeker_ExplodeRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_ExplodeRadius;
}

float* Celeste_Seeker_FarDistSq_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_FarDistSq;
}

float* Celeste_Seeker_IdleAccel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_IdleAccel;
}

float* Celeste_Seeker_IdleSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_IdleSpeed;
}

float* Celeste_Seeker_PatrolSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_PatrolSpeed;
}

int32_t* Celeste_Seeker_PatrolChoices_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_PatrolChoices;
}

float* Celeste_Seeker_PatrolWaitTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_PatrolWaitTime;
}

il2c_arraytype(Celeste_Seeker_PatrolPoint)** Celeste_Seeker_patrolChoices_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_STATIC_FIELDS__.patrolChoices;
}

float* Celeste_Seeker_SpottedTargetSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_SpottedTargetSpeed;
}

float* Celeste_Seeker_SpottedFarSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_SpottedFarSpeed;
}

float* Celeste_Seeker_SpottedMaxYDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_SpottedMaxYDist;
}

float* Celeste_Seeker_AttackMinXDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_AttackMinXDist;
}

float* Celeste_Seeker_SpottedLosePlayerTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_SpottedLosePlayerTime;
}

float* Celeste_Seeker_SpottedMinAttackTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_SpottedMinAttackTime;
}

float* Celeste_Seeker_AttackWindUpSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_AttackWindUpSpeed;
}

float* Celeste_Seeker_AttackWindUpTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_AttackWindUpTime;
}

float* Celeste_Seeker_AttackStartSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_AttackStartSpeed;
}

float* Celeste_Seeker_AttackTargetSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_AttackTargetSpeed;
}

float* Celeste_Seeker_AttackAccel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_AttackAccel;
}

float* Celeste_Seeker_DirectionDotThreshold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_DirectionDotThreshold;
}

int32_t* Celeste_Seeker_AttackTargetUpShift_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_AttackTargetUpShift;
}

float* Celeste_Seeker_AttackMaxRotateRadians_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_AttackMaxRotateRadians;
}

float* Celeste_Seeker_StunnedAccel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StunnedAccel;
}

float* Celeste_Seeker_StunTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StunTime;
}

float* Celeste_Seeker_SkiddingAccel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_SkiddingAccel;
}

float* Celeste_Seeker_StrongSkiddingAccel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StrongSkiddingAccel;
}

float* Celeste_Seeker_StrongSkiddingTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Seeker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Seeker__TryIntialize__();
    }
    return &Celeste_Seeker_StrongSkiddingTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker

///////////////////////////////////////
// [3] Celeste.Seeker.get_Attacking()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_get_Attacking_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_StateMachine* stack0_1__;
} Celeste_Seeker_get_Attacking_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker_get_Attacking(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_get_Attacking_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_0018;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->attackWindUp;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.get_Spotted()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_get_Spotted_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Seeker_get_Spotted_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker_get_Spotted(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_get_Spotted_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5372__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.get_Regenerating()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_get_Regenerating_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_StateMachine* stack0_1__;
} Celeste_Seeker_get_Regenerating_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker_get_Regenerating(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_get_Regenerating_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 6;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.get_FollowTarget()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_get_FollowTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
} Celeste_Seeker_get_FollowTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Seeker_get_FollowTarget(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_get_FollowTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lastSpottedAt;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = 2.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker..ctor(Microsoft.Xna.Framework.Vector2,System.Array<Microsoft.Xna.Framework.Vector2>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* local0__;
    Monocle_Shaker* local1__;
    Monocle_StateMachine* local2__;
    Monocle_SineWave* local3__;
    Celeste_VertexLight* local4__;
    Celeste_HoldableCollider* local5__;
    Monocle_Sprite* local6__;
    Celeste_SoundSource* local7__;
    Celeste_Seeker* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Monocle_Sprite* stack0_2__;
    System_Collections_Generic_HashSet_String_* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    Celeste_Seeker* stack1_4__;
    Monocle_Hitbox* stack1_5__;
    Monocle_Circle* stack1_7__;
    System_Action_Player_* stack1_8__;
    Celeste_PlayerCollider* stack1_9__;
    Monocle_Shaker* stack1_10__;
    Monocle_StateMachine* stack1_11__;
    Celeste_Collision* stack1_12__;
    Monocle_SineWave* stack1_13__;
    Celeste_VertexLight* stack1_14__;
    Celeste_HoldableCollider* stack1_15__;
    Celeste_MirrorReflection* stack1_16__;
    System_Collections_Generic_List_Vector2_* stack1_17__;
    Monocle_Sprite* stack1_18__;
    System_Action_String_* stack1_19__;
    System_Action_String_String_* stack1_20__;
    Monocle_Wiggler* stack1_21__;
    Celeste_SoundSource* stack1_22__;
    System_Collections_Generic_HashSet_String_* stack2_0__;
    Monocle_Hitbox* stack2_3__;
    Celeste_Seeker* stack2_5__;
    Monocle_Shaker* stack2_7__;
    Monocle_StateMachine* stack2_8__;
    System_Func_Int32_* stack2_9__;
    Monocle_SineWave* stack2_11__;
    Celeste_VertexLight* stack2_13__;
    System_Action_Holdable_* stack2_14__;
    Celeste_HoldableCollider* stack2_15__;
    Monocle_SpriteBank* stack2_16__;
    Monocle_Sprite* stack2_17__;
    Celeste_SoundSource* stack2_18__;
    System_String* stack3_0__;
    Monocle_Hitbox* stack3_2__;
    Monocle_Shaker* stack3_4__;
    Monocle_StateMachine* stack3_5__;
    Celeste_Seeker* stack3_7__;
    System_Func_IEnumerator_* stack3_8__;
    Monocle_SineWave* stack3_9__;
    Celeste_VertexLight* stack3_10__;
    Celeste_HoldableCollider* stack3_11__;
    Monocle_Sprite* stack3_12__;
    Celeste_SoundSource* stack3_13__;
    Celeste_Seeker* stack4_3__;
    System_Action* stack4_4__;
    Celeste_Seeker* stack5_3__;
    System_Action* stack5_4__;
} Celeste_Seeker__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2(Celeste_Seeker* this__, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* patrolPoints)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_6__;
    bool stack2_1__;
    float stack2_2__;
    intptr_t stack2_4__;
    int32_t stack2_6__;
    untyped_ptr stack2_10__;
    Microsoft_Xna_Framework_Color stack2_12__;
    float stack3_1__;
    untyped_ptr stack3_3__;
    intptr_t stack3_6__;
    float stack4_0__;
    intptr_t stack4_1__;
    untyped_ptr stack4_2__;
    int32_t stack4_5__;
    float stack5_0__;
    untyped_ptr stack5_1__;
    intptr_t stack5_2__;
    int32_t stack5_5__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 59 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->facing = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->spriteFacing = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack1_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    frame__.stack3_0__ = Scan_string4261__;
    stack2_1__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    frame__.stack3_0__ = Scan_string4262__;
    stack2_1__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    frame__.stack3_0__ = Scan_string4161__;
    stack2_1__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_0__->flipAnimations = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -200;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = patrolPoints;
    frame__.stack0_0__->patrolPoints = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->lastPosition = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = 6.0f;
    stack3_1__ = 6.0f;
    stack4_0__ = -3.0f;
    stack5_0__ = -3.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack2_3__, stack2_2__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_4__->physicsHitbox = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 6.0f;
    stack2_2__ = 14.0f;
    stack3_1__ = -3.0f;
    stack4_0__ = -7.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_6__, stack2_2__, stack3_1__, stack4_0__);
    frame__.stack0_0__->breakWallsHitbox = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 12.0f;
    stack2_2__ = 8.0f;
    stack3_1__ = -6.0f;
    stack4_0__ = -2.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_6__, stack2_2__, stack3_1__, stack4_0__);
    frame__.stack0_0__->attackHitbox = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 16.0f;
    stack2_2__ = 6.0f;
    stack3_1__ = -8.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_6__, stack2_2__, stack3_1__, stack4_0__);
    frame__.stack0_0__->bounceHitbox = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 40.0f;
    stack2_2__ = 0.0f;
    stack3_1__ = 0.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_7__, stack1_6__, stack2_2__, stack3_1__);
    frame__.stack0_0__->pushRadius = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 16.0f;
    stack2_2__ = 0.0f;
    stack3_1__ = 0.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_7__, stack1_6__, stack2_2__, stack3_1__);
    frame__.stack0_0__->breakWallsRadius = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_Seeker_OnAttackPlayer__Celeste_Player;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack2_5__ = this__;
    frame__.stack2_3__ = frame__.stack2_5__->attackHitbox;
    stack3_3__ = NULL;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_9__, frame__.stack1_8__, (Monocle_Collider*)frame__.stack2_3__, (Monocle_Collider*)stack3_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_Seeker_OnBouncePlayer__Celeste_Player;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack2_5__ = this__;
    frame__.stack2_3__ = frame__.stack2_5__->bounceHitbox;
    stack3_3__ = NULL;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_9__, frame__.stack1_8__, (Monocle_Collider*)frame__.stack2_3__, (Monocle_Collider*)stack3_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_6__ = 0;
    stack3_3__ = NULL;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack2_7__, (bool)stack2_6__, (System_Action_Vector2_*)stack3_3__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_4__->shaker = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_6__ = 10;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Monocle_StateMachine);
    Monocle_StateMachine__ctor__System_Int32(frame__.stack2_8__, stack2_6__);
    frame__.stack3_5__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_4__->State = frame__.stack2_8__;
    frame__.stack1_11__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 0;
    frame__.stack2_5__ = this__;
    stack3_6__ = (intptr_t)Celeste_Seeker_IdleUpdate;
    frame__.stack2_9__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_5__, stack3_6__);
    frame__.stack3_7__ = this__;
    stack4_1__ = (intptr_t)Celeste_Seeker_IdleCoroutine;
    frame__.stack3_8__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_7__, stack4_1__);
    stack4_2__ = NULL;
    stack5_1__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_1__, stack1_0__, frame__.stack2_9__, frame__.stack3_8__, (System_Action*)stack4_2__, (System_Action*)stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 1;
    frame__.stack2_5__ = this__;
    stack3_6__ = (intptr_t)Celeste_Seeker_PatrolUpdate;
    frame__.stack2_9__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_5__, stack3_6__);
    stack3_3__ = NULL;
    frame__.stack4_3__ = this__;
    stack5_2__ = (intptr_t)Celeste_Seeker_PatrolBegin;
    frame__.stack4_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_3__, stack5_2__);
    stack5_1__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_1__, stack1_0__, frame__.stack2_9__, (System_Func_IEnumerator_*)stack3_3__, frame__.stack4_4__, (System_Action*)stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 2;
    frame__.stack2_5__ = this__;
    stack3_6__ = (intptr_t)Celeste_Seeker_SpottedUpdate;
    frame__.stack2_9__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_5__, stack3_6__);
    frame__.stack3_7__ = this__;
    stack4_1__ = (intptr_t)Celeste_Seeker_SpottedCoroutine;
    frame__.stack3_8__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_7__, stack4_1__);
    frame__.stack4_3__ = this__;
    stack5_2__ = (intptr_t)Celeste_Seeker_SpottedBegin;
    frame__.stack4_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_3__, stack5_2__);
    stack5_1__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_1__, stack1_0__, frame__.stack2_9__, frame__.stack3_8__, frame__.stack4_4__, (System_Action*)stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 3;
    frame__.stack2_5__ = this__;
    stack3_6__ = (intptr_t)Celeste_Seeker_AttackUpdate;
    frame__.stack2_9__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_5__, stack3_6__);
    frame__.stack3_7__ = this__;
    stack4_1__ = (intptr_t)Celeste_Seeker_AttackCoroutine;
    frame__.stack3_8__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_7__, stack4_1__);
    frame__.stack4_3__ = this__;
    stack5_2__ = (intptr_t)Celeste_Seeker_AttackBegin;
    frame__.stack4_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_3__, stack5_2__);
    stack5_1__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_1__, stack1_0__, frame__.stack2_9__, frame__.stack3_8__, frame__.stack4_4__, (System_Action*)stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 4;
    frame__.stack2_5__ = this__;
    stack3_6__ = (intptr_t)Celeste_Seeker_StunnedUpdate;
    frame__.stack2_9__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_5__, stack3_6__);
    frame__.stack3_7__ = this__;
    stack4_1__ = (intptr_t)Celeste_Seeker_StunnedCoroutine;
    frame__.stack3_8__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_7__, stack4_1__);
    stack4_2__ = NULL;
    stack5_1__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_1__, stack1_0__, frame__.stack2_9__, frame__.stack3_8__, (System_Action*)stack4_2__, (System_Action*)stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 5;
    frame__.stack2_5__ = this__;
    stack3_6__ = (intptr_t)Celeste_Seeker_SkiddingUpdate;
    frame__.stack2_9__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_5__, stack3_6__);
    frame__.stack3_7__ = this__;
    stack4_1__ = (intptr_t)Celeste_Seeker_SkiddingCoroutine;
    frame__.stack3_8__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_7__, stack4_1__);
    frame__.stack4_3__ = this__;
    stack5_2__ = (intptr_t)Celeste_Seeker_SkiddingBegin;
    frame__.stack4_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_3__, stack5_2__);
    frame__.stack5_3__ = this__;
    stack6_0__ = (intptr_t)Celeste_Seeker_SkiddingEnd;
    frame__.stack5_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_3__, stack6_0__);
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_1__, stack1_0__, frame__.stack2_9__, frame__.stack3_8__, frame__.stack4_4__, frame__.stack5_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 6;
    frame__.stack2_5__ = this__;
    stack3_6__ = (intptr_t)Celeste_Seeker_RegenerateUpdate;
    frame__.stack2_9__ = il2c_new_delegate(System_Func_Int32_, (System_Object*)frame__.stack2_5__, stack3_6__);
    frame__.stack3_7__ = this__;
    stack4_1__ = (intptr_t)Celeste_Seeker_RegenerateCoroutine;
    frame__.stack3_8__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_7__, stack4_1__);
    frame__.stack4_3__ = this__;
    stack5_2__ = (intptr_t)Celeste_Seeker_RegenerateBegin;
    frame__.stack4_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_3__, stack5_2__);
    frame__.stack5_3__ = this__;
    stack6_0__ = (intptr_t)Celeste_Seeker_RegenerateEnd;
    frame__.stack5_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_3__, stack6_0__);
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_1__, stack1_0__, frame__.stack2_9__, frame__.stack3_8__, frame__.stack4_4__, frame__.stack5_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 7;
    stack2_10__ = NULL;
    frame__.stack3_7__ = this__;
    stack4_1__ = (intptr_t)Celeste_Seeker_ReturnedCoroutine;
    frame__.stack3_8__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack3_7__, stack4_1__);
    stack4_2__ = NULL;
    stack5_1__ = NULL;
    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(frame__.stack0_1__, stack1_0__, (System_Func_Int32_*)stack2_10__, frame__.stack3_8__, (System_Action*)stack4_2__, (System_Action*)stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_Seeker_OnCollideH__Celeste_CollisionData;
    frame__.stack1_12__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_0__->onCollideH = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_Seeker_OnCollideV__Celeste_CollisionData;
    frame__.stack1_12__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_0__->onCollideV = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = 0.5f;
    stack3_1__ = 0.0f;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_11__, stack2_2__, stack3_1__);
    frame__.stack3_9__ = frame__.stack2_11__;
    frame__.local3__ = frame__.stack3_9__;
    frame__.stack1_4__->idleSineX = frame__.stack2_11__;
    frame__.stack1_13__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = 0.7f;
    stack3_1__ = 0.0f;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_11__, stack2_2__, stack3_1__);
    frame__.stack3_9__ = frame__.stack2_11__;
    frame__.local3__ = frame__.stack3_9__;
    frame__.stack1_4__->idleSineY = frame__.stack2_11__;
    frame__.stack1_13__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_12__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = 1.0f;
    stack4_5__ = 32;
    stack5_5__ = 64;
    frame__.stack2_13__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_13__, stack2_12__, stack3_1__, stack4_5__, stack5_5__);
    frame__.stack3_10__ = frame__.stack2_13__;
    frame__.local4__ = frame__.stack3_10__;
    frame__.stack1_4__->Light = frame__.stack2_13__;
    frame__.stack1_14__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_5__ = this__;
    stack3_6__ = (intptr_t)Celeste_Seeker_OnHoldable__Celeste_Holdable;
    frame__.stack2_14__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack2_5__, stack3_6__);
    frame__.stack3_7__ = this__;
    frame__.stack3_2__ = frame__.stack3_7__->attackHitbox;
    frame__.stack2_15__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack2_15__, frame__.stack2_14__, (Monocle_Collider*)frame__.stack3_2__);
    frame__.stack3_11__ = frame__.stack2_15__;
    frame__.local5__ = frame__.stack3_11__;
    frame__.stack1_4__->theo = frame__.stack2_15__;
    frame__.stack1_15__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_16__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_17__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_17__);
    frame__.stack0_0__->path = frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->IgnoreJumpThrus = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_16__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3083__;
    frame__.stack2_17__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_16__, frame__.stack3_0__);
    frame__.stack3_12__ = frame__.stack2_17__;
    frame__.local6__ = frame__.stack3_12__;
    frame__.stack1_4__->sprite = frame__.stack2_17__;
    frame__.stack1_18__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_18__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_Seeker___ctor_b__100_0__System_String;
    frame__.stack1_19__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_2__->OnLastFrame = frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_Seeker___ctor_b__100_1__System_String_System_String;
    frame__.stack1_20__ = il2c_new_delegate(System_Action_String_String_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_2__->OnChange = frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_Seeker___ctor_b__100_2__Celeste_CollisionData;
    frame__.stack1_12__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_0__->SquishCallback = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.8f;
    stack2_2__ = 2.0f;
    stack3_3__ = NULL;
    stack4_5__ = 0;
    stack5_5__ = 0;
    frame__.stack1_21__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_6__, stack2_2__, (System_Action_Single_*)stack3_3__, (bool)stack4_5__, (bool)stack5_5__);
    frame__.stack0_0__->scaleWiggler = frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_21__ = frame__.stack1_4__->scaleWiggler;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_21__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_18__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_18__);
    frame__.stack3_13__ = frame__.stack2_18__;
    frame__.local7__ = frame__.stack3_13__;
    frame__.stack1_4__->boopedSfx = frame__.stack2_18__;
    frame__.stack1_22__ = frame__.local7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_22__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_18__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_18__);
    frame__.stack3_13__ = frame__.stack2_18__;
    frame__.local7__ = frame__.stack3_13__;
    frame__.stack1_4__->aggroSfx = frame__.stack2_18__;
    frame__.stack1_22__ = frame__.local7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_22__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_18__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_18__);
    frame__.stack3_13__ = frame__.stack2_18__;
    frame__.local7__ = frame__.stack3_13__;
    frame__.stack1_4__->reviveSfx = frame__.stack2_18__;
    frame__.stack1_22__ = frame__.local7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_22__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
} Celeste_Seeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Seeker* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack3_0__ = offset;
    frame__.stack2_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack2_1__, stack3_0__);
    Celeste_Seeker__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__, frame__.stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Seeker.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Seeker* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    Celeste_LevelData* stack1_4__;
    System_Random* stack1_6__;
} Celeste_Seeker_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_Added__Monocle_Scene(Celeste_Seeker* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack1_4__ = Celeste_Session_get_LevelData(frame__.stack1_3__);
    stack1_5__ = Celeste_LevelData_get_LoadSeed(frame__.stack1_4__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Random);
    System_Random__ctor__System_Int32(frame__.stack1_6__, stack1_5__);
    frame__.stack0_0__->random = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Seeker.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Seeker* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_Player* stack1_1__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_Awake__Monocle_Scene(Celeste_Seeker* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0029;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = frame__.entity;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_4__ != stack1_2__) goto IL_0035;
IL_0029:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    Celeste_Seeker_SnapFacing__System_Single(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0035:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.entity;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack1_2__ = stack1_2__ - stack2_1__;
    stack1_3__ = System_Math_Sign__System_Single(stack1_2__);
    stack1_2__ = (float)stack1_3__;
    Celeste_Seeker_SnapFacing__System_Single(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Seeker.IsRiding(Celeste.JumpThru)

//-------------------
// [3-2] Function body:

bool Celeste_Seeker_IsRiding__Celeste_JumpThru(Celeste_Seeker* this__, Celeste_JumpThru* jumpThru)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Seeker.IsRiding(Celeste.Solid)

//-------------------
// [3-2] Function body:

bool Celeste_Seeker_IsRiding__Celeste_Solid(Celeste_Seeker* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.OnAttackPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_OnAttackPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_Seeker* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerDeadBody* stack0_4__;
    Monocle_Collider* stack0_5__;
    Monocle_Wiggler* stack0_6__;
    Celeste_Player* stack1_1__;
    Celeste_Seeker* stack1_3__;
    Monocle_Hitbox* stack1_4__;
    Monocle_Collider* stack1_5__;
    Celeste_Seeker* stack2_0__;
    Celeste_Player* stack2_3__;
} Celeste_Seeker_OnAttackPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_OnAttackPlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_OnAttackPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 4;
    if (stack0_2__ == stack1_0__) goto IL_002e;
    frame__.stack0_3__ = player;
    frame__.stack1_1__ = player;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack2_2__ = 0;
    stack3_0__ = 1;
    frame__.stack0_4__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_2__, (bool)stack2_2__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.collider = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->bounceHitbox;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_3__ = player;
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    Celeste_Player_PointBounce__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_3__ = player;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_3__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_4__ = 100.0f;
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_4__);
    frame__.stack0_0__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->scaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.OnBouncePlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_OnBouncePlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_Seeker* stack0_0__;
    Monocle_Collider* stack0_1__;
    Celeste_Player* stack0_3__;
    Celeste_Seeker* stack1_0__;
    Monocle_Hitbox* stack1_1__;
    Celeste_Player* stack1_2__;
    Monocle_Collider* stack1_4__;
} Celeste_Seeker_OnBouncePlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_OnBouncePlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_OnBouncePlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.collider = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->attackHitbox;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    stack0_2__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_2__);
    if (stack0_2__ == false) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    Celeste_Seeker_OnAttackPlayer__Celeste_Player(frame__.stack0_0__, frame__.stack1_2__);
    goto IL_0038;
IL_0025:
    frame__.stack0_3__ = player;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_0__);
    Celeste_Player_Bounce__System_Single(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    Celeste_Seeker_GotBouncedOn__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_2__);
IL_0038:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.GotBouncedOn(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_GotBouncedOn__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_Seeker* stack1_0__;
    Monocle_ParticleType* stack1_4__;
    Monocle_Entity* stack2_0__;
    Celeste_Seeker* stack3_0__;
} Celeste_Seeker_GotBouncedOn__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_GotBouncedOn__Monocle_Entity(Celeste_Seeker* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_GotBouncedOn__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.15f;
    Celeste_Celeste_Freeze__System_Single(stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = entity;
    stack2_1__ = Monocle_Entity_get_Center(frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_2__ = 200.0f;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_1__->Speed = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->State;
    stack1_2__ = 6;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->sprite;
    stack1_3__ = 1.4f;
    stack2_2__ = 0.6f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_3__, stack2_2__);
    frame__.stack0_3__->Scale = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_5__ = frame__.stack0_4__->Particles;
    frame__.stack1_4__ = *Celeste_Seeker_P_Stomp_REF__;
    stack2_3__ = 8;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 5.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    stack4_1__ = 6.0f;
    stack5_0__ = 3.0f;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_4__, stack2_3__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.HitSpring()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_HitSpring_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Seeker_HitSpring_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_HitSpring(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_HitSpring_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5373__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.CanSeePlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_CanSeePlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_Seeker* stack0_2__;
    Monocle_StateMachine* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Scene* stack0_8__;
    Celeste_Seeker* stack1_1__;
    Celeste_Player* stack1_3__;
    Celeste_Player* stack2_2__;
} Celeste_Seeker_CanSeePlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker_CanSeePlayer__Celeste_Player(Celeste_Seeker* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_CanSeePlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0005:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->State;
    stack0_1__ = Monocle_StateMachine_get_State(frame__.stack0_3__);
    stack1_0__ = 2;
    if (stack0_1__ == stack1_0__) goto IL_0045;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 0.0f;
    stack0_5__ = Celeste_Level_InsideCamera__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, stack1_2__, stack2_0__);
    if (stack0_5__ != false) goto IL_0045;
    frame__.stack0_2__ = this__;
    stack0_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
    stack1_4__ = 25600.0f;
    if (!(stack0_7__ > stack1_4__)) goto IL_0045;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0045:
    frame__.stack0_0__ = player;
    stack0_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
    stack0_6__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_6__);
    stack1_4__ = 2.0f;
    stack0_6__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_6__, stack1_4__);
    val = stack0_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = val;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack2_2__ = player;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = val;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_2__, stack2_1__);
    if (stack0_5__ != false) goto IL_00b2;
    frame__.stack0_2__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = val;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack2_2__ = player;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = val;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_2__, stack2_1__);
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_5__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b2:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Seeker.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Seeker_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Seeker_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Seeker_Update_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Celeste_Seeker* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Entity* stack0_9__;
    Monocle_Sprite* stack0_10__;
    Monocle_StateMachine* stack0_12__;
    Celeste_Player* stack0_14__;
    Celeste_Level* stack0_16__;
    Celeste_Collision* stack0_19__;
    System_Collections_Generic_List_Component_* stack0_20__;
    Monocle_Component* stack0_22__;
    Celeste_SeekerCollider* stack0_23__;
    Monocle_Hitbox* stack0_24__;
    Celeste_Seeker* stack1_0__;
    Celeste_VertexLight* stack1_1__;
    Monocle_Sprite* stack1_4__;
    Celeste_Player* stack1_7__;
    Celeste_Level* stack1_9__;
    Celeste_Pathfinder* stack1_10__;
    Celeste_Player* stack2_1__;
    Celeste_Seeker* stack2_2__;
    Celeste_Collision* stack2_4__;
    Celeste_Seeker* stack3_1__;
    Celeste_Seeker* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Component__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_21___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_21___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_13___type__;
    const Celeste_CollisionData* stack1_13___value_ptr__;
} Celeste_Seeker_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_Update(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_Component__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_6__;
    System_Collections_Generic_List_Component__Enumerator* stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    int32_t stack0_13__;
    Microsoft_Xna_Framework_Vector2 stack0_15__;
    float stack0_17__;
    Microsoft_Xna_Framework_Rectangle stack0_18__;
    System_Collections_Generic_List_Component__Enumerator stack0_21__;
    memset(&stack0_21__, 0, sizeof stack0_21__);
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    bool stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    Microsoft_Xna_Framework_Rectangle stack1_11__;
    Microsoft_Xna_Framework_Rectangle* stack1_12__;
    Celeste_CollisionData stack1_13__;
    memset(&stack1_13__, 0, sizeof stack1_13__);
    float stack2_0__;
    System_Collections_Generic_List_Vector2_** stack2_3__;
    int32_t stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 28, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    frame__.stack0_21___value_ptr__ = &stack0_21__;
    frame__.stack1_13___value_ptr__ = &stack1_13__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Light;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Light;
    stack1_2__ = frame__.stack1_1__->Alpha;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_1__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntities_SeekerBarrier_(frame__.stack0_3__);
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local2__ = stack0_5__;
    il2c_try(nest0, Celeste_Seeker_Update_ExceptionFilter0__)
    {
        goto IL_0050;
    IL_0043:
        stack0_6__ = &local2__;
        frame__.stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_6__);
        stack1_3__ = 1;
        frame__.stack0_9__->Collidable = (bool)stack1_3__;
    IL_0050:
        stack0_6__ = &local2__;
        stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_6__);
        if (stack0_8__ != false) goto IL_0043;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0069);
    }
    il2c_end_try(nest0);
IL_0069:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    stack0_11__ = &frame__.stack0_10__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->sprite;
    stack1_5__ = &frame__.stack1_4__->Scale;
    stack1_2__ = stack1_5__->X;
    stack2_0__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_11__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    stack0_11__ = &frame__.stack0_10__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->sprite;
    stack1_5__ = &frame__.stack1_4__->Scale;
    stack1_2__ = stack1_5__->Y;
    stack2_0__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_11__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->State;
    stack0_13__ = Monocle_StateMachine_get_State(frame__.stack0_12__);
    stack1_3__ = 6;
    if (stack0_13__ != stack1_3__) goto IL_00ea;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->canSeePlayer = (bool)stack1_3__;
    goto IL_0123;
IL_00ea:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_14__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = frame__.entity;
    stack1_6__ = Celeste_Seeker_CanSeePlayer__Celeste_Player(frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_0__->canSeePlayer = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->canSeePlayer;
    if (stack0_8__ == false) goto IL_0123;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->spotted = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.entity;
    stack1_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__->lastSpottedAt = stack1_8__;
IL_0123:
    frame__.stack0_0__ = this__;
    stack0_15__ = frame__.stack0_0__->lastPathTo;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->lastSpottedAt;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_15__, stack1_8__);
    if (stack0_8__ == false) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->lastSpottedAt;
    frame__.stack0_0__->lastPathTo = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->pathIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_10__ = frame__.stack1_9__->Pathfinder;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->path;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    frame__.stack4_1__ = this__;
    stack4_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack4_1__);
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack1_6__ = Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack1_10__, stack2_3__, stack3_2__, stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->lastPathFound = stack1_6__;
IL_0173:
    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->lastPosition = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = &frame__.stack1_0__->Speed;
    stack1_2__ = stack1_5__->X;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_4__ = frame__.stack2_2__->onCollideH;
    stack3_3__ = NULL;
    stack0_8__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_2__, frame__.stack2_4__, (Celeste_Solid*)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = &frame__.stack1_0__->Speed;
    stack1_2__ = stack1_5__->Y;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_4__ = frame__.stack2_2__->onCollideV;
    stack3_3__ = NULL;
    stack0_8__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_2__, frame__.stack2_4__, (Celeste_Solid*)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_16__;
    frame__.stack0_0__ = this__;
    stack0_17__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_9__ = frame__.level;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_9__);
    bounds = stack1_11__;
    stack1_12__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_12__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_17__ < stack1_2__)) goto IL_021a;
    frame__.stack0_0__ = this__;
    stack0_11__ = &frame__.stack0_0__->Speed;
    stack0_17__ = stack0_11__->X;
    stack1_2__ = 0.0f;
    if (!(stack0_17__ < stack1_2__)) goto IL_021a;
    frame__.stack0_16__ = frame__.level;
    stack0_18__ = Celeste_Level_get_Bounds(frame__.stack0_16__);
    bounds = stack0_18__;
    frame__.stack0_0__ = this__;
    stack1_12__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_12__);
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Left__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->onCollideH;
    stack1_13__ = *Celeste_CollisionData_Empty_REF__;
    Celeste_Collision_Invoke__Celeste_CollisionData(frame__.stack0_19__, stack1_13__);
    goto IL_0268;
IL_021a:
    frame__.stack0_0__ = this__;
    stack0_17__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_9__ = frame__.level;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_9__);
    bounds = stack1_11__;
    stack1_12__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_12__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_17__ > stack1_2__)) goto IL_0268;
    frame__.stack0_0__ = this__;
    stack0_11__ = &frame__.stack0_0__->Speed;
    stack0_17__ = stack0_11__->X;
    stack1_2__ = 0.0f;
    if (!(stack0_17__ > stack1_2__)) goto IL_0268;
    frame__.stack0_16__ = frame__.level;
    stack0_18__ = Celeste_Level_get_Bounds(frame__.stack0_16__);
    bounds = stack0_18__;
    frame__.stack0_0__ = this__;
    stack1_12__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_12__);
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Right__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->onCollideH;
    stack1_13__ = *Celeste_CollisionData_Empty_REF__;
    Celeste_Collision_Invoke__Celeste_CollisionData(frame__.stack0_19__, stack1_13__);
IL_0268:
    frame__.stack0_0__ = this__;
    stack0_17__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_9__ = frame__.level;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_9__);
    bounds = stack1_11__;
    stack1_12__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_12__);
    stack2_5__ = -8;
    stack1_3__ = stack1_3__ + stack2_5__;
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_17__ < stack1_2__)) goto IL_02be;
    frame__.stack0_0__ = this__;
    stack0_11__ = &frame__.stack0_0__->Speed;
    stack0_17__ = stack0_11__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_17__ < stack1_2__)) goto IL_02be;
    frame__.stack0_16__ = frame__.level;
    stack0_18__ = Celeste_Level_get_Bounds(frame__.stack0_16__);
    bounds = stack0_18__;
    frame__.stack0_0__ = this__;
    stack1_12__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_12__);
    stack2_5__ = -8;
    stack1_3__ = stack1_3__ + stack2_5__;
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Top__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->onCollideV;
    stack1_13__ = *Celeste_CollisionData_Empty_REF__;
    Celeste_Collision_Invoke__Celeste_CollisionData(frame__.stack0_19__, stack1_13__);
    goto IL_030c;
IL_02be:
    frame__.stack0_0__ = this__;
    stack0_17__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_9__ = frame__.level;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_9__);
    bounds = stack1_11__;
    stack1_12__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_12__);
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_17__ > stack1_2__)) goto IL_030c;
    frame__.stack0_0__ = this__;
    stack0_11__ = &frame__.stack0_0__->Speed;
    stack0_17__ = stack0_11__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_17__ > stack1_2__)) goto IL_030c;
    frame__.stack0_16__ = frame__.level;
    stack0_18__ = Celeste_Level_get_Bounds(frame__.stack0_16__);
    bounds = stack0_18__;
    frame__.stack0_0__ = this__;
    stack1_12__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_12__);
    stack1_2__ = (float)stack1_3__;
    Monocle_Entity_set_Bottom__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_19__ = frame__.stack0_0__->onCollideV;
    stack1_13__ = *Celeste_CollisionData_Empty_REF__;
    Celeste_Collision_Invoke__Celeste_CollisionData(frame__.stack0_19__, stack1_13__);
IL_030c:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_20__ = Monocle_Tracker_GetComponents_SeekerCollider_(frame__.stack0_3__);
    stack0_21__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_20__);
    local4__ = stack0_21__;
    il2c_try(nest0, Celeste_Seeker_Update_ExceptionFilter1__)
    {
        goto IL_0337;
    IL_0325:
        stack0_7__ = &local4__;
        frame__.stack0_22__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_7__);
        frame__.stack0_23__ = il2c_castclass(frame__.stack0_22__, Celeste_SeekerCollider);
        frame__.stack1_0__ = this__;
        Celeste_SeekerCollider_Check__Celeste_Seeker(frame__.stack0_23__, frame__.stack1_0__);
    IL_0337:
        stack0_7__ = &local4__;
        stack0_8__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_0325;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local4__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0350);
    }
    il2c_end_try(nest0);
IL_0350:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->State;
    stack0_13__ = Monocle_StateMachine_get_State(frame__.stack0_12__);
    stack1_3__ = 3;
    if (stack0_13__ != stack1_3__) goto IL_0397;
    frame__.stack0_0__ = this__;
    stack0_11__ = &frame__.stack0_0__->Speed;
    stack0_17__ = stack0_11__->X;
    stack1_2__ = 0.0f;
    if (!(stack0_17__ > stack1_2__)) goto IL_0397;
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->bounceHitbox;
    stack1_2__ = 16.0f;
    frame__.stack0_24__->vptr0__->set_Width__System_Single((Monocle_Collider*)frame__.stack0_24__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->bounceHitbox;
    stack0_11__ = &frame__.stack0_24__->Position;
    stack1_2__ = -10.0f;
    stack0_11__->X = stack1_2__;
    goto IL_0403;
IL_0397:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->State;
    stack0_13__ = Monocle_StateMachine_get_State(frame__.stack0_12__);
    stack1_3__ = 3;
    if (stack0_13__ != stack1_3__) goto IL_03de;
    frame__.stack0_0__ = this__;
    stack0_11__ = &frame__.stack0_0__->Speed;
    stack0_17__ = stack0_11__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_17__ < stack1_2__)) goto IL_03de;
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->bounceHitbox;
    stack1_2__ = 16.0f;
    frame__.stack0_24__->vptr0__->set_Width__System_Single((Monocle_Collider*)frame__.stack0_24__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->bounceHitbox;
    stack0_11__ = &frame__.stack0_24__->Position;
    stack1_2__ = -6.0f;
    stack0_11__->X = stack1_2__;
    goto IL_0403;
IL_03de:
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->bounceHitbox;
    stack1_2__ = 12.0f;
    frame__.stack0_24__->vptr0__->set_Width__System_Single((Monocle_Collider*)frame__.stack0_24__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->bounceHitbox;
    stack0_11__ = &frame__.stack0_24__->Position;
    stack1_2__ = -6.0f;
    stack0_11__->X = stack1_2__;
IL_0403:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntities_SeekerBarrier_(frame__.stack0_3__);
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local2__ = stack0_5__;
    il2c_try(nest0, Celeste_Seeker_Update_ExceptionFilter2__)
    {
        goto IL_0428;
    IL_041b:
        stack0_6__ = &local2__;
        frame__.stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_6__);
        stack1_3__ = 0;
        frame__.stack0_9__->Collidable = (bool)stack1_3__;
    IL_0428:
        stack0_6__ = &local2__;
        stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_6__);
        if (stack0_8__ != false) goto IL_041b;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0441);
    }
    il2c_end_try(nest0);
IL_0441:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.TurnFacing(System.Single,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_TurnFacing__System_Single_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_1__;
    Monocle_StateMachine* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_5__;
    Celeste_Seeker* stack1_2__;
    System_String* stack1_3__;
} Celeste_Seeker_TurnFacing__System_Single_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_TurnFacing__System_Single_System_String(Celeste_Seeker* this__, float dir, System_String* gotoSprite)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_2__;
    float stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_TurnFacing__System_Single_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = dir;
    stack1_0__ = 0.0f;
    if (stack0_0__ == stack1_0__) goto IL_0014;
    frame__.stack0_1__ = this__;
    stack1_0__ = dir;
    stack1_1__ = System_Math_Sign__System_Single(stack1_0__);
    frame__.stack0_1__->facing = stack1_1__;
IL_0014:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->spriteFacing;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->facing;
    if (stack0_2__ == stack1_1__) goto IL_008e;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_3__);
    stack1_1__ = 5;
    if (stack0_2__ != stack1_1__) goto IL_0044;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->sprite;
    frame__.stack1_3__ = Scan_string4161__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_0086;
IL_0044:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_3__);
    stack1_1__ = 3;
    if (stack0_2__ == stack1_1__) goto IL_0060;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_3__);
    stack1_1__ = 2;
    if (stack0_2__ != stack1_1__) goto IL_0074;
IL_0060:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->sprite;
    frame__.stack1_3__ = Scan_string4261__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_0086;
IL_0074:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->sprite;
    frame__.stack1_3__ = Scan_string4262__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
IL_0086:
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = gotoSprite;
    frame__.stack0_1__->nextSprite = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
IL_008e:
    frame__.stack0_5__ = gotoSprite;
    if (frame__.stack0_5__ == NULL) goto IL_009f;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->sprite;
    frame__.stack1_3__ = gotoSprite;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
IL_009f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.SnapFacing(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SnapFacing__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_1__;
    Celeste_Seeker* stack1_1__;
} Celeste_Seeker_SnapFacing__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_SnapFacing__System_Single(Celeste_Seeker* this__, float dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SnapFacing__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = dir;
    stack1_0__ = 0.0f;
    if (stack0_0__ == stack1_0__) goto IL_001d;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = dir;
    stack2_1__ = System_Math_Sign__System_Single(stack2_0__);
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_1__->facing = stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_1__->spriteFacing = stack1_2__;
IL_001d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.OnHoldable(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_OnHoldable__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Celeste_Holdable* stack0_3__;
    Monocle_Wiggler* stack0_5__;
    Celeste_Seeker* stack1_1__;
    Celeste_HoldableCollider* stack1_2__;
    Celeste_Holdable* stack2_0__;
    Monocle_Entity* stack2_1__;
    Celeste_Seeker* stack2_4__;
} Celeste_Seeker_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_OnHoldable__Celeste_Holdable(Celeste_Seeker* this__, Celeste_Holdable* holdable)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2* stack2_5__;
    int32_t stack2_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 6;
    if (stack0_2__ == stack1_0__) goto IL_0061;
    frame__.stack0_3__ = holdable;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->theo;
    stack0_4__ = Celeste_Holdable_Dangerous__Celeste_HoldableCollider(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_0061;
    frame__.stack0_3__ = holdable;
    frame__.stack1_1__ = this__;
    Celeste_Holdable_HitSeeker__Celeste_Seeker(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 4;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = holdable;
    frame__.stack2_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_0__);
    stack2_2__ = Monocle_Entity_get_Center(frame__.stack2_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack2_3__ = 120.0f;
    stack1_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_3__);
    frame__.stack0_0__->Speed = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->scaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
IL_0061:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 3;
    if (stack0_2__ == stack1_0__) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 5;
    if (stack0_2__ != stack1_0__) goto IL_00de;
IL_007d:
    frame__.stack0_3__ = holdable;
    stack0_4__ = Celeste_Holdable_get_IsHeld(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_00de;
    frame__.stack0_3__ = holdable;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->theo;
    frame__.stack2_4__ = this__;
    stack2_5__ = &frame__.stack2_4__->Speed;
    stack2_3__ = stack2_5__->X;
    stack2_6__ = System_Math_Sign__System_Single(stack2_3__);
    Celeste_Holdable_Swat__Celeste_HoldableCollider_System_Int32(frame__.stack0_3__, frame__.stack1_2__, stack2_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack1_0__ = 4;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = holdable;
    frame__.stack2_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_0__);
    stack2_2__ = Monocle_Entity_get_Center(frame__.stack2_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack2_3__ = 120.0f;
    stack1_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_3__);
    frame__.stack0_0__->Speed = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->scaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
IL_00de:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Seeker.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_Seeker* stack1_0__;
    Monocle_Sprite* stack1_2__;
    Celeste_Seeker* stack2_0__;
    Monocle_Shaker* stack2_1__;
    Celeste_Seeker* stack4_0__;
    Monocle_Wiggler* stack4_1__;
} Celeste_Seeker_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_Render(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float* stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->shaker;
    stack2_2__ = frame__.stack2_1__->Value;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack0_1__ = frame__.stack0_2__->Scale;
    scale = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = frame__.stack0_2__;
    stack1_1__ = frame__.stack1_2__->Scale;
    stack2_3__ = 1.0f;
    stack3_0__ = 0.3f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->scaleWiggler;
    stack4_2__ = Monocle_Wiggler_get_Value(frame__.stack4_1__);
    stack3_0__ = stack3_0__ * stack4_2__;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_3__);
    frame__.stack0_2__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack0_3__ = &frame__.stack0_2__->Scale;
    stack0_4__ = &stack0_3__->X;
    stack1_3__ = stack0_4__;
    stack1_4__ = *stack1_3__;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->spriteFacing;
    stack2_3__ = (float)stack2_4__;
    stack1_4__ = stack1_4__ * stack2_3__;
    *stack0_4__ = stack1_4__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack1_1__ = scale;
    frame__.stack0_2__->Scale = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Seeker.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_Seeker* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Hitbox* stack0_2__;
    Celeste_Seeker* stack1_0__;
    Monocle_Hitbox* stack1_1__;
    Monocle_Camera* stack1_2__;
    Monocle_Collider* stack1_3__;
} Celeste_Seeker_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_DebugRender__Monocle_Camera(Celeste_Seeker* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.collider = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->attackHitbox;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->attackHitbox;
    frame__.stack1_2__ = camera;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_Red();
    frame__.stack0_2__->vptr0__->Render__Monocle_Camera_Microsoft_Xna_Framework_Color((Monocle_Collider*)frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->bounceHitbox;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bounceHitbox;
    frame__.stack1_2__ = camera;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_Aqua();
    frame__.stack0_2__->vptr0__->Render__Monocle_Camera_Microsoft_Xna_Framework_Color((Monocle_Collider*)frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.SlammedIntoWall(Celeste.CollisionData)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Seeker_SlammedIntoWall__Celeste_CollisionData_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SlammedIntoWall__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleCrackedBlock* entity;
    Celeste_Seeker* stack0_3__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Celeste_Platform* stack0_7__;
    Celeste_DashSwitch* stack0_8__;
    Celeste_DashCollision* stack0_9__;
    Monocle_Scene* stack0_11__;
    Monocle_Tracker* stack0_12__;
    System_Collections_Generic_List_Entity_* stack0_13__;
    Monocle_Entity* stack0_16__;
    Celeste_TempleCrackedBlock* stack0_17__;
    Monocle_Sprite* stack0_21__;
    Monocle_Shaker* stack0_22__;
    Monocle_Wiggler* stack0_23__;
    Monocle_StateMachine* stack0_24__;
    Celeste_SeekerBarrier* stack0_25__;
    System_String* stack0_26__;
    FMOD_Studio_EventInstance* stack0_27__;
    Monocle_ParticleType* stack1_1__;
    Celeste_Seeker* stack1_3__;
    Monocle_Hitbox* stack1_4__;
    Celeste_TempleCrackedBlock* stack1_5__;
    Celeste_Seeker* stack2_2__;
    Celeste_Seeker* stack3_2__;
    Celeste_Seeker* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_CollisionData* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_14___value_ptr__;
} Celeste_Seeker_SlammedIntoWall__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_SlammedIntoWall__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float direction = 0.0f;
    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CollisionData stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    Celeste_DashCollisionResults stack0_10__;
    System_Collections_Generic_List_Entity__Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    bool stack0_15__;
    int32_t stack0_18__;
    Microsoft_Xna_Framework_Vector2* stack0_19__;
    float* stack0_20__;
    float stack1_0__;
    untyped_ptr stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    float* stack1_9__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2* stack3_3__;
    int32_t stack3_4__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    Microsoft_Xna_Framework_Vector2* stack4_3__;
    int32_t stack4_4__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SlammedIntoWall__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(Celeste_CollisionData), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = data;
    stack0_1__ = stack0_0__.Direction;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0021;
    stack0_2__ = 3.1415927f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_3__);
    num = stack0_2__;
    goto IL_002e;
IL_0021:
    stack0_2__ = 0.0f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_3__);
    num = stack0_2__;
IL_002e:
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_6__ = frame__.stack0_5__->Particles;
    frame__.stack1_1__ = *Celeste_Seeker_P_HitWall_REF__;
    stack2_0__ = 12;
    stack3_0__ = num;
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_0__);
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 4.0f;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_2__, stack5_0__);
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_2__, stack5_0__);
    stack0_0__ = data;
    frame__.stack0_7__ = stack0_0__.Hit;
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_DashSwitch);
    if (frame__.stack0_8__ == NULL) goto IL_00a0;
    stack0_0__ = data;
    frame__.stack0_7__ = stack0_0__.Hit;
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_DashSwitch);
    frame__.stack0_9__ = frame__.stack0_8__->OnDashCollide;
    stack1_2__ = NULL;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack3_2__ = this__;
    stack3_3__ = &frame__.stack3_2__->Speed;
    stack3_0__ = stack3_3__->X;
    stack3_4__ = System_Math_Sign__System_Single(stack3_0__);
    stack3_0__ = (float)stack3_4__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack0_10__ = Celeste_DashCollision_Invoke__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, (Celeste_Player*)stack1_2__, stack2_1__);
IL_00a0:
    frame__.stack0_3__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->breakWallsHitbox;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_3__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_3__ = this__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_12__ = Monocle_Scene_get_Tracker(frame__.stack0_11__);
    frame__.stack0_13__ = Monocle_Tracker_GetEntities_TempleCrackedBlock_(frame__.stack0_12__);
    stack0_14__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_13__);
    local2__ = stack0_14__;
    il2c_try(nest0, Celeste_Seeker_SlammedIntoWall__Celeste_CollisionData_ExceptionFilter0__)
    {
        goto IL_010c;
    IL_00c4:
        stack0_4__ = &local2__;
        frame__.stack0_16__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_17__ = il2c_castclass(frame__.stack0_16__, Celeste_TempleCrackedBlock);
        frame__.entity = frame__.stack0_17__;
        frame__.stack0_3__ = this__;
        frame__.stack1_5__ = frame__.entity;
        frame__.stack2_2__ = this__;
        stack2_1__ = frame__.stack2_2__->Position;
        stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
        frame__.stack4_0__ = this__;
        stack4_3__ = &frame__.stack4_0__->Speed;
        stack4_1__ = stack4_3__->X;
        stack4_4__ = System_Math_Sign__System_Single(stack4_1__);
        stack4_1__ = (float)stack4_4__;
        stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
        stack0_15__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_5__, stack2_1__);
        if (stack0_15__ == false) goto IL_010c;
        frame__.stack0_17__ = frame__.entity;
        frame__.stack1_3__ = this__;
        stack1_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
        Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_6__);
    IL_010c:
        stack0_4__ = &local2__;
        stack0_15__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_15__ != false) goto IL_00c4;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0125);
    }
    il2c_end_try(nest0);
IL_0125:
    frame__.stack0_3__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->physicsHitbox;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_3__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_3__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->Speed;
    stack2_4__ = stack2_3__->X;
    stack2_0__ = System_Math_Sign__System_Single(stack2_4__);
    stack2_4__ = (float)stack2_0__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_4__);
    stack2_4__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, stack1_6__, stack2_4__);
    stack0_18__ = 1;
    stack1_7__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_18__, (Celeste_RumbleLength)stack1_7__);
    frame__.stack0_3__ = this__;
    stack0_19__ = &frame__.stack0_3__->Speed;
    frame__.stack1_3__ = this__;
    stack1_8__ = &frame__.stack1_3__->Speed;
    stack1_0__ = stack1_8__->X;
    stack1_7__ = System_Math_Sign__System_Single(stack1_0__);
    stack1_0__ = (float)stack1_7__;
    stack2_4__ = -100.0f;
    stack1_0__ = stack1_0__ * stack2_4__;
    stack0_19__->X = stack1_0__;
    frame__.stack0_3__ = this__;
    stack0_19__ = &frame__.stack0_3__->Speed;
    stack0_20__ = &stack0_19__->Y;
    stack1_9__ = stack0_20__;
    stack1_0__ = *stack1_9__;
    stack2_4__ = 0.4f;
    stack1_0__ = stack1_0__ * stack2_4__;
    *stack0_20__ = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_21__ = frame__.stack0_3__->sprite;
    stack0_19__ = &frame__.stack0_21__->Scale;
    stack1_0__ = 0.6f;
    stack0_19__->X = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_21__ = frame__.stack0_3__->sprite;
    stack0_19__ = &frame__.stack0_21__->Scale;
    stack1_0__ = 1.4f;
    stack0_19__->Y = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_22__ = frame__.stack0_3__->shaker;
    stack1_0__ = 0.5f;
    stack2_0__ = 0;
    frame__.stack0_22__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_22__, stack1_0__, (bool)stack2_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_23__ = frame__.stack0_3__->scaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_23__);
    frame__.stack0_3__ = this__;
    frame__.stack0_24__ = frame__.stack0_3__->State;
    stack1_7__ = 4;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_24__, stack1_7__);
    stack0_0__ = data;
    frame__.stack0_7__ = stack0_0__.Hit;
    frame__.stack0_25__ = il2c_isinst(frame__.stack0_7__, Celeste_SeekerBarrier);
    if (frame__.stack0_25__ == NULL) goto IL_021b;
    stack0_0__ = data;
    frame__.stack0_7__ = stack0_0__.Hit;
    frame__.stack0_25__ = il2c_isinst(frame__.stack0_7__, Celeste_SeekerBarrier);
    Celeste_SeekerBarrier_OnReflectSeeker(frame__.stack0_25__);
    frame__.stack0_26__ = Scan_string4263__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->Position;
    frame__.stack0_27__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_26__, stack1_6__);
    il2c_return_unlink(&frame__);
IL_021b:
    frame__.stack0_26__ = Scan_string4264__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->Position;
    frame__.stack0_27__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_26__, stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.OnCollideH(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Celeste_Platform* stack0_4__;
    Celeste_Seeker* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Celeste_CollisionData* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_CollisionData* stack1_4___value_ptr__;
} Celeste_Seeker_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_OnCollideH__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_CollisionData stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    bool stack0_7__;
    float* stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Celeste_CollisionData stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    float* stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack2_3__;
    float stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_007d;
    stack0_3__ = data;
    frame__.stack0_4__ = stack0_3__.Hit;
    if (frame__.stack0_4__ == NULL) goto IL_007d;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_6__ = stack0_5__->X;
    stack0_2__ = System_Math_Sign__System_Single(stack0_6__);
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 4.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack0_7__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    if (stack0_7__ != false) goto IL_0051;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    stack0_7__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, (Celeste_Collision*)stack2_3__, (Celeste_Solid*)stack3_1__);
    if (stack0_7__ == false) goto IL_007c;
IL_0051:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = -4.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack0_7__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    if (stack0_7__ != false) goto IL_007d;
    frame__.stack0_0__ = this__;
    stack1_0__ = -4;
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    stack0_7__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, (Celeste_Collision*)stack2_3__, (Celeste_Solid*)stack3_1__);
    if (stack0_7__ != false) goto IL_007d;
IL_007c:
    il2c_return_unlink(&frame__);
IL_007d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 3;
    if (stack0_2__ == stack1_0__) goto IL_0099;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 5;
    if (stack0_2__ != stack1_0__) goto IL_00b8;
IL_0099:
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_6__ = stack0_5__->X;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_3__ = 100.0f;
    if (!(stack0_6__ >= stack1_3__)) goto IL_00b8;
    frame__.stack0_0__ = this__;
    stack1_4__ = data;
    Celeste_Seeker_SlammedIntoWall__Celeste_CollisionData(frame__.stack0_0__, stack1_4__);
    il2c_return_unlink(&frame__);
IL_00b8:
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_8__ = &stack0_5__->X;
    stack1_5__ = stack0_8__;
    stack1_3__ = *stack1_5__;
    stack2_1__ = -0.2f;
    stack1_3__ = stack1_3__ * stack2_1__;
    *stack0_8__ = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.OnCollideV(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_StateMachine* stack0_1__;
} Celeste_Seeker_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_OnCollideV__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float* stack0_4__;
    int32_t stack1_0__;
    float* stack1_1__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Speed;
    stack0_4__ = &stack0_3__->Y;
    stack1_1__ = stack0_4__;
    stack1_2__ = *stack1_1__;
    stack2_0__ = -0.6f;
    stack1_2__ = stack1_2__ * stack2_0__;
    *stack0_4__ = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0023:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Speed;
    stack0_4__ = &stack0_3__->Y;
    stack1_1__ = stack0_4__;
    stack1_2__ = *stack1_1__;
    stack2_0__ = -0.2f;
    stack1_2__ = stack1_2__ * stack2_0__;
    *stack0_4__ = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.CreateTrail()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_CreateTrail_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Sprite* stack1_0__;
    Celeste_Seeker* stack2_1__;
    Celeste_Seeker* stack4_0__;
    Monocle_Wiggler* stack4_1__;
} Celeste_Seeker_CreateTrail_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_CreateTrail(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_2__;
    int32_t stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_CreateTrail_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = frame__.stack0_1__->Scale;
    scale = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_0__->Scale;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.3f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->scaleWiggler;
    stack4_2__ = Monocle_Wiggler_get_Value(frame__.stack4_1__);
    stack3_0__ = stack3_0__ * stack4_2__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_3__ = &frame__.stack0_1__->Scale;
    stack0_4__ = &stack0_3__->X;
    stack1_2__ = stack0_4__;
    stack1_3__ = *stack1_2__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->spriteFacing;
    stack2_0__ = (float)stack2_2__;
    stack1_3__ = stack1_3__ * stack2_0__;
    *stack0_4__ = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = *Celeste_Seeker_TrailColor_REF__;
    stack2_0__ = 0.5f;
    stack3_1__ = 0;
    stack4_3__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_0__, stack1_4__, stack2_0__, (bool)stack3_1__, (bool)stack4_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = scale;
    frame__.stack0_1__->Scale = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.IdleUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_IdleUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_Sprite* stack0_6__;
    Celeste_Seeker* stack1_0__;
    Monocle_SineWave* stack1_3__;
    System_String* stack1_6__;
} Celeste_Seeker_IdleUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Seeker_IdleUpdate(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float speedMagnitude = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_IdleUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canSeePlayer;
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000a:
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->spotted;
    if (stack0_1__ == false) goto IL_0065;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Seeker_get_FollowTarget(frame__.stack1_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack1_2__ = 64.0f;
    if (!(stack0_4__ > stack1_2__)) goto IL_0065;
    frame__.stack0_0__ = this__;
    stack1_2__ = 50.0f;
    stack0_4__ = Celeste_Seeker_GetSpeedMagnitude__System_Single(frame__.stack0_0__, stack1_2__);
    speedMagnitude = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lastPathFound;
    if (stack0_1__ == false) goto IL_004d;
    frame__.stack0_0__ = this__;
    stack1_2__ = speedMagnitude;
    stack0_3__ = Celeste_Seeker_GetPathSpeed__System_Single(frame__.stack0_0__, stack1_2__);
    goto IL_0064;
IL_004d:
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Seeker_get_FollowTarget(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack1_2__ = speedMagnitude;
    stack0_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_2__);
IL_0064:
    val = stack0_3__;
IL_0065:
    stack0_3__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    if (stack0_1__ == false) goto IL_00a2;
    stack0_5__ = &val;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->idleSineX;
    stack1_2__ = Monocle_SineWave_get_Value(frame__.stack1_3__);
    stack2_0__ = 6.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_5__->X = stack1_2__;
    stack0_5__ = &val;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->idleSineY;
    stack1_2__ = Monocle_SineWave_get_Value(frame__.stack1_3__);
    stack2_0__ = 6.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_5__->Y = stack1_2__;
IL_00a2:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Speed;
    stack2_1__ = val;
    stack3_0__ = 200.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack0_5__);
    stack1_2__ = 400.0f;
    if (!(stack0_4__ > stack1_2__)) goto IL_00e3;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = &frame__.stack1_0__->Speed;
    stack1_2__ = stack1_4__->X;
    stack2_2__ = NULL;
    Celeste_Seeker_TurnFacing__System_Single_System_String(frame__.stack0_0__, stack1_2__, (System_String*)stack2_2__);
IL_00e3:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->spriteFacing;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->facing;
    if (stack0_2__ != stack1_5__) goto IL_0103;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_6__, (bool)stack2_3__, (bool)stack3_1__);
IL_0103:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.IdleCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_IdleCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__IdleCoroutine_d__122* stack0_1__;
    Celeste_Seeker__IdleCoroutine_d__122* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_IdleCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Seeker_IdleCoroutine(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_IdleCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Seeker__IdleCoroutine_d__122);
    Celeste_Seeker__IdleCoroutine_d__122__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Seeker__IdleCoroutine_d__122, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Seeker.GetPathSpeed(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_GetPathSpeed__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_4__;
    Celeste_Seeker* stack1_0__;
    System_Collections_Generic_List_Vector2_* stack1_1__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_GetPathSpeed__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Seeker_GetPathSpeed__System_Single(Celeste_Seeker* this__, float magnitude)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_GetPathSpeed__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pathIndex;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->path;
    stack1_2__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0019;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0019:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->path;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->pathIndex;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_1__, stack2_1__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    stack1_4__ = 36.0f;
    if (!(stack0_3__ < stack1_4__)) goto IL_0052;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->pathIndex;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->pathIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = magnitude;
    stack0_2__ = Celeste_Seeker_GetPathSpeed__System_Single(frame__.stack0_0__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->path;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->pathIndex;
    stack0_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    stack1_4__ = magnitude;
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.GetSpeedMagnitude(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_GetSpeedMagnitude__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Seeker* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Player* stack1_0__;
} Celeste_Seeker_GetSpeedMagnitude__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Seeker_GetSpeedMagnitude__System_Single(Celeste_Seeker* this__, float baseMagnitude)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_GetSpeedMagnitude__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_003c;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.entity;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    stack1_2__ = 12544.0f;
    if (!(stack0_5__ > stack1_2__)) goto IL_0034;
    stack0_5__ = baseMagnitude;
    stack1_2__ = 3.0f;
    stack0_5__ = stack0_5__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0034:
    stack0_5__ = baseMagnitude;
    stack1_2__ = 1.5f;
    stack0_5__ = stack0_5__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_003c:
    stack0_5__ = baseMagnitude;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.PatrolBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_PatrolBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Celeste_Seeker* stack1_0__;
} Celeste_Seeker_PatrolBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_PatrolBegin(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_PatrolBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->State;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Seeker_ChoosePatrolTarget(frame__.stack1_0__);
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->patrolWaitTimer = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.PatrolUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_PatrolUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_Sprite* stack0_6__;
    Celeste_Seeker* stack1_1__;
    System_String* stack1_6__;
    Celeste_Seeker* stack2_1__;
} Celeste_Seeker_PatrolUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Seeker_PatrolUpdate(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float speedMagnitude = 0.0f;
    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_PatrolUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canSeePlayer;
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->patrolWaitTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->patrolWaitTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->patrolWaitTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->patrolWaitTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ <= stack1_0__)) goto IL_0060;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Seeker_ChoosePatrolTarget(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_003d:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->lastSpottedAt;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_0__ = 144.0f;
    if (!(stack0_3__ < stack1_0__)) goto IL_0060;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.4f;
    frame__.stack0_0__->patrolWaitTimer = stack1_0__;
IL_0060:
    frame__.stack0_0__ = this__;
    stack1_0__ = 25.0f;
    stack0_3__ = Celeste_Seeker_GetSpeedMagnitude__System_Single(frame__.stack0_0__, stack1_0__);
    speedMagnitude = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->lastPathFound;
    if (stack1_3__ == false) goto IL_007e;
    frame__.stack1_1__ = this__;
    stack2_0__ = speedMagnitude;
    stack1_2__ = Celeste_Seeker_GetPathSpeed__System_Single(frame__.stack1_1__, stack2_0__);
    goto IL_0095;
IL_007e:
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_0__ = speedMagnitude;
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
IL_0095:
    local1__ = stack1_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Speed;
    stack2_2__ = local1__;
    stack3_0__ = 600.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__, stack3_0__);
    frame__.stack0_0__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack0_5__);
    stack1_0__ = 100.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_00d6;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = &frame__.stack1_1__->Speed;
    stack1_0__ = stack1_4__->X;
    stack2_3__ = NULL;
    Celeste_Seeker_TurnFacing__System_Single_System_String(frame__.stack0_0__, stack1_0__, (System_String*)stack2_3__);
IL_00d6:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->spriteFacing;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->facing;
    if (stack0_2__ != stack1_5__) goto IL_00f6;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string5374__;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_1__);
IL_00f6:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.ChoosePatrolTarget()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_ChoosePatrolTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* local3__;
    Celeste_Seeker* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_5__;
    il2c_arraytype(Celeste_Seeker_PatrolPoint)* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_2__;
    Celeste_Player* stack1_5__;
    il2c_arraytype(Celeste_Seeker_PatrolPoint)* stack1_6__;
    Celeste_Seeker* stack1_8__;
    Celeste_Level* stack1_9__;
    Celeste_Pathfinder* stack1_10__;
    Celeste_Seeker* stack2_0__;
    System_Random* stack2_1__;
    Celeste_Seeker* stack3_1__;
    Celeste_Seeker* stack4_1__;
} Celeste_Seeker_ChoosePatrolTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Seeker_ChoosePatrolTarget(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;
    int32_t local4__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num2 = 0.0f;
    int32_t k = 0;
    int32_t num3 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    Celeste_Seeker_PatrolPoint* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    float stack0_9__;
    int32_t stack1_0__;
    float stack1_1__;
    uintptr_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Celeste_Seeker_PatrolPoint* stack1_7__;
    bool stack1_11__;
    int32_t stack2_2__;
    System_Collections_Generic_List_Vector2_** stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_ChoosePatrolTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ != NULL) goto IL_0016;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0033;
IL_001a:
    frame__.stack0_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack1_0__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_Seeker_PatrolPoint, stack1_0__);
    stack1_1__ = 0.0f;
    stack0_7__->Distance = stack1_1__;
    stack0_4__ = i;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_0033:
    stack0_4__ = i;
    stack1_0__ = 3;
    if (stack0_4__ < stack1_0__) goto IL_001a;
    stack0_4__ = 0;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->patrolPoints;
    frame__.local3__ = frame__.stack0_5__;
    stack0_4__ = 0;
    local4__ = stack0_4__;
    goto IL_0149;
IL_0048:
    frame__.stack0_5__ = frame__.local3__;
    stack1_0__ = local4__;
    stack0_8__ = il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    stack1_4__ = val;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_4__);
    stack1_1__ = 576.0f;
    if (stack0_9__ < stack1_1__) goto IL_0143;
    stack0_8__ = val;
    frame__.stack1_5__ = frame__.entity;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_4__);
    num2 = stack0_9__;
    stack0_4__ = 0;
    k = stack0_4__;
    goto IL_013b;
IL_0080:
    stack0_9__ = num2;
    frame__.stack1_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack2_2__ = k;
    stack1_7__ = il2c_array_itemptr(frame__.stack1_6__, Celeste_Seeker_PatrolPoint, stack2_2__);
    stack1_1__ = stack1_7__->Distance;
    if (stack0_9__ < stack1_1__) goto IL_00b0;
    frame__.stack0_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack1_0__ = k;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_Seeker_PatrolPoint, stack1_0__);
    stack0_9__ = stack0_7__->Distance;
    stack1_1__ = 0.0f;
    if (!(stack0_9__ <= stack1_1__)) goto IL_0135;
IL_00b0:
    stack0_4__ = num;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    num = stack0_4__;
    stack0_4__ = 2;
    num3 = stack0_4__;
    goto IL_0107;
IL_00b9:
    frame__.stack0_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack1_0__ = num3;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_Seeker_PatrolPoint, stack1_0__);
    frame__.stack1_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack2_2__ = num3;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack1_7__ = il2c_array_itemptr(frame__.stack1_6__, Celeste_Seeker_PatrolPoint, stack2_2__);
    stack1_1__ = stack1_7__->Distance;
    stack0_7__->Distance = stack1_1__;
    frame__.stack0_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack1_0__ = num3;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_Seeker_PatrolPoint, stack1_0__);
    frame__.stack1_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack2_2__ = num3;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack1_7__ = il2c_array_itemptr(frame__.stack1_6__, Celeste_Seeker_PatrolPoint, stack2_2__);
    stack1_4__ = stack1_7__->Point;
    stack0_7__->Point = stack1_4__;
    stack0_4__ = num3;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ - stack1_0__;
    num3 = stack0_4__;
IL_0107:
    stack0_4__ = num3;
    stack1_0__ = k;
    if (stack0_4__ > stack1_0__) goto IL_00b9;
    frame__.stack0_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack1_0__ = k;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_Seeker_PatrolPoint, stack1_0__);
    stack1_1__ = num2;
    stack0_7__->Distance = stack1_1__;
    frame__.stack0_6__ = *Celeste_Seeker_patrolChoices_REF__;
    stack1_0__ = k;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_Seeker_PatrolPoint, stack1_0__);
    stack1_4__ = val;
    stack0_7__->Point = stack1_4__;
    goto IL_0143;
IL_0135:
    stack0_4__ = k;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    k = stack0_4__;
IL_013b:
    stack0_4__ = k;
    stack1_0__ = 3;
    if (stack0_4__ < stack1_0__) goto IL_0080;
IL_0143:
    stack0_4__ = local4__;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    local4__ = stack0_4__;
IL_0149:
    stack0_4__ = local4__;
    frame__.stack1_2__ = frame__.local3__;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_4__ < stack1_0__) goto IL_0048;
    stack0_4__ = num;
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0159;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0159:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_Seeker_patrolChoices_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->random;
    stack3_0__ = 3;
    stack4_0__ = num;
    stack3_0__ = System_Math_Min__System_Int32_System_Int32(stack3_0__, stack4_0__);
    stack2_2__ = frame__.stack2_1__->vptr0__->Next__System_Int32(frame__.stack2_1__, stack3_0__);
    stack1_7__ = il2c_array_itemptr(frame__.stack1_6__, Celeste_Seeker_PatrolPoint, stack2_2__);
    stack1_4__ = stack1_7__->Point;
    frame__.stack0_0__->lastSpottedAt = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_4__ = frame__.stack1_8__->lastSpottedAt;
    frame__.stack0_0__->lastPathTo = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->pathIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_9__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_8__);
    frame__.stack1_10__ = frame__.stack1_9__->Pathfinder;
    frame__.stack2_0__ = this__;
    stack2_3__ = &frame__.stack2_0__->path;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    frame__.stack4_1__ = this__;
    stack4_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack4_1__);
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack1_11__ = Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack1_10__, stack2_3__, stack3_2__, stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->lastPathFound = stack1_11__;
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.SpottedBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SpottedBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Seeker* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    System_String* stack1_0__;
    Celeste_Player* stack1_1__;
    Celeste_Seeker* stack2_1__;
    System_String* stack2_3__;
} Celeste_Seeker_SpottedBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_SpottedBegin(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    untyped_ptr stack2_0__;
    float stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SpottedBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->aggroSfx;
    frame__.stack1_0__ = Scan_string4931__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.entity;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack2_3__ = Scan_string5375__;
    Celeste_Seeker_TurnFacing__System_Single_System_String(frame__.stack0_0__, stack1_2__, frame__.stack2_3__);
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.6f;
    frame__.stack0_0__->spottedLosePlayerTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->spottedTurnDelay = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.SpottedUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SpottedUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Celeste_Seeker* stack1_0__;
    System_String* stack2_2__;
    Celeste_Seeker* stack2_3__;
} Celeste_Seeker_SpottedUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Seeker_SpottedUpdate(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float speedMagnitude = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack2_4__;
    int32_t stack2_5__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SpottedUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canSeePlayer;
    if (stack0_1__ != false) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->spottedLosePlayerTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->spottedLosePlayerTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->spottedLosePlayerTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ < stack1_1__)) goto IL_0034;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0029:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack0_0__->spottedLosePlayerTimer = stack1_1__;
IL_0034:
    frame__.stack0_0__ = this__;
    stack1_1__ = 60.0f;
    stack0_2__ = Celeste_Seeker_GetSpeedMagnitude__System_Single(frame__.stack0_0__, stack1_1__);
    speedMagnitude = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lastPathFound;
    if (stack0_1__ == false) goto IL_0051;
    frame__.stack0_0__ = this__;
    stack1_1__ = speedMagnitude;
    stack0_4__ = Celeste_Seeker_GetPathSpeed__System_Single(frame__.stack0_0__, stack1_1__);
    goto IL_0068;
IL_0051:
    frame__.stack0_0__ = this__;
    stack0_4__ = Celeste_Seeker_get_FollowTarget(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_1__ = speedMagnitude;
    stack0_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_1__);
IL_0068:
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_1__ = 2500.0f;
    if (!(stack0_2__ < stack1_1__)) goto IL_0198;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack1_0__);
    stack1_1__ = stack1_2__.Y;
    if (!(stack0_2__ < stack1_1__)) goto IL_0198;
    stack0_4__ = val;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_4__);
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack1_0__);
    stack1_1__ = stack1_2__.Y;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_2__ < stack1_1__)) goto IL_00cd;
    stack0_2__ = num;
    stack1_1__ = 1.5707964f;
    stack2_0__ = 0.5f;
    stack0_2__ = Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(stack0_2__, stack1_1__, stack2_0__);
    num = stack0_2__;
    goto IL_00f7;
IL_00cd:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack1_0__);
    stack1_1__ = stack1_2__.Y;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_2__ > stack1_1__)) goto IL_00f7;
    stack0_2__ = num;
    stack1_1__ = -1.5707964f;
    stack2_0__ = 0.5f;
    stack0_2__ = Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(stack0_2__, stack1_1__, stack2_0__);
    num = stack0_2__;
IL_00f7:
    stack0_2__ = num;
    stack1_1__ = 60.0f;
    stack0_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_2__, stack1_1__);
    val = stack0_4__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->lastSpottedAt;
    stack2_0__ = stack2_4__->X;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_4__ = System_Math_Sign__System_Single(stack1_1__);
    stack1_1__ = (float)stack1_4__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_1__);
    stack1_1__ = 48.0f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_1__);
    val2 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->lastSpottedAt;
    stack1_1__ = stack1_3__->X;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_1__ = 36.0f;
    if (!(stack0_2__ < stack1_1__)) goto IL_0198;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_1__ = val2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    if (stack0_1__ != false) goto IL_0198;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->lastSpottedAt;
    stack2_1__ = val2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    if (stack0_1__ != false) goto IL_0198;
    stack0_5__ = &val;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->lastSpottedAt;
    stack2_0__ = stack2_4__->X;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_4__ = System_Math_Sign__System_Single(stack1_1__);
    stack2_5__ = 60;
    stack1_4__ = stack1_4__ * stack2_5__;
    stack1_1__ = (float)stack1_4__;
    stack0_5__->X = stack1_1__;
IL_0198:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Speed;
    stack2_1__ = val;
    stack3_0__ = 600.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_0__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->spottedTurnDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->spottedTurnDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->spottedTurnDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_01ea;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->Speed;
    stack1_1__ = stack1_3__->X;
    frame__.stack2_2__ = Scan_string4259__;
    Celeste_Seeker_TurnFacing__System_Single_System_String(frame__.stack0_0__, stack1_1__, frame__.stack2_2__);
IL_01ea:
    stack0_3__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.SpottedCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SpottedCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__SpottedCoroutine_d__130* stack0_1__;
    Celeste_Seeker__SpottedCoroutine_d__130* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_SpottedCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Seeker_SpottedCoroutine(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SpottedCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Seeker__SpottedCoroutine_d__130);
    Celeste_Seeker__SpottedCoroutine_d__130__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Seeker__SpottedCoroutine_d__130, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Seeker.CanAttack()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_CanAttack_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Celeste_Seeker* stack1_0__;
    Celeste_Seeker* stack3_0__;
    Celeste_Seeker* stack4_0__;
} Celeste_Seeker_CanAttack_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker_CanAttack(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_CanAttack_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->lastSpottedAt;
    stack1_2__ = stack1_1__->Y;
    stack0_1__ = stack0_1__ - stack1_2__;
    stack0_1__ = System_Math_Abs__System_Single(stack0_1__);
    stack1_2__ = 24.0f;
    if (!(stack0_1__ > stack1_2__)) goto IL_0020;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->lastSpottedAt;
    stack1_2__ = stack1_1__->X;
    stack0_1__ = stack0_1__ - stack1_2__;
    stack0_1__ = System_Math_Abs__System_Single(stack0_1__);
    stack1_2__ = 16.0f;
    if (!(stack0_1__ < stack1_2__)) goto IL_0040;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0040:
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Seeker_get_FollowTarget(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    stack0_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val = stack0_3__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_3__);
    stack1_3__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_Dot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    stack1_2__ = 0.5f;
    if (stack0_1__ > stack1_2__) goto IL_0080;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_3__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_Dot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    stack1_2__ = 0.5f;
    if (!(stack0_1__ > stack1_2__)) goto IL_0082;
IL_0080:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0082:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->lastSpottedAt;
    stack3_2__ = stack3_1__->X;
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack4_0__);
    stack3_2__ = stack3_2__ - stack4_1__;
    stack3_3__ = System_Math_Sign__System_Single(stack3_2__);
    stack3_2__ = (float)stack3_3__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack3_2__ = 24.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    if (stack0_4__ == false) goto IL_00c3;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_00c3:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.AttackBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_AttackBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Seeker* stack0_2__;
    Celeste_Seeker* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_AttackBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_AttackBegin(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_AttackBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4266__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 1;
    frame__.stack0_2__->attackWindUp = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    stack1_3__ = -60.0f;
    frame__.stack0_2__->attackSpeed = stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Seeker_get_FollowTarget(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_2__ = -60.0f;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_2__->Speed = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.AttackUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_AttackUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_Seeker* stack1_0__;
    Monocle_ParticleType* stack1_3__;
    Celeste_Seeker* stack2_2__;
    Celeste_Seeker* stack3_1__;
} Celeste_Seeker_AttackUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Seeker_AttackUpdate(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_AttackUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->attackWindUp;
    if (stack0_1__ != false) goto IL_0106;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_2__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Speed;
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_2__);
    stack1_1__ = val;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Dot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack1_2__ = 0.4f;
    if (!(stack0_3__ < stack1_2__)) goto IL_003c;
    stack0_4__ = 5;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->attackSpeed;
    stack2_0__ = 260.0f;
    stack3_0__ = 300.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->attackSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Speed;
    stack2_1__ = val;
    stack2_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack2_1__);
    stack3_0__ = 0.61086524f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_RotateTowards__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->attackSpeed;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.04f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_5__, stack1_2__);
    if (stack0_1__ == false) goto IL_00ee;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Speed;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_2__);
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_2__);
    val2 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_6__->Particles;
    frame__.stack1_3__ = *Celeste_Seeker_P_Attack_REF__;
    stack2_3__ = 2;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Position;
    stack4_1__ = val2;
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack5_1__ = val2;
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_3__, stack2_3__, stack3_2__, stack4_1__, stack5_0__);
IL_00ee:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.06f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_5__, stack1_2__);
    if (stack0_1__ == false) goto IL_0106;
    frame__.stack0_0__ = this__;
    Celeste_Seeker_CreateTrail(frame__.stack0_0__);
IL_0106:
    stack0_4__ = 3;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.AttackCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_AttackCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__AttackCoroutine_d__134* stack0_1__;
    Celeste_Seeker__AttackCoroutine_d__134* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_AttackCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Seeker_AttackCoroutine(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_AttackCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Seeker__AttackCoroutine_d__134);
    Celeste_Seeker__AttackCoroutine_d__134__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Seeker__AttackCoroutine_d__134, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Seeker.StunnedUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_StunnedUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Celeste_Seeker* stack1_0__;
} Celeste_Seeker_StunnedUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Seeker_StunnedUpdate(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_StunnedUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Speed;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 150.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->Speed = stack1_1__;
    stack0_1__ = 4;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.StunnedCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_StunnedCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__StunnedCoroutine_d__136* stack0_1__;
    Celeste_Seeker__StunnedCoroutine_d__136* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_StunnedCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Seeker_StunnedCoroutine(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_StunnedCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Seeker__StunnedCoroutine_d__136);
    Celeste_Seeker__StunnedCoroutine_d__136__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Seeker__StunnedCoroutine_d__136, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Seeker.SkiddingBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SkiddingBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Seeker* stack0_2__;
    Celeste_Seeker* stack1_0__;
} Celeste_Seeker_SkiddingBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_SkiddingBegin(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SkiddingBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4934__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    frame__.stack0_2__->strongSkid = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->facing;
    stack1_2__ = -stack1_2__;
    stack1_3__ = (float)stack1_2__;
    stack2_0__ = NULL;
    Celeste_Seeker_TurnFacing__System_Single_System_String(frame__.stack0_2__, stack1_3__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.SkiddingUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SkiddingUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Celeste_Seeker* stack1_0__;
    Celeste_Seeker* stack3_0__;
} Celeste_Seeker_SkiddingUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Seeker_SkiddingUpdate(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack3_1__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SkiddingUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Speed;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->strongSkid;
    if (stack3_1__ != false) goto IL_001b;
    stack3_2__ = 200.0f;
    goto IL_0020;
IL_001b:
    stack3_2__ = 400.0f;
IL_0020:
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_0__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Speed;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack0_1__);
    stack1_2__ = 400.0f;
    if (!(stack0_2__ < stack1_2__)) goto IL_004e;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->canSeePlayer;
    if (stack0_3__ == false) goto IL_004c;
    stack0_4__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_004c:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_004e:
    stack0_4__ = 5;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.SkiddingCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SkiddingCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__SkiddingCoroutine_d__139* stack0_1__;
    Celeste_Seeker__SkiddingCoroutine_d__139* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_SkiddingCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Seeker_SkiddingCoroutine(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SkiddingCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Seeker__SkiddingCoroutine_d__139);
    Celeste_Seeker__SkiddingCoroutine_d__139__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Seeker__SkiddingCoroutine_d__139, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Seeker.SkiddingEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_SkiddingEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Celeste_Seeker* stack1_0__;
} Celeste_Seeker_SkiddingEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_SkiddingEnd(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_SkiddingEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->facing;
    frame__.stack0_0__->spriteFacing = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.RegenerateBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_RegenerateBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_Seeker* stack0_2__;
    Celeste_SoundSource* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_VertexLight* stack0_6__;
    Celeste_Seeker* stack1_0__;
    System_String* stack1_2__;
} Celeste_Seeker_RegenerateBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_RegenerateBegin(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack1_4__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_RegenerateBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string782__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->boopedSfx;
    frame__.stack1_2__ = Scan_string4938__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_2__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->sprite;
    frame__.stack1_2__ = Scan_string5376__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_2__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_2__ = this__;
    stack1_3__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->State;
    stack1_3__ = 1;
    frame__.stack0_5__->Locked = (bool)stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->Light;
    stack1_4__ = 16.0f;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_6__, stack1_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->Light;
    stack1_4__ = 32.0f;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_6__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.RegenerateEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_RegenerateEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Celeste_VertexLight* stack0_2__;
    System_String* stack1_0__;
} Celeste_Seeker_RegenerateEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_RegenerateEnd(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    untyped_ptr stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_RegenerateEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->reviveSfx;
    frame__.stack1_0__ = Scan_string4942__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Light;
    stack1_2__ = 32.0f;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Light;
    stack1_2__ = 64.0f;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.RegenerateUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_RegenerateUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Celeste_Seeker* stack1_0__;
} Celeste_Seeker_RegenerateUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Seeker_RegenerateUpdate(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_RegenerateUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Speed;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Speed;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = 0.0f;
    stack3_0__ = 150.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_1__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Speed;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 150.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_0__->Speed = stack1_3__;
    stack0_2__ = 6;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.RegenerateCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_RegenerateCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__RegenerateCoroutine_d__144* stack0_1__;
    Celeste_Seeker__RegenerateCoroutine_d__144* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_RegenerateCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Seeker_RegenerateCoroutine(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_RegenerateCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Seeker__RegenerateCoroutine_d__144);
    Celeste_Seeker__RegenerateCoroutine_d__144__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Seeker__RegenerateCoroutine_d__144, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Seeker.ReturnedCoroutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_ReturnedCoroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__ReturnedCoroutine_d__145* stack0_1__;
    Celeste_Seeker__ReturnedCoroutine_d__145* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_Seeker_ReturnedCoroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Seeker_ReturnedCoroutine(Celeste_Seeker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_ReturnedCoroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Seeker__ReturnedCoroutine_d__145);
    Celeste_Seeker__ReturnedCoroutine_d__145__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Seeker__ReturnedCoroutine_d__145, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Seeker..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(Celeste_Seeker_PatrolPoint)* stack0_3__;
} Celeste_Seeker__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4054__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_Seeker_TrailColor = stack0_1__;
    stack0_2__ = 3;
    frame__.stack0_3__ = il2c_new_array(Celeste_Seeker_PatrolPoint, stack0_2__);
    Celeste_Seeker_STATIC_FIELDS__.patrolChoices = frame__.stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<.ctor>b__100_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker___ctor_b__100_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    System_Collections_Generic_HashSet_String_* stack0_1__;
    System_String* stack0_4__;
    Monocle_Sprite* stack0_5__;
    System_String* stack1_0__;
    Celeste_Seeker* stack1_1__;
} Celeste_Seeker___ctor_b__100_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker___ctor_b__100_0__System_String(Celeste_Seeker* this__, System_String* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker___ctor_b__100_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->flipAnimations;
    frame__.stack1_0__ = f;
    stack0_2__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->spriteFacing;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->facing;
    if (stack0_3__ == stack1_2__) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->facing;
    frame__.stack0_0__->spriteFacing = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->nextSprite;
    if (frame__.stack0_4__ == NULL) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->nextSprite;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->nextSprite = (System_String*)stack1_3__;
IL_004a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<.ctor>b__100_1(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker___ctor_b__100_1__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_Action_String_* stack0_2__;
    System_String* stack1_1__;
} Celeste_Seeker___ctor_b__100_1__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker___ctor_b__100_1__System_String_System_String(Celeste_Seeker* this__, System_String* last, System_String* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker___ctor_b__100_1__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->nextSprite = (System_String*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = frame__.stack0_1__->OnLastFrame;
    frame__.stack1_1__ = last;
    System_Action_String__Invoke__System_String(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<.ctor>b__100_2(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker___ctor_b__100_2__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker___c__DisplayClass100_0* CS___8__locals0;
    Celeste_DeathEffect* component;
    Celeste_Seeker* stack0_0__;
    Celeste_Seeker___c__DisplayClass100_0* stack0_2__;
    Celeste_DeathEffect* stack0_4__;
    Monocle_Entity* stack0_5__;
    Monocle_Scene* stack0_6__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_Seeker* stack1_1__;
    Monocle_Entity* stack1_3__;
    Celeste_DeathEffect* stack1_5__;
    Celeste_Seeker___c__DisplayClass100_0* stack1_7__;
    Celeste_Seeker* stack2_1__;
    Celeste_Seeker___c__DisplayClass100_0* stack2_3__;
    System_Action* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_CollisionData* stack1_0___value_ptr__;
} Celeste_Seeker___ctor_b__100_2__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker___ctor_b__100_2__Celeste_CollisionData(Celeste_Seeker* this__, Celeste_CollisionData d)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Color stack0_3__;
    Celeste_CollisionData stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    System_Nullable_Vector2_ stack1_4__;
    int32_t stack1_6__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker___ctor_b__100_2__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dead;
    if (stack0_1__ != false) goto IL_00ae;
    frame__.stack0_0__ = this__;
    stack1_0__ = d;
    stack2_0__ = 3;
    stack3_0__ = 3;
    stack0_1__ = Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    if (stack0_1__ != false) goto IL_00ae;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_Seeker___c__DisplayClass100_0);
    Celeste_Seeker___c__DisplayClass100_0__ctor(frame__.stack0_2__);
    frame__.CS___8__locals0 = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack1_2__);
    frame__.stack0_2__->entity = frame__.stack1_3__;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_HotPink();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    memset(&stack1_4__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_4__, stack1_2__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_DeathEffect);
    Celeste_DeathEffect__ctor__Microsoft_Xna_Framework_Color_System_Nullable_Vector2_(frame__.stack0_4__, stack0_3__, stack1_4__);
    frame__.stack1_5__ = frame__.stack0_4__;
    frame__.stack2_3__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_Seeker___c__DisplayClass100_0___ctor_b__3;
    frame__.stack2_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_3__, stack3_1__);
    frame__.stack1_5__->OnEnd = frame__.stack2_4__;
    frame__.component = frame__.stack0_4__;
    frame__.stack0_2__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_2__->entity;
    frame__.stack1_5__ = frame__.component;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_5__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_2__->entity;
    stack1_6__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_5__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_7__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_7__->entity;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, frame__.stack1_3__);
    frame__.stack0_7__ = Scan_string4940__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_2__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1;
    frame__.stack0_0__->dead = (bool)stack1_6__;
IL_00ae:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Seeker_VTABLE_DECL__ Celeste_Seeker_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Seeker_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Seeker_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Celeste_Seeker_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Seeker_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Seeker_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Seeker_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Seeker_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Actor_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Seeker_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Seeker_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker, "Celeste.Seeker", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker), Celeste_Actor, 28, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, physicsHitbox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, breakWallsHitbox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, attackHitbox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, bounceHitbox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, pushRadius)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, breakWallsRadius)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, State)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Seeker, Microsoft_Xna_Framework_Vector2, lastSpottedAt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Seeker, Microsoft_Xna_Framework_Vector2, lastPathTo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, onCollideH)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, onCollideV)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, random)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Seeker, Microsoft_Xna_Framework_Vector2, lastPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, shaker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, scaleWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, path)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, patrolPoints)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, idleSineX)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, idleSineY)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, Light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, boopedSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, aggroSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, reviveSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, nextSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, theo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker, flipAnimations)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Seeker, Microsoft_Xna_Framework_Vector2, Speed)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.PatrolPoint

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker_PatrolPoint, "Celeste.Seeker+PatrolPoint", IL2C_TYPE_VALUE, sizeof(Celeste_Seeker_PatrolPoint), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Seeker_PatrolPoint, Microsoft_Xna_Framework_Vector2, Point)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.RecoverBlast

extern /* public override */ void Celeste_Seeker_RecoverBlast_Added__Monocle_Scene(Celeste_Seeker_RecoverBlast* this__, Monocle_Scene* scene);
extern /* public static */ void Celeste_Seeker_RecoverBlast_Spawn__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_Seeker_RecoverBlast__ctor(Celeste_Seeker_RecoverBlast* this__);
extern /* private */ void Celeste_Seeker_RecoverBlast__Added_b__1_0__System_String(Celeste_Seeker_RecoverBlast* this__, System_String* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.RecoverBlast

///////////////////////////////////////
// [3] Virtual: Celeste.Seeker.RecoverBlast.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_RecoverBlast_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_Seeker_RecoverBlast* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_Seeker_RecoverBlast* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_Action_String_* stack1_4__;
    System_String* stack1_5__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_Seeker_RecoverBlast_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_RecoverBlast_Added__Monocle_Scene(Celeste_Seeker_RecoverBlast* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    intptr_t stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_RecoverBlast_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -199;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    if (frame__.stack0_1__ != NULL) goto IL_004f;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string5377__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->sprite = frame__.stack2_1__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack2_2__ = (intptr_t)Celeste_Seeker_RecoverBlast__Added_b__1_0__System_String;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_2__);
    frame__.stack0_1__->OnLastFrame = frame__.stack1_4__;
IL_004f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string5378__;
    stack2_3__ = 1;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_3__, (bool)stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.RecoverBlast.Spawn(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_RecoverBlast_Spawn__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker_RecoverBlast* recoverBlast;
    Monocle_Pooler* stack0_0__;
    Celeste_Seeker_RecoverBlast* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_Seeker_RecoverBlast* stack1_1__;
} Celeste_Seeker_RecoverBlast_Spawn__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_RecoverBlast_Spawn__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 position)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_RecoverBlast_Spawn__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Pooler();
    frame__.stack0_1__ = Monocle_Pooler_Create_Seeker_RecoverBlast_(frame__.stack0_0__);
    frame__.recoverBlast = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.recoverBlast;
    stack1_0__ = position;
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_2__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = frame__.recoverBlast;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.RecoverBlast..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_RecoverBlast__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker_RecoverBlast* stack0_0__;
} Celeste_Seeker_RecoverBlast__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_RecoverBlast__ctor(Celeste_Seeker_RecoverBlast* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_RecoverBlast__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.RecoverBlast.<Added>b__1_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker_RecoverBlast__Added_b__1_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker_RecoverBlast* stack0_0__;
} Celeste_Seeker_RecoverBlast__Added_b__1_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker_RecoverBlast__Added_b__1_0__System_String(Celeste_Seeker_RecoverBlast* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker_RecoverBlast__Added_b__1_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Seeker_RecoverBlast_VTABLE_DECL__ Celeste_Seeker_RecoverBlast_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Seeker_RecoverBlast_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Seeker_RecoverBlast_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker_RecoverBlast, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Seeker_RecoverBlast_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker_RecoverBlast, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker_RecoverBlast, "Celeste.Seeker+RecoverBlast", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker_RecoverBlast), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker_RecoverBlast, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker_RecoverBlast, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker_RecoverBlast, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<>c__DisplayClass100_0

extern /* public sealed */ void Celeste_Seeker___c__DisplayClass100_0__ctor(Celeste_Seeker___c__DisplayClass100_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.<>c__DisplayClass100_0

///////////////////////////////////////
// [3] Celeste.Seeker.<>c__DisplayClass100_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker___c__DisplayClass100_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker___c__DisplayClass100_0* stack0_0__;
} Celeste_Seeker___c__DisplayClass100_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker___c__DisplayClass100_0__ctor(Celeste_Seeker___c__DisplayClass100_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker___c__DisplayClass100_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<>c__DisplayClass100_0.<.ctor>b__3()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker___c__DisplayClass100_0___ctor_b__3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker___c__DisplayClass100_0* stack0_0__;
    Monocle_Entity* stack0_1__;
} Celeste_Seeker___c__DisplayClass100_0___ctor_b__3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker___c__DisplayClass100_0___ctor_b__3(Celeste_Seeker___c__DisplayClass100_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker___c__DisplayClass100_0___ctor_b__3_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entity;
    Monocle_Entity_RemoveSelf(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker___c__DisplayClass100_0, "Celeste.Seeker+<>c__DisplayClass100_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker___c__DisplayClass100_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker___c__DisplayClass100_0, entity)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<AttackCoroutine>d__134

extern /* public sealed */ void Celeste_Seeker__AttackCoroutine_d__134__ctor__System_Int32(Celeste_Seeker__AttackCoroutine_d__134* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__AttackCoroutine_d__134_System_IDisposable_Dispose(Celeste_Seeker__AttackCoroutine_d__134* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__AttackCoroutine_d__134_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__AttackCoroutine_d__134* this__);
extern /* private sealed */ void Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_Reset(Celeste_Seeker__AttackCoroutine_d__134* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_get_Current(Celeste_Seeker__AttackCoroutine_d__134* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.<AttackCoroutine>d__134

///////////////////////////////////////
// [3] Celeste.Seeker.<AttackCoroutine>d__134..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__AttackCoroutine_d__134__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__AttackCoroutine_d__134* stack0_0__;
} Celeste_Seeker__AttackCoroutine_d__134__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__AttackCoroutine_d__134__ctor__System_Int32(Celeste_Seeker__AttackCoroutine_d__134* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__AttackCoroutine_d__134__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Seeker.<AttackCoroutine>d__134.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Seeker__AttackCoroutine_d__134_System_IDisposable_Dispose(Celeste_Seeker__AttackCoroutine_d__134* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Seeker.<AttackCoroutine>d__134.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__AttackCoroutine_d__134_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* local1__;
    Celeste_Seeker__AttackCoroutine_d__134* stack0_0__;
    Celeste_Seeker* stack0_2__;
    Celeste_Seeker* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_Seeker* stack2_0__;
    System_String* stack2_2__;
} Celeste_Seeker__AttackCoroutine_d__134_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker__AttackCoroutine_d__134_MoveNext(Celeste_Seeker__AttackCoroutine_d__134* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__AttackCoroutine_d__134_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0054;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = &frame__.stack1_1__->lastSpottedAt;
    stack1_3__ = stack1_2__->X;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack1_3__ = stack1_3__ - stack2_1__;
    frame__.stack2_2__ = Scan_string5379__;
    Celeste_Seeker_TurnFacing__System_Single_System_String(frame__.stack0_2__, stack1_3__, frame__.stack2_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.3f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->attackWindUp = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 180.0f;
    frame__.stack0_2__->attackSpeed = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->lastSpottedAt;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 2.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack2_0__ = frame__.local1__;
    stack2_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_1__ = 180.0f;
    stack1_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__);
    frame__.stack0_2__->Speed = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = &frame__.stack1_1__->Speed;
    stack1_3__ = stack1_2__->X;
    Celeste_Seeker_SnapFacing__System_Single(frame__.stack0_2__, stack1_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<AttackCoroutine>d__134.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__AttackCoroutine_d__134_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__AttackCoroutine_d__134* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__AttackCoroutine_d__134_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__AttackCoroutine_d__134_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__AttackCoroutine_d__134* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__AttackCoroutine_d__134_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<AttackCoroutine>d__134.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_Reset(Celeste_Seeker__AttackCoroutine_d__134* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<AttackCoroutine>d__134.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__AttackCoroutine_d__134* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_get_Current(Celeste_Seeker__AttackCoroutine_d__134* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Seeker__AttackCoroutine_d__134_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__AttackCoroutine_d__134, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Seeker__AttackCoroutine_d__134_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__AttackCoroutine_d__134, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Seeker__AttackCoroutine_d__134_MoveNext,
    .Reset = (void (*)(void*))Celeste_Seeker__AttackCoroutine_d__134_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Seeker__AttackCoroutine_d__134_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__AttackCoroutine_d__134, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__AttackCoroutine_d__134_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker__AttackCoroutine_d__134, "Celeste.Seeker+<AttackCoroutine>d__134", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker__AttackCoroutine_d__134), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__AttackCoroutine_d__134, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__AttackCoroutine_d__134, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__AttackCoroutine_d__134, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__AttackCoroutine_d__134, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__AttackCoroutine_d__134, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<IdleCoroutine>d__122

extern /* public sealed */ void Celeste_Seeker__IdleCoroutine_d__122__ctor__System_Int32(Celeste_Seeker__IdleCoroutine_d__122* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__IdleCoroutine_d__122_System_IDisposable_Dispose(Celeste_Seeker__IdleCoroutine_d__122* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__IdleCoroutine_d__122_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__IdleCoroutine_d__122* this__);
extern /* private sealed */ void Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_Reset(Celeste_Seeker__IdleCoroutine_d__122* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_get_Current(Celeste_Seeker__IdleCoroutine_d__122* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.<IdleCoroutine>d__122

///////////////////////////////////////
// [3] Celeste.Seeker.<IdleCoroutine>d__122..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__IdleCoroutine_d__122__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__IdleCoroutine_d__122* stack0_0__;
} Celeste_Seeker__IdleCoroutine_d__122__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__IdleCoroutine_d__122__ctor__System_Int32(Celeste_Seeker__IdleCoroutine_d__122* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__IdleCoroutine_d__122__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Seeker.<IdleCoroutine>d__122.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Seeker__IdleCoroutine_d__122_System_IDisposable_Dispose(Celeste_Seeker__IdleCoroutine_d__122* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Seeker.<IdleCoroutine>d__122.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__IdleCoroutine_d__122_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* local1__;
    Celeste_Seeker__IdleCoroutine_d__122* stack0_0__;
    Celeste_Seeker* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_3__;
    Monocle_StateMachine* stack0_8__;
    Celeste_Seeker* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_Seeker__IdleCoroutine_d__122_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker__IdleCoroutine_d__122_MoveNext(Celeste_Seeker__IdleCoroutine_d__122* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__IdleCoroutine_d__122_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0054;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->patrolPoints;
    if (frame__.stack0_3__ == NULL) goto IL_009f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->patrolPoints;
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    if (stack0_4__ == 0) goto IL_009f;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->spotted;
    if (stack0_5__ == false) goto IL_009f;
    goto IL_005b;
IL_0044:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005b:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = Celeste_Seeker_get_FollowTarget(frame__.stack1_1__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
    stack1_3__ = 64.0f;
    if (stack0_7__ > stack1_3__) goto IL_0044;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.3f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->State;
    stack1_0__ = 1;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_8__, stack1_0__);
IL_009f:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<IdleCoroutine>d__122.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__IdleCoroutine_d__122_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__IdleCoroutine_d__122* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__IdleCoroutine_d__122_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__IdleCoroutine_d__122_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__IdleCoroutine_d__122* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__IdleCoroutine_d__122_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<IdleCoroutine>d__122.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_Reset(Celeste_Seeker__IdleCoroutine_d__122* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<IdleCoroutine>d__122.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__IdleCoroutine_d__122* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_get_Current(Celeste_Seeker__IdleCoroutine_d__122* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Seeker__IdleCoroutine_d__122_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__IdleCoroutine_d__122, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Seeker__IdleCoroutine_d__122_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__IdleCoroutine_d__122, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Seeker__IdleCoroutine_d__122_MoveNext,
    .Reset = (void (*)(void*))Celeste_Seeker__IdleCoroutine_d__122_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Seeker__IdleCoroutine_d__122_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__IdleCoroutine_d__122, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__IdleCoroutine_d__122_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker__IdleCoroutine_d__122, "Celeste.Seeker+<IdleCoroutine>d__122", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker__IdleCoroutine_d__122), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__IdleCoroutine_d__122, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__IdleCoroutine_d__122, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__IdleCoroutine_d__122, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__IdleCoroutine_d__122, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__IdleCoroutine_d__122, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<RegenerateCoroutine>d__144

extern /* public sealed */ void Celeste_Seeker__RegenerateCoroutine_d__144__ctor__System_Int32(Celeste_Seeker__RegenerateCoroutine_d__144* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__RegenerateCoroutine_d__144_System_IDisposable_Dispose(Celeste_Seeker__RegenerateCoroutine_d__144* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__RegenerateCoroutine_d__144* this__);
extern /* private sealed */ void Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_Reset(Celeste_Seeker__RegenerateCoroutine_d__144* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_get_Current(Celeste_Seeker__RegenerateCoroutine_d__144* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.<RegenerateCoroutine>d__144

///////////////////////////////////////
// [3] Celeste.Seeker.<RegenerateCoroutine>d__144..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__RegenerateCoroutine_d__144__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__RegenerateCoroutine_d__144* stack0_0__;
} Celeste_Seeker__RegenerateCoroutine_d__144__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__RegenerateCoroutine_d__144__ctor__System_Int32(Celeste_Seeker__RegenerateCoroutine_d__144* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__RegenerateCoroutine_d__144__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Seeker.<RegenerateCoroutine>d__144.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Seeker__RegenerateCoroutine_d__144_System_IDisposable_Dispose(Celeste_Seeker__RegenerateCoroutine_d__144* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Seeker.<RegenerateCoroutine>d__144.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* local1__;
    Celeste_Player* player;
    Celeste_TheoCrystal* theoCrystal;
    Celeste_Level* level;
    Celeste_TempleCrackedBlock* entity;
    Celeste_TouchSwitch* entity2;
    Celeste_Seeker__RegenerateCoroutine_d__144* stack0_0__;
    Celeste_Seeker* stack0_2__;
    Monocle_Shaker* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_Player* stack0_7__;
    Monocle_Scene* stack0_8__;
    Celeste_TheoCrystal* stack0_10__;
    Monocle_Tracker* stack0_11__;
    System_Collections_Generic_List_Entity_* stack0_12__;
    Monocle_Entity* stack0_14__;
    Celeste_TempleCrackedBlock* stack0_15__;
    Celeste_TouchSwitch* stack0_16__;
    Celeste_Level* stack0_17__;
    Celeste_DisplacementRenderer* stack0_18__;
    Celeste_DisplacementRenderer_Burst* stack0_19__;
    Monocle_StateMachine* stack0_21__;
    Monocle_ParticleSystem* stack0_22__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    System_String* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_Seeker* stack1_7__;
    Monocle_Circle* stack1_8__;
    Celeste_TempleCrackedBlock* stack1_10__;
    Celeste_TouchSwitch* stack1_11__;
    Monocle_Hitbox* stack1_12__;
    Monocle_ParticleType* stack1_13__;
    Celeste_Player* stack2_1__;
    Celeste_TheoCrystal* stack2_3__;
    System_Random* stack2_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_13___value_ptr__;
} Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext(Celeste_Seeker__RegenerateCoroutine_d__144* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    bool stack0_9__;
    System_Collections_Generic_List_Entity__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    float stack0_20__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 37, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_0076;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a8;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00e5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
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
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->shaker;
    stack1_0__ = 1;
    Monocle_Shaker_set_On__System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0076:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    frame__.stack1_4__ = Scan_string5380__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    frame__.stack1_4__ = Scan_string1418__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->Position;
    Celeste_Seeker_RecoverBlast_Spawn__Microsoft_Xna_Framework_Vector2(stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_7__->pushRadius;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_2__, (Monocle_Collider*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_2__);
    frame__.player = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.player;
    if (frame__.stack0_7__ == NULL) goto IL_012a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_7__ = frame__.local1__;
    stack1_9__ = frame__.stack1_7__->Position;
    frame__.stack2_1__ = frame__.player;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack0_9__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_9__, stack2_2__);
    if (stack0_9__ != false) goto IL_012a;
    frame__.stack0_7__ = frame__.player;
    frame__.stack1_7__ = frame__.local1__;
    stack1_9__ = frame__.stack1_7__->Position;
    stack2_0__ = 1;
    stack3_0__ = 0;
    stack0_6__ = Celeste_Player_ExplodeLaunch__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_7__, stack1_9__, (bool)stack2_0__, (bool)stack3_0__);
IL_012a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Monocle_Entity_CollideFirst_TheoCrystal_((Monocle_Entity*)frame__.stack0_2__);
    frame__.theoCrystal = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.theoCrystal;
    if (frame__.stack0_10__ == NULL) goto IL_0159;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_7__ = frame__.local1__;
    stack1_9__ = frame__.stack1_7__->Position;
    frame__.stack2_3__ = frame__.theoCrystal;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_3__);
    stack0_9__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_9__, stack2_2__);
    if (stack0_9__ != false) goto IL_0159;
    frame__.stack0_10__ = frame__.theoCrystal;
    frame__.stack1_7__ = frame__.local1__;
    stack1_9__ = frame__.stack1_7__->Position;
    Celeste_TheoCrystal_ExplodeLaunch__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_9__);
IL_0159:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_11__ = Monocle_Scene_get_Tracker(frame__.stack0_8__);
    frame__.stack0_12__ = Monocle_Tracker_GetEntities_TempleCrackedBlock_(frame__.stack0_11__);
    stack0_13__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_12__);
    local5__ = stack0_13__;
    il2c_try(nest0, Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext_ExceptionFilter0__)
    {
        goto IL_0197;
    IL_0172:
        stack0_3__ = &local5__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.stack0_15__ = il2c_castclass(frame__.stack0_14__, Celeste_TempleCrackedBlock);
        frame__.entity = frame__.stack0_15__;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack1_10__ = frame__.entity;
        stack0_9__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_10__);
        if (stack0_9__ == false) goto IL_0197;
        frame__.stack0_15__ = frame__.entity;
        frame__.stack1_7__ = frame__.local1__;
        stack1_9__ = frame__.stack1_7__->Position;
        Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_9__);
    IL_0197:
        stack0_3__ = &local5__;
        stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_9__ != false) goto IL_0172;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local5__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01b0);
    }
    il2c_end_try(nest0);
IL_01b0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_11__ = Monocle_Scene_get_Tracker(frame__.stack0_8__);
    frame__.stack0_12__ = Monocle_Tracker_GetEntities_TouchSwitch_(frame__.stack0_11__);
    stack0_13__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_12__);
    local5__ = stack0_13__;
    il2c_try(nest0, Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext_ExceptionFilter1__)
    {
        goto IL_01e8;
    IL_01c9:
        stack0_3__ = &local5__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.stack0_16__ = il2c_castclass(frame__.stack0_14__, Celeste_TouchSwitch);
        frame__.entity2 = frame__.stack0_16__;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack1_11__ = frame__.entity2;
        stack0_9__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_11__);
        if (stack0_9__ == false) goto IL_01e8;
        frame__.stack0_16__ = frame__.entity2;
        Celeste_TouchSwitch_TurnOn(frame__.stack0_16__);
    IL_01e8:
        stack0_3__ = &local5__;
        stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_9__ != false) goto IL_01c9;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local5__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0201);
    }
    il2c_end_try(nest0);
IL_0201:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_7__->physicsHitbox;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_2__, (Monocle_Collider*)frame__.stack1_12__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.level = frame__.stack0_17__;
    frame__.stack0_17__ = frame__.level;
    frame__.stack0_18__ = frame__.stack0_17__->Displacement;
    frame__.stack1_7__ = frame__.local1__;
    stack1_9__ = frame__.stack1_7__->Position;
    stack2_4__ = 0.4f;
    stack3_1__ = 12.0f;
    stack4_0__ = 36.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_19__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_18__, stack1_9__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_17__ = frame__.level;
    frame__.stack0_18__ = frame__.stack0_17__->Displacement;
    frame__.stack1_7__ = frame__.local1__;
    stack1_9__ = frame__.stack1_7__->Position;
    stack2_4__ = 0.4f;
    stack3_1__ = 24.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_19__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_18__, stack1_9__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_17__ = frame__.level;
    frame__.stack0_18__ = frame__.stack0_17__->Displacement;
    frame__.stack1_7__ = frame__.local1__;
    stack1_9__ = frame__.stack1_7__->Position;
    stack2_4__ = 0.4f;
    stack3_1__ = 36.0f;
    stack4_0__ = 60.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_19__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_18__, stack1_9__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    stack0_20__ = 0.0f;
    num = stack0_20__;
    goto IL_02f0;
IL_0299:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = num;
    frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = -0.034906585f;
    stack4_0__ = 0.034906585f;
    stack2_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_5__, stack3_1__, stack4_0__);
    stack1_1__ = stack1_1__ + stack2_4__;
    frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 12;
    stack4_1__ = 18;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_5__, stack3_0__, stack4_1__);
    stack2_4__ = (float)stack2_0__;
    stack1_9__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_4__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_9__);
    position = stack0_6__;
    frame__.stack0_17__ = frame__.level;
    frame__.stack0_22__ = frame__.stack0_17__->Particles;
    frame__.stack1_13__ = *Celeste_Seeker_P_Regen_REF__;
    stack2_2__ = position;
    stack3_1__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_22__, frame__.stack1_13__, stack2_2__, stack3_1__);
    stack0_20__ = num;
    stack1_1__ = 0.17453292f;
    stack0_20__ = stack0_20__ + stack1_1__;
    num = stack0_20__;
IL_02f0:
    stack0_20__ = num;
    stack1_1__ = 6.2831855f;
    if (stack0_20__ < stack1_1__) goto IL_0299;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->shaker;
    stack1_0__ = 0;
    Monocle_Shaker_set_On__System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_21__ = frame__.stack0_2__->State;
    stack1_0__ = 0;
    frame__.stack0_21__->Locked = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_21__ = frame__.stack0_2__->State;
    stack1_0__ = 7;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_21__, stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<RegenerateCoroutine>d__144.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__RegenerateCoroutine_d__144* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__RegenerateCoroutine_d__144* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<RegenerateCoroutine>d__144.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_Reset(Celeste_Seeker__RegenerateCoroutine_d__144* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<RegenerateCoroutine>d__144.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__RegenerateCoroutine_d__144* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_get_Current(Celeste_Seeker__RegenerateCoroutine_d__144* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Seeker__RegenerateCoroutine_d__144_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__RegenerateCoroutine_d__144, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Seeker__RegenerateCoroutine_d__144_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__RegenerateCoroutine_d__144, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Seeker__RegenerateCoroutine_d__144_MoveNext,
    .Reset = (void (*)(void*))Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__RegenerateCoroutine_d__144, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__RegenerateCoroutine_d__144_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker__RegenerateCoroutine_d__144, "Celeste.Seeker+<RegenerateCoroutine>d__144", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker__RegenerateCoroutine_d__144), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__RegenerateCoroutine_d__144, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__RegenerateCoroutine_d__144, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__RegenerateCoroutine_d__144, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__RegenerateCoroutine_d__144, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__RegenerateCoroutine_d__144, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<ReturnedCoroutine>d__145

extern /* public sealed */ void Celeste_Seeker__ReturnedCoroutine_d__145__ctor__System_Int32(Celeste_Seeker__ReturnedCoroutine_d__145* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__ReturnedCoroutine_d__145_System_IDisposable_Dispose(Celeste_Seeker__ReturnedCoroutine_d__145* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__ReturnedCoroutine_d__145* this__);
extern /* private sealed */ void Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_Reset(Celeste_Seeker__ReturnedCoroutine_d__145* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_get_Current(Celeste_Seeker__ReturnedCoroutine_d__145* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.<ReturnedCoroutine>d__145

///////////////////////////////////////
// [3] Celeste.Seeker.<ReturnedCoroutine>d__145..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__ReturnedCoroutine_d__145__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__ReturnedCoroutine_d__145* stack0_0__;
} Celeste_Seeker__ReturnedCoroutine_d__145__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__ReturnedCoroutine_d__145__ctor__System_Int32(Celeste_Seeker__ReturnedCoroutine_d__145* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__ReturnedCoroutine_d__145__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Seeker.<ReturnedCoroutine>d__145.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Seeker__ReturnedCoroutine_d__145_System_IDisposable_Dispose(Celeste_Seeker__ReturnedCoroutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Seeker.<ReturnedCoroutine>d__145.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__ReturnedCoroutine_d__145_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* local1__;
    Celeste_Seeker__ReturnedCoroutine_d__145* stack0_0__;
    Celeste_Seeker* stack0_2__;
    Monocle_StateMachine* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_Seeker__ReturnedCoroutine_d__145_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker__ReturnedCoroutine_d__145_MoveNext(Celeste_Seeker__ReturnedCoroutine_d__145* this__)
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

    Celeste_Seeker__ReturnedCoroutine_d__145_MoveNext_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->State;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_3__, stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<ReturnedCoroutine>d__145.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__ReturnedCoroutine_d__145* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__ReturnedCoroutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<ReturnedCoroutine>d__145.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_Reset(Celeste_Seeker__ReturnedCoroutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<ReturnedCoroutine>d__145.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__ReturnedCoroutine_d__145* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_get_Current(Celeste_Seeker__ReturnedCoroutine_d__145* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Seeker__ReturnedCoroutine_d__145_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__ReturnedCoroutine_d__145, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Seeker__ReturnedCoroutine_d__145_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__ReturnedCoroutine_d__145, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Seeker__ReturnedCoroutine_d__145_MoveNext,
    .Reset = (void (*)(void*))Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__ReturnedCoroutine_d__145, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__ReturnedCoroutine_d__145_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker__ReturnedCoroutine_d__145, "Celeste.Seeker+<ReturnedCoroutine>d__145", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker__ReturnedCoroutine_d__145), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__ReturnedCoroutine_d__145, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__ReturnedCoroutine_d__145, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__ReturnedCoroutine_d__145, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__ReturnedCoroutine_d__145, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__ReturnedCoroutine_d__145, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<SkiddingCoroutine>d__139

extern /* public sealed */ void Celeste_Seeker__SkiddingCoroutine_d__139__ctor__System_Int32(Celeste_Seeker__SkiddingCoroutine_d__139* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__SkiddingCoroutine_d__139_System_IDisposable_Dispose(Celeste_Seeker__SkiddingCoroutine_d__139* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__SkiddingCoroutine_d__139* this__);
extern /* private sealed */ void Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_Reset(Celeste_Seeker__SkiddingCoroutine_d__139* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_get_Current(Celeste_Seeker__SkiddingCoroutine_d__139* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.<SkiddingCoroutine>d__139

///////////////////////////////////////
// [3] Celeste.Seeker.<SkiddingCoroutine>d__139..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SkiddingCoroutine_d__139__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__SkiddingCoroutine_d__139* stack0_0__;
} Celeste_Seeker__SkiddingCoroutine_d__139__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__SkiddingCoroutine_d__139__ctor__System_Int32(Celeste_Seeker__SkiddingCoroutine_d__139* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SkiddingCoroutine_d__139__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Seeker.<SkiddingCoroutine>d__139.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Seeker__SkiddingCoroutine_d__139_System_IDisposable_Dispose(Celeste_Seeker__SkiddingCoroutine_d__139* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Seeker.<SkiddingCoroutine>d__139.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SkiddingCoroutine_d__139_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* local1__;
    Celeste_Seeker__SkiddingCoroutine_d__139* stack0_0__;
    Celeste_Seeker* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_Seeker__SkiddingCoroutine_d__139_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker__SkiddingCoroutine_d__139_MoveNext(Celeste_Seeker__SkiddingCoroutine_d__139* this__)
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

    Celeste_Seeker__SkiddingCoroutine_d__139_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.08f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->strongSkid = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<SkiddingCoroutine>d__139.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__SkiddingCoroutine_d__139* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__SkiddingCoroutine_d__139* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<SkiddingCoroutine>d__139.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_Reset(Celeste_Seeker__SkiddingCoroutine_d__139* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<SkiddingCoroutine>d__139.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__SkiddingCoroutine_d__139* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_get_Current(Celeste_Seeker__SkiddingCoroutine_d__139* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Seeker__SkiddingCoroutine_d__139_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__SkiddingCoroutine_d__139, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Seeker__SkiddingCoroutine_d__139_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__SkiddingCoroutine_d__139, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Seeker__SkiddingCoroutine_d__139_MoveNext,
    .Reset = (void (*)(void*))Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__SkiddingCoroutine_d__139, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__SkiddingCoroutine_d__139_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker__SkiddingCoroutine_d__139, "Celeste.Seeker+<SkiddingCoroutine>d__139", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker__SkiddingCoroutine_d__139), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__SkiddingCoroutine_d__139, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__SkiddingCoroutine_d__139, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__SkiddingCoroutine_d__139, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__SkiddingCoroutine_d__139, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__SkiddingCoroutine_d__139, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<SpottedCoroutine>d__130

extern /* public sealed */ void Celeste_Seeker__SpottedCoroutine_d__130__ctor__System_Int32(Celeste_Seeker__SpottedCoroutine_d__130* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__SpottedCoroutine_d__130_System_IDisposable_Dispose(Celeste_Seeker__SpottedCoroutine_d__130* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__SpottedCoroutine_d__130* this__);
extern /* private sealed */ void Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_Reset(Celeste_Seeker__SpottedCoroutine_d__130* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_get_Current(Celeste_Seeker__SpottedCoroutine_d__130* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.<SpottedCoroutine>d__130

///////////////////////////////////////
// [3] Celeste.Seeker.<SpottedCoroutine>d__130..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SpottedCoroutine_d__130__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__SpottedCoroutine_d__130* stack0_0__;
} Celeste_Seeker__SpottedCoroutine_d__130__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__SpottedCoroutine_d__130__ctor__System_Int32(Celeste_Seeker__SpottedCoroutine_d__130* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SpottedCoroutine_d__130__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Seeker.<SpottedCoroutine>d__130.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Seeker__SpottedCoroutine_d__130_System_IDisposable_Dispose(Celeste_Seeker__SpottedCoroutine_d__130* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Seeker.<SpottedCoroutine>d__130.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SpottedCoroutine_d__130_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* local1__;
    Celeste_Seeker__SpottedCoroutine_d__130* stack0_0__;
    Celeste_Seeker* stack0_2__;
    Monocle_StateMachine* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_Seeker__SpottedCoroutine_d__130_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker__SpottedCoroutine_d__130_MoveNext(Celeste_Seeker__SpottedCoroutine_d__130* this__)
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
    float stack1_1__;
    untyped_ptr stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SpottedCoroutine_d__130_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_005b;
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
    goto IL_0062;
IL_004b:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0062:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Celeste_Seeker_CanAttack(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_004b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->State;
    stack1_0__ = 3;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<SpottedCoroutine>d__130.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__SpottedCoroutine_d__130* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__SpottedCoroutine_d__130* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<SpottedCoroutine>d__130.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_Reset(Celeste_Seeker__SpottedCoroutine_d__130* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<SpottedCoroutine>d__130.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__SpottedCoroutine_d__130* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_get_Current(Celeste_Seeker__SpottedCoroutine_d__130* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Seeker__SpottedCoroutine_d__130_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__SpottedCoroutine_d__130, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Seeker__SpottedCoroutine_d__130_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__SpottedCoroutine_d__130, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Seeker__SpottedCoroutine_d__130_MoveNext,
    .Reset = (void (*)(void*))Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__SpottedCoroutine_d__130, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__SpottedCoroutine_d__130_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker__SpottedCoroutine_d__130, "Celeste.Seeker+<SpottedCoroutine>d__130", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker__SpottedCoroutine_d__130), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__SpottedCoroutine_d__130, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__SpottedCoroutine_d__130, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__SpottedCoroutine_d__130, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__SpottedCoroutine_d__130, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__SpottedCoroutine_d__130, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Seeker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Seeker.<StunnedCoroutine>d__136

extern /* public sealed */ void Celeste_Seeker__StunnedCoroutine_d__136__ctor__System_Int32(Celeste_Seeker__StunnedCoroutine_d__136* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Seeker__StunnedCoroutine_d__136_System_IDisposable_Dispose(Celeste_Seeker__StunnedCoroutine_d__136* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__StunnedCoroutine_d__136* this__);
extern /* private sealed */ void Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_Reset(Celeste_Seeker__StunnedCoroutine_d__136* this__);
extern /* private sealed */ System_Object* Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_get_Current(Celeste_Seeker__StunnedCoroutine_d__136* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Seeker.<StunnedCoroutine>d__136

///////////////////////////////////////
// [3] Celeste.Seeker.<StunnedCoroutine>d__136..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__StunnedCoroutine_d__136__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__StunnedCoroutine_d__136* stack0_0__;
} Celeste_Seeker__StunnedCoroutine_d__136__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__StunnedCoroutine_d__136__ctor__System_Int32(Celeste_Seeker__StunnedCoroutine_d__136* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__StunnedCoroutine_d__136__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Seeker.<StunnedCoroutine>d__136.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Seeker__StunnedCoroutine_d__136_System_IDisposable_Dispose(Celeste_Seeker__StunnedCoroutine_d__136* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Seeker.<StunnedCoroutine>d__136.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__StunnedCoroutine_d__136_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* local1__;
    Celeste_Seeker__StunnedCoroutine_d__136* stack0_0__;
    Celeste_Seeker* stack0_2__;
    Monocle_StateMachine* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_Seeker__StunnedCoroutine_d__136_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Seeker__StunnedCoroutine_d__136_MoveNext(Celeste_Seeker__StunnedCoroutine_d__136* this__)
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

    Celeste_Seeker__StunnedCoroutine_d__136_MoveNext_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->State;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_3__, stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<StunnedCoroutine>d__136.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__StunnedCoroutine_d__136* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Seeker__StunnedCoroutine_d__136* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<StunnedCoroutine>d__136.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_Reset(Celeste_Seeker__StunnedCoroutine_d__136* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Seeker.<StunnedCoroutine>d__136.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker__StunnedCoroutine_d__136* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_get_Current(Celeste_Seeker__StunnedCoroutine_d__136* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Seeker__StunnedCoroutine_d__136_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__StunnedCoroutine_d__136, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Seeker__StunnedCoroutine_d__136_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__StunnedCoroutine_d__136, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Seeker__StunnedCoroutine_d__136_MoveNext,
    .Reset = (void (*)(void*))Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Seeker__StunnedCoroutine_d__136, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Seeker__StunnedCoroutine_d__136_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Seeker__StunnedCoroutine_d__136, "Celeste.Seeker+<StunnedCoroutine>d__136", IL2C_TYPE_REFERENCE, sizeof(Celeste_Seeker__StunnedCoroutine_d__136), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__StunnedCoroutine_d__136, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Seeker__StunnedCoroutine_d__136, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__StunnedCoroutine_d__136, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__StunnedCoroutine_d__136, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Seeker__StunnedCoroutine_d__136, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
