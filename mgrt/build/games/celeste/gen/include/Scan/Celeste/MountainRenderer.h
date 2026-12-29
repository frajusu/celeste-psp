// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MountainRenderer Celeste_MountainRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Celeste_MountainRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MountainRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_MountainRenderer
{
    Celeste_MountainRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    bool ForceNearFog;
    System_Action* OnEaseEnd;
    bool rotateAroundCenter;
    bool rotateAroundTarget;
    float rotateAroundTargetDistance;
    float rotateTimer;
    Celeste_MountainCamera UntiltedCamera;
    Celeste_MountainModel* Model;
    bool AllowUserRotation;
    Microsoft_Xna_Framework_Vector2 userOffset;
    bool inFreeCameraDebugMode;
    float percent;
    float duration;
    Celeste_MountainCamera easeCameraFrom;
    Celeste_MountainCamera easeCameraTo;
    float easeCameraRotationAngleTo;
    float timer;
    float door;
    bool _Animating_k__BackingField;
    int32_t _Area_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_MountainRenderer_VTABLE_DECL__ Celeste_MountainRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MountainRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MountainRenderer

extern Microsoft_Xna_Framework_Vector3* Celeste_MountainRenderer_RotateLookAt_HANDLER__(void);
/* public static readonly */ #define Celeste_MountainRenderer_RotateLookAt_REF__ (Celeste_MountainRenderer_RotateLookAt_HANDLER__())

extern float* Celeste_MountainRenderer_rotateDistance_HANDLER__(void);
/* private const */ #define Celeste_MountainRenderer_rotateDistance_REF__ (Celeste_MountainRenderer_rotateDistance_HANDLER__())

extern float* Celeste_MountainRenderer_rotateYPosition_HANDLER__(void);
/* private const */ #define Celeste_MountainRenderer_rotateYPosition_REF__ (Celeste_MountainRenderer_rotateYPosition_HANDLER__())

extern float* Celeste_MountainRenderer_DurationDivisor_HANDLER__(void);
/* private const */ #define Celeste_MountainRenderer_DurationDivisor_REF__ (Celeste_MountainRenderer_DurationDivisor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MountainRenderer

extern /* public */ Celeste_MountainCamera Celeste_MountainRenderer_get_Camera(Celeste_MountainRenderer* this__);
extern /* public */ bool Celeste_MountainRenderer_get_Animating(Celeste_MountainRenderer* this__);
extern /* private */ void Celeste_MountainRenderer_set_Animating__System_Boolean(Celeste_MountainRenderer* this__, bool value);
extern /* public */ int32_t Celeste_MountainRenderer_get_Area(Celeste_MountainRenderer* this__);
extern /* private */ void Celeste_MountainRenderer_set_Area__System_Int32(Celeste_MountainRenderer* this__, int32_t value);
extern /* public */ void Celeste_MountainRenderer__ctor(Celeste_MountainRenderer* this__);
extern /* public */ void Celeste_MountainRenderer_Dispose(Celeste_MountainRenderer* this__);
extern /* public override */ void Celeste_MountainRenderer_Update__Monocle_Scene(Celeste_MountainRenderer* this__, Monocle_Scene* scene);
extern /* private */ Microsoft_Xna_Framework_Vector3 Celeste_MountainRenderer_GetBetween__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Celeste_MountainRenderer* this__, Microsoft_Xna_Framework_Vector3 from, Microsoft_Xna_Framework_Vector3 to, float ease);
extern /* public override */ void Celeste_MountainRenderer_BeforeRender__Monocle_Scene(Celeste_MountainRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_MountainRenderer_Render__Monocle_Scene(Celeste_MountainRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean(Celeste_MountainRenderer* this__, int32_t area, Celeste_MountainCamera transform, bool targetRotate);
extern /* public */ void Celeste_MountainRenderer_SnapState__System_Int32(Celeste_MountainRenderer* this__, int32_t state);
extern /* public */ float Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(Celeste_MountainRenderer* this__, int32_t area, Celeste_MountainCamera transform, System_Nullable_Single_ duration, bool nearTarget, bool targetRotate);
extern /* public */ void Celeste_MountainRenderer_EaseState__System_Int32(Celeste_MountainRenderer* this__, int32_t state);
extern /* public */ void Celeste_MountainRenderer_GotoRotationMode(Celeste_MountainRenderer* this__);
extern /* private */ float Celeste_MountainRenderer_GetDuration__Celeste_MountainCamera_Celeste_MountainCamera(Celeste_MountainRenderer* this__, Celeste_MountainCamera from, Celeste_MountainCamera to);
extern /* private */ void Celeste_MountainRenderer_PlayWhoosh__System_Int32_System_Int32(Celeste_MountainRenderer* this__, int32_t from, int32_t to);
extern /* private */ System_String* Celeste_MountainRenderer_GetCameraString(Celeste_MountainRenderer* this__);

#endif

#ifdef __cplusplus
}
#endif
