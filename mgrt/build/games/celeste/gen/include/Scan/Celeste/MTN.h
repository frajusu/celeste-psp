// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_MTN Celeste_MTN;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_MTN_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MTN

// [1-1-2] Class layout
/* public static class */ struct Celeste_MTN
{
    Celeste_MTN_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MTN_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MTN);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MTN

extern Monocle_Atlas** Celeste_MTN_FileSelect_HANDLER__(void);
/* public static */ #define Celeste_MTN_FileSelect_REF__ (Celeste_MTN_FileSelect_HANDLER__())

extern Monocle_Atlas** Celeste_MTN_Journal_HANDLER__(void);
/* public static */ #define Celeste_MTN_Journal_REF__ (Celeste_MTN_Journal_HANDLER__())

extern Monocle_Atlas** Celeste_MTN_Mountain_HANDLER__(void);
/* public static */ #define Celeste_MTN_Mountain_REF__ (Celeste_MTN_Mountain_HANDLER__())

extern Monocle_Atlas** Celeste_MTN_Checkpoints_HANDLER__(void);
/* public static */ #define Celeste_MTN_Checkpoints_REF__ (Celeste_MTN_Checkpoints_HANDLER__())

extern Celeste_ObjModel** Celeste_MTN_MountainTerrain_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainTerrain_REF__ (Celeste_MTN_MountainTerrain_HANDLER__())

extern Celeste_ObjModel** Celeste_MTN_MountainBuildings_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainBuildings_REF__ (Celeste_MTN_MountainBuildings_HANDLER__())

extern Celeste_ObjModel** Celeste_MTN_MountainCoreWall_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainCoreWall_REF__ (Celeste_MTN_MountainCoreWall_HANDLER__())

extern Celeste_ObjModel** Celeste_MTN_MountainMoon_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainMoon_REF__ (Celeste_MTN_MountainMoon_HANDLER__())

extern Celeste_ObjModel** Celeste_MTN_MountainBird_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainBird_REF__ (Celeste_MTN_MountainBird_HANDLER__())

extern il2c_arraytype(Monocle_VirtualTexture)** Celeste_MTN_MountainTerrainTextures_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainTerrainTextures_REF__ (Celeste_MTN_MountainTerrainTextures_HANDLER__())

extern il2c_arraytype(Monocle_VirtualTexture)** Celeste_MTN_MountainBuildingTextures_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainBuildingTextures_REF__ (Celeste_MTN_MountainBuildingTextures_HANDLER__())

extern il2c_arraytype(Monocle_VirtualTexture)** Celeste_MTN_MountainSkyboxTextures_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainSkyboxTextures_REF__ (Celeste_MTN_MountainSkyboxTextures_HANDLER__())

extern il2c_arraytype(System_Array__Monocle_VirtualTexture)** Celeste_MTN_MountainSkyboxFaces_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainSkyboxFaces_REF__ (Celeste_MTN_MountainSkyboxFaces_HANDLER__())

extern Monocle_VirtualTexture** Celeste_MTN_MountainFogTexture_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainFogTexture_REF__ (Celeste_MTN_MountainFogTexture_HANDLER__())

extern Monocle_VirtualTexture** Celeste_MTN_MountainMoonTexture_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainMoonTexture_REF__ (Celeste_MTN_MountainMoonTexture_HANDLER__())

extern Monocle_VirtualTexture** Celeste_MTN_MountainStarSky_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainStarSky_REF__ (Celeste_MTN_MountainStarSky_HANDLER__())

extern Monocle_VirtualTexture** Celeste_MTN_MountainStars_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainStars_REF__ (Celeste_MTN_MountainStars_HANDLER__())

extern Monocle_VirtualTexture** Celeste_MTN_MountainStarStream_HANDLER__(void);
/* public static */ #define Celeste_MTN_MountainStarStream_REF__ (Celeste_MTN_MountainStarStream_HANDLER__())

extern bool* Celeste_MTN_Disabled_HANDLER__(void);
/* public static */ #define Celeste_MTN_Disabled_REF__ (Celeste_MTN_Disabled_HANDLER__())

extern bool* Celeste_MTN__Loaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_MTN__Loaded_k__BackingField_REF__ (Celeste_MTN__Loaded_k__BackingField_HANDLER__())

extern bool* Celeste_MTN__DataLoaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_MTN__DataLoaded_k__BackingField_REF__ (Celeste_MTN__DataLoaded_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MTN

extern /* public static sealed */ bool Celeste_MTN_get_Loaded(void);
extern /* private static sealed */ void Celeste_MTN_set_Loaded__System_Boolean(bool value);
extern /* public static sealed */ bool Celeste_MTN_get_DataLoaded(void);
extern /* private static sealed */ void Celeste_MTN_set_DataLoaded__System_Boolean(bool value);
extern /* public static sealed */ void Celeste_MTN_Load(void);
extern /* public static sealed */ void Celeste_MTN_LoadData(void);
extern /* public static sealed */ void Celeste_MTN_Unload(void);
extern /* public static sealed */ void Celeste_MTN_UnloadData(void);

#endif

#ifdef __cplusplus
}
#endif
