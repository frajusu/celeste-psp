// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Monocle_Particle Monocle_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Monocle_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Particle

// [1-1-2] Struct layout
/* public struct */ struct Monocle_Particle
{
    Monocle_Entity* Track;
    Monocle_ParticleType* Type;
    Monocle_MTexture* Source;
    bool Active;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Color StartColor;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Speed;
    float Size;
    float StartSize;
    float Life;
    float StartLife;
    float ColorSwitch;
    float Rotation;
    float Spin;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Monocle_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Particle

extern /* public sealed */ bool Monocle_Particle_SimulateFor__System_Single(Monocle_Particle* this__, float duration);
extern /* public sealed */ void Monocle_Particle_Update__System_Nullable_Single_(Monocle_Particle* this__, System_Nullable_Single_ delta);
extern /* public sealed */ void Monocle_Particle_Render(Monocle_Particle* this__);
extern /* public sealed */ void Monocle_Particle_Render__System_Single(Monocle_Particle* this__, float alpha);

#endif

#ifdef __cplusplus
}
#endif
