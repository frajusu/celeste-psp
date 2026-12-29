// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AngryOshiro Celeste_AngryOshiro;
/* private sealed class */ typedef struct Celeste_AngryOshiro__AttackCoroutine_d__59 Celeste_AngryOshiro__AttackCoroutine_d__59;
/* private sealed class */ typedef struct Celeste_AngryOshiro__ChargeUpCoroutine_d__55 Celeste_AngryOshiro__ChargeUpCoroutine_d__55;
/* private sealed class */ typedef struct Celeste_AngryOshiro__ChaseCoroutine_d__52 Celeste_AngryOshiro__ChaseCoroutine_d__52;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_AngryOshiro_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AngryOshiro__AttackCoroutine_d__59_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AngryOshiro__ChargeUpCoroutine_d__55_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AngryOshiro__ChaseCoroutine_d__52_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AngryOshiro

// [1-1-2] Class layout
/* public class */ struct Celeste_AngryOshiro
{
    Celeste_AngryOshiro_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* Sprite;
    Monocle_Sprite* lightning;
    bool lightningVisible;
    Celeste_VertexLight* light;
    Celeste_Level* level;
    Monocle_SineWave* sine;
    float cameraXOffset;
    Monocle_StateMachine* state;
    int32_t attackIndex;
    float targetAnxiety;
    float anxietySpeed;
    bool easeBackFromRightEdge;
    bool fromCutscene;
    bool doRespawnAnim;
    bool leaving;
    Monocle_Shaker* shaker;
    Celeste_PlayerCollider* bounceCollider;
    Microsoft_Xna_Framework_Vector2 colliderTargetPosition;
    bool canControlTimeRate;
    Celeste_SoundSource* prechargeSfx;
    Celeste_SoundSource* chargeSfx;
    bool hasEnteredSfx;
    float yApproachSpeed;
    float attackSpeed;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_AngryOshiro_VTABLE_DECL__ Celeste_AngryOshiro_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AngryOshiro);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AngryOshiro

extern int32_t* Celeste_AngryOshiro_StChase_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StChase_REF__ (Celeste_AngryOshiro_StChase_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StChargeUp_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StChargeUp_REF__ (Celeste_AngryOshiro_StChargeUp_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StAttack_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StAttack_REF__ (Celeste_AngryOshiro_StAttack_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StDummy_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StDummy_REF__ (Celeste_AngryOshiro_StDummy_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StWaiting_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StWaiting_REF__ (Celeste_AngryOshiro_StWaiting_HANDLER__())

extern int32_t* Celeste_AngryOshiro_StHurt_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_StHurt_REF__ (Celeste_AngryOshiro_StHurt_HANDLER__())

extern float* Celeste_AngryOshiro_HitboxBackRange_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_HitboxBackRange_REF__ (Celeste_AngryOshiro_HitboxBackRange_HANDLER__())

extern float* Celeste_AngryOshiro_minCameraOffsetX_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_minCameraOffsetX_REF__ (Celeste_AngryOshiro_minCameraOffsetX_HANDLER__())

extern float* Celeste_AngryOshiro_yApproachTargetSpeed_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_yApproachTargetSpeed_REF__ (Celeste_AngryOshiro_yApproachTargetSpeed_HANDLER__())

extern il2c_arraytype(System_Single)** Celeste_AngryOshiro_ChaseWaitTimes_HANDLER__(void);
/* private static readonly */ #define Celeste_AngryOshiro_ChaseWaitTimes_REF__ (Celeste_AngryOshiro_ChaseWaitTimes_HANDLER__())

extern float* Celeste_AngryOshiro_HurtXSpeed_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_HurtXSpeed_REF__ (Celeste_AngryOshiro_HurtXSpeed_HANDLER__())

extern float* Celeste_AngryOshiro_HurtYSpeed_HANDLER__(void);
/* private const */ #define Celeste_AngryOshiro_HurtYSpeed_REF__ (Celeste_AngryOshiro_HurtYSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngryOshiro

extern /* private */ float Celeste_AngryOshiro_get_TargetY(Celeste_AngryOshiro* this__);
extern /* public */ bool Celeste_AngryOshiro_get_DummyMode(Celeste_AngryOshiro* this__);
extern /* public */ void Celeste_AngryOshiro__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_AngryOshiro* this__, Microsoft_Xna_Framework_Vector2 position, bool fromCutscene);
extern /* public */ void Celeste_AngryOshiro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_AngryOshiro* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_AngryOshiro_Added__Monocle_Scene(Celeste_AngryOshiro* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_AngryOshiro_OnPlayer__Celeste_Player(Celeste_AngryOshiro* this__, Celeste_Player* player);
extern /* private */ void Celeste_AngryOshiro_OnPlayerBounce__Celeste_Player(Celeste_AngryOshiro* this__, Celeste_Player* player);
extern /* public override */ void Celeste_AngryOshiro_Update(Celeste_AngryOshiro* this__);
extern /* public */ void Celeste_AngryOshiro_StopControllingTime(Celeste_AngryOshiro* this__);
extern /* public override */ void Celeste_AngryOshiro_Render(Celeste_AngryOshiro* this__);
extern /* public */ void Celeste_AngryOshiro_Leave(Celeste_AngryOshiro* this__);
extern /* public */ void Celeste_AngryOshiro_Squish(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_ChaseBegin(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_ChaseUpdate(Celeste_AngryOshiro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_AngryOshiro_ChaseCoroutine(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_ChargeUpUpdate(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_ChargeUpEnd(Celeste_AngryOshiro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_AngryOshiro_ChargeUpCoroutine(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_AttackBegin(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_AttackEnd(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_AttackUpdate(Celeste_AngryOshiro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_AngryOshiro_AttackCoroutine(Celeste_AngryOshiro* this__);
extern /* public */ void Celeste_AngryOshiro_EnterDummyMode(Celeste_AngryOshiro* this__);
extern /* public */ void Celeste_AngryOshiro_LeaveDummyMode(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_WaitingUpdate(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro_HurtBegin(Celeste_AngryOshiro* this__);
extern /* private */ int32_t Celeste_AngryOshiro_HurtUpdate(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro___ctor_b__40_0__System_String(Celeste_AngryOshiro* this__, System_String* _p0_);
extern /* private */ void Celeste_AngryOshiro___ctor_b__40_1(Celeste_AngryOshiro* this__);
extern /* private */ void Celeste_AngryOshiro___ctor_b__40_2__System_Single(Celeste_AngryOshiro* this__, float _p0_);
extern /* private */ void Celeste_AngryOshiro__ChaseCoroutine_b__52_0(Celeste_AngryOshiro* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AngryOshiro.<AttackCoroutine>d__59

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_AngryOshiro__AttackCoroutine_d__59
{
    Celeste_AngryOshiro__AttackCoroutine_d__59_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_AngryOshiro* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AngryOshiro__AttackCoroutine_d__59_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AngryOshiro__AttackCoroutine_d__59);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngryOshiro.<AttackCoroutine>d__59

extern /* public sealed */ void Celeste_AngryOshiro__AttackCoroutine_d__59__ctor__System_Int32(Celeste_AngryOshiro__AttackCoroutine_d__59* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AngryOshiro__AttackCoroutine_d__59_System_IDisposable_Dispose(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);
extern /* private sealed */ bool Celeste_AngryOshiro__AttackCoroutine_d__59_MoveNext(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);
extern /* private sealed */ void Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__AttackCoroutine_d__59_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__AttackCoroutine_d__59* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AngryOshiro.<ChargeUpCoroutine>d__55

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_AngryOshiro__ChargeUpCoroutine_d__55
{
    Celeste_AngryOshiro__ChargeUpCoroutine_d__55_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_AngryOshiro* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AngryOshiro__ChargeUpCoroutine_d__55_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AngryOshiro__ChargeUpCoroutine_d__55);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngryOshiro.<ChargeUpCoroutine>d__55

extern /* public sealed */ void Celeste_AngryOshiro__ChargeUpCoroutine_d__55__ctor__System_Int32(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_IDisposable_Dispose(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);
extern /* private sealed */ bool Celeste_AngryOshiro__ChargeUpCoroutine_d__55_MoveNext(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);
extern /* private sealed */ void Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__ChargeUpCoroutine_d__55_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__ChargeUpCoroutine_d__55* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AngryOshiro.<ChaseCoroutine>d__52

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_AngryOshiro__ChaseCoroutine_d__52
{
    Celeste_AngryOshiro__ChaseCoroutine_d__52_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_AngryOshiro* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AngryOshiro__ChaseCoroutine_d__52_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AngryOshiro__ChaseCoroutine_d__52);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngryOshiro.<ChaseCoroutine>d__52

extern /* public sealed */ void Celeste_AngryOshiro__ChaseCoroutine_d__52__ctor__System_Int32(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AngryOshiro__ChaseCoroutine_d__52_System_IDisposable_Dispose(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);
extern /* private sealed */ bool Celeste_AngryOshiro__ChaseCoroutine_d__52_MoveNext(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);
extern /* private sealed */ void Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_Reset(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);
extern /* private sealed */ System_Object* Celeste_AngryOshiro__ChaseCoroutine_d__52_System_Collections_IEnumerator_get_Current(Celeste_AngryOshiro__ChaseCoroutine_d__52* this__);

#endif

#ifdef __cplusplus
}
#endif
