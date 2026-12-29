// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HeatWave Celeste_HeatWave;
/* private struct */ typedef struct Celeste_HeatWave_Particle Celeste_HeatWave_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_HeatWave_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_HeatWave_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HeatWave

// [1-1-2] Class layout
/* public class */ struct Celeste_HeatWave
{
    Celeste_HeatWave_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Microsoft_Xna_Framework_Color)* currentColors;
    float colorLerp;
    il2c_arraytype(Celeste_HeatWave_Particle)* particles;
    float fade;
    float heat;
    Celeste_Parallax* mist1;
    Celeste_Parallax* mist2;
    bool show;
    bool wasShow;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_HeatWave_VTABLE_DECL__ Celeste_HeatWave_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeatWave);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.HeatWave

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_HeatWave_hotColors_HANDLER__(void);
/* private static readonly */ #define Celeste_HeatWave_hotColors_REF__ (Celeste_HeatWave_hotColors_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_HeatWave_coldColors_HANDLER__(void);
/* private static readonly */ #define Celeste_HeatWave_coldColors_REF__ (Celeste_HeatWave_coldColors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeatWave

extern /* public */ void Celeste_HeatWave__ctor(Celeste_HeatWave* this__);
extern /* private */ void Celeste_HeatWave_Reset__System_Int32_System_Single(Celeste_HeatWave* this__, int32_t i, float p);
extern /* public override */ void Celeste_HeatWave_Update__Monocle_Scene(Celeste_HeatWave* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_HeatWave_RenderDisplacement__Celeste_Level(Celeste_HeatWave* this__, Celeste_Level* level);
extern /* public override */ void Celeste_HeatWave_Render__Monocle_Scene(Celeste_HeatWave* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_HeatWave_Mod__System_Single_System_Single(Celeste_HeatWave* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.HeatWave.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_HeatWave_Particle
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
#define Celeste_HeatWave_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeatWave_Particle);

#endif

#ifdef __cplusplus
}
#endif
