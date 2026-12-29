// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_BlackholeBG_Strengths;
/* public class */ typedef struct Celeste_BlackholeBG Celeste_BlackholeBG;
/* private struct */ typedef struct Celeste_BlackholeBG_StreamParticle Celeste_BlackholeBG_StreamParticle;
/* private struct */ typedef struct Celeste_BlackholeBG_Particle Celeste_BlackholeBG_Particle;
/* private struct */ typedef struct Celeste_BlackholeBG_SpiralDebris Celeste_BlackholeBG_SpiralDebris;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_BlackholeBG_Strengths_VTABLE_DECL__;
typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_BlackholeBG_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_BlackholeBG_StreamParticle_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_BlackholeBG_Particle_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_BlackholeBG_SpiralDebris_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BlackholeBG.Strengths

// [1-1-1] Enum layout
/* public enum */ static const Celeste_BlackholeBG_Strengths Celeste_BlackholeBG_Strengths_Mild = 0;
/* public enum */ static const Celeste_BlackholeBG_Strengths Celeste_BlackholeBG_Strengths_Medium = 1;
/* public enum */ static const Celeste_BlackholeBG_Strengths Celeste_BlackholeBG_Strengths_High = 2;
/* public enum */ static const Celeste_BlackholeBG_Strengths Celeste_BlackholeBG_Strengths_Wild = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_BlackholeBG_Strengths_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BlackholeBG_Strengths);

////////////////////////////////////////////////////////////
// [1] Celeste.BlackholeBG

// [1-1-2] Class layout
/* public class */ struct Celeste_BlackholeBG
{
    Celeste_BlackholeBG_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colorsMild;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colorsWild;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colorsLerp;
    System_Runtime_CompilerServices_MgrtArray2_Color_* colorsLerpBlack;
    System_Runtime_CompilerServices_MgrtArray2_Color_* colorsLerpTransparent;
    float Alpha;
    float Scale;
    float Direction;
    float StrengthMultiplier;
    Microsoft_Xna_Framework_Vector2 CenterOffset;
    Microsoft_Xna_Framework_Vector2 OffsetOffset;
    Celeste_BlackholeBG_Strengths strength;
    Microsoft_Xna_Framework_Color bgColorInner;
    Microsoft_Xna_Framework_Color bgColorOuterMild;
    Microsoft_Xna_Framework_Color bgColorOuterWild;
    Monocle_MTexture* bgTexture;
    il2c_arraytype(Celeste_BlackholeBG_StreamParticle)* streams;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* streamVerts;
    il2c_arraytype(Celeste_BlackholeBG_Particle)* particles;
    il2c_arraytype(Celeste_BlackholeBG_SpiralDebris)* spirals;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* spiralVerts;
    Monocle_VirtualRenderTarget* buffer;
    Microsoft_Xna_Framework_Vector2 center;
    Microsoft_Xna_Framework_Vector2 offset;
    Microsoft_Xna_Framework_Vector2 shake;
    float spinTime;
    bool checkedFlag;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_BlackholeBG_VTABLE_DECL__ Celeste_BlackholeBG_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BlackholeBG);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BlackholeBG

extern System_String** Celeste_BlackholeBG_STRENGTH_FLAG_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_STRENGTH_FLAG_REF__ (Celeste_BlackholeBG_STRENGTH_FLAG_HANDLER__())

extern int32_t* Celeste_BlackholeBG_BG_STEPS_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_BG_STEPS_REF__ (Celeste_BlackholeBG_BG_STEPS_HANDLER__())

extern int32_t* Celeste_BlackholeBG_STREAM_MIN_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_STREAM_MIN_COUNT_REF__ (Celeste_BlackholeBG_STREAM_MIN_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_STREAM_MAX_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_STREAM_MAX_COUNT_REF__ (Celeste_BlackholeBG_STREAM_MAX_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_PARTICLE_MIN_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_PARTICLE_MIN_COUNT_REF__ (Celeste_BlackholeBG_PARTICLE_MIN_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_PARTICLE_MAX_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_PARTICLE_MAX_COUNT_REF__ (Celeste_BlackholeBG_PARTICLE_MAX_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_SPIRAL_MIN_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_SPIRAL_MIN_COUNT_REF__ (Celeste_BlackholeBG_SPIRAL_MIN_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_SPIRAL_MAX_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_SPIRAL_MAX_COUNT_REF__ (Celeste_BlackholeBG_SPIRAL_MAX_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_SPIRAL_SEGMENTS_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_SPIRAL_SEGMENTS_REF__ (Celeste_BlackholeBG_SPIRAL_SEGMENTS_HANDLER__())

extern int32_t* Celeste_BlackholeBG_colorSteps_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_colorSteps_REF__ (Celeste_BlackholeBG_colorSteps_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BlackholeBG

extern /* public */ int32_t Celeste_BlackholeBG_get_StreamCount(Celeste_BlackholeBG* this__);
extern /* public */ int32_t Celeste_BlackholeBG_get_ParticleCount(Celeste_BlackholeBG* this__);
extern /* public */ int32_t Celeste_BlackholeBG_get_SpiralCount(Celeste_BlackholeBG* this__);
extern /* public */ void Celeste_BlackholeBG__ctor(Celeste_BlackholeBG* this__);
extern /* public */ void Celeste_BlackholeBG_SnapStrength__Celeste_Level_Celeste_BlackholeBG_Strengths(Celeste_BlackholeBG* this__, Celeste_Level* level, Celeste_BlackholeBG_Strengths strength);
extern /* public */ void Celeste_BlackholeBG_NextStrength__Celeste_Level_Celeste_BlackholeBG_Strengths(Celeste_BlackholeBG* this__, Celeste_Level* level, Celeste_BlackholeBG_Strengths strength);
extern /* public override */ void Celeste_BlackholeBG_Update__Monocle_Scene(Celeste_BlackholeBG* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_BlackholeBG_AssignVertColors__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF(Celeste_BlackholeBG* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t v, Microsoft_Xna_Framework_Color* a, Microsoft_Xna_Framework_Color* b, Microsoft_Xna_Framework_Color* c, Microsoft_Xna_Framework_Color* d);
extern /* private */ void Celeste_BlackholeBG_AssignVertPosition__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Celeste_BlackholeBG* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t v, Microsoft_Xna_Framework_Vector2* a, Microsoft_Xna_Framework_Vector2* b, Microsoft_Xna_Framework_Vector2* c, Microsoft_Xna_Framework_Vector2* d);
extern /* public override */ void Celeste_BlackholeBG_BeforeRender__Monocle_Scene(Celeste_BlackholeBG* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_BlackholeBG_Ended__Monocle_Scene(Celeste_BlackholeBG* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_BlackholeBG_Render__Monocle_Scene(Celeste_BlackholeBG* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.BlackholeBG.StreamParticle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_BlackholeBG_StreamParticle
{
    int32_t Color;
    Monocle_MTexture* Texture;
    float Percent;
    float Speed;
    Microsoft_Xna_Framework_Vector2 Normal;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_BlackholeBG_StreamParticle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BlackholeBG_StreamParticle);

////////////////////////////////////////////////////////////
// [1] Celeste.BlackholeBG.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_BlackholeBG_Particle
{
    int32_t Color;
    Microsoft_Xna_Framework_Vector2 Normal;
    float Percent;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_BlackholeBG_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BlackholeBG_Particle);

////////////////////////////////////////////////////////////
// [1] Celeste.BlackholeBG.SpiralDebris

// [1-1-2] Struct layout
/* private struct */ struct Celeste_BlackholeBG_SpiralDebris
{
    int32_t Color;
    float Percent;
    float Offset;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_BlackholeBG_SpiralDebris_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BlackholeBG_SpiralDebris);

#endif

#ifdef __cplusplus
}
#endif
