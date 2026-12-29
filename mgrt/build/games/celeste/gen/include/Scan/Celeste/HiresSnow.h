// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HiresSnow Celeste_HiresSnow;
/* private struct */ typedef struct Celeste_HiresSnow_Particle Celeste_HiresSnow_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Celeste_HiresSnow_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_HiresSnow_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HiresSnow

// [1-1-2] Class layout
/* public class */ struct Celeste_HiresSnow
{
    Celeste_HiresSnow_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    float Alpha;
    float ParticleAlpha;
    Microsoft_Xna_Framework_Vector2 Direction;
    Celeste_ScreenWipe* AttachAlphaTo;
    il2c_arraytype(Celeste_HiresSnow_Particle)* particles;
    Monocle_MTexture* overlay;
    Monocle_MTexture* snow;
    float timer;
    float overlayAlpha;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_HiresSnow_VTABLE_DECL__ Celeste_HiresSnow_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HiresSnow);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HiresSnow

extern /* public */ void Celeste_HiresSnow__ctor__System_Single(Celeste_HiresSnow* this__, float overlayAlpha);
extern /* public */ void Celeste_HiresSnow_Reset(Celeste_HiresSnow* this__);
extern /* public override */ void Celeste_HiresSnow_Update__Monocle_Scene(Celeste_HiresSnow* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_HiresSnow_Render__Monocle_Scene(Celeste_HiresSnow* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.HiresSnow.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_HiresSnow_Particle
{
    float Scale;
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    float Sin;
    float Rotation;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_HiresSnow_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HiresSnow_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HiresSnow.Particle

extern /* public sealed */ void Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2(Celeste_HiresSnow_Particle* this__, Microsoft_Xna_Framework_Vector2 direction);

#endif

#ifdef __cplusplus
}
#endif
