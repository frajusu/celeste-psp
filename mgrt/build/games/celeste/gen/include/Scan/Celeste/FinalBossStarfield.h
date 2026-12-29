// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FinalBossStarfield Celeste_FinalBossStarfield;
/* private struct */ typedef struct Celeste_FinalBossStarfield_Particle Celeste_FinalBossStarfield_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_FinalBossStarfield_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_FinalBossStarfield_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBossStarfield

// [1-1-2] Class layout
/* public class */ struct Celeste_FinalBossStarfield
{
    Celeste_FinalBossStarfield_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_FinalBossStarfield_Particle)* particles;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* verts;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_FinalBossStarfield_VTABLE_DECL__ Celeste_FinalBossStarfield_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBossStarfield);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBossStarfield

extern int32_t* Celeste_FinalBossStarfield_particleCount_HANDLER__(void);
/* private const */ #define Celeste_FinalBossStarfield_particleCount_REF__ (Celeste_FinalBossStarfield_particleCount_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FinalBossStarfield_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_FinalBossStarfield_colors_REF__ (Celeste_FinalBossStarfield_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossStarfield

extern /* public */ void Celeste_FinalBossStarfield__ctor(Celeste_FinalBossStarfield* this__);
extern /* public override */ void Celeste_FinalBossStarfield_Update__Monocle_Scene(Celeste_FinalBossStarfield* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FinalBossStarfield_Render__Monocle_Scene(Celeste_FinalBossStarfield* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_FinalBossStarfield_Mod__System_Single_System_Single(Celeste_FinalBossStarfield* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBossStarfield.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_FinalBossStarfield_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Direction;
    float Speed;
    Microsoft_Xna_Framework_Color Color;
    float DirectionApproach;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_FinalBossStarfield_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBossStarfield_Particle);

#endif

#ifdef __cplusplus
}
#endif
