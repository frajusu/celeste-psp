// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_ParticleEmitter Monocle_ParticleEmitter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_ParticleEmitter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.ParticleEmitter

// [1-1-2] Class layout
/* public class */ struct Monocle_ParticleEmitter
{
    Monocle_ParticleEmitter_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_ParticleSystem* System;
    Monocle_ParticleType* Type;
    Monocle_Entity* Track;
    float Interval;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Range;
    int32_t Amount;
    System_Nullable_Single_ Direction;
    float timer;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_ParticleEmitter_VTABLE_DECL__ Monocle_ParticleEmitter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ParticleEmitter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ParticleEmitter

extern /* public */ void Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single(Monocle_ParticleEmitter* this__, Monocle_ParticleSystem* system, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 range, int32_t amount, float interval);
extern /* public */ void Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single(Monocle_ParticleEmitter* this__, Monocle_ParticleSystem* system, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 range, float direction, int32_t amount, float interval);
extern /* public */ void Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single(Monocle_ParticleEmitter* this__, Monocle_ParticleSystem* system, Monocle_ParticleType* type, Monocle_Entity* track, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 range, float direction, int32_t amount, float interval);
extern /* public */ void Monocle_ParticleEmitter_SimulateCycle(Monocle_ParticleEmitter* this__);
extern /* public */ void Monocle_ParticleEmitter_Simulate__System_Single(Monocle_ParticleEmitter* this__, float duration);
extern /* public */ void Monocle_ParticleEmitter_Emit(Monocle_ParticleEmitter* this__);
extern /* public override */ void Monocle_ParticleEmitter_Update(Monocle_ParticleEmitter* this__);

#endif

#ifdef __cplusplus
}
#endif
