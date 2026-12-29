// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_VirtualMap_List_AnimatedTiles_Tile__ Monocle_VirtualMap_List_AnimatedTiles_Tile__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_VirtualMap_List_AnimatedTiles_Tile___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualMap(List(AnimatedTiles+Tile))

// [1-1-2] Class layout
/* public class */ struct Monocle_VirtualMap_List_AnimatedTiles_Tile__
{
    Monocle_VirtualMap_List_AnimatedTiles_Tile___VTABLE_DECL__* vptr0__;
    int32_t Columns;
    int32_t Rows;
    int32_t SegmentColumns;
    int32_t SegmentRows;
    System_Collections_Generic_List_AnimatedTiles_Tile_* EmptyValue;
    int32_t Version;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile___* segments;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_VirtualMap_List_AnimatedTiles_Tile___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualMap_List_AnimatedTiles_Tile__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.VirtualMap(List(AnimatedTiles+Tile))

extern int32_t* Monocle_VirtualMap_List_AnimatedTiles_Tile___SegmentSize_HANDLER__(void);
/* public const */ #define Monocle_VirtualMap_List_AnimatedTiles_Tile___SegmentSize_REF__ (Monocle_VirtualMap_List_AnimatedTiles_Tile___SegmentSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualMap(List(AnimatedTiles+Tile))

extern /* public */ void Monocle_VirtualMap_List_AnimatedTiles_Tile____ctor__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile_(Monocle_VirtualMap_List_AnimatedTiles_Tile__* this__, int32_t columns, int32_t rows, System_Collections_Generic_List_AnimatedTiles_Tile_* emptyValue);
extern /* public */ System_Collections_Generic_List_AnimatedTiles_Tile_* Monocle_VirtualMap_List_AnimatedTiles_Tile___get_Item__System_Int32_System_Int32(Monocle_VirtualMap_List_AnimatedTiles_Tile__* this__, int32_t x, int32_t y);
extern /* public */ void Monocle_VirtualMap_List_AnimatedTiles_Tile___set_Item__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile_(Monocle_VirtualMap_List_AnimatedTiles_Tile__* this__, int32_t x, int32_t y, System_Collections_Generic_List_AnimatedTiles_Tile_* value);

#endif

#ifdef __cplusplus
}
#endif
