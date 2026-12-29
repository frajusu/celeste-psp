// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MirrorFG Celeste_MirrorFG;
/* private struct */ typedef struct Celeste_MirrorFG_Particle Celeste_MirrorFG_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_MirrorFG_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_MirrorFG_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MirrorFG

// [1-1-2] Class layout
/* public class */ struct Celeste_MirrorFG
{
    Celeste_MirrorFG_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_MirrorFG_Particle)* particles;
    float fade;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_MirrorFG_VTABLE_DECL__ Celeste_MirrorFG_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MirrorFG);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MirrorFG

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_MirrorFG_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_MirrorFG_colors_REF__ (Celeste_MirrorFG_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MirrorFG

extern /* public */ void Celeste_MirrorFG__ctor(Celeste_MirrorFG* this__);
extern /* private */ void Celeste_MirrorFG_Reset__System_Int32_System_Single(Celeste_MirrorFG* this__, int32_t i, float p);
extern /* public override */ void Celeste_MirrorFG_Update__Monocle_Scene(Celeste_MirrorFG* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_MirrorFG_Render__Monocle_Scene(Celeste_MirrorFG* this__, Monocle_Scene* level);
extern /* private */ float Celeste_MirrorFG_Mod__System_Single_System_Single(Celeste_MirrorFG* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.MirrorFG.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_MirrorFG_Particle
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
#define Celeste_MirrorFG_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MirrorFG_Particle);

#endif

#ifdef __cplusplus
}
#endif
