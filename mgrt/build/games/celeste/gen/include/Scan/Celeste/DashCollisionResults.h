// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_DashCollisionResults;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_DashCollisionResults_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DashCollisionResults

// [1-1-1] Enum layout
/* public enum */ static const Celeste_DashCollisionResults Celeste_DashCollisionResults_Rebound = 0;
/* public enum */ static const Celeste_DashCollisionResults Celeste_DashCollisionResults_NormalCollision = 1;
/* public enum */ static const Celeste_DashCollisionResults Celeste_DashCollisionResults_NormalOverride = 2;
/* public enum */ static const Celeste_DashCollisionResults Celeste_DashCollisionResults_Bounce = 3;
/* public enum */ static const Celeste_DashCollisionResults Celeste_DashCollisionResults_Ignore = 4;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_DashCollisionResults_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DashCollisionResults);

#endif

#ifdef __cplusplus
}
#endif
