// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Dust Celeste_Dust;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Dust_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Dust

// [1-1-2] Class layout
/* public static class */ struct Celeste_Dust
{
    Celeste_Dust_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Dust_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Dust);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Dust

extern /* public static sealed */ void Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType(Microsoft_Xna_Framework_Vector2 position, float direction, int32_t count, Monocle_ParticleType* particleType);
extern /* public static sealed */ void Celeste_Dust_BurstFG__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_Monocle_ParticleType(Microsoft_Xna_Framework_Vector2 position, float direction, int32_t count, float range, Monocle_ParticleType* particleType);

#endif

#ifdef __cplusplus
}
#endif
