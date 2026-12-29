// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DreamStars Celeste_DreamStars;
/* private struct */ typedef struct Celeste_DreamStars_Stars Celeste_DreamStars_Stars;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_DreamStars_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_DreamStars_Stars_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DreamStars

// [1-1-2] Class layout
/* public class */ struct Celeste_DreamStars
{
    Celeste_DreamStars_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_DreamStars_Stars)* stars;
    Microsoft_Xna_Framework_Vector2 angle;
    Microsoft_Xna_Framework_Vector2 lastCamera;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_DreamStars_VTABLE_DECL__ Celeste_DreamStars_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamStars);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamStars

extern /* public */ void Celeste_DreamStars__ctor(Celeste_DreamStars* this__);
extern /* public override */ void Celeste_DreamStars_Update__Monocle_Scene(Celeste_DreamStars* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DreamStars_Render__Monocle_Scene(Celeste_DreamStars* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_DreamStars_mod__System_Single_System_Single(Celeste_DreamStars* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.DreamStars.Stars

// [1-1-2] Struct layout
/* private struct */ struct Celeste_DreamStars_Stars
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    float Size;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_DreamStars_Stars_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamStars_Stars);

#endif

#ifdef __cplusplus
}
#endif
