// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SafeGroundBlocker Celeste_SafeGroundBlocker;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_SafeGroundBlocker_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SafeGroundBlocker

// [1-1-2] Class layout
/* public class */ struct Celeste_SafeGroundBlocker
{
    Celeste_SafeGroundBlocker_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool Blocking;
    Monocle_Collider* CheckWith;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_SafeGroundBlocker_VTABLE_DECL__ Celeste_SafeGroundBlocker_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SafeGroundBlocker);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SafeGroundBlocker

extern /* public */ void Celeste_SafeGroundBlocker__ctor__Monocle_Collider(Celeste_SafeGroundBlocker* this__, Monocle_Collider* checkWith);
extern /* public */ bool Celeste_SafeGroundBlocker_Check__Celeste_Player(Celeste_SafeGroundBlocker* this__, Celeste_Player* player);
extern /* public override */ void Celeste_SafeGroundBlocker_DebugRender__Monocle_Camera(Celeste_SafeGroundBlocker* this__, Monocle_Camera* camera);

#endif

#ifdef __cplusplus
}
#endif
