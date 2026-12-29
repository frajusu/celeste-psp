// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_SingleTagRenderer Monocle_SingleTagRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Monocle_SingleTagRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.SingleTagRenderer

// [1-1-2] Class layout
/* public class */ struct Monocle_SingleTagRenderer
{
    Monocle_SingleTagRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Monocle_BitTag* Tag;
    Microsoft_Xna_Framework_Graphics_BlendState* BlendState;
    Microsoft_Xna_Framework_Graphics_SamplerState* SamplerState;
    Microsoft_Xna_Framework_Graphics_Effect* Effect;
    Monocle_Camera* Camera;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Monocle_SingleTagRenderer_VTABLE_DECL__ Monocle_SingleTagRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_SingleTagRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SingleTagRenderer

extern /* public */ void Monocle_SingleTagRenderer__ctor__Monocle_BitTag(Monocle_SingleTagRenderer* this__, Monocle_BitTag* tag);
extern /* public override */ void Monocle_SingleTagRenderer_BeforeRender__Monocle_Scene(Monocle_SingleTagRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Monocle_SingleTagRenderer_Render__Monocle_Scene(Monocle_SingleTagRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Monocle_SingleTagRenderer_AfterRender__Monocle_Scene(Monocle_SingleTagRenderer* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
