// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Godrays Celeste_Godrays;
/* private struct */ typedef struct Celeste_Godrays_Ray Celeste_Godrays_Ray;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_Godrays_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Godrays_Ray_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Godrays

// [1-1-2] Class layout
/* public class */ struct Celeste_Godrays
{
    Celeste_Godrays_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertices;
    int32_t vertexCount;
    Microsoft_Xna_Framework_Color rayColor;
    il2c_arraytype(Celeste_Godrays_Ray)* rays;
    float fade;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_Godrays_VTABLE_DECL__ Celeste_Godrays_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Godrays);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Godrays

extern int32_t* Celeste_Godrays_RayCount_HANDLER__(void);
/* private const */ #define Celeste_Godrays_RayCount_REF__ (Celeste_Godrays_RayCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Godrays

extern /* public */ void Celeste_Godrays__ctor(Celeste_Godrays* this__);
extern /* public override */ void Celeste_Godrays_Update__Monocle_Scene(Celeste_Godrays* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_Godrays_Mod__System_Single_System_Single(Celeste_Godrays* this__, float x, float m);
extern /* public override */ void Celeste_Godrays_Render__Monocle_Scene(Celeste_Godrays* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.Godrays.Ray

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Godrays_Ray
{
    float X;
    float Y;
    float Percent;
    float Duration;
    float Width;
    float Length;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Godrays_Ray_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Godrays_Ray);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Godrays.Ray

extern /* public sealed */ void Celeste_Godrays_Ray_Reset(Celeste_Godrays_Ray* this__);

#endif

#ifdef __cplusplus
}
#endif
