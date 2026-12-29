// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CurtainWipe Celeste_CurtainWipe;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_ScreenWipe_VTABLE_DECL___ Celeste_CurtainWipe_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CurtainWipe

// [1-1-2] Class layout
/* public class */ struct Celeste_CurtainWipe
{
    Celeste_CurtainWipe_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexBufferLeft;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexBufferRight;
};

// [1-5-2] VTable (Derived from Celeste.ScreenWipe)
extern Celeste_CurtainWipe_VTABLE_DECL__ Celeste_CurtainWipe_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CurtainWipe);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CurtainWipe

extern /* public */ void Celeste_CurtainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_CurtainWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* public override */ void Celeste_CurtainWipe_Render__Monocle_Scene(Celeste_CurtainWipe* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
