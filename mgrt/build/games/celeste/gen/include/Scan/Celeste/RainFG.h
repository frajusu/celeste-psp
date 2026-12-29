// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_RainFG Celeste_RainFG;
/* private struct */ typedef struct Celeste_RainFG_Particle Celeste_RainFG_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_RainFG_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_RainFG_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.RainFG

// [1-1-2] Class layout
/* public class */ struct Celeste_RainFG
{
    Celeste_RainFG_VTABLE_DECL__* vptr0__;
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
    float Alpha;
    float visibleFade;
    float linearFade;
    il2c_arraytype(Celeste_RainFG_Particle)* particles;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_RainFG_VTABLE_DECL__ Celeste_RainFG_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RainFG);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RainFG

extern /* public */ void Celeste_RainFG__ctor(Celeste_RainFG* this__);
extern /* public override */ void Celeste_RainFG_Update__Monocle_Scene(Celeste_RainFG* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_RainFG_Render__Monocle_Scene(Celeste_RainFG* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_RainFG_mod__System_Single_System_Single(Celeste_RainFG* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.RainFG.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_RainFG_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Speed;
    float Rotation;
    Microsoft_Xna_Framework_Vector2 Scale;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_RainFG_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RainFG_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RainFG.Particle

extern /* public sealed */ void Celeste_RainFG_Particle_Init(Celeste_RainFG_Particle* this__);

#endif

#ifdef __cplusplus
}
#endif
