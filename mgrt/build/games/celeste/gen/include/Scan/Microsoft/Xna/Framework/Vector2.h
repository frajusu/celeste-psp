// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Vector2_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Vector2

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Vector2
{
    float X;
    float Y;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Vector2_VTABLE_DECL__ Microsoft_Xna_Framework_Vector2_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Vector2);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Vector2

extern Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_zeroVector_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector2_zeroVector_REF__ (Microsoft_Xna_Framework_Vector2_zeroVector_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitVector_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector2_unitVector_REF__ (Microsoft_Xna_Framework_Vector2_unitVector_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitXVector_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector2_unitXVector_REF__ (Microsoft_Xna_Framework_Vector2_unitXVector_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitYVector_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector2_unitYVector_REF__ (Microsoft_Xna_Framework_Vector2_unitYVector_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Vector2

extern /* public override sealed */ bool Microsoft_Xna_Framework_Vector2_Equals__System_Object(Microsoft_Xna_Framework_Vector2* this__, System_Object* obj);
extern /* public sealed */ bool Microsoft_Xna_Framework_Vector2_Equals__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2* this__, Microsoft_Xna_Framework_Vector2 other);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Vector2_GetHashCode(Microsoft_Xna_Framework_Vector2* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Vector2_ToString(Microsoft_Xna_Framework_Vector2* this__);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Matrix matrix);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_get_Zero(void);
extern /* public sealed */ void Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(Microsoft_Xna_Framework_Vector2* this__, float x, float y);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 value, float scaleFactor);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_get_One(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_get_UnitX(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 value1, float divider);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2, float amount);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_get_UnitY(void);
extern /* public sealed */ float Microsoft_Xna_Framework_Vector2_Length(Microsoft_Xna_Framework_Vector2* this__);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(float scaleFactor, Microsoft_Xna_Framework_Vector2 value);
extern /* public static sealed */ float Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public sealed */ void Microsoft_Xna_Framework_Vector2__ctor__System_Single(Microsoft_Xna_Framework_Vector2* this__, float value);
extern /* public static sealed */ float Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public static sealed */ float Microsoft_Xna_Framework_Vector2_Dot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public sealed */ float Microsoft_Xna_Framework_Vector2_LengthSquared(Microsoft_Xna_Framework_Vector2* this__);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_Normalize__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value);
extern /* public sealed */ void Microsoft_Xna_Framework_Vector2_Normalize(Microsoft_Xna_Framework_Vector2* this__);
extern /* public static sealed */ void Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Vector2_REF(Microsoft_Xna_Framework_Vector2* position, Microsoft_Xna_Framework_Matrix* matrix, Microsoft_Xna_Framework_Vector2* result);

#endif

#ifdef __cplusplus
}
#endif
