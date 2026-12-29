// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AngledWipe Celeste_AngledWipe;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_ScreenWipe_VTABLE_DECL___ Celeste_AngledWipe_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AngledWipe

// [1-1-2] Class layout
/* public class */ struct Celeste_AngledWipe
{
    Celeste_AngledWipe_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexBuffer;
};

// [1-5-2] VTable (Derived from Celeste.ScreenWipe)
extern Celeste_AngledWipe_VTABLE_DECL__ Celeste_AngledWipe_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AngledWipe);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AngledWipe

extern int32_t* Celeste_AngledWipe_rows_HANDLER__(void);
/* private const */ #define Celeste_AngledWipe_rows_REF__ (Celeste_AngledWipe_rows_HANDLER__())

extern float* Celeste_AngledWipe_angleSize_HANDLER__(void);
/* private const */ #define Celeste_AngledWipe_angleSize_REF__ (Celeste_AngledWipe_angleSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AngledWipe

extern /* public */ void Celeste_AngledWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_AngledWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* public override */ void Celeste_AngledWipe_Render__Monocle_Scene(Celeste_AngledWipe* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
