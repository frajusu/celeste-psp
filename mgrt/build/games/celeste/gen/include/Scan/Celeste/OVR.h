// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_OVR Celeste_OVR;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_OVR_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OVR

// [1-1-2] Class layout
/* public static class */ struct Celeste_OVR
{
    Celeste_OVR_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OVR_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OVR);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OVR

extern Monocle_Atlas** Celeste_OVR_Atlas_HANDLER__(void);
/* public static */ #define Celeste_OVR_Atlas_REF__ (Celeste_OVR_Atlas_HANDLER__())

extern bool* Celeste_OVR__Loaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_OVR__Loaded_k__BackingField_REF__ (Celeste_OVR__Loaded_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OVR

extern /* public static sealed */ bool Celeste_OVR_get_Loaded(void);
extern /* private static sealed */ void Celeste_OVR_set_Loaded__System_Boolean(bool value);
extern /* public static sealed */ void Celeste_OVR_Load(void);
extern /* public static sealed */ void Celeste_OVR_Unload(void);

#endif

#ifdef __cplusplus
}
#endif
