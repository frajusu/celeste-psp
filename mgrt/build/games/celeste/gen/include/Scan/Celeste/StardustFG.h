// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_StardustFG Celeste_StardustFG;
/* private struct */ typedef struct Celeste_StardustFG_Particle Celeste_StardustFG_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_StardustFG_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_StardustFG_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StardustFG

// [1-1-2] Class layout
/* public class */ struct Celeste_StardustFG
{
    Celeste_StardustFG_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_StardustFG_Particle)* particles;
    float fade;
    Microsoft_Xna_Framework_Vector2 scale;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_StardustFG_VTABLE_DECL__ Celeste_StardustFG_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StardustFG);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StardustFG

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_StardustFG_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_StardustFG_colors_REF__ (Celeste_StardustFG_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StardustFG

extern /* public */ void Celeste_StardustFG__ctor(Celeste_StardustFG* this__);
extern /* private */ void Celeste_StardustFG_Reset__System_Int32_System_Single(Celeste_StardustFG* this__, int32_t i, float p);
extern /* public override */ void Celeste_StardustFG_Update__Monocle_Scene(Celeste_StardustFG* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_StardustFG_Render__Monocle_Scene(Celeste_StardustFG* this__, Monocle_Scene* level);
extern /* private */ float Celeste_StardustFG_mod__System_Single_System_Single(Celeste_StardustFG* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.StardustFG.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_StardustFG_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Percent;
    float Duration;
    Microsoft_Xna_Framework_Vector2 Direction;
    float Speed;
    float Spin;
    int32_t Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_StardustFG_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StardustFG_Particle);

#endif

#ifdef __cplusplus
}
#endif
