// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_Tentacles_Side;
/* public class */ typedef struct Celeste_Tentacles Celeste_Tentacles;
/* private struct */ typedef struct Celeste_Tentacles_Tentacle Celeste_Tentacles_Tentacle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Tentacles_Side_VTABLE_DECL__;
typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_Tentacles_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Tentacles_Tentacle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Tentacles.Side

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Tentacles_Side Celeste_Tentacles_Side_Right = 0;
/* public enum */ static const Celeste_Tentacles_Side Celeste_Tentacles_Side_Left = 1;
/* public enum */ static const Celeste_Tentacles_Side Celeste_Tentacles_Side_Top = 2;
/* public enum */ static const Celeste_Tentacles_Side Celeste_Tentacles_Side_Bottom = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Tentacles_Side_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Tentacles_Side);

////////////////////////////////////////////////////////////
// [1] Celeste.Tentacles

// [1-1-2] Class layout
/* public class */ struct Celeste_Tentacles
{
    Celeste_Tentacles_VTABLE_DECL__* vptr0__;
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
    Celeste_Tentacles_Side side;
    float width;
    Microsoft_Xna_Framework_Vector2 origin;
    Microsoft_Xna_Framework_Vector2 outwards;
    float outwardsOffset;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertices;
    int32_t vertexCount;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* tentacles;
    int32_t tentacleCount;
    float hideTimer;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_Tentacles_VTABLE_DECL__ Celeste_Tentacles_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Tentacles);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Tentacles

extern int32_t* Celeste_Tentacles_NodesPerTentacle_HANDLER__(void);
/* private const */ #define Celeste_Tentacles_NodesPerTentacle_REF__ (Celeste_Tentacles_NodesPerTentacle_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Tentacles

extern /* public */ void Celeste_Tentacles__ctor__Celeste_Tentacles_Side_Microsoft_Xna_Framework_Color_System_Single(Celeste_Tentacles* this__, Celeste_Tentacles_Side side, Microsoft_Xna_Framework_Color color, float outwardsOffset);
extern /* public override */ void Celeste_Tentacles_Update__Monocle_Scene(Celeste_Tentacles* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Tentacles_Render__Monocle_Scene(Celeste_Tentacles* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.Tentacles.Tentacle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Tentacles_Tentacle
{
    float Length;
    float Offset;
    float Step;
    float Position;
    float Approach;
    float Width;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Tentacles_Tentacle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Tentacles_Tentacle);

#endif

#ifdef __cplusplus
}
#endif
