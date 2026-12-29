// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Camera Monocle_Camera;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Camera_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Camera

// [1-1-2] Class layout
/* public class */ struct Monocle_Camera
{
    Monocle_Camera_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Matrix matrix;
    Microsoft_Xna_Framework_Matrix inverse;
    bool changed;
    Microsoft_Xna_Framework_Vector2 position;
    Microsoft_Xna_Framework_Vector2 zoom;
    Microsoft_Xna_Framework_Vector2 origin;
    float angle;
    Microsoft_Xna_Framework_Graphics_Viewport Viewport;
};

// [1-5-2] VTable (Derived from System.Object)
extern Monocle_Camera_VTABLE_DECL__ Monocle_Camera_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Camera);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Camera

extern /* public */ Microsoft_Xna_Framework_Matrix Monocle_Camera_get_Matrix(Monocle_Camera* this__);
extern /* public */ Microsoft_Xna_Framework_Matrix Monocle_Camera_get_Inverse(Monocle_Camera* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Camera_get_Position(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Camera_get_Origin(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Origin__Microsoft_Xna_Framework_Vector2(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ float Monocle_Camera_get_X(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_X__System_Single(Monocle_Camera* this__, float value);
extern /* public */ float Monocle_Camera_get_Y(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Y__System_Single(Monocle_Camera* this__, float value);
extern /* public */ float Monocle_Camera_get_Zoom(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Zoom__System_Single(Monocle_Camera* this__, float value);
extern /* public */ float Monocle_Camera_get_Angle(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Angle__System_Single(Monocle_Camera* this__, float value);
extern /* public */ float Monocle_Camera_get_Left(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Left__System_Single(Monocle_Camera* this__, float value);
extern /* public */ float Monocle_Camera_get_Right(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Right__System_Single(Monocle_Camera* this__, float value);
extern /* public */ float Monocle_Camera_get_Top(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Top__System_Single(Monocle_Camera* this__, float value);
extern /* public */ float Monocle_Camera_get_Bottom(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_set_Bottom__System_Single(Monocle_Camera* this__, float value);
extern /* public */ void Monocle_Camera__ctor(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera__ctor__System_Int32_System_Int32(Monocle_Camera* this__, int32_t width, int32_t height);
extern /* public override */ System_String* Monocle_Camera_ToString(Monocle_Camera* this__);
extern /* private */ void Monocle_Camera_UpdateMatrices(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_CopyFrom__Monocle_Camera(Monocle_Camera* this__, Monocle_Camera* other);
extern /* public */ void Monocle_Camera_CenterOrigin(Monocle_Camera* this__);
extern /* public */ void Monocle_Camera_RoundPosition(Monocle_Camera* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Camera_ScreenToCamera__Microsoft_Xna_Framework_Vector2(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Camera_CameraToScreen__Microsoft_Xna_Framework_Vector2(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 position, float ease);
extern /* public */ void Monocle_Camera_Approach__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Monocle_Camera* this__, Microsoft_Xna_Framework_Vector2 position, float ease, float maxDistance);

#endif

#ifdef __cplusplus
}
#endif
