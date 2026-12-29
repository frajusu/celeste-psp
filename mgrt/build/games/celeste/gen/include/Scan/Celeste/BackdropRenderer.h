// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BackdropRenderer Celeste_BackdropRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Celeste_BackdropRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BackdropRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_BackdropRenderer
{
    Celeste_BackdropRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Microsoft_Xna_Framework_Matrix Matrix;
    System_Collections_Generic_List_Backdrop_* Backdrops;
    float Fade;
    Microsoft_Xna_Framework_Color FadeColor;
    bool usingSpritebatch;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_BackdropRenderer_VTABLE_DECL__ Celeste_BackdropRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BackdropRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BackdropRenderer

extern /* public override */ void Celeste_BackdropRenderer_BeforeRender__Monocle_Scene(Celeste_BackdropRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_BackdropRenderer_Update__Monocle_Scene(Celeste_BackdropRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_BackdropRenderer_Ended__Monocle_Scene(Celeste_BackdropRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_BackdropRenderer_StartSpritebatch__Microsoft_Xna_Framework_Graphics_BlendState(Celeste_BackdropRenderer* this__, Microsoft_Xna_Framework_Graphics_BlendState* blendState);
extern /* public */ void Celeste_BackdropRenderer_EndSpritebatch(Celeste_BackdropRenderer* this__);
extern /* public override */ void Celeste_BackdropRenderer_Render__Monocle_Scene(Celeste_BackdropRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_BackdropRenderer__ctor(Celeste_BackdropRenderer* this__);
extern /* public */ Celeste_FinalBossStarfield* Celeste_BackdropRenderer_Get_FinalBossStarfield_(Celeste_BackdropRenderer* this__);
extern /* public */ System_Collections_Generic_IEnumerable_Backdrop_* Celeste_BackdropRenderer_GetEach_Backdrop___System_String(Celeste_BackdropRenderer* this__, System_String* tag);
extern /* public */ Celeste_Snow* Celeste_BackdropRenderer_Get_Snow_(Celeste_BackdropRenderer* this__);
extern /* public */ Celeste_WindSnowFG* Celeste_BackdropRenderer_Get_WindSnowFG_(Celeste_BackdropRenderer* this__);
extern /* public */ Celeste_BlackholeBG* Celeste_BackdropRenderer_Get_BlackholeBG_(Celeste_BackdropRenderer* this__);
extern /* public */ System_Collections_Generic_IEnumerable_Parallax_* Celeste_BackdropRenderer_GetEach_Parallax___System_String(Celeste_BackdropRenderer* this__, System_String* tag);
extern /* public */ Celeste_NorthernLights* Celeste_BackdropRenderer_Get_NorthernLights_(Celeste_BackdropRenderer* this__);
extern /* public */ System_Collections_Generic_IEnumerable_Parallax_* Celeste_BackdropRenderer_GetEach_Parallax_(Celeste_BackdropRenderer* this__);
extern /* public */ Celeste_RainFG* Celeste_BackdropRenderer_Get_RainFG_(Celeste_BackdropRenderer* this__);

#endif

#ifdef __cplusplus
}
#endif
