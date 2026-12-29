// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BloomRenderer Celeste_BloomRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Celeste_BloomRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BloomRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_BloomRenderer
{
    Celeste_BloomRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    float Strength;
    float Base;
    Monocle_MTexture* gradient;
};

// [1-5-1] VTable (Same as Monocle.Renderer)
#define Celeste_BloomRenderer_VTABLE__ Monocle_Renderer_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BloomRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BloomRenderer

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_BloomRenderer_BlurredScreenToMask_HANDLER__(void);
/* public static readonly */ #define Celeste_BloomRenderer_BlurredScreenToMask_REF__ (Celeste_BloomRenderer_BlurredScreenToMask_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_BloomRenderer_AdditiveMaskToScreen_HANDLER__(void);
/* public static readonly */ #define Celeste_BloomRenderer_AdditiveMaskToScreen_REF__ (Celeste_BloomRenderer_AdditiveMaskToScreen_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_BloomRenderer_CutoutBlendstate_HANDLER__(void);
/* public static readonly */ #define Celeste_BloomRenderer_CutoutBlendstate_REF__ (Celeste_BloomRenderer_CutoutBlendstate_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BloomRenderer

extern /* public */ void Celeste_BloomRenderer__ctor(Celeste_BloomRenderer* this__);
extern /* public */ void Celeste_BloomRenderer_Apply__Monocle_VirtualRenderTarget_Monocle_Scene(Celeste_BloomRenderer* this__, Monocle_VirtualRenderTarget* target, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
