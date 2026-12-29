// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Matrix_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Matrix

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Matrix
{
    float M11;
    float M12;
    float M13;
    float M14;
    float M21;
    float M22;
    float M23;
    float M24;
    float M31;
    float M32;
    float M33;
    float M34;
    float M41;
    float M42;
    float M43;
    float M44;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Matrix_VTABLE_DECL__ Microsoft_Xna_Framework_Matrix_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Matrix);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Matrix

extern Microsoft_Xna_Framework_Matrix* Microsoft_Xna_Framework_Matrix_identity_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Matrix_identity_REF__ (Microsoft_Xna_Framework_Matrix_identity_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Matrix

extern /* public sealed */ bool Microsoft_Xna_Framework_Matrix_Equals__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix* this__, Microsoft_Xna_Framework_Matrix other);
extern /* public override sealed */ bool Microsoft_Xna_Framework_Matrix_Equals__System_Object(Microsoft_Xna_Framework_Matrix* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Matrix_GetHashCode(Microsoft_Xna_Framework_Matrix* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Matrix_ToString(Microsoft_Xna_Framework_Matrix* this__);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix matrix);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix matrix1, Microsoft_Xna_Framework_Matrix matrix2);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(float xPosition, float yPosition, float zPosition);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateRotationY__System_Single(float radians);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single(float fieldOfView, float aspectRatio, float nearPlaneDistance, float farPlaneDistance);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(float scale);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single(float radians);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_get_Identity(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 position);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateFromQuaternion__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion quaternion);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateRotationX__System_Single(float radians);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateOrthographicOffCenter__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(float left, float right, float bottom, float top, float zNearPlane, float zFarPlane);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateLookAt__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 cameraPosition, Microsoft_Xna_Framework_Vector3 cameraTarget, Microsoft_Xna_Framework_Vector3 cameraUpVector);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateScale__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 scales);
extern /* public sealed */ void Microsoft_Xna_Framework_Matrix__ctor__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Matrix* this__, float m11, float m12, float m13, float m14, float m21, float m22, float m23, float m24, float m31, float m32, float m33, float m34, float m41, float m42, float m43, float m44);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Matrix* matrix, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(float xPosition, float yPosition, float zPosition, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateRotationY__System_Single_Microsoft_Xna_Framework_Matrix_REF(float radians, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(float fieldOfView, float aspectRatio, float nearPlaneDistance, float farPlaneDistance, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(float xScale, float yScale, float zScale, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single_Microsoft_Xna_Framework_Matrix_REF(float radians, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single(float xScale, float yScale, float zScale);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Vector3* position, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateFromQuaternion__Microsoft_Xna_Framework_Quaternion_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Quaternion* quaternion, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateRotationX__System_Single_Microsoft_Xna_Framework_Matrix_REF(float radians, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateOrthographicOffCenter__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(float left, float right, float bottom, float top, float zNearPlane, float zFarPlane, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateLookAt__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Vector3* cameraPosition, Microsoft_Xna_Framework_Vector3* cameraTarget, Microsoft_Xna_Framework_Vector3* cameraUpVector, Microsoft_Xna_Framework_Matrix* result);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_CreateScale__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Vector3* scales, Microsoft_Xna_Framework_Matrix* result);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Matrix_get_Translation(Microsoft_Xna_Framework_Matrix* this__);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Matrix_op_Equality__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix matrix1, Microsoft_Xna_Framework_Matrix matrix2);
extern /* public static sealed */ void Microsoft_Xna_Framework_Matrix_Multiply__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Matrix* matrix1, Microsoft_Xna_Framework_Matrix* matrix2, Microsoft_Xna_Framework_Matrix* result);

#endif

#ifdef __cplusplus
}
#endif
