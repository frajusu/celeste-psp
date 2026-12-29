// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Plane Microsoft_Xna_Framework_Plane;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Plane_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Plane

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Plane
{
    float D;
    Microsoft_Xna_Framework_Vector3 Normal;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Plane_VTABLE_DECL__ Microsoft_Xna_Framework_Plane_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Plane);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Plane

extern /* public override sealed */ bool Microsoft_Xna_Framework_Plane_Equals__System_Object(Microsoft_Xna_Framework_Plane* this__, System_Object* other);
extern /* public sealed */ bool Microsoft_Xna_Framework_Plane_Equals__Microsoft_Xna_Framework_Plane(Microsoft_Xna_Framework_Plane* this__, Microsoft_Xna_Framework_Plane other);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Plane_GetHashCode(Microsoft_Xna_Framework_Plane* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Plane_ToString(Microsoft_Xna_Framework_Plane* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Plane__ctor__System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Plane* this__, float a, float b, float c, float d);
extern /* public sealed */ void Microsoft_Xna_Framework_Plane__ctor__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Plane* this__, Microsoft_Xna_Framework_Vector3 normal, float d);

#endif

#ifdef __cplusplus
}
#endif
