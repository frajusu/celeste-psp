// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_BoundingFrustum Microsoft_Xna_Framework_BoundingFrustum;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_BoundingFrustum_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.BoundingFrustum

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_BoundingFrustum
{
    Microsoft_Xna_Framework_BoundingFrustum_VTABLE_DECL__* vptr0__;
    System_IEquatable_BoundingFrustum__VTABLE_DECL__* vptr_System_IEquatable_BoundingFrustum___;
    Microsoft_Xna_Framework_Matrix _matrix;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* _corners;
    il2c_arraytype(Microsoft_Xna_Framework_Plane)* _planes;
};

// [1-5-2] VTable (Derived from System.Object)
extern Microsoft_Xna_Framework_BoundingFrustum_VTABLE_DECL__ Microsoft_Xna_Framework_BoundingFrustum_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_BoundingFrustum);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.BoundingFrustum

extern int32_t* Microsoft_Xna_Framework_BoundingFrustum_PlaneCount_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_BoundingFrustum_PlaneCount_REF__ (Microsoft_Xna_Framework_BoundingFrustum_PlaneCount_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_BoundingFrustum_CornerCount_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_BoundingFrustum_CornerCount_REF__ (Microsoft_Xna_Framework_BoundingFrustum_CornerCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.BoundingFrustum

extern /* public sealed */ bool Microsoft_Xna_Framework_BoundingFrustum_Equals__Microsoft_Xna_Framework_BoundingFrustum(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_BoundingFrustum* other);
extern /* public override */ bool Microsoft_Xna_Framework_BoundingFrustum_Equals__System_Object(Microsoft_Xna_Framework_BoundingFrustum* this__, System_Object* obj);
extern /* public override */ int32_t Microsoft_Xna_Framework_BoundingFrustum_GetHashCode(Microsoft_Xna_Framework_BoundingFrustum* this__);
extern /* public override */ System_String* Microsoft_Xna_Framework_BoundingFrustum_ToString(Microsoft_Xna_Framework_BoundingFrustum* this__);
extern /* public */ void Microsoft_Xna_Framework_BoundingFrustum__ctor__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public */ void Microsoft_Xna_Framework_BoundingFrustum_set_Matrix__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public */ Microsoft_Xna_Framework_ContainmentType Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Vector3 point);
extern /* public static */ bool Microsoft_Xna_Framework_BoundingFrustum_op_Inequality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum(Microsoft_Xna_Framework_BoundingFrustum* a, Microsoft_Xna_Framework_BoundingFrustum* b);
extern /* public static */ bool Microsoft_Xna_Framework_BoundingFrustum_op_Equality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum(Microsoft_Xna_Framework_BoundingFrustum* a, Microsoft_Xna_Framework_BoundingFrustum* b);
extern /* private */ void Microsoft_Xna_Framework_BoundingFrustum_CreatePlanes(Microsoft_Xna_Framework_BoundingFrustum* this__);
extern /* private */ void Microsoft_Xna_Framework_BoundingFrustum_CreateCorners(Microsoft_Xna_Framework_BoundingFrustum* this__);
extern /* public */ void Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_ContainmentType_REF(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Vector3* point, Microsoft_Xna_Framework_ContainmentType* result);
extern /* private */ void Microsoft_Xna_Framework_BoundingFrustum_NormalizePlane__Microsoft_Xna_Framework_Plane_REF(Microsoft_Xna_Framework_BoundingFrustum* this__, Microsoft_Xna_Framework_Plane* p);
extern /* private static */ void Microsoft_Xna_Framework_BoundingFrustum_IntersectionPoint__Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Plane_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Plane* a, Microsoft_Xna_Framework_Plane* b, Microsoft_Xna_Framework_Plane* c, Microsoft_Xna_Framework_Vector3* result);

#endif

#ifdef __cplusplus
}
#endif
