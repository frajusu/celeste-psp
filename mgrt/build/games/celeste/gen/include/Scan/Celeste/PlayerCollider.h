// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PlayerCollider Celeste_PlayerCollider;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_PlayerCollider_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerCollider

// [1-1-2] Class layout
/* public class */ struct Celeste_PlayerCollider
{
    Celeste_PlayerCollider_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Action_Player_* OnCollide;
    Monocle_Collider* Collider;
    Monocle_Collider* FeatherCollider;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_PlayerCollider_VTABLE_DECL__ Celeste_PlayerCollider_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerCollider);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerCollider

extern /* public */ void Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(Celeste_PlayerCollider* this__, System_Action_Player_* onCollide, Monocle_Collider* collider, Monocle_Collider* featherCollider);
extern /* public */ bool Celeste_PlayerCollider_Check__Celeste_Player(Celeste_PlayerCollider* this__, Celeste_Player* player);
extern /* public override */ void Celeste_PlayerCollider_DebugRender__Monocle_Camera(Celeste_PlayerCollider* this__, Monocle_Camera* camera);

#endif

#ifdef __cplusplus
}
#endif
