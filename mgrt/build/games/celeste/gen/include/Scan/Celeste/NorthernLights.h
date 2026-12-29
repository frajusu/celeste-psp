// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NorthernLights Celeste_NorthernLights;
/* private class */ typedef struct Celeste_NorthernLights_Strand Celeste_NorthernLights_Strand;
/* private class */ typedef struct Celeste_NorthernLights_Node Celeste_NorthernLights_Node;
/* private struct */ typedef struct Celeste_NorthernLights_Particle Celeste_NorthernLights_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_NorthernLights_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NorthernLights_Strand_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NorthernLights_Node_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_NorthernLights_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NorthernLights

// [1-1-2] Class layout
/* public class */ struct Celeste_NorthernLights
{
    Celeste_NorthernLights_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_NorthernLights_Strand_* strands;
    il2c_arraytype(Celeste_NorthernLights_Particle)* particles;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* gradient;
    Monocle_VirtualRenderTarget* buffer;
    float timer;
    float OffsetY;
    float NorthernLightsAlpha;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_NorthernLights_VTABLE_DECL__ Celeste_NorthernLights_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NorthernLights);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NorthernLights

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_NorthernLights_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_NorthernLights_colors_REF__ (Celeste_NorthernLights_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NorthernLights

extern /* public */ void Celeste_NorthernLights__ctor(Celeste_NorthernLights* this__);
extern /* public override */ void Celeste_NorthernLights_Update__Monocle_Scene(Celeste_NorthernLights* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NorthernLights_BeforeRender__Monocle_Scene(Celeste_NorthernLights* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NorthernLights_Ended__Monocle_Scene(Celeste_NorthernLights* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Celeste_NorthernLights* this__, int32_t* vert, float px, float py, float tx, float ty, Microsoft_Xna_Framework_Color color);
extern /* public override */ void Celeste_NorthernLights_Render__Monocle_Scene(Celeste_NorthernLights* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_NorthernLights_mod__System_Single_System_Single(Celeste_NorthernLights* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.NorthernLights.Strand

// [1-1-2] Class layout
/* private class */ struct Celeste_NorthernLights_Strand
{
    Celeste_NorthernLights_Strand_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_NorthernLights_Node_* Nodes;
    float Duration;
    float Percent;
    float Alpha;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NorthernLights_Strand_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NorthernLights_Strand);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NorthernLights.Strand

extern /* public */ void Celeste_NorthernLights_Strand__ctor(Celeste_NorthernLights_Strand* this__);
extern /* public */ void Celeste_NorthernLights_Strand_Reset__System_Single(Celeste_NorthernLights_Strand* this__, float startPercent);

////////////////////////////////////////////////////////////
// [1] Celeste.NorthernLights.Node

// [1-1-2] Class layout
/* private class */ struct Celeste_NorthernLights_Node
{
    Celeste_NorthernLights_Node_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    float TextureOffset;
    float Height;
    float TopAlpha;
    float BottomAlpha;
    float SineOffset;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NorthernLights_Node_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NorthernLights_Node);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NorthernLights.Node

extern /* public */ void Celeste_NorthernLights_Node__ctor(Celeste_NorthernLights_Node* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NorthernLights.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_NorthernLights_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_NorthernLights_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NorthernLights_Particle);

#endif

#ifdef __cplusplus
}
#endif
