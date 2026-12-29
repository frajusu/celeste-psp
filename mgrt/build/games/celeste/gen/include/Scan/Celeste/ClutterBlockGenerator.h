// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_ClutterBlockGenerator Celeste_ClutterBlockGenerator;
/* private struct */ typedef struct Celeste_ClutterBlockGenerator_Tile Celeste_ClutterBlockGenerator_Tile;
/* private class */ typedef struct Celeste_ClutterBlockGenerator_TextureSet Celeste_ClutterBlockGenerator_TextureSet;
/* private sealed class */ typedef struct Celeste_ClutterBlockGenerator___c Celeste_ClutterBlockGenerator___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_ClutterBlockGenerator_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_ClutterBlockGenerator_Tile_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterBlockGenerator_TextureSet_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterBlockGenerator___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterBlockGenerator

// [1-1-2] Class layout
/* public static class */ struct Celeste_ClutterBlockGenerator
{
    Celeste_ClutterBlockGenerator_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterBlockGenerator_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterBlockGenerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterBlockGenerator

extern Celeste_Level** Celeste_ClutterBlockGenerator_level_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_level_REF__ (Celeste_ClutterBlockGenerator_level_HANDLER__())

extern System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_** Celeste_ClutterBlockGenerator_tiles_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_tiles_REF__ (Celeste_ClutterBlockGenerator_tiles_HANDLER__())

extern System_Collections_Generic_List_Point_** Celeste_ClutterBlockGenerator_active_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_active_REF__ (Celeste_ClutterBlockGenerator_active_HANDLER__())

extern System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__** Celeste_ClutterBlockGenerator_textures_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_textures_REF__ (Celeste_ClutterBlockGenerator_textures_HANDLER__())

extern int32_t* Celeste_ClutterBlockGenerator_columns_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_columns_REF__ (Celeste_ClutterBlockGenerator_columns_HANDLER__())

extern int32_t* Celeste_ClutterBlockGenerator_rows_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_rows_REF__ (Celeste_ClutterBlockGenerator_rows_HANDLER__())

extern il2c_arraytype(System_Boolean)** Celeste_ClutterBlockGenerator_enabled_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_enabled_REF__ (Celeste_ClutterBlockGenerator_enabled_HANDLER__())

extern bool* Celeste_ClutterBlockGenerator_initialized_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_initialized_REF__ (Celeste_ClutterBlockGenerator_initialized_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockGenerator

extern /* public static sealed */ void Celeste_ClutterBlockGenerator_Init__Celeste_Level(Celeste_Level* lvl);
extern /* public static sealed */ void Celeste_ClutterBlockGenerator_Dispose(void);
extern /* public static sealed */ void Celeste_ClutterBlockGenerator_Add__System_Int32_System_Int32_System_Int32_System_Int32_Celeste_ClutterBlock_Colors(int32_t x, int32_t y, int32_t w, int32_t h, Celeste_ClutterBlock_Colors color);
extern /* public static sealed */ void Celeste_ClutterBlockGenerator_Generate(void);
extern /* private static sealed */ void Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock(Celeste_ClutterBlock* block);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterBlockGenerator.Tile

// [1-1-2] Struct layout
/* private struct */ struct Celeste_ClutterBlockGenerator_Tile
{
    int32_t Color;
    bool Wall;
    Celeste_ClutterBlock* Block;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_ClutterBlockGenerator_Tile_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterBlockGenerator_Tile);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockGenerator.Tile

extern /* public sealed */ bool Celeste_ClutterBlockGenerator_Tile_get_Empty(Celeste_ClutterBlockGenerator_Tile* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterBlockGenerator.TextureSet

// [1-1-2] Class layout
/* private class */ struct Celeste_ClutterBlockGenerator_TextureSet
{
    Celeste_ClutterBlockGenerator_TextureSet_VTABLE_DECL__* vptr0__;
    int32_t Columns;
    int32_t Rows;
    System_Collections_Generic_List_MTexture_* textures;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterBlockGenerator_TextureSet_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterBlockGenerator_TextureSet);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockGenerator.TextureSet

extern /* public */ void Celeste_ClutterBlockGenerator_TextureSet__ctor(Celeste_ClutterBlockGenerator_TextureSet* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterBlockGenerator.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterBlockGenerator___c
{
    Celeste_ClutterBlockGenerator___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterBlockGenerator___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterBlockGenerator___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterBlockGenerator.<>c

extern Celeste_ClutterBlockGenerator___c** Celeste_ClutterBlockGenerator___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_ClutterBlockGenerator___c___9_REF__ (Celeste_ClutterBlockGenerator___c___9_HANDLER__())

extern System_Comparison_ClutterBlockGenerator_TextureSet_** Celeste_ClutterBlockGenerator___c___9__10_0_HANDLER__(void);
/* public static */ #define Celeste_ClutterBlockGenerator___c___9__10_0_REF__ (Celeste_ClutterBlockGenerator___c___9__10_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockGenerator.<>c

extern /* public sealed */ void Celeste_ClutterBlockGenerator___c__ctor(Celeste_ClutterBlockGenerator___c* this__);
extern /* internal sealed */ int32_t Celeste_ClutterBlockGenerator___c__Init_b__10_0__Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet(Celeste_ClutterBlockGenerator___c* this__, Celeste_ClutterBlockGenerator_TextureSet* a, Celeste_ClutterBlockGenerator_TextureSet* b);

#endif

#ifdef __cplusplus
}
#endif
