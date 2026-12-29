// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_BoundingSphere Microsoft_Xna_Framework_BoundingSphere;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_BoundingSphere_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.BoundingSphere

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_BoundingSphere
{
    Microsoft_Xna_Framework_Vector3 Center;
    float Radius;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_BoundingSphere_VTABLE_DECL__ Microsoft_Xna_Framework_BoundingSphere_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_BoundingSphere);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.BoundingSphere

extern /* public sealed */ bool Microsoft_Xna_Framework_BoundingSphere_Equals__Microsoft_Xna_Framework_BoundingSphere(Microsoft_Xna_Framework_BoundingSphere* this__, Microsoft_Xna_Framework_BoundingSphere other);
extern /* public override sealed */ bool Microsoft_Xna_Framework_BoundingSphere_Equals__System_Object(Microsoft_Xna_Framework_BoundingSphere* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_BoundingSphere_GetHashCode(Microsoft_Xna_Framework_BoundingSphere* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_BoundingSphere_ToString(Microsoft_Xna_Framework_BoundingSphere* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_BoundingSphere__ctor__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_BoundingSphere* this__, Microsoft_Xna_Framework_Vector3 center, float radius);

#endif

#ifdef __cplusplus
}
#endif
