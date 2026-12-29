// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Planets Celeste_Planets;
/* private struct */ typedef struct Celeste_Planets_Planet Celeste_Planets_Planet;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_Planets_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Planets_Planet_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Planets

// [1-1-2] Class layout
/* public class */ struct Celeste_Planets
{
    Celeste_Planets_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_Planets_Planet)* planets;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_Planets_VTABLE_DECL__ Celeste_Planets_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Planets);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Planets

extern int32_t* Celeste_Planets_MapWidth_HANDLER__(void);
/* public const */ #define Celeste_Planets_MapWidth_REF__ (Celeste_Planets_MapWidth_HANDLER__())

extern int32_t* Celeste_Planets_MapHeight_HANDLER__(void);
/* public const */ #define Celeste_Planets_MapHeight_REF__ (Celeste_Planets_MapHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Planets

extern /* public */ void Celeste_Planets__ctor__System_Int32_System_String(Celeste_Planets* this__, int32_t count, System_String* size);
extern /* public override */ void Celeste_Planets_Render__Monocle_Scene(Celeste_Planets* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_Planets_Mod__System_Single_System_Single(Celeste_Planets* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.Planets.Planet

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Planets_Planet
{
    Monocle_MTexture* Texture;
    Microsoft_Xna_Framework_Vector2 Position;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Planets_Planet_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Planets_Planet);

#endif

#ifdef __cplusplus
}
#endif
