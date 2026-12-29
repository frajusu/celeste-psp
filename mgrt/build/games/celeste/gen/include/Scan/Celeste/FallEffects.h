// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FallEffects Celeste_FallEffects;
/* private struct */ typedef struct Celeste_FallEffects_Particle Celeste_FallEffects_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FallEffects_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_FallEffects_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FallEffects

// [1-1-2] Class layout
/* public class */ struct Celeste_FallEffects
{
    Celeste_FallEffects_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    il2c_arraytype(Celeste_FallEffects_Particle)* particles;
    float fade;
    bool enabled;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FallEffects_VTABLE_DECL__ Celeste_FallEffects_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FallEffects);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FallEffects

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FallEffects_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_FallEffects_colors_REF__ (Celeste_FallEffects_colors_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FallEffects_faded_HANDLER__(void);
/* private static readonly */ #define Celeste_FallEffects_faded_REF__ (Celeste_FallEffects_faded_HANDLER__())

extern float* Celeste_FallEffects_SpeedMultiplier_HANDLER__(void);
/* public static */ #define Celeste_FallEffects_SpeedMultiplier_REF__ (Celeste_FallEffects_SpeedMultiplier_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FallEffects

extern /* public */ void Celeste_FallEffects__ctor(Celeste_FallEffects* this__);
extern /* public static */ void Celeste_FallEffects_Show__System_Boolean(bool visible);
extern /* public override */ void Celeste_FallEffects_Update(Celeste_FallEffects* this__);
extern /* public override */ void Celeste_FallEffects_Render(Celeste_FallEffects* this__);
extern /* private */ float Celeste_FallEffects_mod__System_Single_System_Single(Celeste_FallEffects* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.FallEffects.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_FallEffects_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    int32_t Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_FallEffects_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FallEffects_Particle);

#endif

#ifdef __cplusplus
}
#endif
