// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Holdable Celeste_Holdable;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Holdable_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Holdable

// [1-1-2] Class layout
/* public class */ struct Celeste_Holdable
{
    Celeste_Holdable_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_Collider* PickupCollider;
    System_Action* OnPickup;
    System_Action_Vector2_* OnCarry;
    System_Action_Vector2_* OnRelease;
    System_Func_HoldableCollider_Boolean_* DangerousCheck;
    System_Action_Seeker_* OnHitSeeker;
    System_Action_HoldableCollider_Int32_* OnSwat;
    System_Func_Spring_Boolean_* OnHitSpring;
    System_Action_Entity_* OnHitSpinner;
    System_Func_Vector2_* SpeedGetter;
    bool SlowRun;
    bool SlowFall;
    float cannotHoldDelay;
    Microsoft_Xna_Framework_Vector2 startPos;
    float gravityTimer;
    float cannotHoldTimer;
    int32_t idleDepth;
    Celeste_Player* _Holder_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Holdable_VTABLE_DECL__ Celeste_Holdable_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Holdable);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Holdable

extern /* public */ Celeste_Player* Celeste_Holdable_get_Holder(Celeste_Holdable* this__);
extern /* private */ void Celeste_Holdable_set_Holder__Celeste_Player(Celeste_Holdable* this__, Celeste_Player* value);
extern /* public */ bool Celeste_Holdable_get_IsHeld(Celeste_Holdable* this__);
extern /* public */ bool Celeste_Holdable_get_ShouldHaveGravity(Celeste_Holdable* this__);
extern /* public */ void Celeste_Holdable__ctor__System_Single(Celeste_Holdable* this__, float cannotHoldDelay);
extern /* public */ bool Celeste_Holdable_Check__Celeste_Player(Celeste_Holdable* this__, Celeste_Player* player);
extern /* public override */ void Celeste_Holdable_Added__Monocle_Entity(Celeste_Holdable* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_Holdable_EntityRemoved__Monocle_Scene(Celeste_Holdable* this__, Monocle_Scene* scene);
extern /* public */ bool Celeste_Holdable_Pickup__Celeste_Player(Celeste_Holdable* this__, Celeste_Player* player);
extern /* public */ void Celeste_Holdable_Carry__Microsoft_Xna_Framework_Vector2(Celeste_Holdable* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_Holdable_Release__Microsoft_Xna_Framework_Vector2(Celeste_Holdable* this__, Microsoft_Xna_Framework_Vector2 force);
extern /* public override */ void Celeste_Holdable_Update(Celeste_Holdable* this__);
extern /* public */ void Celeste_Holdable_CheckAgainstColliders(Celeste_Holdable* this__);
extern /* public override */ void Celeste_Holdable_DebugRender__Monocle_Camera(Celeste_Holdable* this__, Monocle_Camera* camera);
extern /* public */ bool Celeste_Holdable_Dangerous__Celeste_HoldableCollider(Celeste_Holdable* this__, Celeste_HoldableCollider* hc);
extern /* public */ void Celeste_Holdable_HitSeeker__Celeste_Seeker(Celeste_Holdable* this__, Celeste_Seeker* seeker);
extern /* public */ void Celeste_Holdable_Swat__Celeste_HoldableCollider_System_Int32(Celeste_Holdable* this__, Celeste_HoldableCollider* hc, int32_t dir);
extern /* public */ bool Celeste_Holdable_HitSpring__Celeste_Spring(Celeste_Holdable* this__, Celeste_Spring* spring);
extern /* public */ void Celeste_Holdable_HitSpinner__Monocle_Entity(Celeste_Holdable* this__, Monocle_Entity* spinner);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Holdable_GetSpeed(Celeste_Holdable* this__);

#endif

#ifdef __cplusplus
}
#endif
