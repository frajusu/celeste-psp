// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_TileGrid Monocle_TileGrid;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_TileGrid_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.TileGrid

// [1-1-2] Class layout
/* public class */ struct Monocle_TileGrid
{
    Monocle_TileGrid_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Color Color;
    int32_t VisualExtend;
    Monocle_VirtualMap_MTexture_* Tiles;
    Monocle_Camera* ClipCamera;
    float Alpha;
    il2c_arraytype(System_UInt16)* fastTiles;
    il2c_arraytype(System_Single)* fastUvs;
    int32_t fastCount;
    Microsoft_Xna_Framework_Graphics_Texture2D* fastTexture;
    bool fastSameTexture;
    bool fastDirty;
    Monocle_VirtualMap_MTexture_* fastMapRef;
    int32_t fastMapVersion;
    int32_t fastLayer;
    int32_t _TileWidth_k__BackingField;
    int32_t _TileHeight_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_TileGrid_VTABLE_DECL__ Monocle_TileGrid_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_TileGrid);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.TileGrid

extern /* public */ int32_t Monocle_TileGrid_get_TileWidth(Monocle_TileGrid* this__);
extern /* private */ void Monocle_TileGrid_set_TileWidth__System_Int32(Monocle_TileGrid* this__, int32_t value);
extern /* public */ int32_t Monocle_TileGrid_get_TileHeight(Monocle_TileGrid* this__);
extern /* private */ void Monocle_TileGrid_set_TileHeight__System_Int32(Monocle_TileGrid* this__, int32_t value);
extern /* public */ int32_t Monocle_TileGrid_get_TilesX(Monocle_TileGrid* this__);
extern /* public */ int32_t Monocle_TileGrid_get_TilesY(Monocle_TileGrid* this__);
extern /* public */ void Monocle_TileGrid__ctor__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_TileGrid* this__, int32_t tileWidth, int32_t tileHeight, int32_t tilesX, int32_t tilesY);
extern /* public */ void Monocle_TileGrid_Populate__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32(Monocle_TileGrid* this__, Monocle_Tileset* tileset, System_Runtime_CompilerServices_MgrtArray2_Int32_* tiles, int32_t offsetX, int32_t offsetY);
extern /* public */ void Monocle_TileGrid_Overlay__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32(Monocle_TileGrid* this__, Monocle_Tileset* tileset, System_Runtime_CompilerServices_MgrtArray2_Int32_* tiles, int32_t offsetX, int32_t offsetY);
extern /* public */ void Monocle_TileGrid_Extend__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_TileGrid* this__, int32_t left, int32_t right, int32_t up, int32_t down);
extern /* public */ void Monocle_TileGrid_FillRect__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(Monocle_TileGrid* this__, int32_t x, int32_t y, int32_t columns, int32_t rows, Monocle_MTexture* tile);
extern /* public */ void Monocle_TileGrid_Clear(Monocle_TileGrid* this__);
extern /* private */ void Monocle_TileGrid_BuildFastTiles(Monocle_TileGrid* this__);
extern /* public */ void Monocle_TileGrid_Freeze(Monocle_TileGrid* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Monocle_TileGrid_GetClippedRenderTiles(Monocle_TileGrid* this__);
extern /* public override */ void Monocle_TileGrid_Render(Monocle_TileGrid* this__);
extern /* public */ void Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(Monocle_TileGrid* this__, Microsoft_Xna_Framework_Vector2 position);

#endif

#ifdef __cplusplus
}
#endif
