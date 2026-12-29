// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_TagExcludeRenderer Monocle_TagExcludeRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Monocle_TagExcludeRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.TagExcludeRenderer

// [1-1-2] Class layout
/* public class */ struct Monocle_TagExcludeRenderer
{
    Monocle_TagExcludeRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Microsoft_Xna_Framework_Graphics_BlendState* BlendState;
    Microsoft_Xna_Framework_Graphics_SamplerState* SamplerState;
    Microsoft_Xna_Framework_Graphics_Effect* Effect;
    Monocle_Camera* Camera;
    int32_t ExcludeTag;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Monocle_TagExcludeRenderer_VTABLE_DECL__ Monocle_TagExcludeRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_TagExcludeRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.TagExcludeRenderer

extern /* public */ void Monocle_TagExcludeRenderer__ctor__System_Int32(Monocle_TagExcludeRenderer* this__, int32_t excludeTag);
extern /* public override */ void Monocle_TagExcludeRenderer_BeforeRender__Monocle_Scene(Monocle_TagExcludeRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Monocle_TagExcludeRenderer_Render__Monocle_Scene(Monocle_TagExcludeRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Monocle_TagExcludeRenderer_AfterRender__Monocle_Scene(Monocle_TagExcludeRenderer* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
