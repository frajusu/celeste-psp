// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Parallax Celeste_Parallax;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_Parallax_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Parallax

// [1-1-2] Class layout
/* public class */ struct Celeste_Parallax
{
    Celeste_Parallax_VTABLE_DECL__* vptr0__;
    bool UseSpritebatch;
    System_String* Name;
    System_Collections_Generic_HashSet_String_* Tags;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Scroll;
    Microsoft_Xna_Framework_Vector2 Speed;
    Microsoft_Xna_Framework_Color Color;
    bool LoopX;
    bool LoopY;
    bool FlipX;
    bool FlipY;
    Celeste_Backdrop_Fader* FadeX;
    Celeste_Backdrop_Fader* FadeY;
    float FadeAlphaMultiplier;
    float WindMultiplier;
    System_Collections_Generic_HashSet_String_* ExcludeFrom;
    System_Collections_Generic_HashSet_String_* OnlyIn;
    System_String* OnlyIfFlag;
    System_String* OnlyIfNotFlag;
    System_String* AlsoIfFlag;
    System_Nullable_Boolean_ Dreaming;
    bool Visible;
    bool InstantIn;
    bool InstantOut;
    bool ForceVisible;
    Celeste_BackdropRenderer* Renderer;
    Microsoft_Xna_Framework_Vector2 CameraOffset;
    Microsoft_Xna_Framework_Graphics_BlendState* BlendState;
    Monocle_MTexture* Texture;
    bool DoFadeIn;
    float Alpha;
    float fadeIn;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_Parallax_VTABLE_DECL__ Celeste_Parallax_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Parallax);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Parallax

extern /* public */ void Celeste_Parallax__ctor__Monocle_MTexture(Celeste_Parallax* this__, Monocle_MTexture* texture);
extern /* public override */ void Celeste_Parallax_Update__Monocle_Scene(Celeste_Parallax* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Parallax_Render__Monocle_Scene(Celeste_Parallax* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
