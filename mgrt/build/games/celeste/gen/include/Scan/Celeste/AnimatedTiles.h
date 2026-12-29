// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AnimatedTiles Celeste_AnimatedTiles;
/* private class */ typedef struct Celeste_AnimatedTiles_Tile Celeste_AnimatedTiles_Tile;
/* private struct */ typedef struct Celeste_AnimatedTiles_ActiveTile Celeste_AnimatedTiles_ActiveTile;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_AnimatedTiles_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AnimatedTiles_Tile_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_AnimatedTiles_ActiveTile_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AnimatedTiles

// [1-1-2] Class layout
/* public class */ struct Celeste_AnimatedTiles
{
    Celeste_AnimatedTiles_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_Camera* ClipCamera;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Color Color;
    float Alpha;
    Celeste_AnimatedTilesBank* Bank;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* tiles;
    System_Collections_Generic_List_AnimatedTiles_ActiveTile_* activeTiles;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_AnimatedTiles_VTABLE_DECL__ Celeste_AnimatedTiles_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AnimatedTiles);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AnimatedTiles

extern /* public */ void Celeste_AnimatedTiles__ctor__System_Int32_System_Int32_Celeste_AnimatedTilesBank(Celeste_AnimatedTiles* this__, int32_t columns, int32_t rows, Celeste_AnimatedTilesBank* bank);
extern /* public */ void Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single(Celeste_AnimatedTiles* this__, int32_t x, int32_t y, System_String* name, float scaleX, float scaleY);
extern /* public */ Microsoft_Xna_Framework_Rectangle Celeste_AnimatedTiles_GetClippedRenderTiles__System_Int32(Celeste_AnimatedTiles* this__, int32_t extend);
extern /* public override */ void Celeste_AnimatedTiles_Update(Celeste_AnimatedTiles* this__);
extern /* public override */ void Celeste_AnimatedTiles_Render(Celeste_AnimatedTiles* this__);
extern /* public */ void Celeste_AnimatedTiles_RenderAt__Microsoft_Xna_Framework_Vector2(Celeste_AnimatedTiles* this__, Microsoft_Xna_Framework_Vector2 position);

////////////////////////////////////////////////////////////
// [1] Celeste.AnimatedTiles.Tile

// [1-1-2] Class layout
/* private class */ struct Celeste_AnimatedTiles_Tile
{
    Celeste_AnimatedTiles_Tile_VTABLE_DECL__* vptr0__;
    int32_t AnimationID;
    float Frame;
    Microsoft_Xna_Framework_Vector2 Scale;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AnimatedTiles_Tile_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AnimatedTiles_Tile);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AnimatedTiles.Tile

extern /* public */ void Celeste_AnimatedTiles_Tile__ctor(Celeste_AnimatedTiles_Tile* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AnimatedTiles.ActiveTile

// [1-1-2] Struct layout
/* private struct */ struct Celeste_AnimatedTiles_ActiveTile
{
    int32_t X;
    int32_t Y;
    Celeste_AnimatedTiles_Tile* Tile;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_AnimatedTiles_ActiveTile_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AnimatedTiles_ActiveTile);

#endif

#ifdef __cplusplus
}
#endif
