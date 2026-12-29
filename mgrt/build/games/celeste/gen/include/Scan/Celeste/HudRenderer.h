// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HudRenderer Celeste_HudRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_HiresRenderer_VTABLE_DECL___ Celeste_HudRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HudRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_HudRenderer
{
    Celeste_HudRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    float BackgroundFade;
};

// [1-5-2] VTable (Derived from Celeste.HiresRenderer)
extern Celeste_HudRenderer_VTABLE_DECL__ Celeste_HudRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HudRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HudRenderer

extern /* public override */ void Celeste_HudRenderer_RenderContent__Monocle_Scene(Celeste_HudRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_HudRenderer__ctor(Celeste_HudRenderer* this__);

#endif

#ifdef __cplusplus
}
#endif
