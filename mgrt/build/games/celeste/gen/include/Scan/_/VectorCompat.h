// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct _VectorCompat _VectorCompat;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ _VectorCompat_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] .VectorCompat

// [1-1-2] Class layout
/* internal static class */ struct _VectorCompat
{
    _VectorCompat_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define _VectorCompat_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(_VectorCompat);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: .VectorCompat

extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 v);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 v);

#endif

#ifdef __cplusplus
}
#endif
