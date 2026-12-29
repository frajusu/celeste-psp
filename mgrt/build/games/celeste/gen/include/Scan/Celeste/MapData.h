// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MapData Celeste_MapData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_MapData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MapData

// [1-1-2] Class layout
/* public class */ struct Celeste_MapData
{
    Celeste_MapData_VTABLE_DECL__* vptr0__;
    Celeste_AreaKey Area;
    Celeste_AreaData* Data;
    Celeste_ModeProperties* ModeData;
    int32_t DetectedStrawberries;
    bool DetectedRemixNotes;
    bool DetectedHeartGem;
    System_Collections_Generic_List_LevelData_* Levels;
    System_Collections_Generic_List_Rectangle_* Filler;
    System_Collections_Generic_List_EntityData_* Strawberries;
    System_Collections_Generic_List_EntityData_* Goldenberries;
    Microsoft_Xna_Framework_Color BackgroundColor;
    Celeste_BinaryPacker_Element* Foreground;
    Celeste_BinaryPacker_Element* Background;
    Microsoft_Xna_Framework_Rectangle Bounds;
    bool Loaded;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MapData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MapData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MapData

extern /* public */ System_String* Celeste_MapData_get_Filename(Celeste_MapData* this__);
extern /* public */ System_String* Celeste_MapData_get_Filepath(Celeste_MapData* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Celeste_MapData_get_TileBounds(Celeste_MapData* this__);
extern /* public */ int32_t Celeste_MapData_get_LoadSeed(Celeste_MapData* this__);
extern /* public */ int32_t Celeste_MapData_get_LevelCount(Celeste_MapData* this__);
extern /* public */ void Celeste_MapData__ctor__Celeste_AreaKey(Celeste_MapData* this__, Celeste_AreaKey area);
extern /* public */ void Celeste_MapData_EnsureLoaded(Celeste_MapData* this__);
extern /* public */ void Celeste_MapData_Unload(Celeste_MapData* this__);
extern /* public */ Celeste_LevelData* Celeste_MapData_GetTransitionTarget__Celeste_Level_Microsoft_Xna_Framework_Vector2(Celeste_MapData* this__, Celeste_Level* level, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ bool Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2(Celeste_MapData* this__, Celeste_Level* level, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_MapData_Reload(Celeste_MapData* this__);
extern /* private */ void Celeste_MapData_Load(Celeste_MapData* this__);
extern /* public */ il2c_arraytype(System_Int32)* Celeste_MapData_GetStrawberries__System_Int32_REF(Celeste_MapData* this__, int32_t* total);
extern /* public */ Celeste_LevelData* Celeste_MapData_StartLevel(Celeste_MapData* this__);
extern /* public */ Celeste_LevelData* Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2(Celeste_MapData* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_LevelData* Celeste_MapData_Get__System_String(Celeste_MapData* this__, System_String* levelName);
extern /* public */ System_Collections_Generic_List_Backdrop_* Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element(Celeste_MapData* this__, Celeste_BinaryPacker_Element* data);
extern /* private */ Celeste_Backdrop* Celeste_MapData_ParseBackdrop__Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element(Celeste_MapData* this__, Celeste_BinaryPacker_Element* child, Celeste_BinaryPacker_Element* above);
extern /* private static */ bool Celeste_MapData_WildcardMatch__System_String_System_String(System_String* name, System_String* pattern);
extern /* private */ System_Collections_Generic_HashSet_String_* Celeste_MapData_ParseLevelsList__System_String(Celeste_MapData* this__, System_String* list);

#endif

#ifdef __cplusplus
}
#endif
