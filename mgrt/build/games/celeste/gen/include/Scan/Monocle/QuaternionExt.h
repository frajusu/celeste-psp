// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_QuaternionExt Monocle_QuaternionExt;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_QuaternionExt_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.QuaternionExt

// [1-1-2] Class layout
/* public static class */ struct Monocle_QuaternionExt
{
    Monocle_QuaternionExt_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_QuaternionExt_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_QuaternionExt);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.QuaternionExt

extern /* public static sealed */ Microsoft_Xna_Framework_Quaternion Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion q);
extern /* public static sealed */ Microsoft_Xna_Framework_Quaternion Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Quaternion q, Microsoft_Xna_Framework_Vector3 from, Microsoft_Xna_Framework_Vector3 to, Microsoft_Xna_Framework_Vector3 up);
extern /* public static sealed */ Microsoft_Xna_Framework_Quaternion Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Quaternion q, Microsoft_Xna_Framework_Vector3 direction, Microsoft_Xna_Framework_Vector3 up);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Monocle_QuaternionExt_Forward__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion q);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Monocle_QuaternionExt_Left__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion q);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Monocle_QuaternionExt_Up__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion q);

#endif

#ifdef __cplusplus
}
#endif
