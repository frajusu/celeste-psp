// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_ParticleTypes Celeste_ParticleTypes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_ParticleTypes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ParticleTypes

// [1-1-2] Class layout
/* public static class */ struct Celeste_ParticleTypes
{
    Celeste_ParticleTypes_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ParticleTypes_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ParticleTypes);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ParticleTypes

extern Monocle_ParticleType** Celeste_ParticleTypes_Dust_HANDLER__(void);
/* public static */ #define Celeste_ParticleTypes_Dust_REF__ (Celeste_ParticleTypes_Dust_HANDLER__())

extern Monocle_ParticleType** Celeste_ParticleTypes_SparkyDust_HANDLER__(void);
/* public static */ #define Celeste_ParticleTypes_SparkyDust_REF__ (Celeste_ParticleTypes_SparkyDust_HANDLER__())

extern Monocle_ParticleType** Celeste_ParticleTypes_Chimney_HANDLER__(void);
/* public static */ #define Celeste_ParticleTypes_Chimney_REF__ (Celeste_ParticleTypes_Chimney_HANDLER__())

extern Monocle_ParticleType** Celeste_ParticleTypes_Steam_HANDLER__(void);
/* public static */ #define Celeste_ParticleTypes_Steam_REF__ (Celeste_ParticleTypes_Steam_HANDLER__())

extern Monocle_ParticleType** Celeste_ParticleTypes_VentDust_HANDLER__(void);
/* public static */ #define Celeste_ParticleTypes_VentDust_REF__ (Celeste_ParticleTypes_VentDust_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ParticleTypes

extern /* public static sealed */ void Celeste_ParticleTypes_Load(void);

#endif

#ifdef __cplusplus
}
#endif
