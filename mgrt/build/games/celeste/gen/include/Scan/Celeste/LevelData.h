// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LevelData Celeste_LevelData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_LevelData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LevelData

// [1-1-2] Class layout
/* public class */ struct Celeste_LevelData
{
    Celeste_LevelData_VTABLE_DECL__* vptr0__;
    System_String* Name;
    bool Dummy;
    int32_t Strawberries;
    bool HasGem;
    bool HasHeartGem;
    bool HasCheckpoint;
    bool DisableDownTransition;
    Microsoft_Xna_Framework_Rectangle Bounds;
    System_Collections_Generic_List_EntityData_* Entities;
    System_Collections_Generic_List_EntityData_* Triggers;
    System_Collections_Generic_List_Vector2_* Spawns;
    System_Collections_Generic_List_DecalData_* FgDecals;
    System_Collections_Generic_List_DecalData_* BgDecals;
    System_String* Solids;
    System_String* Bg;
    System_String* FgTiles;
    System_String* BgTiles;
    System_String* ObjTiles;
    Celeste_WindController_Patterns WindPattern;
    Microsoft_Xna_Framework_Vector2 CameraOffset;
    bool Dark;
    bool Underwater;
    bool Space;
    System_String* Music;
    System_String* AltMusic;
    System_String* Ambience;
    il2c_arraytype(System_Single)* MusicLayers;
    int32_t MusicProgress;
    int32_t AmbienceProgress;
    bool MusicWhispers;
    bool DelayAltMusic;
    int32_t EnforceDashNumber;
    int32_t EditorColorIndex;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LevelData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelData

extern /* public */ Microsoft_Xna_Framework_Rectangle Celeste_LevelData_get_TileBounds(Celeste_LevelData* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_LevelData_get_Position(Celeste_LevelData* this__);
extern /* public */ void Celeste_LevelData_set_Position__Microsoft_Xna_Framework_Vector2(Celeste_LevelData* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ int32_t Celeste_LevelData_get_LoadSeed(Celeste_LevelData* this__);
extern /* public */ void Celeste_LevelData__ctor__Celeste_BinaryPacker_Element(Celeste_LevelData* this__, Celeste_BinaryPacker_Element* data);
extern /* private */ Celeste_EntityData* Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element(Celeste_LevelData* this__, Celeste_BinaryPacker_Element* entity);
extern /* public */ bool Celeste_LevelData_Check__Microsoft_Xna_Framework_Vector2(Celeste_LevelData* this__, Microsoft_Xna_Framework_Vector2 at);

#endif

#ifdef __cplusplus
}
#endif
