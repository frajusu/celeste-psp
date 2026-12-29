// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Vector3_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Vector3

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Vector3
{
    float X;
    float Y;
    float Z;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Vector3_VTABLE_DECL__ Microsoft_Xna_Framework_Vector3_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Vector3);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Vector3

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_zero_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_zero_REF__ (Microsoft_Xna_Framework_Vector3_zero_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_one_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_one_REF__ (Microsoft_Xna_Framework_Vector3_one_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitX_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_unitX_REF__ (Microsoft_Xna_Framework_Vector3_unitX_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitY_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_unitY_REF__ (Microsoft_Xna_Framework_Vector3_unitY_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitZ_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_unitZ_REF__ (Microsoft_Xna_Framework_Vector3_unitZ_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_up_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_up_REF__ (Microsoft_Xna_Framework_Vector3_up_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_down_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_down_REF__ (Microsoft_Xna_Framework_Vector3_down_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_right_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_right_REF__ (Microsoft_Xna_Framework_Vector3_right_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_left_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_left_REF__ (Microsoft_Xna_Framework_Vector3_left_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_forward_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_forward_REF__ (Microsoft_Xna_Framework_Vector3_forward_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_backward_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_backward_REF__ (Microsoft_Xna_Framework_Vector3_backward_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Vector3

extern /* public override sealed */ bool Microsoft_Xna_Framework_Vector3_Equals__System_Object(Microsoft_Xna_Framework_Vector3* this__, System_Object* obj);
extern /* public sealed */ bool Microsoft_Xna_Framework_Vector3_Equals__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3* this__, Microsoft_Xna_Framework_Vector3 other);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Vector3_GetHashCode(Microsoft_Xna_Framework_Vector3* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Vector3_ToString(Microsoft_Xna_Framework_Vector3* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector3* this__, float x, float y, float z);
extern /* public sealed */ void Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector3* this__, Microsoft_Xna_Framework_Vector2 value, float z);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Vector3 position, Microsoft_Xna_Framework_Matrix matrix);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_UnaryNegation__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Zero(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 value, float scaleFactor);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Lerp__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2, float amount);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Vector3_op_Inequality__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Up(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Left(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Forward(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Vector3 value, Microsoft_Xna_Framework_Quaternion rotation);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Down(void);
extern /* public sealed */ float Microsoft_Xna_Framework_Vector3_Length(Microsoft_Xna_Framework_Vector3* this__);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector3(float scaleFactor, Microsoft_Xna_Framework_Vector3 value);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Division__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 value1, float divider);
extern /* public static sealed */ void Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Vector3* position, Microsoft_Xna_Framework_Matrix* matrix, Microsoft_Xna_Framework_Vector3* result);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Vector3_op_Equality__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2);
extern /* public static sealed */ void Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Quaternion_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Vector3* value, Microsoft_Xna_Framework_Quaternion* rotation, Microsoft_Xna_Framework_Vector3* result);
extern /* public static sealed */ float Microsoft_Xna_Framework_Vector3_DistanceSquared__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_One(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Normalize__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 vector1, Microsoft_Xna_Framework_Vector3 vector2);
extern /* public static sealed */ float Microsoft_Xna_Framework_Vector3_Dot__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2);
extern /* public static sealed */ void Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Vector3* vector1, Microsoft_Xna_Framework_Vector3* vector2, Microsoft_Xna_Framework_Vector3* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Vector3_Dot__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_System_Single_REF(Microsoft_Xna_Framework_Vector3* value1, Microsoft_Xna_Framework_Vector3* value2, float* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Vector3_Multiply__Microsoft_Xna_Framework_Vector3_REF_System_Single_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Vector3* value1, float scaleFactor, Microsoft_Xna_Framework_Vector3* result);
extern /* public static sealed */ float Microsoft_Xna_Framework_Vector3_Distance__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2);
extern /* public static sealed */ void Microsoft_Xna_Framework_Vector3_DistanceSquared__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_System_Single_REF(Microsoft_Xna_Framework_Vector3* value1, Microsoft_Xna_Framework_Vector3* value2, float* result);

#endif

#ifdef __cplusplus
}
#endif
