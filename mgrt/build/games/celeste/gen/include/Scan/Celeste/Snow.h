// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Snow Celeste_Snow;
/* private struct */ typedef struct Celeste_Snow_Particle Celeste_Snow_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_Snow_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Snow_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Snow

// [1-1-2] Class layout
/* public class */ struct Celeste_Snow
{
    Celeste_Snow_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* blendedColors;
    il2c_arraytype(Celeste_Snow_Particle)* particles;
    il2c_arraytype(System_Single)* __pos;
    il2c_arraytype(System_Byte)* __idx;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_Snow_VTABLE_DECL__ Celeste_Snow_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Snow);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Snow

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Snow_ForegroundColors_HANDLER__(void);
/* public static readonly */ #define Celeste_Snow_ForegroundColors_REF__ (Celeste_Snow_ForegroundColors_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Snow_BackgroundColors_HANDLER__(void);
/* public static readonly */ #define Celeste_Snow_BackgroundColors_REF__ (Celeste_Snow_BackgroundColors_HANDLER__())

extern il2c_arraytype(System_UInt32)** Celeste_Snow___cols_HANDLER__(void);
/* private static readonly */ #define Celeste_Snow___cols_REF__ (Celeste_Snow___cols_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snow

extern /* public */ void Celeste_Snow__ctor__System_Boolean(Celeste_Snow* this__, bool foreground);
extern /* public override */ void Celeste_Snow_Update__Monocle_Scene(Celeste_Snow* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Snow_Render__Monocle_Scene(Celeste_Snow* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_Snow_mod__System_Single_System_Single(Celeste_Snow* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.Snow.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Snow_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t Color;
    float Speed;
    float Sin;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Snow_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Snow_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snow.Particle

extern /* public sealed */ void Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single(Celeste_Snow_Particle* this__, int32_t maxColors, float speedMin, float speedMax);

#endif

#ifdef __cplusplus
}
#endif
