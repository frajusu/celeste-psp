// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Celeste_MountainCamera Celeste_MountainCamera;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Celeste_MountainCamera_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MountainCamera

// [1-1-2] Struct layout
/* public struct */ struct Celeste_MountainCamera
{
    Microsoft_Xna_Framework_Vector3 Position;
    Microsoft_Xna_Framework_Vector3 Target;
    Microsoft_Xna_Framework_Quaternion Rotation;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_MountainCamera_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MountainCamera);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MountainCamera

extern /* public sealed */ void Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Celeste_MountainCamera* this__, Microsoft_Xna_Framework_Vector3 pos, Microsoft_Xna_Framework_Vector3 target);
extern /* public sealed */ void Celeste_MountainCamera_LookAt__Microsoft_Xna_Framework_Vector3(Celeste_MountainCamera* this__, Microsoft_Xna_Framework_Vector3 pos);

#endif

#ifdef __cplusplus
}
#endif
