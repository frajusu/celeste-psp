// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HoldableCollider Celeste_HoldableCollider;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_HoldableCollider_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HoldableCollider

// [1-1-2] Class layout
/* public class */ struct Celeste_HoldableCollider
{
    Celeste_HoldableCollider_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_Collider* collider;
    System_Action_Holdable_* OnCollide;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_HoldableCollider_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HoldableCollider);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HoldableCollider

extern /* public */ void Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(Celeste_HoldableCollider* this__, System_Action_Holdable_* onCollide, Monocle_Collider* collider);
extern /* public */ bool Celeste_HoldableCollider_Check__Celeste_Holdable(Celeste_HoldableCollider* this__, Celeste_Holdable* holdable);

#endif

#ifdef __cplusplus
}
#endif
