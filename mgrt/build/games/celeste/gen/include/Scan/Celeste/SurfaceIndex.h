// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SurfaceIndex Celeste_SurfaceIndex;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_SurfaceIndex_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SurfaceIndex

// [1-1-2] Class layout
/* public class */ struct Celeste_SurfaceIndex
{
    Celeste_SurfaceIndex_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SurfaceIndex_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SurfaceIndex);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SurfaceIndex

extern System_String** Celeste_SurfaceIndex_Param_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Param_REF__ (Celeste_SurfaceIndex_Param_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Asphalt_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Asphalt_REF__ (Celeste_SurfaceIndex_Asphalt_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Car_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Car_REF__ (Celeste_SurfaceIndex_Car_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Dirt_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Dirt_REF__ (Celeste_SurfaceIndex_Dirt_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Snow_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Snow_REF__ (Celeste_SurfaceIndex_Snow_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Wood_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Wood_REF__ (Celeste_SurfaceIndex_Wood_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Girder_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Girder_REF__ (Celeste_SurfaceIndex_Girder_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Brick_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Brick_REF__ (Celeste_SurfaceIndex_Brick_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ZipMover_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ZipMover_REF__ (Celeste_SurfaceIndex_ZipMover_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortWood_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortWood_REF__ (Celeste_SurfaceIndex_ResortWood_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_DreamBlockInactive_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_DreamBlockInactive_REF__ (Celeste_SurfaceIndex_DreamBlockInactive_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_DreamBlockActive_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_DreamBlockActive_REF__ (Celeste_SurfaceIndex_DreamBlockActive_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortRoof_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortRoof_REF__ (Celeste_SurfaceIndex_ResortRoof_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortSinkingPlatforms_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortSinkingPlatforms_REF__ (Celeste_SurfaceIndex_ResortSinkingPlatforms_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortLinens_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortLinens_REF__ (Celeste_SurfaceIndex_ResortLinens_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortBoxes_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortBoxes_REF__ (Celeste_SurfaceIndex_ResortBoxes_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortBooks_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortBooks_REF__ (Celeste_SurfaceIndex_ResortBooks_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ClutterDoor_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ClutterDoor_REF__ (Celeste_SurfaceIndex_ClutterDoor_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ClutterSwitch_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ClutterSwitch_REF__ (Celeste_SurfaceIndex_ClutterSwitch_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortElevator_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortElevator_REF__ (Celeste_SurfaceIndex_ResortElevator_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_CliffsideSnow_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_CliffsideSnow_REF__ (Celeste_SurfaceIndex_CliffsideSnow_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_CliffsideGrass_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_CliffsideGrass_REF__ (Celeste_SurfaceIndex_CliffsideGrass_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_CliffsideWhiteBlock_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_CliffsideWhiteBlock_REF__ (Celeste_SurfaceIndex_CliffsideWhiteBlock_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Gondola_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Gondola_REF__ (Celeste_SurfaceIndex_Gondola_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_AuroraGlass_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_AuroraGlass_REF__ (Celeste_SurfaceIndex_AuroraGlass_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Grass_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Grass_REF__ (Celeste_SurfaceIndex_Grass_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_CassetteBlock_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_CassetteBlock_REF__ (Celeste_SurfaceIndex_CassetteBlock_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_CoreIce_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_CoreIce_REF__ (Celeste_SurfaceIndex_CoreIce_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_CoreMoltenRock_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_CoreMoltenRock_REF__ (Celeste_SurfaceIndex_CoreMoltenRock_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Glitch_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Glitch_REF__ (Celeste_SurfaceIndex_Glitch_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_MoonCafe_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_MoonCafe_REF__ (Celeste_SurfaceIndex_MoonCafe_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_DreamClouds_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_DreamClouds_REF__ (Celeste_SurfaceIndex_DreamClouds_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_Moon_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_Moon_REF__ (Celeste_SurfaceIndex_Moon_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_StoneBridge_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_StoneBridge_REF__ (Celeste_SurfaceIndex_StoneBridge_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortBasementTile_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortBasementTile_REF__ (Celeste_SurfaceIndex_ResortBasementTile_HANDLER__())

extern int32_t* Celeste_SurfaceIndex_ResortMagicButton_HANDLER__(void);
/* public const */ #define Celeste_SurfaceIndex_ResortMagicButton_REF__ (Celeste_SurfaceIndex_ResortMagicButton_HANDLER__())

extern System_Collections_Generic_Dictionary_Char_Int32_** Celeste_SurfaceIndex_TileToIndex_HANDLER__(void);
/* public static */ #define Celeste_SurfaceIndex_TileToIndex_REF__ (Celeste_SurfaceIndex_TileToIndex_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SurfaceIndex

extern /* public static */ Celeste_Platform* Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity_(System_Collections_Generic_List_Entity_* platforms);
extern /* public */ void Celeste_SurfaceIndex__ctor(Celeste_SurfaceIndex* this__);

#endif

#ifdef __cplusplus
}
#endif
