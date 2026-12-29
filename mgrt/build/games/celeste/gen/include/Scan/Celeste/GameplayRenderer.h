// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_GameplayRenderer Celeste_GameplayRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Celeste_GameplayRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GameplayRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_GameplayRenderer
{
    Celeste_GameplayRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Monocle_Camera* Camera;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_GameplayRenderer_VTABLE_DECL__ Celeste_GameplayRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GameplayRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GameplayRenderer

extern Celeste_GameplayRenderer** Celeste_GameplayRenderer_instance_HANDLER__(void);
/* private static */ #define Celeste_GameplayRenderer_instance_REF__ (Celeste_GameplayRenderer_instance_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameplayRenderer

extern /* public */ void Celeste_GameplayRenderer__ctor(Celeste_GameplayRenderer* this__);
extern /* public static */ void Celeste_GameplayRenderer_Begin(void);
extern /* public override */ void Celeste_GameplayRenderer_Render__Monocle_Scene(Celeste_GameplayRenderer* this__, Monocle_Scene* scene);
extern /* public static */ void Celeste_GameplayRenderer_End(void);

#endif

#ifdef __cplusplus
}
#endif
