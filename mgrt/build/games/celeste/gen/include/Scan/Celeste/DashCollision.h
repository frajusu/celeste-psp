// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed delegate */ typedef System_MulticastDelegate Celeste_DashCollision;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_MulticastDelegate_VTABLE_DECL__ Celeste_DashCollision_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DashCollision

// [1-5-1] VTable (Same as System.MulticastDelegate)
#define Celeste_DashCollision_VTABLE__ System_MulticastDelegate_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DashCollision);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DashCollision

extern /* public extern */ Celeste_DashCollisionResults Celeste_DashCollision_Invoke__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_DashCollision* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);

#endif

#ifdef __cplusplus
}
#endif
