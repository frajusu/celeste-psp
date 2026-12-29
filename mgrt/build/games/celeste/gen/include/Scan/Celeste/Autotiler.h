// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Autotiler Celeste_Autotiler;
/* private class */ typedef struct Celeste_Autotiler_TerrainType Celeste_Autotiler_TerrainType;
/* private class */ typedef struct Celeste_Autotiler_Masked Celeste_Autotiler_Masked;
/* private class */ typedef struct Celeste_Autotiler_Tiles Celeste_Autotiler_Tiles;
/* public struct */ typedef struct Celeste_Autotiler_Generated Celeste_Autotiler_Generated;
/* public struct */ typedef struct Celeste_Autotiler_Behaviour Celeste_Autotiler_Behaviour;
/* private sealed class */ typedef struct Celeste_Autotiler___c Celeste_Autotiler___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Autotiler_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Autotiler_TerrainType_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Autotiler_Masked_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Autotiler_Tiles_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Autotiler_Generated_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Autotiler_Behaviour_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Autotiler___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Autotiler

// [1-1-2] Class layout
/* public class */ struct Celeste_Autotiler
{
    Celeste_Autotiler_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Rectangle_* LevelBounds;
    System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* lookup;
    il2c_arraytype(Celeste_Autotiler_TerrainType)* lookupFast;
    il2c_arraytype(System_Byte)* adjacent;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Autotiler_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Autotiler);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler

extern /* private static */ bool Celeste_Autotiler_RawSpace__System_Char(wchar_t c);
extern /* private static */ bool Celeste_Autotiler_StartsWith__System_String_System_Int32_System_String(System_String* s, int32_t pos, System_String* prefix);
extern /* private static */ int32_t Celeste_Autotiler_RawTagEnd__System_String_System_Int32(System_String* s, int32_t start);
extern /* private static */ bool Celeste_Autotiler_NameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name);
extern /* private static */ bool Celeste_Autotiler_RawTagNameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t tagStart, int32_t tagEnd, System_String* name);
extern /* private static */ bool Celeste_Autotiler_RangeEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t end, System_String* value);
extern /* private static */ bool Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(System_String* s, int32_t tagStart, int32_t tagEnd, System_String* name, int32_t* vs, int32_t* ve);
extern /* private static */ void Celeste_Autotiler_ParseTiles__System_String_System_Int32_System_Int32_Monocle_Tileset_Celeste_Autotiler_Tiles(System_String* xml, int32_t start, int32_t end, Monocle_Tileset* tileset, Celeste_Autotiler_Tiles* tiles);
extern /* private static */ void Celeste_Autotiler_ParseSprites__System_String_System_Int32_System_Int32_Celeste_Autotiler_Tiles(System_String* xml, int32_t start, int32_t end, Celeste_Autotiler_Tiles* tiles);
extern /* private */ void Celeste_Autotiler_ApplySetBody__System_String_System_Int32_System_Int32_Celeste_Autotiler_TerrainType_Monocle_Tileset(Celeste_Autotiler* this__, System_String* xml, int32_t start, int32_t end, Celeste_Autotiler_TerrainType* data, Monocle_Tileset* tileset);
extern /* public */ void Celeste_Autotiler__ctor__System_String(Celeste_Autotiler* this__, System_String* filename);
extern /* public */ Celeste_Autotiler_Generated Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__System_Boolean(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, bool paddingIgnoreOutOfLevel);
extern /* public */ Celeste_Autotiler_Generated Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, Celeste_Autotiler_Behaviour behaviour);
extern /* public */ Celeste_Autotiler_Generated Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(Celeste_Autotiler* this__, wchar_t id, int32_t tilesX, int32_t tilesY);
extern /* public */ Celeste_Autotiler_Generated Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char_(Celeste_Autotiler* this__, wchar_t id, int32_t x, int32_t y, int32_t tilesX, int32_t tilesY, Monocle_VirtualMap_Char_* mapData);
extern /* private */ Celeste_Autotiler_Generated Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t startX, int32_t startY, int32_t tilesX, int32_t tilesY, bool forceSolid, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ bool Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(Celeste_Autotiler* this__, Celeste_Autotiler_TerrainType* set, il2c_arraytype(System_Char)* flat, int32_t stride, int32_t x, int32_t y);
extern /* private */ Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandlerFlat__System_Array__System_Char_System_Int32_System_Int32_System_Int32_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, il2c_arraytype(System_Char)* flat, int32_t stride, int32_t x, int32_t y, wchar_t tile, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandler__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandlerWithTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Char_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, wchar_t tile, Microsoft_Xna_Framework_Rectangle forceFill, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ bool Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Autotiler* this__, int32_t x1, int32_t y1, int32_t x2, int32_t y2);
extern /* private */ bool Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Celeste_Autotiler_TerrainType* set, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ wchar_t Celeste_Autotiler_GetTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ bool Celeste_Autotiler_IsEmpty__System_Char(Celeste_Autotiler* this__, wchar_t id);

////////////////////////////////////////////////////////////
// [1] Celeste.Autotiler.TerrainType

// [1-1-2] Class layout
/* private class */ struct Celeste_Autotiler_TerrainType
{
    Celeste_Autotiler_TerrainType_VTABLE_DECL__* vptr0__;
    wchar_t ID;
    il2c_arraytype(System_Boolean)* Ignores;
    bool IgnoresAll;
    System_Collections_Generic_List_Autotiler_Masked_* Masked;
    Celeste_Autotiler_Tiles* Center;
    Celeste_Autotiler_Tiles* Padded;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Autotiler_TerrainType_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Autotiler_TerrainType);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler.TerrainType

extern /* public */ void Celeste_Autotiler_TerrainType__ctor__System_Char(Celeste_Autotiler_TerrainType* this__, wchar_t id);
extern /* public */ bool Celeste_Autotiler_TerrainType_Ignore__System_Char(Celeste_Autotiler_TerrainType* this__, wchar_t c);

////////////////////////////////////////////////////////////
// [1] Celeste.Autotiler.Masked

// [1-1-2] Class layout
/* private class */ struct Celeste_Autotiler_Masked
{
    Celeste_Autotiler_Masked_VTABLE_DECL__* vptr0__;
    il2c_arraytype(System_Byte)* Mask;
    Celeste_Autotiler_Tiles* Tiles;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Autotiler_Masked_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Autotiler_Masked);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler.Masked

extern /* public */ void Celeste_Autotiler_Masked__ctor(Celeste_Autotiler_Masked* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Autotiler.Tiles

// [1-1-2] Class layout
/* private class */ struct Celeste_Autotiler_Tiles
{
    Celeste_Autotiler_Tiles_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_MTexture_* Textures;
    System_Collections_Generic_List_String_* OverlapSprites;
    bool HasOverlays;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Autotiler_Tiles_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Autotiler_Tiles);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler.Tiles

extern /* public */ void Celeste_Autotiler_Tiles__ctor(Celeste_Autotiler_Tiles* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Autotiler.Generated

// [1-1-2] Struct layout
/* public struct */ struct Celeste_Autotiler_Generated
{
    Monocle_TileGrid* TileGrid;
    Celeste_AnimatedTiles* SpriteOverlay;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Autotiler_Generated_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Autotiler_Generated);

////////////////////////////////////////////////////////////
// [1] Celeste.Autotiler.Behaviour

// [1-1-2] Struct layout
/* public struct */ struct Celeste_Autotiler_Behaviour
{
    bool PaddingIgnoreOutOfLevel;
    bool EdgesIgnoreOutOfLevel;
    bool EdgesExtend;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Autotiler_Behaviour_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Autotiler_Behaviour);

////////////////////////////////////////////////////////////
// [1] Celeste.Autotiler.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Autotiler___c
{
    Celeste_Autotiler___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Autotiler___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Autotiler___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Autotiler.<>c

extern Celeste_Autotiler___c** Celeste_Autotiler___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_Autotiler___c___9_REF__ (Celeste_Autotiler___c___9_HANDLER__())

extern System_Comparison_Autotiler_Masked_** Celeste_Autotiler___c___9__18_0_HANDLER__(void);
/* public static */ #define Celeste_Autotiler___c___9__18_0_REF__ (Celeste_Autotiler___c___9__18_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler.<>c

extern /* public sealed */ void Celeste_Autotiler___c__ctor(Celeste_Autotiler___c* this__);
extern /* internal sealed */ int32_t Celeste_Autotiler___c__ApplySetBody_b__18_0__Celeste_Autotiler_Masked_Celeste_Autotiler_Masked(Celeste_Autotiler___c* this__, Celeste_Autotiler_Masked* a, Celeste_Autotiler_Masked* b);

#endif

#ifdef __cplusplus
}
#endif
