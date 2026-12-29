// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Monocle_ParticleType_ColorModes;
/* public enum */ typedef int32_t Monocle_ParticleType_FadeModes;
/* public enum */ typedef int32_t Monocle_ParticleType_RotationModes;
/* public class */ typedef struct Monocle_ParticleType Monocle_ParticleType;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Monocle_ParticleType_ColorModes_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_ParticleType_FadeModes_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_ParticleType_RotationModes_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_ParticleType_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.ParticleType.ColorModes

// [1-1-1] Enum layout
/* public enum */ static const Monocle_ParticleType_ColorModes Monocle_ParticleType_ColorModes_Static = 0;
/* public enum */ static const Monocle_ParticleType_ColorModes Monocle_ParticleType_ColorModes_Choose = 1;
/* public enum */ static const Monocle_ParticleType_ColorModes Monocle_ParticleType_ColorModes_Blink = 2;
/* public enum */ static const Monocle_ParticleType_ColorModes Monocle_ParticleType_ColorModes_Fade = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_ParticleType_ColorModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ParticleType_ColorModes);

////////////////////////////////////////////////////////////
// [1] Monocle.ParticleType.FadeModes

// [1-1-1] Enum layout
/* public enum */ static const Monocle_ParticleType_FadeModes Monocle_ParticleType_FadeModes_None = 0;
/* public enum */ static const Monocle_ParticleType_FadeModes Monocle_ParticleType_FadeModes_Linear = 1;
/* public enum */ static const Monocle_ParticleType_FadeModes Monocle_ParticleType_FadeModes_Late = 2;
/* public enum */ static const Monocle_ParticleType_FadeModes Monocle_ParticleType_FadeModes_InAndOut = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_ParticleType_FadeModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ParticleType_FadeModes);

////////////////////////////////////////////////////////////
// [1] Monocle.ParticleType.RotationModes

// [1-1-1] Enum layout
/* public enum */ static const Monocle_ParticleType_RotationModes Monocle_ParticleType_RotationModes_None = 0;
/* public enum */ static const Monocle_ParticleType_RotationModes Monocle_ParticleType_RotationModes_Random = 1;
/* public enum */ static const Monocle_ParticleType_RotationModes Monocle_ParticleType_RotationModes_SameAsDirection = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_ParticleType_RotationModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ParticleType_RotationModes);

////////////////////////////////////////////////////////////
// [1] Monocle.ParticleType

// [1-1-2] Class layout
/* public class */ struct Monocle_ParticleType
{
    Monocle_ParticleType_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* Source;
    Monocle_Chooser_MTexture_* SourceChooser;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Color Color2;
    Monocle_ParticleType_ColorModes ColorMode;
    Monocle_ParticleType_FadeModes FadeMode;
    float SpeedMin;
    float SpeedMax;
    float SpeedMultiplier;
    Microsoft_Xna_Framework_Vector2 Acceleration;
    float Friction;
    float Direction;
    float DirectionRange;
    float LifeMin;
    float LifeMax;
    float Size;
    float SizeRange;
    float SpinMin;
    float SpinMax;
    bool SpinFlippedChance;
    Monocle_ParticleType_RotationModes RotationMode;
    bool ScaleOut;
    bool UseActualDeltaTime;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_ParticleType_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ParticleType);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.ParticleType

extern System_Collections_Generic_List_ParticleType_** Monocle_ParticleType_AllTypes_HANDLER__(void);
/* private static */ #define Monocle_ParticleType_AllTypes_REF__ (Monocle_ParticleType_AllTypes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ParticleType

extern /* public */ void Monocle_ParticleType__ctor(Monocle_ParticleType* this__);
extern /* public */ void Monocle_ParticleType__ctor__Monocle_ParticleType(Monocle_ParticleType* this__, Monocle_ParticleType* copyFrom);
extern /* public */ Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2(Monocle_ParticleType* this__, Monocle_Particle* particle, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_ParticleType* this__, Monocle_Particle* particle, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public */ Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_ParticleType* this__, Monocle_Particle* particle, Microsoft_Xna_Framework_Vector2 position, float direction);
extern /* public */ Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_ParticleType* this__, Monocle_Particle* particle, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float direction);
extern /* public */ Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(Monocle_ParticleType* this__, Monocle_Particle* particle, Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 position, float direction, Microsoft_Xna_Framework_Color color);

#endif

#ifdef __cplusplus
}
#endif
