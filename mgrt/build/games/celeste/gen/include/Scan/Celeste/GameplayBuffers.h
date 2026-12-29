// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_GameplayBuffers Celeste_GameplayBuffers;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_GameplayBuffers_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GameplayBuffers

// [1-1-2] Class layout
/* public static class */ struct Celeste_GameplayBuffers
{
    Celeste_GameplayBuffers_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_GameplayBuffers_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GameplayBuffers);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GameplayBuffers

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Gameplay_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_Gameplay_REF__ (Celeste_GameplayBuffers_Gameplay_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Level_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_Level_REF__ (Celeste_GameplayBuffers_Level_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_ResortDust_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_ResortDust_REF__ (Celeste_GameplayBuffers_ResortDust_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_LightBuffer_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_LightBuffer_REF__ (Celeste_GameplayBuffers_LightBuffer_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Light_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_Light_REF__ (Celeste_GameplayBuffers_Light_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Displacement_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_Displacement_REF__ (Celeste_GameplayBuffers_Displacement_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_MirrorSources_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_MirrorSources_REF__ (Celeste_GameplayBuffers_MirrorSources_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_MirrorMasks_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_MirrorMasks_REF__ (Celeste_GameplayBuffers_MirrorMasks_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_SpeedRings_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_SpeedRings_REF__ (Celeste_GameplayBuffers_SpeedRings_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Lightning_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_Lightning_REF__ (Celeste_GameplayBuffers_Lightning_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_TempA_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_TempA_REF__ (Celeste_GameplayBuffers_TempA_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_TempB_HANDLER__(void);
/* public static */ #define Celeste_GameplayBuffers_TempB_REF__ (Celeste_GameplayBuffers_TempB_HANDLER__())

extern System_Collections_Generic_List_VirtualRenderTarget_** Celeste_GameplayBuffers_all_HANDLER__(void);
/* private static */ #define Celeste_GameplayBuffers_all_REF__ (Celeste_GameplayBuffers_all_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameplayBuffers

extern /* public static sealed */ void Celeste_GameplayBuffers_Create(void);
extern /* private static sealed */ Monocle_VirtualRenderTarget* Celeste_GameplayBuffers_Create__System_Int32_System_Int32(int32_t width, int32_t height);
extern /* public static sealed */ void Celeste_GameplayBuffers_Unload(void);

#endif

#ifdef __cplusplus
}
#endif
