// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HiresRenderer Celeste_HiresRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_HiresRenderer_VTABLE_DECL___ Celeste_HiresRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HiresRenderer

// [1-2-3] Class VTable layout (Derived from Monocle.Renderer)
struct Celeste_HiresRenderer_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*AfterRender__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*BeforeRender__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*RenderContent__Monocle_Scene)(void* this__, Monocle_Scene* scene);
};

// [1-1-2] Class layout
/* public class */ struct Celeste_HiresRenderer
{
    Celeste_HiresRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_HiresRenderer_VTABLE_DECL__ Celeste_HiresRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HiresRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HiresRenderer

extern /* public static */ Monocle_VirtualRenderTarget* Celeste_HiresRenderer_get_Buffer(void);
extern /* public static */ bool Celeste_HiresRenderer_get_DrawToBuffer(void);
extern /* public static */ void Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState(Microsoft_Xna_Framework_Graphics_BlendState* blend, Microsoft_Xna_Framework_Graphics_SamplerState* sampler);
extern /* public static */ void Celeste_HiresRenderer_EndRender(void);
extern /* public override */ void Celeste_HiresRenderer_BeforeRender__Monocle_Scene(Celeste_HiresRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_HiresRenderer_Render__Monocle_Scene(Celeste_HiresRenderer* this__, Monocle_Scene* scene);
extern /* public virtual */ void Celeste_HiresRenderer_RenderContent__Monocle_Scene(Celeste_HiresRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_HiresRenderer__ctor(Celeste_HiresRenderer* this__);

#endif

#ifdef __cplusplus
}
#endif
