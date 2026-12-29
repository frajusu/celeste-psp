// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Tileset

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tileset

extern /* private */ void Monocle_Tileset_set_Texture__Monocle_MTexture(Monocle_Tileset* this__, Monocle_MTexture* value);
extern /* private */ void Monocle_Tileset_set_TileWidth__System_Int32(Monocle_Tileset* this__, int32_t value);
extern /* private */ void Monocle_Tileset_set_TileHeight__System_Int32(Monocle_Tileset* this__, int32_t value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Tileset

///////////////////////////////////////
// [3] Monocle.Tileset.get_Texture()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset_get_Texture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tileset* stack0_0__;
    Monocle_MTexture* stack0_1__;
} Monocle_Tileset_get_Texture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Tileset_get_Texture(Monocle_Tileset* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset_get_Texture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Texture_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tileset.set_Texture(Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset_set_Texture__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tileset* stack0_0__;
    Monocle_MTexture* stack1_0__;
} Monocle_Tileset_set_Texture__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tileset_set_Texture__Monocle_MTexture(Monocle_Tileset* this__, Monocle_MTexture* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset_set_Texture__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Texture_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tileset.get_TileWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset_get_TileWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tileset* stack0_0__;
} Monocle_Tileset_get_TileWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Tileset_get_TileWidth(Monocle_Tileset* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset_get_TileWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TileWidth_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tileset.set_TileWidth(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset_set_TileWidth__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tileset* stack0_0__;
} Monocle_Tileset_set_TileWidth__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tileset_set_TileWidth__System_Int32(Monocle_Tileset* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset_set_TileWidth__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Tileset.get_TileHeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset_get_TileHeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tileset* stack0_0__;
} Monocle_Tileset_get_TileHeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Tileset_get_TileHeight(Monocle_Tileset* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset_get_TileHeight_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TileHeight_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tileset.set_TileHeight(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset_set_TileHeight__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tileset* stack0_0__;
} Monocle_Tileset_set_TileHeight__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tileset_set_TileHeight__System_Int32(Monocle_Tileset* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset_set_TileHeight__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Tileset.get_Item(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset_get_Item__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* t;
    Monocle_Tileset* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_MTexture* stack1_1__;
    Monocle_Tileset* stack2_1__;
    Monocle_Tileset* stack3_0__;
    Monocle_MTexture* stack3_2__;
    Monocle_Tileset* stack4_0__;
} Monocle_Tileset_get_Item__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Tileset_get_Item__System_Int32_System_Int32(Monocle_Tileset* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset_get_Item__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack0_2__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.t = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.t;
    if (frame__.stack0_2__ != NULL) goto IL_0047;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Tileset_get_Texture(frame__.stack0_0__);
    stack1_0__ = x;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Tileset_get_TileWidth(frame__.stack2_1__);
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = y;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Tileset_get_TileHeight(frame__.stack3_0__);
    stack2_0__ = stack2_0__ * stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Tileset_get_TileWidth(frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Tileset_get_TileHeight(frame__.stack4_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack1_0__, stack2_0__, stack3_1__, stack4_1__);
    frame__.t = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_2__ = frame__.t;
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_1__, stack1_0__, stack2_0__, frame__.stack3_2__);
IL_0047:
    frame__.stack0_2__ = frame__.t;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Tileset.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tileset* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Monocle_Tileset* stack2_0__;
    Monocle_Tileset* stack3_0__;
} Monocle_Tileset_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Tileset_get_Item__System_Int32(Monocle_Tileset* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0006;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_MTexture*)stack0_1__);
IL_0006:
    frame__.stack0_2__ = this__;
    stack1_0__ = index;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->columns;
    stack1_0__ = stack1_0__ % stack2_1__;
    stack2_1__ = index;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->columns;
    stack2_1__ = stack2_1__ / stack3_1__;
    frame__.stack0_3__ = Monocle_Tileset_get_Item__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Tileset..ctor(Monocle.MTexture,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tileset__ctor__Monocle_MTexture_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tileset* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_Tileset* stack1_2__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack1_3__;
    Monocle_Tileset* stack2_1__;
} Monocle_Tileset__ctor__Monocle_MTexture_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tileset__ctor__Monocle_MTexture_System_Int32_System_Int32(Monocle_Tileset* this__, Monocle_MTexture* texture, int32_t tileWidth, int32_t tileHeight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tileset__ctor__Monocle_MTexture_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    Monocle_Tileset_set_Texture__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = tileWidth;
    Monocle_Tileset_set_TileWidth__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = tileHeight;
    Monocle_Tileset_set_TileHeight__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = Monocle_Tileset_get_Texture(frame__.stack1_2__);
    stack1_1__ = Monocle_MTexture_get_Width(frame__.stack1_0__);
    stack2_0__ = tileWidth;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack0_0__->columns = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = Monocle_Tileset_get_Texture(frame__.stack1_2__);
    stack1_1__ = Monocle_MTexture_get_Height(frame__.stack1_0__);
    stack2_0__ = tileHeight;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack0_0__->rows = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->columns;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->rows;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_3__, stack1_1__, stack2_0__);
    frame__.stack0_0__->tiles = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Tileset, "Monocle.Tileset", IL2C_TYPE_REFERENCE, sizeof(Monocle_Tileset), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tileset, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tileset, _Texture_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
