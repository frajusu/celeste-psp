// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Quaternion_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Quaternion

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Quaternion
{
    float X;
    float Y;
    float Z;
    float W;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Quaternion_VTABLE_DECL__ Microsoft_Xna_Framework_Quaternion_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Quaternion);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Quaternion

extern Microsoft_Xna_Framework_Quaternion* Microsoft_Xna_Framework_Quaternion__identity_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Quaternion__identity_REF__ (Microsoft_Xna_Framework_Quaternion__identity_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Quaternion

extern /* public override sealed */ bool Microsoft_Xna_Framework_Quaternion_Equals__System_Object(Microsoft_Xna_Framework_Quaternion* this__, System_Object* obj);
extern /* public sealed */ bool Microsoft_Xna_Framework_Quaternion_Equals__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion* this__, Microsoft_Xna_Framework_Quaternion other);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Quaternion_GetHashCode(Microsoft_Xna_Framework_Quaternion* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Quaternion_ToString(Microsoft_Xna_Framework_Quaternion* this__);
extern /* public static sealed */ Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion_Slerp__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Quaternion_System_Single(Microsoft_Xna_Framework_Quaternion quaternion1, Microsoft_Xna_Framework_Quaternion quaternion2, float amount);
extern /* public static sealed */ Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion_CreateFromAxisAngle__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 axis, float angle);
extern /* public static sealed */ Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion_op_Multiply__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion quaternion1, Microsoft_Xna_Framework_Quaternion quaternion2);
extern /* public sealed */ void Microsoft_Xna_Framework_Quaternion_Conjugate(Microsoft_Xna_Framework_Quaternion* this__);
extern /* public static sealed */ Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion_CreateFromRotationMatrix__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix matrix);
extern /* public sealed */ void Microsoft_Xna_Framework_Quaternion__ctor__System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Quaternion* this__, float x, float y, float z, float w);

#endif

#ifdef __cplusplus
}
#endif
