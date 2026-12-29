// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TheoCrystal Celeste_TheoCrystal;
/* private sealed class */ typedef struct Celeste_TheoCrystal__Shatter_d__22 Celeste_TheoCrystal__Shatter_d__22;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_TheoCrystal_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TheoCrystal__Shatter_d__22_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TheoCrystal

// [1-1-2] Class layout
/* public class */ struct Celeste_TheoCrystal
{
    Celeste_TheoCrystal_VTABLE_DECL__* vptr0__;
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
    bool OnPedestal;
    Celeste_Holdable* Hold;
    Monocle_Sprite* sprite;
    bool dead;
    Celeste_Level* Level;
    Celeste_Collision* onCollideH;
    Celeste_Collision* onCollideV;
    float noGravityTimer;
    Microsoft_Xna_Framework_Vector2 prevLiftSpeed;
    Microsoft_Xna_Framework_Vector2 previousPosition;
    Celeste_HoldableCollider* hitSeeker;
    float swatTimer;
    bool shattering;
    float hardVerticalHitSoundCooldown;
    Celeste_BirdTutorialGui* tutorialGui;
    float tutorialTimer;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_TheoCrystal_VTABLE_DECL__ Celeste_TheoCrystal_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TheoCrystal);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TheoCrystal

extern Monocle_ParticleType** Celeste_TheoCrystal_P_Impact_HANDLER__(void);
/* public static */ #define Celeste_TheoCrystal_P_Impact_REF__ (Celeste_TheoCrystal_P_Impact_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TheoCrystal

extern /* public */ void Celeste_TheoCrystal__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_TheoCrystal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_TheoCrystal_Added__Monocle_Scene(Celeste_TheoCrystal* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TheoCrystal_Update(Celeste_TheoCrystal* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_TheoCrystal_Shatter(Celeste_TheoCrystal* this__);
extern /* public */ void Celeste_TheoCrystal_ExplodeLaunch__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 from);
extern /* public */ void Celeste_TheoCrystal_Swat__Celeste_HoldableCollider_System_Int32(Celeste_TheoCrystal* this__, Celeste_HoldableCollider* hc, int32_t dir);
extern /* public */ bool Celeste_TheoCrystal_Dangerous__Celeste_HoldableCollider(Celeste_TheoCrystal* this__, Celeste_HoldableCollider* holdableCollider);
extern /* public */ void Celeste_TheoCrystal_HitSeeker__Celeste_Seeker(Celeste_TheoCrystal* this__, Celeste_Seeker* seeker);
extern /* public */ void Celeste_TheoCrystal_HitSpinner__Monocle_Entity(Celeste_TheoCrystal* this__, Monocle_Entity* spinner);
extern /* public */ bool Celeste_TheoCrystal_HitSpring__Celeste_Spring(Celeste_TheoCrystal* this__, Celeste_Spring* spring);
extern /* private */ void Celeste_TheoCrystal_OnCollideH__Celeste_CollisionData(Celeste_TheoCrystal* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_TheoCrystal_OnCollideV__Celeste_CollisionData(Celeste_TheoCrystal* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_TheoCrystal_ImpactParticles__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* public override */ bool Celeste_TheoCrystal_IsRiding__Celeste_Solid(Celeste_TheoCrystal* this__, Celeste_Solid* solid);
extern /* protected override */ void Celeste_TheoCrystal_OnSquish__Celeste_CollisionData(Celeste_TheoCrystal* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_TheoCrystal_OnPickup(Celeste_TheoCrystal* this__);
extern /* private */ void Celeste_TheoCrystal_OnRelease__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 force);
extern /* public */ void Celeste_TheoCrystal_Die(Celeste_TheoCrystal* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_TheoCrystal___ctor_b__18_0(Celeste_TheoCrystal* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TheoCrystal.<Shatter>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TheoCrystal__Shatter_d__22
{
    Celeste_TheoCrystal__Shatter_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_TheoCrystal* __4__this;
    Celeste_BloomPoint* _bloom_5__2;
    Celeste_VertexLight* _light_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TheoCrystal__Shatter_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TheoCrystal__Shatter_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TheoCrystal.<Shatter>d__22

extern /* public sealed */ void Celeste_TheoCrystal__Shatter_d__22__ctor__System_Int32(Celeste_TheoCrystal__Shatter_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TheoCrystal__Shatter_d__22_System_IDisposable_Dispose(Celeste_TheoCrystal__Shatter_d__22* this__);
extern /* private sealed */ bool Celeste_TheoCrystal__Shatter_d__22_MoveNext(Celeste_TheoCrystal__Shatter_d__22* this__);
extern /* private sealed */ System_Object* Celeste_TheoCrystal__Shatter_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TheoCrystal__Shatter_d__22* this__);
extern /* private sealed */ void Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_Reset(Celeste_TheoCrystal__Shatter_d__22* this__);
extern /* private sealed */ System_Object* Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_get_Current(Celeste_TheoCrystal__Shatter_d__22* this__);

#endif

#ifdef __cplusplus
}
#endif
