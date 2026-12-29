// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DreamWipe Celeste_DreamWipe;
/* private struct */ typedef struct Celeste_DreamWipe_Circle Celeste_DreamWipe_Circle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_ScreenWipe_VTABLE_DECL___ Celeste_DreamWipe_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_DreamWipe_Circle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DreamWipe

// [1-1-2] Class layout
/* public class */ struct Celeste_DreamWipe
{
    Celeste_DreamWipe_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Monocle_Scene* Scene;
    bool WipeIn;
    float Percent;
    System_Action* OnComplete;
    bool Completed;
    float Duration;
    float EndTimer;
    bool baseField11__;
    bool baseField12__;
    int32_t circleColumns;
    int32_t circleRows;
    bool finished;
};

// [1-5-2] VTable (Derived from Celeste.ScreenWipe)
extern Celeste_DreamWipe_VTABLE_DECL__ Celeste_DreamWipe_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamWipe);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DreamWipe

extern int32_t* Celeste_DreamWipe_circleSegments_HANDLER__(void);
/* private const */ #define Celeste_DreamWipe_circleSegments_REF__ (Celeste_DreamWipe_circleSegments_HANDLER__())

extern float* Celeste_DreamWipe_circleFillSpeed_HANDLER__(void);
/* private const */ #define Celeste_DreamWipe_circleFillSpeed_REF__ (Celeste_DreamWipe_circleFillSpeed_HANDLER__())

extern il2c_arraytype(Celeste_DreamWipe_Circle)** Celeste_DreamWipe_circles_HANDLER__(void);
/* private static */ #define Celeste_DreamWipe_circles_REF__ (Celeste_DreamWipe_circles_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** Celeste_DreamWipe_vertexBuffer_HANDLER__(void);
/* private static */ #define Celeste_DreamWipe_vertexBuffer_REF__ (Celeste_DreamWipe_vertexBuffer_HANDLER__())

extern int32_t* Celeste_DreamWipe_live_HANDLER__(void);
/* private static */ #define Celeste_DreamWipe_live_REF__ (Celeste_DreamWipe_live_HANDLER__())

extern bool* Celeste_DreamWipe_releaseRequested_HANDLER__(void);
/* private static */ #define Celeste_DreamWipe_releaseRequested_REF__ (Celeste_DreamWipe_releaseRequested_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamWipe

extern /* public static */ void Celeste_DreamWipe_Unload(void);
extern /* private static */ void Celeste_DreamWipe_FreeStatic(void);
extern /* protected override */ void Celeste_DreamWipe_OnFinished(Celeste_DreamWipe* this__);
extern /* public override */ void Celeste_DreamWipe_Cancel(Celeste_DreamWipe* this__);
extern /* public */ void Celeste_DreamWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_DreamWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* public override */ void Celeste_DreamWipe_Update__Monocle_Scene(Celeste_DreamWipe* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DreamWipe_Render__Monocle_Scene(Celeste_DreamWipe* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.DreamWipe.Circle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_DreamWipe_Circle
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Radius;
    float Delay;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_DreamWipe_Circle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamWipe_Circle);

#endif

#ifdef __cplusplus
}
#endif
