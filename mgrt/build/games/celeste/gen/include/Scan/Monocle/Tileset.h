// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Tileset Monocle_Tileset;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Tileset_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Tileset

// [1-1-2] Class layout
/* public class */ struct Monocle_Tileset
{
    Monocle_Tileset_VTABLE_DECL__* vptr0__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* tiles;
    int32_t columns;
    int32_t rows;
    Monocle_MTexture* _Texture_k__BackingField;
    int32_t _TileWidth_k__BackingField;
    int32_t _TileHeight_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Tileset_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tileset);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tileset

extern /* public */ Monocle_MTexture* Monocle_Tileset_get_Texture(Monocle_Tileset* this__);
extern /* private */ void Monocle_Tileset_set_Texture__Monocle_MTexture(Monocle_Tileset* this__, Monocle_MTexture* value);
extern /* public */ int32_t Monocle_Tileset_get_TileWidth(Monocle_Tileset* this__);
extern /* private */ void Monocle_Tileset_set_TileWidth__System_Int32(Monocle_Tileset* this__, int32_t value);
extern /* public */ int32_t Monocle_Tileset_get_TileHeight(Monocle_Tileset* this__);
extern /* private */ void Monocle_Tileset_set_TileHeight__System_Int32(Monocle_Tileset* this__, int32_t value);
extern /* public */ Monocle_MTexture* Monocle_Tileset_get_Item__System_Int32_System_Int32(Monocle_Tileset* this__, int32_t x, int32_t y);
extern /* public */ Monocle_MTexture* Monocle_Tileset_get_Item__System_Int32(Monocle_Tileset* this__, int32_t index);
extern /* public */ void Monocle_Tileset__ctor__Monocle_MTexture_System_Int32_System_Int32(Monocle_Tileset* this__, Monocle_MTexture* texture, int32_t tileWidth, int32_t tileHeight);

#endif

#ifdef __cplusplus
}
#endif
