// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.TileGrid

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.TileGrid

extern /* private */ void Monocle_TileGrid_set_TileWidth__System_Int32(Monocle_TileGrid* this__, int32_t value);
extern /* private */ void Monocle_TileGrid_set_TileHeight__System_Int32(Monocle_TileGrid* this__, int32_t value);
extern /* private */ void Monocle_TileGrid_BuildFastTiles(Monocle_TileGrid* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.TileGrid

///////////////////////////////////////
// [3] Monocle.TileGrid.get_TileWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_get_TileWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
} Monocle_TileGrid_get_TileWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_TileGrid_get_TileWidth(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_get_TileWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TileWidth_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.set_TileWidth(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_set_TileWidth__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
} Monocle_TileGrid_set_TileWidth__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_set_TileWidth__System_Int32(Monocle_TileGrid* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_set_TileWidth__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_TileWidth_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.get_TileHeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_get_TileHeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
} Monocle_TileGrid_get_TileHeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_TileGrid_get_TileHeight(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_get_TileHeight_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TileHeight_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.set_TileHeight(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_set_TileHeight__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
} Monocle_TileGrid_set_TileHeight__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_set_TileHeight__System_Int32(Monocle_TileGrid* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_set_TileHeight__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_TileHeight_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.get_TilesX()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_get_TilesX_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
    Monocle_VirtualMap_MTexture_* stack0_1__;
} Monocle_TileGrid_get_TilesX_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_TileGrid_get_TilesX(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_get_TilesX_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Tiles;
    stack0_2__ = frame__.stack0_1__->Columns;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.get_TilesY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_get_TilesY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
    Monocle_VirtualMap_MTexture_* stack0_1__;
} Monocle_TileGrid_get_TilesY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_TileGrid_get_TilesY(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_get_TilesY_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Tiles;
    stack0_2__ = frame__.stack0_1__->Rows;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid..ctor(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
    Monocle_VirtualMap_MTexture_* stack1_3__;
} Monocle_TileGrid__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid__ctor__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_TileGrid* this__, int32_t tileWidth, int32_t tileHeight, int32_t tilesX, int32_t tilesY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->fastSameTexture = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->fastDirty = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -1;
    frame__.stack0_0__->fastMapVersion = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -1;
    frame__.stack0_0__->fastLayer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = tileWidth;
    Monocle_TileGrid_set_TileWidth__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = tileHeight;
    Monocle_TileGrid_set_TileHeight__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = tilesX;
    stack2_0__ = tilesY;
    stack3_0__ = NULL;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_VirtualMap_MTexture_);
    Monocle_VirtualMap_MTexture___ctor__System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_3__, stack1_2__, stack2_0__, (Monocle_MTexture*)stack3_0__);
    frame__.stack0_0__->Tiles = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.Populate(Monocle.Tileset,System.Runtime.CompilerServices.MgrtArray2(Int32),System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_Populate__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TileGrid_Populate__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_Populate__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32(Monocle_TileGrid* this__, Monocle_Tileset* tileset, System_Runtime_CompilerServices_MgrtArray2_Int32_* tiles, int32_t offsetX, int32_t offsetY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_Populate__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string689__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.Overlay(Monocle.Tileset,System.Runtime.CompilerServices.MgrtArray2(Int32),System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_Overlay__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack0_2__;
    Monocle_VirtualMap_MTexture_* stack0_3__;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack1_1__;
    Monocle_TileGrid* stack1_2__;
    Monocle_Tileset* stack3_1__;
    Monocle_MTexture* stack3_2__;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack4_0__;
} Monocle_TileGrid_Overlay__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_Overlay__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32(Monocle_TileGrid* this__, Monocle_Tileset* tileset, System_Runtime_CompilerServices_MgrtArray2_Int32_* tiles, int32_t offsetX, int32_t offsetY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_Overlay__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->fastDirty = (bool)stack1_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0058;
IL_000b:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_003e;
IL_000f:
    frame__.stack0_2__ = tiles;
    stack1_0__ = i;
    stack2_0__ = j;
    stack0_1__ = System_Runtime_CompilerServices_MgrtArray2_Int32__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Tiles;
    stack1_0__ = i;
    stack2_0__ = offsetX;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = j;
    stack3_0__ = offsetY;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_1__ = tileset;
    frame__.stack4_0__ = tiles;
    stack5_0__ = i;
    stack6_0__ = j;
    stack4_1__ = System_Runtime_CompilerServices_MgrtArray2_Int32__Get__System_Int32_System_Int32(frame__.stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_2__ = Monocle_Tileset_get_Item__System_Int32(frame__.stack3_1__, stack4_1__);
    Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_3__, stack1_0__, stack2_0__, frame__.stack3_2__);
IL_003a:
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_003e:
    stack0_1__ = j;
    frame__.stack1_1__ = tiles;
    stack2_0__ = 1;
    stack1_0__ = System_Runtime_CompilerServices_MgrtArray2_Int32__GetLength__System_Int32(frame__.stack1_1__, stack2_0__);
    if (stack0_1__ >= stack1_0__) goto IL_0054;
    stack0_1__ = j;
    stack1_0__ = offsetY;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_TileGrid_get_TilesY(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_000f;
IL_0054:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0058:
    stack0_1__ = i;
    frame__.stack1_1__ = tiles;
    stack2_0__ = 0;
    stack1_0__ = System_Runtime_CompilerServices_MgrtArray2_Int32__GetLength__System_Int32(frame__.stack1_1__, stack2_0__);
    if (stack0_1__ >= stack1_0__) goto IL_006d;
    stack0_1__ = i;
    stack1_0__ = offsetX;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_TileGrid_get_TilesX(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_000b;
IL_006d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.Extend(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_Extend__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TileGrid_Extend__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_Extend__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_TileGrid* this__, int32_t left, int32_t right, int32_t up, int32_t down)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_Extend__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string690__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.FillRect(System.Int32,System.Int32,System.Int32,System.Int32,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_FillRect__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TileGrid_FillRect__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_FillRect__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(Monocle_TileGrid* this__, int32_t x, int32_t y, int32_t columns, int32_t rows, Monocle_MTexture* tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_FillRect__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string691__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TileGrid_Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_Clear(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string692__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.BuildFastTiles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_BuildFastTiles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    il2c_arraytype(System_UInt16)* buf;
    System_Collections_Generic_Dictionary_MTexture_Int32_* uniqueMap;
    System_Collections_Generic_List_MTexture_* unique;
    il2c_arraytype(System_Single)* uvs;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* seg;
    Monocle_MTexture* t;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* seg_2;
    Monocle_MTexture* t_2;
    Monocle_MTexture* t_3;
    il2c_arraytype(System_Int32)* rowStart;
    il2c_arraytype(System_UInt16)* sorted;
    Monocle_TileGrid* stack0_0__;
    Monocle_VirtualMap_MTexture_* stack0_2__;
    Monocle_VirtualTexture* stack0_5__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_6__;
    il2c_arraytype(System_UInt16)* stack0_7__;
    System_Collections_Generic_Dictionary_MTexture_Int32_* stack0_8__;
    System_Collections_Generic_List_MTexture_* stack0_9__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_10__;
    il2c_arraytype(System_Single)* stack0_11__;
    il2c_arraytype(System_Int32)* stack0_12__;
    Monocle_MTexture* stack0_13__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    il2c_arraytype(System_UInt16)* stack1_4__;
    il2c_arraytype(System_Single)* stack1_5__;
    Monocle_VirtualTexture* stack1_8__;
    Monocle_MTexture* stack1_9__;
    Monocle_MTexture* stack2_1__;
    il2c_arraytype(System_UInt16)* stack2_3__;
    il2c_arraytype(System_Int32)* stack2_4__;
    il2c_arraytype(System_Single)* stack3_0__;
} Monocle_TileGrid_BuildFastTiles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_BuildFastTiles(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t cols = 0;
    int32_t rows = 0;
    int32_t segSize = 0;
    int32_t sxCount = 0;
    int32_t syCount = 0;
    int32_t total = 0;
    int32_t n = 0;
    int32_t sx = 0;
    int32_t bx = 0;
    int32_t nx = 0;
    int32_t sy = 0;
    int32_t by = 0;
    int32_t ny = 0;
    int32_t lx = 0;
    int32_t ly = 0;
    int32_t sx_2 = 0;
    int32_t bx_2 = 0;
    int32_t nx_2 = 0;
    int32_t sy_2 = 0;
    int32_t by_2 = 0;
    int32_t ny_2 = 0;
    int32_t lx_2 = 0;
    int32_t ly_2 = 0;
    int32_t id = 0;
    int32_t bi = 0;
    int32_t k = 0;
    int32_t k_2 = 0;
    int32_t y = 0;
    int32_t k_3 = 0;
    int32_t gy = 0;
    int32_t pos = 0;
    int32_t local44__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack0_3__;
    bool stack0_4__;
    int32_t* stack0_14__;
    uint16_t stack0_15__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    uint16_t stack1_6__;
    int32_t* stack1_7__;
    int32_t stack2_0__;
    float stack2_2__;
    uint16_t stack2_5__;
    int32_t* stack2_6__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_BuildFastTiles_EXECUTION_FRAME__ frame__ =
        { NULL, 34 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->fastDirty = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fastLayer;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0022;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fastLayer;
    Microsoft_Xna_Framework_Native_mgrt_tiles_free__System_Int32(stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->fastLayer = stack1_0__;
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->fastTiles = (il2c_arraytype(System_UInt16)*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->fastUvs = (il2c_arraytype(System_Single)*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->fastCount = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->fastTexture = (Microsoft_Xna_Framework_Graphics_Texture2D*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->fastSameTexture = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    stack0_1__ = frame__.stack0_2__->Columns;
    cols = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    stack0_1__ = frame__.stack0_2__->Rows;
    rows = stack0_1__;
    stack0_1__ = cols;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0065;
    stack0_1__ = rows;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0066;
IL_0065:
    il2c_return_unlink(&frame__);
IL_0066:
    stack0_1__ = 50;
    segSize = stack0_1__;
    stack0_1__ = cols;
    stack1_0__ = segSize;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = segSize;
    stack0_1__ = stack0_1__ / stack1_0__;
    sxCount = stack0_1__;
    stack0_1__ = rows;
    stack1_0__ = segSize;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = segSize;
    stack0_1__ = stack0_1__ / stack1_0__;
    syCount = stack0_1__;
    stack0_3__ = NULL;
    frame__.vt = (Monocle_VirtualTexture*)stack0_3__;
    stack0_1__ = 0;
    total = stack0_1__;
    stack0_1__ = 0;
    sx = stack0_1__;
    goto IL_013b;
IL_0088:
    stack0_1__ = sx;
    stack1_0__ = segSize;
    stack0_1__ = stack0_1__ * stack1_0__;
    bx = stack0_1__;
    stack0_1__ = segSize;
    stack1_0__ = cols;
    stack2_0__ = bx;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_1__ = System_Math_Min__System_Int32_System_Int32(stack0_1__, stack1_0__);
    nx = stack0_1__;
    stack0_1__ = 0;
    sy = stack0_1__;
    goto IL_012c;
IL_00a2:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    stack1_0__ = sx;
    stack2_0__ = sy;
    frame__.stack0_10__ = Monocle_VirtualMap_MTexture__GetSegment__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    frame__.seg = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.seg;
    if (frame__.stack0_10__ == NULL) goto IL_0126;
    stack0_1__ = sy;
    stack1_0__ = segSize;
    stack0_1__ = stack0_1__ * stack1_0__;
    by = stack0_1__;
    stack0_1__ = segSize;
    stack1_0__ = rows;
    stack2_0__ = by;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_1__ = System_Math_Min__System_Int32_System_Int32(stack0_1__, stack1_0__);
    ny = stack0_1__;
    stack0_1__ = 0;
    lx = stack0_1__;
    goto IL_0120;
IL_00d1:
    stack0_1__ = 0;
    ly = stack0_1__;
    goto IL_0114;
IL_00d6:
    frame__.stack0_10__ = frame__.seg;
    stack1_0__ = lx;
    stack2_0__ = ly;
    frame__.stack0_13__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_10__, stack1_0__, stack2_0__);
    frame__.t = frame__.stack0_13__;
    frame__.stack0_13__ = frame__.t;
    if (frame__.stack0_13__ == NULL) goto IL_010e;
    stack0_1__ = total;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    total = stack0_1__;
    frame__.stack0_5__ = frame__.vt;
    if (frame__.stack0_5__ != NULL) goto IL_00fc;
    frame__.stack0_13__ = frame__.t;
    frame__.stack0_5__ = frame__.stack0_13__->Texture;
    frame__.vt = frame__.stack0_5__;
    goto IL_010e;
IL_00fc:
    frame__.stack0_13__ = frame__.t;
    frame__.stack0_5__ = frame__.stack0_13__->Texture;
    frame__.stack1_8__ = frame__.vt;
    if (frame__.stack0_5__ == frame__.stack1_8__) goto IL_010e;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->fastSameTexture = (bool)stack1_0__;
IL_010e:
    stack0_1__ = ly;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    ly = stack0_1__;
IL_0114:
    stack0_1__ = ly;
    stack1_0__ = ny;
    if (stack0_1__ < stack1_0__) goto IL_00d6;
    stack0_1__ = lx;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    lx = stack0_1__;
IL_0120:
    stack0_1__ = lx;
    stack1_0__ = nx;
    if (stack0_1__ < stack1_0__) goto IL_00d1;
IL_0126:
    stack0_1__ = sy;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    sy = stack0_1__;
IL_012c:
    stack0_1__ = sy;
    stack1_0__ = syCount;
    if (stack0_1__ < stack1_0__) goto IL_00a2;
    stack0_1__ = sx;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    sx = stack0_1__;
IL_013b:
    stack0_1__ = sx;
    stack1_0__ = sxCount;
    if (stack0_1__ < stack1_0__) goto IL_0088;
    stack0_1__ = total;
    if (stack0_1__ == 0) goto IL_0153;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->fastSameTexture;
    if (stack0_4__ == false) goto IL_0153;
    frame__.stack0_5__ = frame__.vt;
    if (frame__.stack0_5__ != NULL) goto IL_0154;
IL_0153:
    il2c_return_unlink(&frame__);
IL_0154:
    frame__.stack0_5__ = frame__.vt;
    frame__.stack0_6__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_5__);
    frame__.tex = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.tex;
    if (frame__.stack0_6__ != NULL) goto IL_0169;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->fastSameTexture = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
IL_0169:
    stack0_1__ = total;
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ * stack1_0__;
    frame__.stack0_7__ = il2c_new_array(System_UInt16, stack0_1__);
    frame__.buf = frame__.stack0_7__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_MTexture_Int32_);
    System_Collections_Generic_Dictionary_MTexture_Int32___ctor(frame__.stack0_8__);
    frame__.uniqueMap = frame__.stack0_8__;
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack0_9__);
    frame__.unique = frame__.stack0_9__;
    stack0_1__ = 0;
    n = stack0_1__;
    stack0_1__ = 0;
    sx_2 = stack0_1__;
    goto IL_0277;
IL_018d:
    stack0_1__ = sx_2;
    stack1_0__ = segSize;
    stack0_1__ = stack0_1__ * stack1_0__;
    bx_2 = stack0_1__;
    stack0_1__ = segSize;
    stack1_0__ = cols;
    stack2_0__ = bx_2;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_1__ = System_Math_Min__System_Int32_System_Int32(stack0_1__, stack1_0__);
    nx_2 = stack0_1__;
    stack0_1__ = 0;
    sy_2 = stack0_1__;
    goto IL_0268;
IL_01a7:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    stack1_0__ = sx_2;
    stack2_0__ = sy_2;
    frame__.stack0_10__ = Monocle_VirtualMap_MTexture__GetSegment__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    frame__.seg_2 = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.seg_2;
    if (frame__.stack0_10__ == NULL) goto IL_0262;
    stack0_1__ = sy_2;
    stack1_0__ = segSize;
    stack0_1__ = stack0_1__ * stack1_0__;
    by_2 = stack0_1__;
    stack0_1__ = segSize;
    stack1_0__ = rows;
    stack2_0__ = by_2;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_1__ = System_Math_Min__System_Int32_System_Int32(stack0_1__, stack1_0__);
    ny_2 = stack0_1__;
    stack0_1__ = 0;
    lx_2 = stack0_1__;
    goto IL_0259;
IL_01d9:
    stack0_1__ = 0;
    ly_2 = stack0_1__;
    goto IL_024d;
IL_01de:
    frame__.stack0_10__ = frame__.seg_2;
    stack1_0__ = lx_2;
    stack2_0__ = ly_2;
    frame__.stack0_13__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_10__, stack1_0__, stack2_0__);
    frame__.t_2 = frame__.stack0_13__;
    frame__.stack0_13__ = frame__.t_2;
    if (frame__.stack0_13__ == NULL) goto IL_0247;
    frame__.stack0_8__ = frame__.uniqueMap;
    frame__.stack1_9__ = frame__.t_2;
    stack2_6__ = &id;
    stack0_4__ = System_Collections_Generic_Dictionary_MTexture_Int32__TryGetValue__Monocle_MTexture_System_Int32_REF(frame__.stack0_8__, frame__.stack1_9__, stack2_6__);
    if (stack0_4__ != false) goto IL_0219;
    frame__.stack0_9__ = frame__.unique;
    stack0_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack0_9__);
    id = stack0_1__;
    frame__.stack0_8__ = frame__.uniqueMap;
    frame__.stack1_9__ = frame__.t_2;
    stack2_0__ = id;
    System_Collections_Generic_Dictionary_MTexture_Int32__Add__Monocle_MTexture_System_Int32(frame__.stack0_8__, frame__.stack1_9__, stack2_0__);
    frame__.stack0_9__ = frame__.unique;
    frame__.stack1_9__ = frame__.t_2;
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_9__, frame__.stack1_9__);
IL_0219:
    stack0_1__ = n;
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ * stack1_0__;
    bi = stack0_1__;
    frame__.stack0_7__ = frame__.buf;
    stack1_0__ = bi;
    stack2_0__ = bx_2;
    stack3_1__ = lx_2;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_5__ = (uint16_t)stack2_0__;
    il2c_array_item(frame__.stack0_7__, System_UInt16, stack1_0__) = stack2_5__;
    frame__.stack0_7__ = frame__.buf;
    stack1_0__ = bi;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = by_2;
    stack3_1__ = ly_2;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_5__ = (uint16_t)stack2_0__;
    il2c_array_item(frame__.stack0_7__, System_UInt16, stack1_0__) = stack2_5__;
    frame__.stack0_7__ = frame__.buf;
    stack1_0__ = bi;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = id;
    stack2_5__ = (uint16_t)stack2_0__;
    il2c_array_item(frame__.stack0_7__, System_UInt16, stack1_0__) = stack2_5__;
    stack0_1__ = n;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    n = stack0_1__;
IL_0247:
    stack0_1__ = ly_2;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    ly_2 = stack0_1__;
IL_024d:
    stack0_1__ = ly_2;
    stack1_0__ = ny_2;
    if (stack0_1__ < stack1_0__) goto IL_01de;
    stack0_1__ = lx_2;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    lx_2 = stack0_1__;
IL_0259:
    stack0_1__ = lx_2;
    stack1_0__ = nx_2;
    if (stack0_1__ < stack1_0__) goto IL_01d9;
IL_0262:
    stack0_1__ = sy_2;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    sy_2 = stack0_1__;
IL_0268:
    stack0_1__ = sy_2;
    stack1_0__ = syCount;
    if (stack0_1__ < stack1_0__) goto IL_01a7;
    stack0_1__ = sx_2;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    sx_2 = stack0_1__;
IL_0277:
    stack0_1__ = sx_2;
    stack1_0__ = sxCount;
    if (stack0_1__ < stack1_0__) goto IL_018d;
    frame__.stack0_9__ = frame__.unique;
    stack0_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack0_9__);
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ * stack1_0__;
    frame__.stack0_11__ = il2c_new_array(System_Single, stack0_1__);
    frame__.uvs = frame__.stack0_11__;
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_02e3;
IL_0294:
    frame__.stack0_9__ = frame__.unique;
    stack1_0__ = k;
    frame__.stack0_13__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.t_3 = frame__.stack0_13__;
    frame__.stack0_11__ = frame__.uvs;
    stack1_0__ = k;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_1__ = frame__.t_3;
    stack2_2__ = Monocle_MTexture_get_LeftUV(frame__.stack2_1__);
    il2c_array_item(frame__.stack0_11__, System_Single, stack1_0__) = stack2_2__;
    frame__.stack0_11__ = frame__.uvs;
    stack1_0__ = k;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = frame__.t_3;
    stack2_2__ = Monocle_MTexture_get_TopUV(frame__.stack2_1__);
    il2c_array_item(frame__.stack0_11__, System_Single, stack1_0__) = stack2_2__;
    frame__.stack0_11__ = frame__.uvs;
    stack1_0__ = k;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = frame__.t_3;
    stack2_2__ = Monocle_MTexture_get_RightUV(frame__.stack2_1__);
    il2c_array_item(frame__.stack0_11__, System_Single, stack1_0__) = stack2_2__;
    frame__.stack0_11__ = frame__.uvs;
    stack1_0__ = k;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = frame__.t_3;
    stack2_2__ = Monocle_MTexture_get_BottomUV(frame__.stack2_1__);
    il2c_array_item(frame__.stack0_11__, System_Single, stack1_0__) = stack2_2__;
    stack0_1__ = k;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k = stack0_1__;
IL_02e3:
    stack0_1__ = k;
    frame__.stack1_2__ = frame__.unique;
    stack1_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_0294;
    stack0_1__ = n;
    stack1_0__ = 1;
    if (stack0_1__ <= stack1_0__) goto IL_03c0;
    stack0_1__ = rows;
    stack1_0__ = 1;
    if (stack0_1__ <= stack1_0__) goto IL_03c0;
    stack0_1__ = rows;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack0_12__ = il2c_new_array(System_Int32, stack0_1__);
    frame__.rowStart = frame__.stack0_12__;
    stack0_1__ = 0;
    k_2 = stack0_1__;
    goto IL_0329;
IL_030c:
    frame__.stack0_12__ = frame__.rowStart;
    frame__.stack1_4__ = frame__.buf;
    stack2_0__ = k_2;
    stack3_1__ = 3;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack3_1__ = 1;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack1_6__ = il2c_array_item(frame__.stack1_4__, uint16_t, stack2_0__);
    stack2_0__ = 1;
    stack1_0__ = stack1_6__ + stack2_0__;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_12__, int32_t, stack1_0__);
    stack1_7__ = stack0_14__;
    stack1_0__ = *stack1_7__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_14__ = stack1_0__;
    stack0_1__ = k_2;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k_2 = stack0_1__;
IL_0329:
    stack0_1__ = k_2;
    stack1_0__ = n;
    if (stack0_1__ < stack1_0__) goto IL_030c;
    stack0_1__ = 0;
    y = stack0_1__;
    goto IL_034e;
IL_0334:
    frame__.stack0_12__ = frame__.rowStart;
    stack1_0__ = y;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_12__, int32_t, stack1_0__);
    stack1_7__ = stack0_14__;
    stack1_0__ = *stack1_7__;
    frame__.stack2_4__ = frame__.rowStart;
    stack3_1__ = y;
    stack2_0__ = il2c_array_item(frame__.stack2_4__, int32_t, stack3_1__);
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_14__ = stack1_0__;
    stack0_1__ = y;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    y = stack0_1__;
IL_034e:
    stack0_1__ = y;
    stack1_0__ = rows;
    if (stack0_1__ < stack1_0__) goto IL_0334;
    stack0_1__ = n;
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ * stack1_0__;
    frame__.stack0_7__ = il2c_new_array(System_UInt16, stack0_1__);
    frame__.sorted = frame__.stack0_7__;
    stack0_1__ = 0;
    k_3 = stack0_1__;
    goto IL_03b6;
IL_0363:
    frame__.stack0_7__ = frame__.buf;
    stack1_0__ = k_3;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_15__ = il2c_array_item(frame__.stack0_7__, uint16_t, stack1_0__);
    gy = (int32_t)stack0_15__;
    frame__.stack0_12__ = frame__.rowStart;
    stack1_0__ = gy;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_12__, int32_t, stack1_0__);
    stack1_7__ = stack0_14__;
    stack1_0__ = *stack1_7__;
    local44__ = stack1_0__;
    stack1_0__ = local44__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_14__ = stack1_0__;
    stack0_1__ = local44__;
    pos = stack0_1__;
    frame__.stack0_7__ = frame__.sorted;
    stack1_0__ = pos;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_3__ = frame__.buf;
    stack3_1__ = k_3;
    stack4_0__ = 3;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_5__ = il2c_array_item(frame__.stack2_3__, uint16_t, stack3_1__);
    il2c_array_item(frame__.stack0_7__, System_UInt16, stack1_0__) = stack2_5__;
    frame__.stack0_7__ = frame__.sorted;
    stack1_0__ = pos;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = gy;
    stack2_5__ = (uint16_t)stack2_0__;
    il2c_array_item(frame__.stack0_7__, System_UInt16, stack1_0__) = stack2_5__;
    frame__.stack0_7__ = frame__.sorted;
    stack1_0__ = pos;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_3__ = frame__.buf;
    stack3_1__ = k_3;
    stack4_0__ = 3;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack4_0__ = 2;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack2_5__ = il2c_array_item(frame__.stack2_3__, uint16_t, stack3_1__);
    il2c_array_item(frame__.stack0_7__, System_UInt16, stack1_0__) = stack2_5__;
    stack0_1__ = k_3;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k_3 = stack0_1__;
IL_03b6:
    stack0_1__ = k_3;
    stack1_0__ = n;
    if (stack0_1__ < stack1_0__) goto IL_0363;
    frame__.stack0_7__ = frame__.sorted;
    frame__.buf = frame__.stack0_7__;
IL_03c0:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.tex;
    frame__.stack0_0__->fastTexture = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.buf;
    frame__.stack0_0__->fastTiles = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.uvs;
    frame__.stack0_0__->fastUvs = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = n;
    frame__.stack0_0__->fastCount = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.tex;
    stack1_0__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Handle(frame__.stack1_3__);
    frame__.stack2_3__ = frame__.buf;
    frame__.stack3_0__ = frame__.uvs;
    stack4_0__ = n;
    stack1_0__ = Microsoft_Xna_Framework_Native_mgrt_tiles_compile__System_Int32_System_Array__System_UInt16_System_Array__System_Single_System_Int32(stack1_0__, frame__.stack2_3__, frame__.stack3_0__, stack4_0__);
    frame__.stack0_0__->fastLayer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fastLayer;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_040f;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->fastTiles = (il2c_arraytype(System_UInt16)*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->fastUvs = (il2c_arraytype(System_Single)*)stack1_1__;
IL_040f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.Freeze()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_Freeze_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_MTexture_* empty;
    Monocle_TileGrid* stack0_0__;
    Monocle_VirtualMap_MTexture_* stack0_2__;
    il2c_arraytype(System_UInt16)* stack0_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_5__;
    Monocle_TileGrid* stack1_0__;
    Monocle_VirtualMap_MTexture_* stack1_1__;
} Monocle_TileGrid_Freeze_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_Freeze(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t rows = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_2__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_Freeze_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fastDirty;
    if (stack0_1__ != false) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->fastMapRef;
    if (frame__.stack0_2__ != frame__.stack1_1__) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    if (frame__.stack0_2__ == NULL) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    stack0_3__ = frame__.stack0_2__->Version;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->fastMapVersion;
    if (stack0_3__ == stack1_2__) goto IL_0054;
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Tiles;
    frame__.stack0_0__->fastMapRef = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Tiles;
    stack1_2__ = frame__.stack1_1__->Version;
    frame__.stack0_0__->fastMapVersion = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_TileGrid_BuildFastTiles(frame__.stack0_0__);
IL_0054:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    if (frame__.stack0_2__ == NULL) goto IL_00b4;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fastSameTexture;
    if (stack0_1__ == false) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->fastTiles;
    if (frame__.stack0_4__ != NULL) goto cel_freeze_has_tiles;
    if (frame__.stack0_0__->fastLayer < 0) goto IL_00b4;
cel_freeze_has_tiles:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->fastTexture;
    if (frame__.stack0_5__ == NULL) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Tiles;
    stack0_3__ = frame__.stack0_2__->Columns;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Tiles;
    stack1_2__ = frame__.stack1_1__->Rows;
    rows = stack1_2__;
    stack1_2__ = rows;
    stack2_0__ = NULL;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_VirtualMap_MTexture_);
    Monocle_VirtualMap_MTexture___ctor__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_2__, stack0_3__, stack1_2__, (Monocle_MTexture*)stack2_0__);
    frame__.empty = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.empty;
    frame__.stack0_0__->Tiles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.empty;
    frame__.stack0_0__->fastMapRef = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.empty;
    stack1_2__ = frame__.stack1_1__->Version;
    frame__.stack0_0__->fastMapVersion = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->fastDirty = (bool)stack1_2__;
IL_00b4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.GetClippedRenderTiles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_GetClippedRenderTiles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* clipCamera;
    Monocle_TileGrid* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Camera* stack0_3__;
    Monocle_TileGrid* stack1_0__;
    Monocle_Camera* stack1_3__;
    Monocle_TileGrid* stack2_2__;
} Monocle_TileGrid_GetClippedRenderTiles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Monocle_TileGrid_GetClippedRenderTiles(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t val2 = 0;
    int32_t val3 = 0;
    int32_t val4 = 0;
    int32_t val5 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_4__;
    double stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_4__;
    double stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_3__;
    double stack2_4__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_GetClippedRenderTiles_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->ClipCamera;
    if (frame__.stack0_3__ != NULL) goto IL_0051;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->VisualExtend;
    stack0_4__ = -stack0_4__;
    val2 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->VisualExtend;
    stack0_4__ = -stack0_4__;
    val3 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_TileGrid_get_TilesX(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->VisualExtend;
    stack0_4__ = stack0_4__ + stack1_2__;
    val4 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_TileGrid_get_TilesY(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->VisualExtend;
    stack0_4__ = stack0_4__ + stack1_2__;
    val5 = stack0_4__;
    goto IL_0126;
IL_0051:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->ClipCamera;
    frame__.clipCamera = frame__.stack0_3__;
    stack0_5__ = 0.0;
    frame__.stack1_3__ = frame__.clipCamera;
    stack1_4__ = Monocle_Camera_get_Left(frame__.stack1_3__);
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_4__ = stack1_4__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Monocle_TileGrid_get_TileWidth(frame__.stack2_2__);
    stack2_1__ = (float)stack2_3__;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack1_5__ = (double)stack1_4__;
    stack1_5__ = System_Math_Floor__System_Double(stack1_5__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->VisualExtend;
    stack2_4__ = (double)stack2_3__;
    stack1_5__ = (double)stack1_5__ - (double)stack2_4__;
    stack0_5__ = System_Math_Max__System_Double_System_Double(stack0_5__, stack1_5__);
    stack0_4__ = (int32_t)stack0_5__;
    val2 = stack0_4__;
    stack0_5__ = 0.0;
    frame__.stack1_3__ = frame__.clipCamera;
    stack1_4__ = Monocle_Camera_get_Top(frame__.stack1_3__);
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_4__ = stack1_4__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Monocle_TileGrid_get_TileHeight(frame__.stack2_2__);
    stack2_1__ = (float)stack2_3__;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack1_5__ = (double)stack1_4__;
    stack1_5__ = System_Math_Floor__System_Double(stack1_5__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->VisualExtend;
    stack2_4__ = (double)stack2_3__;
    stack1_5__ = (double)stack1_5__ - (double)stack2_4__;
    stack0_5__ = System_Math_Max__System_Double_System_Double(stack0_5__, stack1_5__);
    stack0_4__ = (int32_t)stack0_5__;
    val3 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_TileGrid_get_TilesX(frame__.stack0_0__);
    stack0_5__ = (double)stack0_4__;
    frame__.stack1_3__ = frame__.clipCamera;
    stack1_4__ = Monocle_Camera_get_Right(frame__.stack1_3__);
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_4__ = stack1_4__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Monocle_TileGrid_get_TileWidth(frame__.stack2_2__);
    stack2_1__ = (float)stack2_3__;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack1_5__ = (double)stack1_4__;
    stack1_5__ = System_Math_Ceiling__System_Double(stack1_5__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->VisualExtend;
    stack2_4__ = (double)stack2_3__;
    stack1_5__ = (double)stack1_5__ + (double)stack2_4__;
    stack0_5__ = System_Math_Min__System_Double_System_Double(stack0_5__, stack1_5__);
    stack0_4__ = (int32_t)stack0_5__;
    val4 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_TileGrid_get_TilesY(frame__.stack0_0__);
    stack0_5__ = (double)stack0_4__;
    frame__.stack1_3__ = frame__.clipCamera;
    stack1_4__ = Monocle_Camera_get_Bottom(frame__.stack1_3__);
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_4__ = stack1_4__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Monocle_TileGrid_get_TileHeight(frame__.stack2_2__);
    stack2_1__ = (float)stack2_3__;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack1_5__ = (double)stack1_4__;
    stack1_5__ = System_Math_Ceiling__System_Double(stack1_5__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->VisualExtend;
    stack2_4__ = (double)stack2_3__;
    stack1_5__ = (double)stack1_5__ + (double)stack2_4__;
    stack0_5__ = System_Math_Min__System_Double_System_Double(stack0_5__, stack1_5__);
    stack0_4__ = (int32_t)stack0_5__;
    val5 = stack0_4__;
IL_0126:
    stack0_4__ = val2;
    stack1_2__ = 0;
    stack0_4__ = System_Math_Max__System_Int32_System_Int32(stack0_4__, stack1_2__);
    val2 = stack0_4__;
    stack0_4__ = val3;
    stack1_2__ = 0;
    stack0_4__ = System_Math_Max__System_Int32_System_Int32(stack0_4__, stack1_2__);
    val3 = stack0_4__;
    stack0_4__ = val4;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_TileGrid_get_TilesX(frame__.stack1_0__);
    stack0_4__ = System_Math_Min__System_Int32_System_Int32(stack0_4__, stack1_2__);
    val4 = stack0_4__;
    stack0_4__ = val5;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_TileGrid_get_TilesY(frame__.stack1_0__);
    stack0_4__ = System_Math_Min__System_Int32_System_Int32(stack0_4__, stack1_2__);
    val5 = stack0_4__;
    stack0_4__ = val2;
    stack1_2__ = val3;
    stack2_3__ = val4;
    stack3_0__ = val2;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = val5;
    stack4_0__ = val3;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_6__, stack0_4__, stack1_2__, stack2_3__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.TileGrid.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* stack0_0__;
    Monocle_TileGrid* stack1_0__;
    Monocle_Entity* stack1_1__;
    Monocle_TileGrid* stack2_0__;
} Monocle_TileGrid_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TileGrid_Render(Monocle_TileGrid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TileGrid.RenderAt(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* seg;
    Monocle_MTexture* tile;
    Monocle_TileGrid* stack0_0__;
    Monocle_VirtualMap_MTexture_* stack0_8__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_9__;
    il2c_arraytype(System_UInt16)* stack0_10__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_11__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_12__;
    Monocle_MTexture* stack0_13__;
    Monocle_TileGrid* stack1_2__;
    Monocle_VirtualMap_MTexture_* stack1_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_4__;
    Monocle_TileGrid* stack2_1__;
    il2c_arraytype(System_UInt16)* stack2_2__;
    Monocle_TileGrid* stack3_1__;
    il2c_arraytype(System_Single)* stack3_2__;
    Monocle_TileGrid* stack4_1__;
} Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

static void cel_tilegrid_renderat_orig(Monocle_TileGrid* this__, Microsoft_Xna_Framework_Vector2 position);
/* Port (PSP) perf: native fast path for TileGrid.RenderAt. The managed body called
 * GetClippedRenderTiles (4 Camera bounds properties = matrix transforms + double Math.Floor/
 * Ceil/Max/Min) and Color * Alpha every frame for every tile layer. This computes the same clip
 * rectangle directly from the camera fields and calls the compiled tile layer. Falls back to
 * the generated body when the fast layer is not built or the camera is rotated. */
static inline uint32_t tg_color_mul_alpha(uint32_t v, float alpha)
{
    int r = (int)((float)(v & 0xFFu) * alpha), g = (int)((float)((v >> 8) & 0xFFu) * alpha);
    int b = (int)((float)((v >> 16) & 0xFFu) * alpha), a = (int)((float)((v >> 24) & 0xFFu) * alpha);
    if (r < 0) r = 0; else if (r > 255) r = 255;
    if (g < 0) g = 0; else if (g > 255) g = 255;
    if (b < 0) b = 0; else if (b > 255) b = 255;
    if (a < 0) a = 0; else if (a > 255) a = 255;
    return ((uint32_t)a << 24) | ((uint32_t)b << 16) | ((uint32_t)g << 8) | (uint32_t)r;
}
void Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(Monocle_TileGrid* this__, Microsoft_Xna_Framework_Vector2 position)
{
    if (mgrt_bg_disabled() && this__->baseField2__ != NULL && (void*)this__->baseField2__->vptr0__ == (void*)&Celeste_BackgroundTiles_VTABLE__) return; /* cel_bg_option */
    extern int32_t mgrt_sb_draw_tiles_compiled(int32_t, float, float, float, float, float, float, float, float, uint32_t);
    if (this__->Alpha <= 0.0f) return;
    if (!this__->fastDirty && this__->fastLayer >= 0 && this__->fastSameTexture && this__->fastCount > 0 &&
        this__->fastTexture != NULL && this__->fastMapRef == this__->Tiles && this__->Tiles != NULL &&
        this__->Tiles->Version == this__->fastMapVersion) {
        int tw = this__->_TileWidth_k__BackingField, th = this__->_TileHeight_k__BackingField;
        int cols = this__->Tiles->Columns, rows = this__->Tiles->Rows;
        int vis = this__->VisualExtend, left, top, right, bottom, ok = 1;
        if (tw > 0 && th > 0) {
            if (this__->ClipCamera == NULL) {
                left = -vis; top = -vis; right = cols + vis; bottom = rows + vis;
            } else {
                Monocle_Camera* cam = this__->ClipCamera;
                if (cam->angle == 0.0f && cam->zoom.X != 0.0f && cam->zoom.Y != 0.0f) {
                    float bx = floorf(cam->position.X), by = floorf(cam->position.Y);
                    float ox = floorf(cam->origin.X), oy = floorf(cam->origin.Y);
                    float L = bx - ox / cam->zoom.X;
                    float T = by - oy / cam->zoom.Y;
                    float R = bx + ((float)cam->Viewport._Width_k__BackingField - ox) / cam->zoom.X;
                    float B = by + ((float)cam->Viewport._Height_k__BackingField - oy) / cam->zoom.Y;
                    float fl = floorf((L - position.X) / (float)tw) - (float)vis;
                    float ft = floorf((T - position.Y) / (float)th) - (float)vis;
                    float fr = ceilf((R - position.X) / (float)tw) + (float)vis;
                    float fb = ceilf((B - position.Y) / (float)th) + (float)vis;
                    left = fl < 0.0f ? 0 : (int)fl;
                    top  = ft < 0.0f ? 0 : (int)ft;
                    right = fr > (float)cols ? cols : (int)fr;
                    bottom = fb > (float)rows ? rows : (int)fb;
                } else {
                    ok = 0; left = top = right = bottom = 0;
                }
            }
            if (ok) {
                if (left < 0) left = 0;
                if (top < 0) top = 0;
                if (right > cols) right = cols;
                if (bottom > rows) bottom = rows;
                if (right - left > 0 && bottom - top > 0) {
                    uint32_t color = tg_color_mul_alpha(this__->Color._packedValue, this__->Alpha);
                    float px0 = position.X, py0 = position.Y, ftw = (float)tw, fth = (float)th;
                    if (mgrt_sb_draw_tiles_compiled(this__->fastLayer, px0, py0, ftw, fth,
                        px0 + (float)left * ftw, py0 + (float)top * fth,
                        px0 + (float)right * ftw, py0 + (float)bottom * fth, color) != 0)
                        return;
                }
            }
        }
    }
    cel_tilegrid_renderat_orig(this__, position);
}
static void cel_tilegrid_renderat_orig(Monocle_TileGrid* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle clippedRenderTiles;
    memset(&clippedRenderTiles, 0x00, sizeof clippedRenderTiles);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t segSize = 0;
    int32_t sx0 = 0;
    int32_t sx1 = 0;
    int32_t sy0 = 0;
    int32_t sy1 = 0;
    float tw = 0.0f;
    float th = 0.0f;
    float px0 = 0.0f;
    float py0 = 0.0f;
    int32_t sx = 0;
    int32_t bx = 0;
    int32_t lx0 = 0;
    int32_t lx1 = 0;
    int32_t sy = 0;
    int32_t by = 0;
    int32_t ly0 = 0;
    int32_t ly1 = 0;
    int32_t lx = 0;
    float x = 0.0f;
    float y = 0.0f;
    int32_t ly = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    Microsoft_Xna_Framework_Rectangle* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    bool stack0_7__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;
    int32_t stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_0__;
    int32_t stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Rectangle* stack6_0__;
    int32_t stack6_1__;
    float stack6_2__;
    float stack7_0__;
    Microsoft_Xna_Framework_Rectangle* stack7_1__;
    int32_t stack7_2__;
    float stack8_0__;
    Microsoft_Xna_Framework_Rectangle* stack8_1__;
    int32_t stack8_2__;
    float stack9_0__;
    Microsoft_Xna_Framework_Rectangle* stack9_1__;
    int32_t stack9_2__;
    Microsoft_Xna_Framework_Color* stack9_3__;
    uint32_t stack9_4__;
    float stack10_0__;
    Microsoft_Xna_Framework_Rectangle* stack10_1__;
    int32_t stack10_2__;
    float stack11_0__;
    Microsoft_Xna_Framework_Rectangle* stack11_1__;
    int32_t stack11_2__;
    float stack12_0__;
    Microsoft_Xna_Framework_Rectangle* stack12_1__;
    int32_t stack12_2__;
    float stack13_0__;
    Microsoft_Xna_Framework_Rectangle* stack13_1__;
    int32_t stack13_2__;
    Microsoft_Xna_Framework_Color stack13_3__;
    float stack14_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Alpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_TileGrid_GetClippedRenderTiles(frame__.stack0_0__);
    clippedRenderTiles = stack0_2__;
    stack0_2__ = clippedRenderTiles;
    stack0_3__ = stack0_2__.Width;
    stack1_1__ = 0;
    if (stack0_3__ <= stack1_1__) goto IL_0027;
    stack0_2__ = clippedRenderTiles;
    stack0_3__ = stack0_2__.Height;
    stack1_1__ = 0;
    if (stack0_3__ > stack1_1__) goto IL_0028;
IL_0027:
    il2c_return_unlink(&frame__);
IL_0028:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Color;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    color = stack0_4__;
    stack0_3__ = 50;
    segSize = stack0_3__;
    stack0_5__ = &clippedRenderTiles;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_5__);
    stack1_1__ = segSize;
    stack0_3__ = stack0_3__ / stack1_1__;
    sx0 = stack0_3__;
    stack0_5__ = &clippedRenderTiles;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_5__);
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ - stack1_1__;
    stack1_1__ = segSize;
    stack0_3__ = stack0_3__ / stack1_1__;
    sx1 = stack0_3__;
    stack0_5__ = &clippedRenderTiles;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_5__);
    stack1_1__ = segSize;
    stack0_3__ = stack0_3__ / stack1_1__;
    sy0 = stack0_3__;
    stack0_5__ = &clippedRenderTiles;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_5__);
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ - stack1_1__;
    stack1_1__ = segSize;
    stack0_3__ = stack0_3__ / stack1_1__;
    sy1 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_TileGrid_get_TileWidth(frame__.stack0_0__);
    stack0_1__ = (float)stack0_3__;
    tw = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_TileGrid_get_TileHeight(frame__.stack0_0__);
    stack0_1__ = (float)stack0_3__;
    th = stack0_1__;
    stack0_6__ = position;
    stack0_1__ = stack0_6__.X;
    px0 = stack0_1__;
    stack0_6__ = position;
    stack0_1__ = stack0_6__.Y;
    py0 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->fastDirty;
    if (stack0_7__ != false) goto IL_00b7;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Tiles;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->fastMapRef;
    if (frame__.stack0_8__ != frame__.stack1_3__) goto IL_00b7;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Tiles;
    stack0_3__ = frame__.stack0_8__->Version;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->fastMapVersion;
    if (stack0_3__ == stack1_1__) goto IL_00da;
IL_00b7:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Tiles;
    frame__.stack0_0__->fastMapRef = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Tiles;
    stack1_1__ = frame__.stack1_3__->Version;
    frame__.stack0_0__->fastMapVersion = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_TileGrid_BuildFastTiles(frame__.stack0_0__);
IL_00da:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->fastSameTexture;
    if (stack0_7__ == false) goto IL_01da;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fastCount;
    stack1_1__ = 0;
    if (stack0_3__ <= stack1_1__) goto IL_01da;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->fastTexture;
    if (frame__.stack0_9__ == NULL) goto IL_01da;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fastLayer;
    stack1_1__ = 0;
    if (stack0_3__ >= stack1_1__) goto IL_0110;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->fastTiles;
    if (frame__.stack0_10__ == NULL) goto IL_01da;
IL_0110:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fastLayer;
    stack1_1__ = 0;
    if (stack0_3__ < stack1_1__) goto IL_016e;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fastLayer;
    stack1_0__ = px0;
    stack2_0__ = py0;
    stack3_0__ = tw;
    stack4_0__ = th;
    stack5_0__ = px0;
    stack6_0__ = &clippedRenderTiles;
    stack6_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack6_0__);
    stack6_2__ = (float)stack6_1__;
    stack7_0__ = tw;
    stack6_2__ = stack6_2__ * stack7_0__;
    stack5_0__ = stack5_0__ + stack6_2__;
    stack6_2__ = py0;
    stack7_1__ = &clippedRenderTiles;
    stack7_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack7_1__);
    stack7_0__ = (float)stack7_2__;
    stack8_0__ = th;
    stack7_0__ = stack7_0__ * stack8_0__;
    stack6_2__ = stack6_2__ + stack7_0__;
    stack7_0__ = px0;
    stack8_1__ = &clippedRenderTiles;
    stack8_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack8_1__);
    stack8_0__ = (float)stack8_2__;
    stack9_0__ = tw;
    stack8_0__ = stack8_0__ * stack9_0__;
    stack7_0__ = stack7_0__ + stack8_0__;
    stack8_0__ = py0;
    stack9_1__ = &clippedRenderTiles;
    stack9_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack9_1__);
    stack9_0__ = (float)stack9_2__;
    stack10_0__ = th;
    stack9_0__ = stack9_0__ * stack10_0__;
    stack8_0__ = stack8_0__ + stack9_0__;
    stack9_3__ = &color;
    stack9_4__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack9_3__);
    stack0_3__ = Microsoft_Xna_Framework_Native_mgrt_sb_draw_tiles_compiled__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32(stack0_3__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_2__, stack7_0__, stack8_0__, stack9_4__);
    if (stack0_3__ == 0) goto IL_016e;
    il2c_return_unlink(&frame__);
IL_016e:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->fastTiles;
    if (frame__.stack0_10__ == NULL) goto IL_01da;
    frame__.stack0_11__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->fastTexture;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->fastTiles;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->fastUvs;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->fastCount;
    stack5_0__ = px0;
    stack6_2__ = py0;
    stack7_0__ = tw;
    stack8_0__ = th;
    stack9_0__ = px0;
    stack10_1__ = &clippedRenderTiles;
    stack10_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack10_1__);
    stack10_0__ = (float)stack10_2__;
    stack11_0__ = tw;
    stack10_0__ = stack10_0__ * stack11_0__;
    stack9_0__ = stack9_0__ + stack10_0__;
    stack10_0__ = py0;
    stack11_1__ = &clippedRenderTiles;
    stack11_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack11_1__);
    stack11_0__ = (float)stack11_2__;
    stack12_0__ = th;
    stack11_0__ = stack11_0__ * stack12_0__;
    stack10_0__ = stack10_0__ + stack11_0__;
    stack11_0__ = px0;
    stack12_1__ = &clippedRenderTiles;
    stack12_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack12_1__);
    stack12_0__ = (float)stack12_2__;
    stack13_0__ = tw;
    stack12_0__ = stack12_0__ * stack13_0__;
    stack11_0__ = stack11_0__ + stack12_0__;
    stack12_0__ = py0;
    stack13_1__ = &clippedRenderTiles;
    stack13_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack13_1__);
    stack13_0__ = (float)stack13_2__;
    stack14_0__ = th;
    stack13_0__ = stack13_0__ * stack14_0__;
    stack12_0__ = stack12_0__ + stack13_0__;
    stack13_3__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawTiles__Microsoft_Xna_Framework_Graphics_Texture2D_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_11__, frame__.stack1_4__, frame__.stack2_2__, frame__.stack3_2__, stack4_2__, stack5_0__, stack6_2__, stack7_0__, stack8_0__, stack9_0__, stack10_0__, stack11_0__, stack12_0__, stack13_3__);
    il2c_return_unlink(&frame__);
IL_01da:
    stack0_3__ = sx0;
    sx = stack0_3__;
    goto IL_02d8;
IL_01e2:
    stack0_3__ = sx;
    stack1_1__ = segSize;
    stack0_3__ = stack0_3__ * stack1_1__;
    bx = stack0_3__;
    stack0_5__ = &clippedRenderTiles;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_5__);
    stack1_1__ = bx;
    stack0_3__ = System_Math_Max__System_Int32_System_Int32(stack0_3__, stack1_1__);
    stack1_1__ = bx;
    stack0_3__ = stack0_3__ - stack1_1__;
    lx0 = stack0_3__;
    stack0_5__ = &clippedRenderTiles;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_5__);
    stack1_1__ = bx;
    stack2_3__ = segSize;
    stack1_1__ = stack1_1__ + stack2_3__;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_1__);
    stack1_1__ = bx;
    stack0_3__ = stack0_3__ - stack1_1__;
    lx1 = stack0_3__;
    stack0_3__ = sy0;
    sy = stack0_3__;
    goto IL_02c9;
IL_0219:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Tiles;
    stack1_1__ = sx;
    stack2_3__ = sy;
    frame__.stack0_12__ = Monocle_VirtualMap_MTexture__GetSegment__System_Int32_System_Int32(frame__.stack0_8__, stack1_1__, stack2_3__);
    frame__.seg = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.seg;
    if (frame__.stack0_12__ == NULL) goto IL_02c3;
    stack0_3__ = sy;
    stack1_1__ = segSize;
    stack0_3__ = stack0_3__ * stack1_1__;
    by = stack0_3__;
    stack0_5__ = &clippedRenderTiles;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_5__);
    stack1_1__ = by;
    stack0_3__ = System_Math_Max__System_Int32_System_Int32(stack0_3__, stack1_1__);
    stack1_1__ = by;
    stack0_3__ = stack0_3__ - stack1_1__;
    ly0 = stack0_3__;
    stack0_5__ = &clippedRenderTiles;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_5__);
    stack1_1__ = by;
    stack2_3__ = segSize;
    stack1_1__ = stack1_1__ + stack2_3__;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_1__);
    stack1_1__ = by;
    stack0_3__ = stack0_3__ - stack1_1__;
    ly1 = stack0_3__;
    stack0_3__ = lx0;
    lx = stack0_3__;
    goto IL_02bd;
IL_0265:
    stack0_1__ = px0;
    stack1_1__ = bx;
    stack2_3__ = lx;
    stack1_1__ = stack1_1__ + stack2_3__;
    stack1_0__ = (float)stack1_1__;
    stack2_0__ = tw;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    x = stack0_1__;
    stack0_1__ = py0;
    stack1_1__ = by;
    stack2_3__ = ly0;
    stack1_1__ = stack1_1__ + stack2_3__;
    stack1_0__ = (float)stack1_1__;
    stack2_0__ = th;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    y = stack0_1__;
    stack0_3__ = ly0;
    ly = stack0_3__;
    goto IL_02b1;
IL_0287:
    frame__.stack0_12__ = frame__.seg;
    stack1_1__ = lx;
    stack2_3__ = ly;
    frame__.stack0_13__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_12__, stack1_1__, stack2_3__);
    frame__.tile = frame__.stack0_13__;
    frame__.stack0_13__ = frame__.tile;
    if (frame__.stack0_13__ == NULL) goto IL_02a4;
    frame__.stack0_13__ = frame__.tile;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_3__ = color;
    Monocle_MTexture_DrawFast__System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_0__, stack2_0__, stack3_3__);
IL_02a4:
    stack0_1__ = y;
    stack1_0__ = th;
    stack0_1__ = stack0_1__ + stack1_0__;
    y = stack0_1__;
    stack0_3__ = ly;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    ly = stack0_3__;
IL_02b1:
    stack0_3__ = ly;
    stack1_1__ = ly1;
    if (stack0_3__ < stack1_1__) goto IL_0287;
    stack0_3__ = lx;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    lx = stack0_3__;
IL_02bd:
    stack0_3__ = lx;
    stack1_1__ = lx1;
    if (stack0_3__ < stack1_1__) goto IL_0265;
IL_02c3:
    stack0_3__ = sy;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    sy = stack0_3__;
IL_02c9:
    stack0_3__ = sy;
    stack1_1__ = sy1;
    if (stack0_3__ <= stack1_1__) goto IL_0219;
    stack0_3__ = sx;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    sx = stack0_3__;
IL_02d8:
    stack0_3__ = sx;
    stack1_1__ = sx1;
    if (stack0_3__ <= stack1_1__) goto IL_01e2;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_TileGrid_VTABLE_DECL__ Monocle_TileGrid_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_TileGrid_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_TileGrid, "Monocle.TileGrid", IL2C_TYPE_REFERENCE, sizeof(Monocle_TileGrid), Monocle_Component, 8, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_TileGrid, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_TileGrid, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TileGrid, Tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TileGrid, ClipCamera)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TileGrid, fastTiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TileGrid, fastUvs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TileGrid, fastTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TileGrid, fastMapRef)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
