// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Autotiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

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
extern /* private */ Celeste_Autotiler_Generated Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t startX, int32_t startY, int32_t tilesX, int32_t tilesY, bool forceSolid, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ bool Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(Celeste_Autotiler* this__, Celeste_Autotiler_TerrainType* set, il2c_arraytype(System_Char)* flat, int32_t stride, int32_t x, int32_t y);
extern /* private */ Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandlerFlat__System_Array__System_Char_System_Int32_System_Int32_System_Int32_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, il2c_arraytype(System_Char)* flat, int32_t stride, int32_t x, int32_t y, wchar_t tile, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandler__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandlerWithTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Char_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, wchar_t tile, Microsoft_Xna_Framework_Rectangle forceFill, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ bool Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Autotiler* this__, int32_t x1, int32_t y1, int32_t x2, int32_t y2);
extern /* private */ bool Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Celeste_Autotiler_TerrainType* set, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ wchar_t Celeste_Autotiler_GetTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour);
extern /* private */ bool Celeste_Autotiler_IsEmpty__System_Char(Celeste_Autotiler* this__, wchar_t id);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Autotiler

///////////////////////////////////////
// [3] Celeste.Autotiler.RawSpace(System.Char)

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_RawSpace__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack1_0__ = 32;
    if (stack0_0__ == stack1_0__) goto IL_0015;
    stack0_0__ = c;
    stack1_0__ = 9;
    if (stack0_0__ == stack1_0__) goto IL_0015;
    stack0_0__ = c;
    stack1_0__ = 13;
    if (stack0_0__ == stack1_0__) goto IL_0015;
    stack0_0__ = c;
    stack1_0__ = 10;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
IL_0015:
    stack0_1__ = 1;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.StartsWith(System.String,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_Autotiler_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_StartsWith__System_String_System_Int32_System_String(System_String* s, int32_t pos, System_String* prefix)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_StartsWith__System_String_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = pos;
    frame__.stack1_0__ = prefix;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    stack0_0__ = stack0_0__ + stack1_1__;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ <= stack1_1__) goto IL_0012;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0012:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_002e;
IL_0016:
    frame__.stack0_1__ = s;
    stack1_1__ = pos;
    stack2_0__ = i;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack1_0__ = prefix;
    stack2_0__ = i;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == stack1_2__) goto IL_002a;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_002a:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_002e:
    stack0_0__ = i;
    frame__.stack1_0__ = prefix;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0016;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.RawTagEnd(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_RawTagEnd__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_Autotiler_RawTagEnd__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Autotiler_RawTagEnd__System_String_System_Int32(System_String* s, int32_t start)
{
    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t quote = L'\x0000';
    int32_t i = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_RawTagEnd__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    quote = (wchar_t)stack0_0__;
    stack0_0__ = start;
    i = stack0_0__;
    goto IL_0032;
IL_0006:
    frame__.stack0_1__ = s;
    stack1_1__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    c = stack0_2__;
    stack0_2__ = quote;
    if (stack0_2__ == 0) goto IL_0019;
    stack0_2__ = c;
    stack1_2__ = quote;
    if (stack0_2__ != stack1_2__) goto IL_002e;
    stack0_0__ = 0;
    quote = (wchar_t)stack0_0__;
    goto IL_002e;
IL_0019:
    stack0_2__ = c;
    stack1_1__ = 34;
    if (stack0_2__ == stack1_1__) goto IL_0023;
    stack0_2__ = c;
    stack1_1__ = 39;
    if (stack0_2__ != stack1_1__) goto IL_0027;
IL_0023:
    stack0_2__ = c;
    quote = stack0_2__;
    goto IL_002e;
IL_0027:
    stack0_2__ = c;
    stack1_1__ = 62;
    if (stack0_2__ != stack1_1__) goto IL_002e;
    stack0_0__ = i;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_002e:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0032:
    stack0_0__ = i;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0006;
    frame__.stack0_1__ = s;
    stack0_0__ = System_String_get_Length(frame__.stack0_1__);
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.NameEq(System.String,System.Int32,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_NameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_Autotiler_NameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_NameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_NameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = len;
    frame__.stack1_0__ = name;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ == stack1_1__) goto IL_000b;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_000b:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0027;
IL_000f:
    frame__.stack0_1__ = s;
    stack1_1__ = start;
    stack2_0__ = i;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack1_0__ = name;
    stack2_0__ = i;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == stack1_2__) goto IL_0023;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0023:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0027:
    stack0_0__ = i;
    stack1_1__ = len;
    if (stack0_0__ < stack1_1__) goto IL_000f;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.RawTagNameEq(System.String,System.Int32,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_RawTagNameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack3_1__;
} Celeste_Autotiler_RawTagNameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_RawTagNameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t tagStart, int32_t tagEnd, System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t ns = 0;
    int32_t ne = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_RawTagNameEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = tagStart;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    ns = stack0_0__;
    stack0_0__ = ns;
    ne = stack0_0__;
    goto IL_000c;
IL_0008:
    stack0_0__ = ne;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    ne = stack0_0__;
IL_000c:
    stack0_0__ = ne;
    stack1_0__ = tagEnd;
    if (stack0_0__ >= stack1_0__) goto IL_0034;
    frame__.stack0_1__ = s;
    stack1_0__ = ne;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = Celeste_Autotiler_RawSpace__System_Char(stack0_2__);
    if (stack0_3__ != false) goto IL_0034;
    frame__.stack0_1__ = s;
    stack1_0__ = ne;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_2__ == stack1_0__) goto IL_0034;
    frame__.stack0_1__ = s;
    stack1_0__ = ne;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 62;
    if (stack0_2__ != stack1_0__) goto IL_0008;
IL_0034:
    frame__.stack0_1__ = s;
    stack1_0__ = ns;
    stack2_0__ = ne;
    stack3_0__ = ns;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = name;
    stack0_3__ = Celeste_Autotiler_NameEq__System_String_System_Int32_System_Int32_System_String(frame__.stack0_1__, stack1_0__, stack2_0__, frame__.stack3_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.RangeEq(System.String,System.Int32,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_RangeEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_1__;
} Celeste_Autotiler_RangeEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_RangeEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t end, System_String* value)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_0__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_RangeEq__System_String_System_Int32_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = end;
    stack1_0__ = start;
    stack0_0__ = stack0_0__ - stack1_0__;
    frame__.stack1_1__ = value;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_0__ == stack1_0__) goto IL_000d;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_000d:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0029;
IL_0011:
    frame__.stack0_1__ = s;
    stack1_0__ = start;
    stack2_0__ = i;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack1_1__ = value;
    stack2_0__ = i;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    if (stack0_2__ == stack1_2__) goto IL_0025;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0025:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0029:
    stack0_0__ = i;
    frame__.stack1_1__ = value;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_0__ < stack1_0__) goto IL_0011;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.RawAttrRange(System.String,System.Int32,System.Int32,System.String,System.Int32&,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_String* stack3_1__;
} Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(System_String* s, int32_t tagStart, int32_t tagEnd, System_String* name, int32_t* vs, int32_t* ve)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t p = 0;
    wchar_t c = L'\x0000';
    int32_t ns = 0;
    int32_t ne = 0;
    wchar_t q = L'\x0000';
    int32_t a = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;
    int32_t stack0_1__;
    wchar_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    wchar_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vs;
    stack1_0__ = 0;
    *stack0_0__ = stack1_0__;
    stack0_0__ = ve;
    stack1_0__ = 0;
    *stack0_0__ = stack1_0__;
    stack0_1__ = tagStart;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
    goto IL_0012;
IL_000e:
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
IL_0012:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_0158;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = Celeste_Autotiler_RawSpace__System_Char(stack0_3__);
    if (stack0_4__ != false) goto IL_0158;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_3__ == stack1_0__) goto IL_0158;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 62;
    if (stack0_3__ != stack1_0__) goto IL_000e;
    goto IL_0158;
IL_0048:
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
IL_004c:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_005e;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = Celeste_Autotiler_RawSpace__System_Char(stack0_3__);
    if (stack0_4__ != false) goto IL_0048;
IL_005e:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_015f;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    c = stack0_3__;
    stack0_3__ = c;
    stack1_0__ = 62;
    if (stack0_3__ == stack1_0__) goto IL_015f;
    stack0_3__ = c;
    stack1_0__ = 47;
    if (stack0_3__ == stack1_0__) goto IL_015f;
    stack0_1__ = p;
    ns = stack0_1__;
    goto IL_0085;
IL_0081:
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
IL_0085:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_00b8;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = Celeste_Autotiler_RawSpace__System_Char(stack0_3__);
    if (stack0_4__ != false) goto IL_00b8;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_3__ == stack1_0__) goto IL_00b8;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 62;
    if (stack0_3__ == stack1_0__) goto IL_00b8;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_3__ != stack1_0__) goto IL_0081;
IL_00b8:
    stack0_1__ = p;
    ne = stack0_1__;
    goto IL_00c0;
IL_00bc:
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
IL_00c0:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_00d2;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = Celeste_Autotiler_RawSpace__System_Char(stack0_3__);
    if (stack0_4__ != false) goto IL_00bc;
IL_00d2:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_0158;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_3__ != stack1_0__) goto IL_0158;
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
    goto IL_00f1;
IL_00ed:
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
IL_00f1:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_0103;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = Celeste_Autotiler_RawSpace__System_Char(stack0_3__);
    if (stack0_4__ != false) goto IL_00ed;
IL_0103:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_015f;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    q = stack0_3__;
    stack0_3__ = q;
    stack1_0__ = 34;
    if (stack0_3__ == stack1_0__) goto IL_011c;
    stack0_3__ = q;
    stack1_0__ = 39;
    if (stack0_3__ != stack1_0__) goto IL_0158;
IL_011c:
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
    stack0_1__ = p;
    a = stack0_1__;
    goto IL_0129;
IL_0125:
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
IL_0129:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_0138;
    frame__.stack0_2__ = s;
    stack1_0__ = p;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_1__ = q;
    if (stack0_3__ != stack1_1__) goto IL_0125;
IL_0138:
    frame__.stack0_2__ = s;
    stack1_0__ = ns;
    stack2_0__ = ne;
    stack3_0__ = ns;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = name;
    stack0_4__ = Celeste_Autotiler_NameEq__System_String_System_Int32_System_Int32_System_String(frame__.stack0_2__, stack1_0__, stack2_0__, frame__.stack3_1__);
    if (stack0_4__ == false) goto IL_0150;
    stack0_0__ = vs;
    stack1_0__ = a;
    *stack0_0__ = stack1_0__;
    stack0_0__ = ve;
    stack1_0__ = p;
    *stack0_0__ = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0150:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ >= stack1_0__) goto IL_0158;
    stack0_1__ = p;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    p = stack0_1__;
IL_0158:
    stack0_1__ = p;
    stack1_0__ = tagEnd;
    if (stack0_1__ < stack1_0__) goto IL_004c;
IL_015f:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.ParseTiles(System.String,System.Int32,System.Int32,Monocle.Tileset,Celeste.Autotiler.Tiles)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_ParseTiles__System_String_System_Int32_System_Int32_Monocle_Tileset_Celeste_Autotiler_Tiles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    Celeste_Autotiler_Tiles* stack0_3__;
    System_Collections_Generic_List_MTexture_* stack0_4__;
    System_String* stack1_1__;
    Monocle_Tileset* stack1_3__;
    Monocle_MTexture* stack1_4__;
} Celeste_Autotiler_ParseTiles__System_String_System_Int32_System_Int32_Monocle_Tileset_Celeste_Autotiler_Tiles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler_ParseTiles__System_String_System_Int32_System_Int32_Monocle_Tileset_Celeste_Autotiler_Tiles(System_String* xml, int32_t start, int32_t end, Monocle_Tileset* tileset, Celeste_Autotiler_Tiles* tiles)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t p = 0;
    int32_t x = 0;
    int32_t y = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_0__;
    wchar_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_ParseTiles__System_String_System_Int32_System_Int32_Monocle_Tileset_Celeste_Autotiler_Tiles_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    p = stack0_0__;
    goto IL_00c8;
IL_0007:
    stack0_0__ = p;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
IL_000b:
    stack0_0__ = p;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_0025;
    frame__.stack0_1__ = xml;
    stack1_0__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 48;
    if (stack0_2__ < stack1_0__) goto IL_0007;
    frame__.stack0_1__ = xml;
    stack1_0__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 57;
    if (stack0_2__ > stack1_0__) goto IL_0007;
IL_0025:
    stack0_0__ = p;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_00cf;
    stack0_0__ = 0;
    x = stack0_0__;
    goto IL_0044;
IL_0030:
    stack0_0__ = x;
    stack1_0__ = 10;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack1_1__ = xml;
    stack2_0__ = p;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    stack2_0__ = 48;
    stack1_0__ = stack1_2__ - stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    x = stack0_0__;
    stack0_0__ = p;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
IL_0044:
    stack0_0__ = p;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_0064;
    frame__.stack0_1__ = xml;
    stack1_0__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 48;
    if (stack0_2__ < stack1_0__) goto IL_0064;
    frame__.stack0_1__ = xml;
    stack1_0__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 57;
    if (stack0_2__ <= stack1_0__) goto IL_0030;
    goto IL_0064;
IL_0060:
    stack0_0__ = p;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
IL_0064:
    stack0_0__ = p;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_007e;
    frame__.stack0_1__ = xml;
    stack1_0__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 48;
    if (stack0_2__ < stack1_0__) goto IL_0060;
    frame__.stack0_1__ = xml;
    stack1_0__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 57;
    if (stack0_2__ > stack1_0__) goto IL_0060;
IL_007e:
    stack0_0__ = p;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_00cf;
    stack0_0__ = 0;
    y = stack0_0__;
    goto IL_009a;
IL_0086:
    stack0_0__ = y;
    stack1_0__ = 10;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack1_1__ = xml;
    stack2_0__ = p;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    stack2_0__ = 48;
    stack1_0__ = stack1_2__ - stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    y = stack0_0__;
    stack0_0__ = p;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
IL_009a:
    stack0_0__ = p;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_00b4;
    frame__.stack0_1__ = xml;
    stack1_0__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 48;
    if (stack0_2__ < stack1_0__) goto IL_00b4;
    frame__.stack0_1__ = xml;
    stack1_0__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 57;
    if (stack0_2__ <= stack1_0__) goto IL_0086;
IL_00b4:
    frame__.stack0_3__ = tiles;
    frame__.stack0_4__ = frame__.stack0_3__->Textures;
    frame__.stack1_3__ = tileset;
    stack2_0__ = x;
    stack3_0__ = y;
    frame__.stack1_4__ = Monocle_Tileset_get_Item__System_Int32_System_Int32(frame__.stack1_3__, stack2_0__, stack3_0__);
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_4__, frame__.stack1_4__);
IL_00c8:
    stack0_0__ = p;
    stack1_0__ = end;
    if (stack0_0__ < stack1_0__) goto IL_000b;
IL_00cf:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.ParseSprites(System.String,System.Int32,System.Int32,Celeste.Autotiler.Tiles)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_ParseSprites__System_String_System_Int32_System_Int32_Celeste_Autotiler_Tiles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    Celeste_Autotiler_Tiles* stack0_2__;
    System_Collections_Generic_List_String_* stack0_3__;
    System_String* stack1_1__;
} Celeste_Autotiler_ParseSprites__System_String_System_Int32_System_Int32_Celeste_Autotiler_Tiles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler_ParseSprites__System_String_System_Int32_System_Int32_Celeste_Autotiler_Tiles(System_String* xml, int32_t start, int32_t end, Celeste_Autotiler_Tiles* tiles)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t p = 0;
    int32_t e = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_ParseSprites__System_String_System_Int32_System_Int32_Celeste_Autotiler_Tiles_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    p = stack0_0__;
    goto IL_003c;
IL_0004:
    frame__.stack0_1__ = xml;
    stack1_0__ = 44;
    stack2_0__ = p;
    stack0_0__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_1__, (wchar_t)stack1_0__, stack2_0__);
    e = stack0_0__;
    stack0_0__ = e;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0016;
    stack0_0__ = e;
    stack1_0__ = end;
    if (stack0_0__ <= stack1_0__) goto IL_0018;
IL_0016:
    stack0_0__ = end;
    e = stack0_0__;
IL_0018:
    stack0_0__ = e;
    stack1_0__ = p;
    if (stack0_0__ <= stack1_0__) goto IL_0038;
    frame__.stack0_2__ = tiles;
    frame__.stack0_3__ = frame__.stack0_2__->OverlapSprites;
    frame__.stack1_1__ = xml;
    stack2_0__ = p;
    stack3_0__ = e;
    stack4_0__ = p;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_2__ = tiles;
    stack1_0__ = 1;
    frame__.stack0_2__->HasOverlays = (bool)stack1_0__;
IL_0038:
    stack0_0__ = e;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
IL_003c:
    stack0_0__ = p;
    stack1_0__ = end;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.ApplySetBody(System.String,System.Int32,System.Int32,Celeste.Autotiler.TerrainType,Monocle.Tileset)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_ApplySetBody__System_String_System_Int32_System_Int32_Celeste_Autotiler_TerrainType_Monocle_Tileset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_Tiles* tiles;
    Celeste_Autotiler_Masked* masked;
    il2c_arraytype(System_Byte)* mask;
    Celeste_Autotiler_TerrainType* stack0_1__;
    System_Collections_Generic_List_Autotiler_Masked_* stack0_2__;
    System_String* stack0_3__;
    Celeste_Autotiler_Tiles* stack0_6__;
    Celeste_Autotiler_Masked* stack0_7__;
    il2c_arraytype(System_Byte)* stack0_8__;
    System_Comparison_Autotiler_Masked_* stack1_1__;
    Celeste_Autotiler___c* stack1_2__;
    System_String* stack1_3__;
    Celeste_Autotiler_Masked* stack1_4__;
    System_Comparison_Autotiler_Masked_* stack2_0__;
    System_String* stack2_3__;
    System_String* stack3_1__;
    Monocle_Tileset* stack3_2__;
    Celeste_Autotiler_Tiles* stack3_3__;
    Celeste_Autotiler_Tiles* stack4_1__;
} Celeste_Autotiler_ApplySetBody__System_String_System_Int32_System_Int32_Celeste_Autotiler_TerrainType_Monocle_Tileset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler_ApplySetBody__System_String_System_Int32_System_Int32_Celeste_Autotiler_TerrainType_Monocle_Tileset(Celeste_Autotiler* this__, System_String* xml, int32_t start, int32_t end, Celeste_Autotiler_TerrainType* data, Monocle_Tileset* tileset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t pos = 0;
    int32_t lt = 0;
    wchar_t c1 = L'\x0000';
    int32_t gt = 0;
    int32_t ms = 0;
    int32_t me = 0;
    int32_t ts = 0;
    int32_t te = 0;
    int32_t ss = 0;
    int32_t se = 0;
    int32_t ce = 0;
    int32_t ge = 0;
    int32_t mi = 0;
    int32_t i = 0;
    wchar_t ch = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_4__;
    wchar_t stack0_5__;
    int32_t stack1_0__;
    intptr_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t* stack4_0__;
    int32_t* stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_ApplySetBody__System_String_System_Int32_System_Int32_Celeste_Autotiler_TerrainType_Monocle_Tileset_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    pos = stack0_0__;
    goto IL_01be;
IL_0007:
    frame__.stack0_3__ = xml;
    stack1_0__ = 60;
    stack2_2__ = pos;
    stack0_0__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_3__, (wchar_t)stack1_0__, stack2_2__);
    lt = stack0_0__;
    stack0_0__ = lt;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_01c5;
    stack0_0__ = lt;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_01c5;
    frame__.stack0_3__ = xml;
    stack1_0__ = lt;
    frame__.stack2_3__ = Scan_string635__;
    stack0_4__ = Celeste_Autotiler_StartsWith__System_String_System_Int32_System_String(frame__.stack0_3__, stack1_0__, frame__.stack2_3__);
    if (stack0_4__ == false) goto IL_0054;
    frame__.stack0_3__ = xml;
    frame__.stack1_3__ = Scan_string636__;
    stack2_2__ = lt;
    stack3_0__ = 4;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack0_0__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_3__, frame__.stack1_3__, stack2_2__);
    ce = stack0_0__;
    stack0_0__ = ce;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_004d;
    stack0_0__ = ce;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_004d;
    stack0_0__ = ce;
    stack1_0__ = 3;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_004e;
IL_004d:
    stack0_0__ = end;
IL_004e:
    pos = stack0_0__;
    goto IL_01be;
IL_0054:
    stack0_0__ = lt;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = end;
    if (stack0_0__ >= stack1_0__) goto IL_01c5;
    frame__.stack0_3__ = xml;
    stack1_0__ = lt;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    c1 = stack0_5__;
    stack0_5__ = c1;
    stack1_0__ = 47;
    if (stack0_5__ == stack1_0__) goto IL_0076;
    stack0_5__ = c1;
    stack1_0__ = 33;
    if (stack0_5__ == stack1_0__) goto IL_0076;
    stack0_5__ = c1;
    stack1_0__ = 63;
    if (stack0_5__ != stack1_0__) goto IL_0095;
IL_0076:
    frame__.stack0_3__ = xml;
    stack1_0__ = 62;
    stack2_2__ = lt;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack0_0__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_3__, (wchar_t)stack1_0__, stack2_2__);
    ge = stack0_0__;
    stack0_0__ = ge;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_008e;
    stack0_0__ = ge;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_008f;
IL_008e:
    stack0_0__ = end;
IL_008f:
    pos = stack0_0__;
    goto IL_01be;
IL_0095:
    frame__.stack0_3__ = xml;
    stack1_0__ = lt;
    stack0_0__ = Celeste_Autotiler_RawTagEnd__System_String_System_Int32(frame__.stack0_3__, stack1_0__);
    gt = stack0_0__;
    frame__.stack0_3__ = xml;
    stack1_0__ = lt;
    stack2_2__ = gt;
    frame__.stack3_1__ = Scan_string1139__;
    stack4_0__ = &ms;
    stack5_0__ = &me;
    stack0_4__ = Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(frame__.stack0_3__, stack1_0__, stack2_2__, frame__.stack3_1__, stack4_0__, stack5_0__);
    if (stack0_4__ == false) goto IL_01ba;
    frame__.stack0_3__ = xml;
    stack1_0__ = ms;
    stack2_2__ = me;
    frame__.stack3_1__ = Scan_string1140__;
    stack0_4__ = Celeste_Autotiler_RangeEq__System_String_System_Int32_System_Int32_System_String(frame__.stack0_3__, stack1_0__, stack2_2__, frame__.stack3_1__);
    if (stack0_4__ == false) goto IL_00d2;
    frame__.stack0_1__ = data;
    frame__.stack0_6__ = frame__.stack0_1__->Center;
    frame__.tiles = frame__.stack0_6__;
    goto IL_017a;
IL_00d2:
    frame__.stack0_3__ = xml;
    stack1_0__ = ms;
    stack2_2__ = me;
    frame__.stack3_1__ = Scan_string1141__;
    stack0_4__ = Celeste_Autotiler_RangeEq__System_String_System_Int32_System_Int32_System_String(frame__.stack0_3__, stack1_0__, stack2_2__, frame__.stack3_1__);
    if (stack0_4__ == false) goto IL_00f1;
    frame__.stack0_1__ = data;
    frame__.stack0_6__ = frame__.stack0_1__->Padded;
    frame__.tiles = frame__.stack0_6__;
    goto IL_017a;
IL_00f1:
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_Autotiler_Masked);
    Celeste_Autotiler_Masked__ctor(frame__.stack0_7__);
    frame__.masked = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.masked;
    frame__.stack0_6__ = frame__.stack0_7__->Tiles;
    frame__.tiles = frame__.stack0_6__;
    frame__.stack0_7__ = frame__.masked;
    frame__.stack0_8__ = frame__.stack0_7__->Mask;
    frame__.mask = frame__.stack0_8__;
    stack0_0__ = 0;
    mi = stack0_0__;
    stack0_0__ = ms;
    i = stack0_0__;
    goto IL_0160;
IL_0113:
    frame__.stack0_3__ = xml;
    stack1_0__ = i;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    ch = stack0_5__;
    stack0_5__ = ch;
    stack1_0__ = 48;
    if (stack0_5__ != stack1_0__) goto IL_0130;
    frame__.stack0_8__ = frame__.mask;
    stack1_0__ = mi;
    stack2_2__ = stack1_0__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    mi = stack2_2__;
    stack2_2__ = 0;
    il2c_array_item(frame__.stack0_8__, System_Byte, stack1_0__) = (uint8_t)stack2_2__;
    goto IL_015a;
IL_0130:
    stack0_5__ = ch;
    stack1_0__ = 49;
    if (stack0_5__ != stack1_0__) goto IL_0143;
    frame__.stack0_8__ = frame__.mask;
    stack1_0__ = mi;
    stack2_2__ = stack1_0__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    mi = stack2_2__;
    stack2_2__ = 1;
    il2c_array_item(frame__.stack0_8__, System_Byte, stack1_0__) = (uint8_t)stack2_2__;
    goto IL_015a;
IL_0143:
    stack0_5__ = ch;
    stack1_0__ = 120;
    if (stack0_5__ == stack1_0__) goto IL_014f;
    stack0_5__ = ch;
    stack1_0__ = 88;
    if (stack0_5__ != stack1_0__) goto IL_015a;
IL_014f:
    frame__.stack0_8__ = frame__.mask;
    stack1_0__ = mi;
    stack2_2__ = stack1_0__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    mi = stack2_2__;
    stack2_2__ = 2;
    il2c_array_item(frame__.stack0_8__, System_Byte, stack1_0__) = (uint8_t)stack2_2__;
IL_015a:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0160:
    stack0_0__ = i;
    stack1_0__ = me;
    if (stack0_0__ >= stack1_0__) goto IL_016c;
    stack0_0__ = mi;
    stack1_0__ = 9;
    if (stack0_0__ < stack1_0__) goto IL_0113;
IL_016c:
    frame__.stack0_1__ = data;
    frame__.stack0_2__ = frame__.stack0_1__->Masked;
    frame__.stack1_4__ = frame__.masked;
    System_Collections_Generic_List_Autotiler_Masked__Add__Celeste_Autotiler_Masked(frame__.stack0_2__, frame__.stack1_4__);
IL_017a:
    frame__.stack0_3__ = xml;
    stack1_0__ = lt;
    stack2_2__ = gt;
    frame__.stack3_1__ = Scan_string1142__;
    stack4_0__ = &ts;
    stack5_0__ = &te;
    stack0_4__ = Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(frame__.stack0_3__, stack1_0__, stack2_2__, frame__.stack3_1__, stack4_0__, stack5_0__);
    if (stack0_4__ == false) goto IL_019b;
    frame__.stack0_3__ = xml;
    stack1_0__ = ts;
    stack2_2__ = te;
    frame__.stack3_2__ = tileset;
    frame__.stack4_1__ = frame__.tiles;
    Celeste_Autotiler_ParseTiles__System_String_System_Int32_System_Int32_Monocle_Tileset_Celeste_Autotiler_Tiles(frame__.stack0_3__, stack1_0__, stack2_2__, frame__.stack3_2__, frame__.stack4_1__);
IL_019b:
    frame__.stack0_3__ = xml;
    stack1_0__ = lt;
    stack2_2__ = gt;
    frame__.stack3_1__ = Scan_string1143__;
    stack4_0__ = &ss;
    stack5_0__ = &se;
    stack0_4__ = Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(frame__.stack0_3__, stack1_0__, stack2_2__, frame__.stack3_1__, stack4_0__, stack5_0__);
    if (stack0_4__ == false) goto IL_01ba;
    frame__.stack0_3__ = xml;
    stack1_0__ = ss;
    stack2_2__ = se;
    frame__.stack3_3__ = frame__.tiles;
    Celeste_Autotiler_ParseSprites__System_String_System_Int32_System_Int32_Celeste_Autotiler_Tiles(frame__.stack0_3__, stack1_0__, stack2_2__, frame__.stack3_3__);
IL_01ba:
    stack0_0__ = gt;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    pos = stack0_0__;
IL_01be:
    stack0_0__ = pos;
    stack1_0__ = end;
    if (stack0_0__ < stack1_0__) goto IL_0007;
IL_01c5:
    frame__.stack0_1__ = data;
    frame__.stack0_2__ = frame__.stack0_1__->Masked;
    frame__.stack1_1__ = *Celeste_Autotiler___c___9__18_0_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_01eb;
    frame__.stack1_2__ = *Celeste_Autotiler___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_Autotiler___c__ApplySetBody_b__18_0__Celeste_Autotiler_Masked_Celeste_Autotiler_Masked;
    frame__.stack1_1__ = il2c_new_delegate(System_Comparison_Autotiler_Masked_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_Autotiler___c___9__18_0_REF__ = frame__.stack2_0__;
IL_01eb:
    System_Collections_Generic_List_Autotiler_Masked__Sort__System_Comparison_Autotiler_Masked_(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* data;
    System_String* xml;
    System_Collections_Generic_Dictionary_Char_Int32___* bodyRanges;
    System_String* path;
    System_String* ignores;
    Monocle_Tileset* tileset;
    Celeste_Autotiler_TerrainType* terrainType;
    il2c_arraytype(System_Int32)* copyRange;
    Celeste_Autotiler* stack0_0__;
    Monocle_Engine* stack0_1__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_2__;
    System_String* stack0_3__;
    il2c_arraytype(System_Byte)* stack0_4__;
    System_Text_Encoding* stack0_8__;
    System_Collections_Generic_Dictionary_Char_Int32___* stack0_9__;
    System_Exception* stack0_12__;
    System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* stack0_13__;
    il2c_arraytype(Celeste_Autotiler_TerrainType)* stack0_14__;
    Celeste_Autotiler_TerrainType* stack0_15__;
    il2c_arraytype(System_Boolean)* stack0_16__;
    System_Collections_Generic_List_Rectangle_* stack1_0__;
    System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* stack1_1__;
    il2c_arraytype(Celeste_Autotiler_TerrainType)* stack1_3__;
    il2c_arraytype(System_Byte)* stack1_4__;
    System_String* stack1_5__;
    Monocle_Atlas* stack1_9__;
    Monocle_MTexture* stack1_10__;
    Monocle_Tileset* stack1_11__;
    Celeste_Autotiler_TerrainType* stack1_12__;
    Celeste_Autotiler* stack1_13__;
    System_String* stack2_1__;
    il2c_arraytype(System_Int32)* stack2_3__;
    Celeste_Autotiler_TerrainType* stack2_4__;
    il2c_arraytype(System_Byte)* stack3_0__;
    System_String* stack3_3__;
    il2c_arraytype(System_Int32)* stack3_4__;
    System_String* stack4_2__;
    Celeste_Autotiler_TerrainType* stack4_3__;
    Celeste_Autotiler_TerrainType* stack5_1__;
    Monocle_Tileset* stack5_2__;
    Monocle_Tileset* stack6_1__;
} Celeste_Autotiler__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler__ctor__System_String(Celeste_Autotiler* this__, System_String* filename)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t off = 0;
    int32_t len = 0;
    int32_t pos = 0;
    int32_t lt = 0;
    wchar_t c1 = L'\x0000';
    int32_t gt = 0;
    int32_t ids = 0;
    int32_t ide = 0;
    int32_t ps = 0;
    int32_t pe = 0;
    int32_t cs = 0;
    int32_t ce2 = 0;
    int32_t igs = 0;
    int32_t ige = 0;
    wchar_t id = L'\x0000';
    wchar_t copy = L'\x0000';
    int32_t bodyStart = 0;
    int32_t bodyEnd = 0;
    int32_t ce = 0;
    int32_t ge = 0;
    int32_t close = 0;
    int32_t p = 0;
    int32_t e = 0;
    wchar_t ic = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    uintptr_t stack0_6__;
    uint8_t stack0_7__;
    bool stack0_10__;
    wchar_t stack0_11__;
    int32_t stack1_2__;
    wchar_t stack1_6__;
    untyped_ptr stack1_7__;
    bool stack1_8__;
    int32_t stack2_0__;
    il2c_arraytype(System_Int32)** stack2_2__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    int32_t* stack4_1__;
    int32_t* stack5_0__;
    int32_t stack5_3__;
    int32_t* stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 41 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->LevelBounds = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_);
    System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType___ctor(frame__.stack1_1__);
    frame__.stack0_0__->lookup = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 128;
    frame__.stack1_3__ = il2c_new_array(Celeste_Autotiler_TerrainType, stack1_2__);
    frame__.stack0_0__->lookupFast = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 9;
    frame__.stack1_4__ = il2c_new_array(System_Byte, stack1_2__);
    frame__.stack0_0__->adjacent = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_Engine_get_Instance();
    frame__.stack0_2__ = Microsoft_Xna_Framework_Game_get_Content((Microsoft_Xna_Framework_Game*)frame__.stack0_1__);
    frame__.stack0_3__ = Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory(frame__.stack0_2__);
    frame__.stack1_5__ = filename;
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_3__, frame__.stack1_5__);
    frame__.stack0_4__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_3__);
    frame__.data = frame__.stack0_4__;
    stack0_5__ = 0;
    off = stack0_5__;
    frame__.stack0_4__ = frame__.data;
    stack0_6__ = (uintptr_t)frame__.stack0_4__->Length;
    stack0_5__ = (int32_t)stack0_6__;
    stack1_2__ = 3;
    if (stack0_5__ < stack1_2__) goto IL_007c;
    frame__.stack0_4__ = frame__.data;
    stack1_2__ = 0;
    stack0_7__ = il2c_array_item(frame__.stack0_4__, uint8_t, stack1_2__);
    stack1_2__ = 239;
    if (stack0_7__ != stack1_2__) goto IL_007c;
    frame__.stack0_4__ = frame__.data;
    stack1_2__ = 1;
    stack0_7__ = il2c_array_item(frame__.stack0_4__, uint8_t, stack1_2__);
    stack1_2__ = 187;
    if (stack0_7__ != stack1_2__) goto IL_007c;
    frame__.stack0_4__ = frame__.data;
    stack1_2__ = 2;
    stack0_7__ = il2c_array_item(frame__.stack0_4__, uint8_t, stack1_2__);
    stack1_2__ = 191;
    if (stack0_7__ != stack1_2__) goto IL_007c;
    stack0_5__ = 3;
    off = stack0_5__;
IL_007c:
    frame__.stack0_8__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_4__ = frame__.data;
    stack2_0__ = off;
    frame__.stack3_0__ = frame__.data;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    stack4_0__ = off;
    stack3_2__ = stack3_2__ - stack4_0__;
    frame__.stack0_3__ = frame__.stack0_8__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_8__, frame__.stack1_4__, stack2_0__, stack3_2__);
    frame__.xml = frame__.stack0_3__;
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Char_Int32___);
    System_Collections_Generic_Dictionary_Char_Int32_____ctor(frame__.stack0_9__);
    frame__.bodyRanges = frame__.stack0_9__;
    frame__.stack0_3__ = frame__.xml;
    stack0_5__ = System_String_get_Length(frame__.stack0_3__);
    len = stack0_5__;
    stack0_5__ = 0;
    pos = stack0_5__;
    goto IL_0375;
IL_00a4:
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = 60;
    stack2_0__ = pos;
    stack0_5__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_3__, (wchar_t)stack1_2__, stack2_0__);
    lt = stack0_5__;
    stack0_5__ = lt;
    stack1_2__ = 0;
    if (stack0_5__ < stack1_2__) goto IL_037e;
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = lt;
    frame__.stack2_1__ = Scan_string635__;
    stack0_10__ = Celeste_Autotiler_StartsWith__System_String_System_Int32_System_String(frame__.stack0_3__, stack1_2__, frame__.stack2_1__);
    if (stack0_10__ == false) goto IL_00ec;
    frame__.stack0_3__ = frame__.xml;
    frame__.stack1_5__ = Scan_string636__;
    stack2_0__ = lt;
    stack3_2__ = 4;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack0_5__ = System_String_IndexOf__System_String_System_Int32(frame__.stack0_3__, frame__.stack1_5__, stack2_0__);
    ce = stack0_5__;
    stack0_5__ = ce;
    stack1_2__ = 0;
    if (stack0_5__ < stack1_2__) goto IL_00e3;
    stack0_5__ = ce;
    stack1_2__ = 3;
    stack0_5__ = stack0_5__ + stack1_2__;
    goto IL_00e5;
IL_00e3:
    stack0_5__ = len;
IL_00e5:
    pos = stack0_5__;
    goto IL_0375;
IL_00ec:
    stack0_5__ = lt;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    stack1_2__ = len;
    if (stack0_5__ >= stack1_2__) goto IL_037e;
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = lt;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_11__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    c1 = stack0_11__;
    stack0_11__ = c1;
    stack1_2__ = 47;
    if (stack0_11__ == stack1_2__) goto IL_0115;
    stack0_11__ = c1;
    stack1_2__ = 33;
    if (stack0_11__ == stack1_2__) goto IL_0115;
    stack0_11__ = c1;
    stack1_2__ = 63;
    if (stack0_11__ != stack1_2__) goto IL_0137;
IL_0115:
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = 62;
    stack2_0__ = lt;
    stack3_2__ = 1;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack0_5__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_3__, (wchar_t)stack1_2__, stack2_0__);
    ge = stack0_5__;
    stack0_5__ = ge;
    stack1_2__ = 0;
    if (stack0_5__ < stack1_2__) goto IL_012e;
    stack0_5__ = ge;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    goto IL_0130;
IL_012e:
    stack0_5__ = len;
IL_0130:
    pos = stack0_5__;
    goto IL_0375;
IL_0137:
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = lt;
    stack0_5__ = Celeste_Autotiler_RawTagEnd__System_String_System_Int32(frame__.stack0_3__, stack1_2__);
    gt = stack0_5__;
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = lt;
    stack2_0__ = gt;
    frame__.stack3_3__ = Scan_string1144__;
    stack0_10__ = Celeste_Autotiler_RawTagNameEq__System_String_System_Int32_System_Int32_System_String(frame__.stack0_3__, stack1_2__, stack2_0__, frame__.stack3_3__);
    if (stack0_10__ != false) goto IL_015d;
    stack0_5__ = gt;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    pos = stack0_5__;
    goto IL_0375;
IL_015d:
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = lt;
    stack2_0__ = gt;
    frame__.stack3_3__ = Scan_string534__;
    stack4_1__ = &ids;
    stack5_0__ = &ide;
    stack0_10__ = Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(frame__.stack0_3__, stack1_2__, stack2_0__, frame__.stack3_3__, stack4_1__, stack5_0__);
    if (stack0_10__ == false) goto IL_0178;
    stack0_5__ = ide;
    stack1_2__ = ids;
    if (stack0_5__ > stack1_2__) goto IL_0183;
IL_0178:
    stack0_5__ = gt;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    pos = stack0_5__;
    goto IL_0375;
IL_0183:
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = ids;
    stack0_11__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    id = stack0_11__;
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = lt;
    stack2_0__ = gt;
    frame__.stack3_3__ = Scan_string644__;
    stack4_1__ = &ps;
    stack5_0__ = &pe;
    stack0_10__ = Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(frame__.stack0_3__, stack1_2__, stack2_0__, frame__.stack3_3__, stack4_1__, stack5_0__);
    stack0_5__ = ps;
    stack1_2__ = pe;
    if (stack0_5__ < stack1_2__) goto IL_01ae;
    frame__.stack0_3__ = Scan_string18__;
    goto IL_01bb;
IL_01ae:
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = ps;
    stack2_0__ = pe;
    stack3_2__ = ps;
    stack2_0__ = stack2_0__ - stack3_2__;
    frame__.stack0_3__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_3__, stack1_2__, stack2_0__);
IL_01bb:
    frame__.path = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.xml;
    stack1_2__ = lt;
    stack2_0__ = gt;
    frame__.stack3_3__ = Scan_string643__;
    stack4_1__ = &cs;
    stack5_0__ = &ce2;
    stack0_10__ = Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(frame__.stack0_3__, stack1_2__, stack2_0__, frame__.stack3_3__, stack4_1__, stack5_0__);
    if (stack0_10__ == false) goto IL_01da;
    stack0_5__ = ce2;
    stack1_2__ = cs;
    stack0_5__ = (int32_t)stack0_5__ > (int32_t)stack1_2__;
    goto IL_01db;
IL_01da:
    stack0_5__ = 0;
IL_01db:
    stack1_2__ = stack0_5__;
    if (stack1_2__ != 0) goto IL_01e1;
    stack1_2__ = 0;
    { stack1_6__ = (wchar_t)stack1_2__; goto IL_01e9; };
IL_01e1:
    frame__.stack1_5__ = frame__.xml;
    stack2_0__ = cs;
    stack1_6__ = System_String_get_Chars__System_Int32(frame__.stack1_5__, stack2_0__);
IL_01e9:
    copy = stack1_6__;
    stack1_7__ = NULL;
    frame__.ignores = (System_String*)stack1_7__;
    frame__.stack1_5__ = frame__.xml;
    stack2_0__ = lt;
    stack3_2__ = gt;
    frame__.stack4_2__ = Scan_string1145__;
    stack5_0__ = &igs;
    stack6_0__ = &ige;
    stack1_8__ = Celeste_Autotiler_RawAttrRange__System_String_System_Int32_System_Int32_System_String_System_Int32_REF_System_Int32_REF(frame__.stack1_5__, stack2_0__, stack3_2__, frame__.stack4_2__, stack5_0__, stack6_0__);
    if (stack1_8__ == false) goto IL_0212;
    frame__.stack1_5__ = frame__.xml;
    stack2_0__ = igs;
    stack3_2__ = ige;
    stack4_0__ = igs;
    stack3_2__ = stack3_2__ - stack4_0__;
    frame__.stack1_5__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_5__, stack2_0__, stack3_2__);
    frame__.ignores = frame__.stack1_5__;
IL_0212:
    stack1_2__ = gt;
    stack2_0__ = lt;
    if (stack1_2__ <= stack2_0__) goto IL_0228;
    frame__.stack1_5__ = frame__.xml;
    stack2_0__ = gt;
    stack3_2__ = 1;
    stack2_0__ = stack2_0__ - stack3_2__;
    stack1_6__ = System_String_get_Chars__System_Int32(frame__.stack1_5__, stack2_0__);
    stack2_0__ = 47;
    stack1_2__ = (int32_t)stack1_6__ == (int32_t)stack2_0__;
    goto IL_0229;
IL_0228:
    stack1_2__ = 0;
IL_0229:
    stack2_0__ = gt;
    stack3_2__ = 1;
    stack2_0__ = stack2_0__ + stack3_2__;
    bodyStart = stack2_0__;
    stack2_0__ = bodyStart;
    bodyEnd = stack2_0__;
    if (stack1_2__ != 0) goto IL_0267;
    frame__.stack1_5__ = frame__.xml;
    frame__.stack2_1__ = Scan_string1146__;
    stack3_2__ = bodyStart;
    stack1_2__ = System_String_IndexOf__System_String_System_Int32(frame__.stack1_5__, frame__.stack2_1__, stack3_2__);
    close = stack1_2__;
    stack1_2__ = close;
    stack2_0__ = 0;
    if (stack1_2__ >= stack2_0__) goto IL_024d;
    stack1_2__ = len;
    close = stack1_2__;
IL_024d:
    stack1_2__ = close;
    bodyEnd = stack1_2__;
    stack1_2__ = close;
    stack2_0__ = 10;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = len;
    if (stack1_2__ <= stack2_0__) goto IL_025e;
    stack1_2__ = len;
    goto IL_0263;
IL_025e:
    stack1_2__ = close;
    stack2_0__ = 10;
    stack1_2__ = stack1_2__ + stack2_0__;
IL_0263:
    pos = stack1_2__;
    goto IL_026d;
IL_0267:
    stack1_2__ = gt;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    pos = stack1_2__;
IL_026d:
    frame__.stack1_9__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string1147__;
    frame__.stack3_3__ = frame__.path;
    frame__.stack2_1__ = System_String_Concat__System_String_System_String(frame__.stack2_1__, frame__.stack3_3__);
    frame__.stack1_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_9__, frame__.stack2_1__);
    stack2_0__ = 8;
    stack3_2__ = 8;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Tileset);
    Monocle_Tileset__ctor__Monocle_MTexture_System_Int32_System_Int32(frame__.stack1_11__, frame__.stack1_10__, stack2_0__, stack3_2__);
    frame__.tileset = frame__.stack1_11__;
    stack1_6__ = id;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_Autotiler_TerrainType);
    Celeste_Autotiler_TerrainType__ctor__System_Char(frame__.stack1_12__, stack1_6__);
    frame__.terrainType = frame__.stack1_12__;
    frame__.stack1_13__ = this__;
    frame__.stack2_1__ = frame__.xml;
    stack3_2__ = bodyStart;
    stack4_0__ = bodyEnd;
    frame__.stack5_1__ = frame__.terrainType;
    frame__.stack6_1__ = frame__.tileset;
    Celeste_Autotiler_ApplySetBody__System_String_System_Int32_System_Int32_Celeste_Autotiler_TerrainType_Monocle_Tileset(frame__.stack1_13__, frame__.stack2_1__, stack3_2__, stack4_0__, frame__.stack5_1__, frame__.stack6_1__);
    if (stack0_5__ == 0) goto IL_02d0;
    frame__.stack0_9__ = frame__.bodyRanges;
    stack1_6__ = copy;
    stack2_2__ = &frame__.copyRange;
    stack0_10__ = System_Collections_Generic_Dictionary_Char_Int32____TryGetValue__System_Char_System_Array__System_Int32_REF(frame__.stack0_9__, stack1_6__, stack2_2__);
    if (stack0_10__ != false) goto IL_02bd;
    frame__.stack0_3__ = Scan_string1148__;
    frame__.stack0_12__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_12__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_12__);
IL_02bd:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.xml;
    frame__.stack2_3__ = frame__.copyRange;
    stack3_2__ = 0;
    stack2_0__ = il2c_array_item(frame__.stack2_3__, int32_t, stack3_2__);
    frame__.stack3_4__ = frame__.copyRange;
    stack4_0__ = 1;
    stack3_2__ = il2c_array_item(frame__.stack3_4__, int32_t, stack4_0__);
    frame__.stack4_3__ = frame__.terrainType;
    frame__.stack5_2__ = frame__.tileset;
    Celeste_Autotiler_ApplySetBody__System_String_System_Int32_System_Int32_Celeste_Autotiler_TerrainType_Monocle_Tileset(frame__.stack0_0__, frame__.stack1_5__, stack2_0__, stack3_2__, frame__.stack4_3__, frame__.stack5_2__);
IL_02d0:
    frame__.stack0_3__ = frame__.ignores;
    if (frame__.stack0_3__ == NULL) goto IL_033a;
    stack0_5__ = 0;
    p = stack0_5__;
    goto IL_032f;
IL_02d9:
    frame__.stack0_3__ = frame__.ignores;
    stack1_2__ = 44;
    stack2_0__ = p;
    stack0_5__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_3__, (wchar_t)stack1_2__, stack2_0__);
    e = stack0_5__;
    stack0_5__ = e;
    stack1_2__ = 0;
    if (stack0_5__ >= stack1_2__) goto IL_02f4;
    frame__.stack0_3__ = frame__.ignores;
    stack0_5__ = System_String_get_Length(frame__.stack0_3__);
    e = stack0_5__;
IL_02f4:
    stack0_5__ = e;
    stack1_2__ = p;
    if (stack0_5__ <= stack1_2__) goto IL_0329;
    frame__.stack0_3__ = frame__.ignores;
    stack1_2__ = p;
    stack0_11__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    ic = stack0_11__;
    stack0_11__ = ic;
    stack1_2__ = 42;
    if (stack0_11__ != stack1_2__) goto IL_0315;
    frame__.stack0_15__ = frame__.terrainType;
    stack1_2__ = 1;
    frame__.stack0_15__->IgnoresAll = (bool)stack1_2__;
    goto IL_0329;
IL_0315:
    stack0_11__ = ic;
    stack1_2__ = 128;
    if (stack0_11__ >= stack1_2__) goto IL_0329;
    frame__.stack0_15__ = frame__.terrainType;
    frame__.stack0_16__ = frame__.stack0_15__->Ignores;
    stack1_6__ = ic;
    stack2_0__ = 1;
    il2c_array_item(frame__.stack0_16__, System_Boolean, stack1_6__) = (bool)stack2_0__;
IL_0329:
    stack0_5__ = e;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    p = stack0_5__;
IL_032f:
    stack0_5__ = p;
    frame__.stack1_5__ = frame__.ignores;
    stack1_2__ = System_String_get_Length(frame__.stack1_5__);
    if (stack0_5__ < stack1_2__) goto IL_02d9;
IL_033a:
    frame__.stack0_9__ = frame__.bodyRanges;
    stack1_6__ = id;
    stack2_0__ = 2;
    frame__.stack2_3__ = il2c_new_array(System_Int32, stack2_0__);
    frame__.stack3_4__ = frame__.stack2_3__;
    stack4_0__ = 0;
    stack5_3__ = bodyStart;
    il2c_array_item(frame__.stack3_4__, System_Int32, stack4_0__) = stack5_3__;
    frame__.stack3_4__ = frame__.stack2_3__;
    stack4_0__ = 1;
    stack5_3__ = bodyEnd;
    il2c_array_item(frame__.stack3_4__, System_Int32, stack4_0__) = stack5_3__;
    System_Collections_Generic_Dictionary_Char_Int32____set_Item__System_Char_System_Array__System_Int32(frame__.stack0_9__, stack1_6__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->lookup;
    stack1_6__ = id;
    frame__.stack2_4__ = frame__.terrainType;
    System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Add__System_Char_Celeste_Autotiler_TerrainType(frame__.stack0_13__, stack1_6__, frame__.stack2_4__);
    stack0_11__ = id;
    stack1_2__ = 128;
    if (stack0_11__ >= stack1_2__) goto IL_0375;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->lookupFast;
    stack1_6__ = id;
    frame__.stack2_4__ = frame__.terrainType;
    il2c_array_item(frame__.stack0_14__, Celeste_Autotiler_TerrainType*, stack1_6__) = frame__.stack2_4__;
IL_0375:
    stack0_5__ = pos;
    stack1_2__ = len;
    if (stack0_5__ < stack1_2__) goto IL_00a4;
IL_037e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.GenerateMap(Monocle.VirtualMap(Char),System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler* stack0_2__;
    Monocle_VirtualMap_Char_* stack1_2__;
    Monocle_VirtualMap_Char_* stack4_0__;
    Monocle_VirtualMap_Char_* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Celeste_Autotiler_Generated* stack0_3___value_ptr__;
} Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Autotiler_Generated Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__System_Boolean(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, bool paddingIgnoreOutOfLevel)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Autotiler_Behaviour behaviour;
    memset(&behaviour, 0x00, sizeof behaviour);
    Celeste_Autotiler_Behaviour behaviour2;
    memset(&behaviour2, 0x00, sizeof behaviour2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Autotiler_Behaviour* stack0_0__;
    Celeste_Autotiler_Behaviour stack0_1__;
    Celeste_Autotiler_Generated stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_1__;
    int32_t stack5_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    Celeste_Autotiler_Behaviour stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 1, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &behaviour;
    memset(stack0_0__, 0x00, sizeof(Celeste_Autotiler_Behaviour));
    stack0_0__ = &behaviour;
    stack1_0__ = 1;
    stack0_0__->EdgesExtend = (bool)stack1_0__;
    stack0_0__ = &behaviour;
    stack1_0__ = 0;
    stack0_0__->EdgesIgnoreOutOfLevel = (bool)stack1_0__;
    stack0_0__ = &behaviour;
    stack1_1__ = paddingIgnoreOutOfLevel;
    stack0_0__->PaddingIgnoreOutOfLevel = stack1_1__;
    stack0_1__ = behaviour;
    behaviour2 = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = mapData;
    stack2_0__ = 0;
    stack3_0__ = 0;
    frame__.stack4_0__ = mapData;
    stack4_1__ = frame__.stack4_0__->Columns;
    frame__.stack5_0__ = mapData;
    stack5_1__ = frame__.stack5_0__->Rows;
    stack6_0__ = 0;
    stack7_0__ = 48;
    stack8_0__ = behaviour2;
    stack0_3__ = Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour(frame__.stack0_2__, frame__.stack1_2__, stack2_0__, stack3_0__, stack4_1__, stack5_1__, (bool)stack6_0__, (wchar_t)stack7_0__, stack8_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.GenerateMap(Monocle.VirtualMap(Char),Celeste.Autotiler.Behaviour)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__Celeste_Autotiler_Behaviour_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler* stack0_0__;
    Monocle_VirtualMap_Char_* stack1_0__;
    Monocle_VirtualMap_Char_* stack4_0__;
    Monocle_VirtualMap_Char_* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Celeste_Autotiler_Generated* stack0_1___value_ptr__;
} Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__Celeste_Autotiler_Behaviour_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Autotiler_Generated Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, Celeste_Autotiler_Behaviour behaviour)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Autotiler_Generated stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_1__;
    int32_t stack5_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    Celeste_Autotiler_Behaviour stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__Celeste_Autotiler_Behaviour_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 1, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = mapData;
    stack2_0__ = 0;
    stack3_0__ = 0;
    frame__.stack4_0__ = mapData;
    stack4_1__ = frame__.stack4_0__->Columns;
    frame__.stack5_0__ = mapData;
    stack5_1__ = frame__.stack5_0__->Rows;
    stack6_0__ = 0;
    stack7_0__ = 48;
    stack8_0__ = behaviour;
    stack0_1__ = Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, stack4_1__, stack5_1__, (bool)stack6_0__, (wchar_t)stack7_0__, stack8_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.GenerateBox(System.Char,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Celeste_Autotiler_Generated* stack0_1___value_ptr__;
} Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Autotiler_Generated Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(Celeste_Autotiler* this__, wchar_t id, int32_t tilesX, int32_t tilesY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Autotiler_Behaviour local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Autotiler_Generated stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    untyped_ptr stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    wchar_t stack7_0__;
    Celeste_Autotiler_Behaviour* stack8_0__;
    Celeste_Autotiler_Behaviour stack8_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack4_0__ = tilesX;
    stack5_0__ = tilesY;
    stack6_0__ = 1;
    stack7_0__ = id;
    stack8_0__ = &local0__;
    memset(stack8_0__, 0x00, sizeof(Celeste_Autotiler_Behaviour));
    stack8_1__ = local0__;
    stack0_1__ = Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour(frame__.stack0_0__, (Monocle_VirtualMap_Char_*)stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (bool)stack6_0__, stack7_0__, stack8_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.GenerateOverlay(System.Char,System.Int32,System.Int32,System.Int32,System.Int32,Monocle.VirtualMap(Char))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler* stack0_2__;
    Monocle_VirtualMap_Char_* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Celeste_Autotiler_Generated* stack0_3___value_ptr__;
} Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Autotiler_Generated Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char_(Celeste_Autotiler* this__, wchar_t id, int32_t x, int32_t y, int32_t tilesX, int32_t tilesY, Monocle_VirtualMap_Char_* mapData)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Autotiler_Behaviour behaviour;
    memset(&behaviour, 0x00, sizeof behaviour);
    Celeste_Autotiler_Behaviour behaviour2;
    memset(&behaviour2, 0x00, sizeof behaviour2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Autotiler_Behaviour* stack0_0__;
    Celeste_Autotiler_Behaviour stack0_1__;
    Celeste_Autotiler_Generated stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    wchar_t stack7_0__;
    Celeste_Autotiler_Behaviour stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char__EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &behaviour;
    memset(stack0_0__, 0x00, sizeof(Celeste_Autotiler_Behaviour));
    stack0_0__ = &behaviour;
    stack1_0__ = 1;
    stack0_0__->EdgesExtend = (bool)stack1_0__;
    stack0_0__ = &behaviour;
    stack1_0__ = 1;
    stack0_0__->EdgesIgnoreOutOfLevel = (bool)stack1_0__;
    stack0_0__ = &behaviour;
    stack1_0__ = 1;
    stack0_0__->PaddingIgnoreOutOfLevel = (bool)stack1_0__;
    stack0_1__ = behaviour;
    behaviour2 = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = mapData;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_0__ = tilesX;
    stack5_0__ = tilesY;
    stack6_0__ = 1;
    stack7_0__ = id;
    stack8_0__ = behaviour2;
    stack0_3__ = Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour(frame__.stack0_2__, frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (bool)stack6_0__, stack7_0__, stack8_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.Generate(Monocle.VirtualMap(Char),System.Int32,System.Int32,System.Int32,System.Int32,System.Boolean,System.Char,Celeste.Autotiler.Behaviour)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* tileGrid;
    Celeste_AnimatedTiles* animatedTiles;
    il2c_arraytype(System_Char)* flat;
    System_Runtime_CompilerServices_MgrtArray2_Char_* seg0;
    System_Runtime_CompilerServices_MgrtArray2_Char_* seg;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* tseg;
    Celeste_Autotiler_Tiles* tiles;
    System_Runtime_CompilerServices_MgrtArray2_Char_* seg_2;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* tseg_2;
    Celeste_Autotiler_Tiles* tiles_2;
    Celeste_Autotiler_Tiles* tiles_3;
    Celeste_Autotiler_Tiles* tiles2;
    Monocle_TileGrid* stack0_1__;
    Celeste_AnimatedTiles* stack0_2__;
    Monocle_VirtualMap_Char_* stack0_6__;
    il2c_arraytype(System_Char)* stack0_8__;
    System_Runtime_CompilerServices_MgrtArray2_Char_* stack0_12__;
    Celeste_Autotiler* stack0_13__;
    Celeste_Autotiler_Tiles* stack0_14__;
    Monocle_VirtualMap_MTexture_* stack0_15__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_18__;
    Monocle_TileGrid* stack1_1__;
    Celeste_AnimatedTiles* stack1_2__;
    Monocle_VirtualMap_Char_* stack1_4__;
    il2c_arraytype(System_Char)* stack1_5__;
    Celeste_AnimatedTilesBank* stack2_1__;
    System_Random* stack3_1__;
    Monocle_MTexture* stack3_2__;
    System_String* stack3_3__;
    Celeste_Autotiler_Tiles* stack4_2__;
    System_Collections_Generic_List_MTexture_* stack4_3__;
    System_Collections_Generic_List_String_* stack4_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE result_type__;
    const Celeste_Autotiler_Generated* result_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const Celeste_Autotiler_Generated* stack0_10___value_ptr__;
} Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Autotiler_Generated Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t startX, int32_t startY, int32_t tilesX, int32_t tilesY, bool forceSolid, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle empty;
    memset(&empty, 0x00, sizeof empty);
    Celeste_Autotiler_Generated result;
    memset(&result, 0x00, sizeof result);
    int32_t mapCols = 0;
    int32_t mapRows = 0;
    int32_t stride = 0;
    int32_t sy0 = 0;
    int32_t sx0 = 0;
    int32_t bx = 0;
    int32_t by = 0;
    int32_t nx = 0;
    int32_t ny = 0;
    int32_t lx0 = 0;
    int32_t fx = 0;
    int32_t ly0 = 0;
    wchar_t c0 = L'\x0000';
    int32_t y0 = 0;
    int32_t rowBase = 0;
    wchar_t cl = L'\x0000';
    wchar_t cr = L'\x0000';
    int32_t x0 = 0;
    wchar_t ct = L'\x0000';
    wchar_t cb = L'\x0000';
    int32_t i = 0;
    int32_t j = 0;
    int32_t sx = 0;
    int32_t sy = 0;
    int32_t xEnd = 0;
    int32_t yEnd = 0;
    int32_t segX0 = 0;
    int32_t segY0 = 0;
    int32_t tx = 0;
    int32_t ty = 0;
    int32_t k = 0;
    int32_t lx = 0;
    int32_t l = 0;
    wchar_t tileId = L'\x0000';
    int32_t i_2 = 0;
    int32_t j_2 = 0;
    int32_t sx_2 = 0;
    int32_t sy_2 = 0;
    int32_t xEnd_2 = 0;
    int32_t yEnd_2 = 0;
    int32_t segX0_2 = 0;
    int32_t segY0_2 = 0;
    int32_t tx_2 = 0;
    int32_t ty_2 = 0;
    int32_t k_2 = 0;
    int32_t lx_2 = 0;
    int32_t l_2 = 0;
    wchar_t tileId_2 = L'\x0000';
    int32_t i_3 = 0;
    int32_t j_3 = 0;
    int32_t k_3 = 0;
    int32_t num = 0;
    int32_t l_3 = 0;
    int32_t num2 = 0;
    int32_t m = 0;
    int32_t n = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Rectangle* stack0_5__;
    Celeste_Autotiler_Behaviour stack0_7__;
    Celeste_Autotiler_Generated* stack0_9__;
    Celeste_Autotiler_Generated stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    uint16_t stack0_11__;
    untyped_ptr stack0_16__;
    wchar_t stack0_17__;
    int32_t stack1_0__;
    untyped_ptr stack1_3__;
    int32_t stack2_0__;
    wchar_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Rectangle stack4_1__;
    float stack4_5__;
    wchar_t stack4_6__;
    wchar_t stack5_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Rectangle stack5_2__;
    Celeste_Autotiler_Behaviour stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_Generate__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__ frame__ =
        { NULL, 32, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.result_value_ptr__ = &result;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 8;
    stack1_0__ = 8;
    stack2_0__ = tilesX;
    stack3_0__ = tilesY;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_TileGrid);
    Monocle_TileGrid__ctor__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    frame__.tileGrid = frame__.stack0_1__;
    stack0_0__ = tilesX;
    stack1_0__ = tilesY;
    frame__.stack2_1__ = *Celeste_GFX_AnimatedTilesBank_REF__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_AnimatedTiles);
    Celeste_AnimatedTiles__ctor__System_Int32_System_Int32_Celeste_AnimatedTilesBank(frame__.stack0_2__, stack0_0__, stack1_0__, frame__.stack2_1__);
    frame__.animatedTiles = frame__.stack0_2__;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Empty();
    empty = stack0_3__;
    stack0_4__ = forceSolid;
    if (stack0_4__ == false) goto IL_0032;
    stack0_5__ = &empty;
    stack1_0__ = startX;
    stack2_0__ = startY;
    stack3_0__ = tilesX;
    stack4_0__ = tilesY;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_5__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_0032:
    frame__.stack0_6__ = mapData;
    if (frame__.stack0_6__ == NULL) goto IL_0602;
    stack0_4__ = forceSolid;
    if (stack0_4__ != false) goto IL_0376;
    stack0_7__ = behaviour;
    stack0_4__ = stack0_7__.EdgesExtend;
    if (stack0_4__ == false) goto IL_0376;
    stack0_7__ = behaviour;
    stack0_4__ = stack0_7__.EdgesIgnoreOutOfLevel;
    if (stack0_4__ != false) goto IL_0376;
    stack0_0__ = startX;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ % stack1_0__;
    if (stack0_0__ != 0) goto IL_0376;
    stack0_0__ = startY;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ % stack1_0__;
    if (stack0_0__ != 0) goto IL_0376;
    frame__.stack0_6__ = mapData;
    stack0_0__ = frame__.stack0_6__->Columns;
    mapCols = stack0_0__;
    frame__.stack0_6__ = mapData;
    stack0_0__ = frame__.stack0_6__->Rows;
    mapRows = stack0_0__;
    stack0_0__ = mapCols;
    stack1_0__ = 4;
    stack0_0__ = stack0_0__ + stack1_0__;
    stride = stack0_0__;
    stack0_0__ = stride;
    stack1_0__ = mapRows;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack0_8__ = il2c_new_array(System_Char, stack0_0__);
    frame__.flat = frame__.stack0_8__;
    stack0_0__ = 0;
    sy0 = stack0_0__;
    goto IL_0146;
IL_0095:
    stack0_0__ = 0;
    sx0 = stack0_0__;
    goto IL_0134;
IL_009d:
    frame__.stack0_6__ = mapData;
    stack1_0__ = sx0;
    stack2_0__ = sy0;
    frame__.stack0_12__ = Monocle_VirtualMap_Char__GetSegment__System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_0__);
    frame__.seg0 = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.seg0;
    if (frame__.stack0_12__ == NULL) goto IL_012e;
    stack0_0__ = sx0;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    bx = stack0_0__;
    stack0_0__ = sy0;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    by = stack0_0__;
    stack0_0__ = 50;
    stack1_0__ = mapCols;
    stack2_0__ = bx;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    nx = stack0_0__;
    stack0_0__ = 50;
    stack1_0__ = mapRows;
    stack2_0__ = by;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    ny = stack0_0__;
    stack0_0__ = 0;
    lx0 = stack0_0__;
    goto IL_0128;
IL_00df:
    stack0_0__ = bx;
    stack1_0__ = lx0;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 2;
    stack0_0__ = stack0_0__ + stack1_0__;
    fx = stack0_0__;
    stack0_0__ = 0;
    ly0 = stack0_0__;
    goto IL_011c;
IL_00ed:
    frame__.stack0_12__ = frame__.seg0;
    stack1_0__ = lx0;
    stack2_0__ = ly0;
    stack0_17__ = System_Runtime_CompilerServices_MgrtArray2_Char__Get__System_Int32_System_Int32(frame__.stack0_12__, stack1_0__, stack2_0__);
    c0 = stack0_17__;
    stack0_17__ = c0;
    stack1_0__ = 48;
    if (stack0_17__ == stack1_0__) goto IL_0116;
    stack0_17__ = c0;
    if (stack0_17__ == 0) goto IL_0116;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = by;
    stack2_0__ = ly0;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = stride;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = fx;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_2__ = c0;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
IL_0116:
    stack0_0__ = ly0;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    ly0 = stack0_0__;
IL_011c:
    stack0_0__ = ly0;
    stack1_0__ = ny;
    if (stack0_0__ < stack1_0__) goto IL_00ed;
    stack0_0__ = lx0;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    lx0 = stack0_0__;
IL_0128:
    stack0_0__ = lx0;
    stack1_0__ = nx;
    if (stack0_0__ < stack1_0__) goto IL_00df;
IL_012e:
    stack0_0__ = sx0;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    sx0 = stack0_0__;
IL_0134:
    stack0_0__ = sx0;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = mapCols;
    if (stack0_0__ < stack1_0__) goto IL_009d;
    stack0_0__ = sy0;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    sy0 = stack0_0__;
IL_0146:
    stack0_0__ = sy0;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = mapRows;
    if (stack0_0__ < stack1_0__) goto IL_0095;
    stack0_0__ = 0;
    y0 = stack0_0__;
    goto IL_01a3;
IL_0157:
    stack0_0__ = y0;
    stack1_0__ = 2;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = stride;
    stack0_0__ = stack0_0__ * stack1_0__;
    rowBase = stack0_0__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = rowBase;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_11__ = (uint16_t)il2c_array_item(frame__.stack0_8__, wchar_t, stack1_0__);
    cl = (wchar_t)stack0_11__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = rowBase;
    stack2_0__ = mapCols;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_11__ = (uint16_t)il2c_array_item(frame__.stack0_8__, wchar_t, stack1_0__);
    cr = (wchar_t)stack0_11__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = rowBase;
    stack2_2__ = cl;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = rowBase;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_2__ = cl;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = rowBase;
    stack2_0__ = mapCols;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_2__ = cr;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = rowBase;
    stack2_0__ = mapCols;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_2__ = cr;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
    stack0_0__ = y0;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    y0 = stack0_0__;
IL_01a3:
    stack0_0__ = y0;
    stack1_0__ = mapRows;
    if (stack0_0__ < stack1_0__) goto IL_0157;
    stack0_0__ = 0;
    x0 = stack0_0__;
    goto IL_01fe;
IL_01ae:
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = 2;
    stack2_0__ = stride;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = x0;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_11__ = (uint16_t)il2c_array_item(frame__.stack0_8__, wchar_t, stack1_0__);
    ct = (wchar_t)stack0_11__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = mapRows;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = stride;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = x0;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_11__ = (uint16_t)il2c_array_item(frame__.stack0_8__, wchar_t, stack1_0__);
    cb = (wchar_t)stack0_11__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = x0;
    stack2_2__ = ct;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = stride;
    stack2_0__ = x0;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_2__ = ct;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = mapRows;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = stride;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = x0;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_2__ = cb;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
    frame__.stack0_8__ = frame__.flat;
    stack1_0__ = mapRows;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = stride;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = x0;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_2__ = cb;
    il2c_array_item(frame__.stack0_8__, System_Char, stack1_0__) = stack2_2__;
    stack0_0__ = x0;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    x0 = stack0_0__;
IL_01fe:
    stack0_0__ = x0;
    stack1_0__ = stride;
    if (stack0_0__ < stack1_0__) goto IL_01ae;
    stack0_0__ = startX;
    i = stack0_0__;
    goto IL_0366;
IL_020c:
    stack0_0__ = startY;
    j = stack0_0__;
    goto IL_0354;
IL_0214:
    stack0_0__ = i;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    sx = stack0_0__;
    stack0_0__ = j;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    sy = stack0_0__;
    frame__.stack0_6__ = mapData;
    stack1_0__ = sx;
    stack2_0__ = sy;
    frame__.stack0_12__ = Monocle_VirtualMap_Char__GetSegment__System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_0__);
    frame__.seg = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.seg;
    if (frame__.stack0_12__ == NULL) goto IL_034d;
    stack0_0__ = i;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = startX;
    stack2_0__ = tilesX;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    xEnd = stack0_0__;
    stack0_0__ = j;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = startY;
    stack2_0__ = tilesY;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    yEnd = stack0_0__;
    stack0_0__ = sx;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    segX0 = stack0_0__;
    stack0_0__ = sy;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    segY0 = stack0_0__;
    stack0_16__ = NULL;
    frame__.tseg = (System_Runtime_CompilerServices_MgrtArray2_MTexture_*)stack0_16__;
    stack0_0__ = i;
    stack1_0__ = startX;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    tx = stack0_0__;
    stack0_0__ = j;
    stack1_0__ = startY;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    ty = stack0_0__;
    stack0_0__ = i;
    k = stack0_0__;
    goto IL_0344;
IL_0281:
    stack0_0__ = k;
    stack1_0__ = segX0;
    stack0_0__ = stack0_0__ - stack1_0__;
    lx = stack0_0__;
    stack0_0__ = j;
    l = stack0_0__;
    goto IL_0335;
IL_0291:
    frame__.stack0_12__ = frame__.seg;
    stack1_0__ = lx;
    stack2_0__ = l;
    stack3_0__ = segY0;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_17__ = System_Runtime_CompilerServices_MgrtArray2_Char__Get__System_Int32_System_Int32(frame__.stack0_12__, stack1_0__, stack2_0__);
    tileId = stack0_17__;
    stack0_17__ = tileId;
    stack1_0__ = 48;
    if (stack0_17__ == stack1_0__) goto IL_032f;
    stack0_17__ = tileId;
    if (stack0_17__ == 0) goto IL_032f;
    frame__.stack0_13__ = this__;
    frame__.stack1_5__ = frame__.flat;
    stack2_0__ = stride;
    stack3_0__ = k;
    stack4_0__ = l;
    stack5_0__ = tileId;
    stack6_0__ = behaviour;
    frame__.stack0_14__ = Celeste_Autotiler_TileHandlerFlat__System_Array__System_Char_System_Int32_System_Int32_System_Int32_System_Char_Celeste_Autotiler_Behaviour(frame__.stack0_13__, frame__.stack1_5__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    frame__.tiles = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.tiles;
    if (frame__.stack0_14__ == NULL) goto IL_032f;
    frame__.stack0_18__ = frame__.tseg;
    if (frame__.stack0_18__ != NULL) goto IL_02de;
    frame__.stack0_1__ = frame__.tileGrid;
    frame__.stack0_15__ = frame__.stack0_1__->Tiles;
    stack1_0__ = tx;
    stack2_0__ = ty;
    frame__.stack0_18__ = Monocle_VirtualMap_MTexture__GetOrCreateSegment__System_Int32_System_Int32(frame__.stack0_15__, stack1_0__, stack2_0__);
    frame__.tseg = frame__.stack0_18__;
IL_02de:
    frame__.stack0_18__ = frame__.tseg;
    stack1_0__ = lx;
    stack2_0__ = l;
    stack3_0__ = segY0;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = frame__.tiles;
    frame__.stack4_3__ = frame__.stack4_2__->Textures;
    frame__.stack3_2__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack3_1__, frame__.stack4_3__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_18__, stack1_0__, stack2_0__, frame__.stack3_2__);
    frame__.stack0_14__ = frame__.tiles;
    stack0_4__ = frame__.stack0_14__->HasOverlays;
    if (stack0_4__ == false) goto IL_032f;
    frame__.stack0_2__ = frame__.animatedTiles;
    stack1_0__ = k;
    stack2_0__ = startX;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = l;
    stack3_0__ = startY;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = frame__.tiles;
    frame__.stack4_4__ = frame__.stack4_2__->OverlapSprites;
    frame__.stack3_3__ = Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String_(frame__.stack3_1__, frame__.stack4_4__);
    stack4_5__ = 1.0f;
    stack5_1__ = 1.0f;
    Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__, frame__.stack3_3__, stack4_5__, stack5_1__);
IL_032f:
    stack0_0__ = l;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    l = stack0_0__;
IL_0335:
    stack0_0__ = l;
    stack1_0__ = yEnd;
    if (stack0_0__ < stack1_0__) goto IL_0291;
    stack0_0__ = k;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    k = stack0_0__;
IL_0344:
    stack0_0__ = k;
    stack1_0__ = xEnd;
    if (stack0_0__ < stack1_0__) goto IL_0281;
IL_034d:
    stack0_0__ = j;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_0354:
    stack0_0__ = j;
    stack1_0__ = startY;
    stack2_0__ = tilesY;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_0214;
    stack0_0__ = i;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0366:
    stack0_0__ = i;
    stack1_0__ = startX;
    stack2_0__ = tilesX;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_020c;
    goto IL_069a;
IL_0376:
    stack0_0__ = startX;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ % stack1_0__;
    if (stack0_0__ != 0) goto IL_04f8;
    stack0_0__ = startY;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ % stack1_0__;
    if (stack0_0__ != 0) goto IL_04f8;
    stack0_0__ = startX;
    i_2 = stack0_0__;
    goto IL_04e8;
IL_0390:
    stack0_0__ = startY;
    j_2 = stack0_0__;
    goto IL_04d6;
IL_0398:
    stack0_0__ = i_2;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    sx_2 = stack0_0__;
    stack0_0__ = j_2;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    sy_2 = stack0_0__;
    frame__.stack0_6__ = mapData;
    stack1_0__ = sx_2;
    stack2_0__ = sy_2;
    frame__.stack0_12__ = Monocle_VirtualMap_Char__GetSegment__System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_0__);
    frame__.seg_2 = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.seg_2;
    if (frame__.stack0_12__ == NULL) goto IL_04cf;
    stack0_0__ = i_2;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = startX;
    stack2_0__ = tilesX;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    xEnd_2 = stack0_0__;
    stack0_0__ = j_2;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = startY;
    stack2_0__ = tilesY;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    yEnd_2 = stack0_0__;
    stack0_0__ = sx_2;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    segX0_2 = stack0_0__;
    stack0_0__ = sy_2;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    segY0_2 = stack0_0__;
    stack0_16__ = NULL;
    frame__.tseg_2 = (System_Runtime_CompilerServices_MgrtArray2_MTexture_*)stack0_16__;
    stack0_0__ = i_2;
    stack1_0__ = startX;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    tx_2 = stack0_0__;
    stack0_0__ = j_2;
    stack1_0__ = startY;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    ty_2 = stack0_0__;
    stack0_0__ = i_2;
    k_2 = stack0_0__;
    goto IL_04c6;
IL_0405:
    stack0_0__ = k_2;
    stack1_0__ = segX0_2;
    stack0_0__ = stack0_0__ - stack1_0__;
    lx_2 = stack0_0__;
    stack0_0__ = j_2;
    l_2 = stack0_0__;
    goto IL_04b7;
IL_0415:
    frame__.stack0_12__ = frame__.seg_2;
    stack1_0__ = lx_2;
    stack2_0__ = l_2;
    stack3_0__ = segY0_2;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_17__ = System_Runtime_CompilerServices_MgrtArray2_Char__Get__System_Int32_System_Int32(frame__.stack0_12__, stack1_0__, stack2_0__);
    tileId_2 = stack0_17__;
    stack0_17__ = tileId_2;
    stack1_0__ = 48;
    if (stack0_17__ == stack1_0__) goto IL_04b1;
    stack0_17__ = tileId_2;
    if (stack0_17__ == 0) goto IL_04b1;
    frame__.stack0_13__ = this__;
    frame__.stack1_4__ = mapData;
    stack2_0__ = k_2;
    stack3_0__ = l_2;
    stack4_6__ = tileId_2;
    stack5_2__ = empty;
    stack6_0__ = behaviour;
    frame__.stack0_14__ = Celeste_Autotiler_TileHandlerWithTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Char_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_13__, frame__.stack1_4__, stack2_0__, stack3_0__, stack4_6__, stack5_2__, stack6_0__);
    frame__.tiles_2 = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.tiles_2;
    if (frame__.stack0_14__ == NULL) goto IL_04b1;
    frame__.stack0_18__ = frame__.tseg_2;
    if (frame__.stack0_18__ != NULL) goto IL_0460;
    frame__.stack0_1__ = frame__.tileGrid;
    frame__.stack0_15__ = frame__.stack0_1__->Tiles;
    stack1_0__ = tx_2;
    stack2_0__ = ty_2;
    frame__.stack0_18__ = Monocle_VirtualMap_MTexture__GetOrCreateSegment__System_Int32_System_Int32(frame__.stack0_15__, stack1_0__, stack2_0__);
    frame__.tseg_2 = frame__.stack0_18__;
IL_0460:
    frame__.stack0_18__ = frame__.tseg_2;
    stack1_0__ = lx_2;
    stack2_0__ = l_2;
    stack3_0__ = segY0_2;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = frame__.tiles_2;
    frame__.stack4_3__ = frame__.stack4_2__->Textures;
    frame__.stack3_2__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack3_1__, frame__.stack4_3__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_18__, stack1_0__, stack2_0__, frame__.stack3_2__);
    frame__.stack0_14__ = frame__.tiles_2;
    stack0_4__ = frame__.stack0_14__->HasOverlays;
    if (stack0_4__ == false) goto IL_04b1;
    frame__.stack0_2__ = frame__.animatedTiles;
    stack1_0__ = k_2;
    stack2_0__ = startX;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = l_2;
    stack3_0__ = startY;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = frame__.tiles_2;
    frame__.stack4_4__ = frame__.stack4_2__->OverlapSprites;
    frame__.stack3_3__ = Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String_(frame__.stack3_1__, frame__.stack4_4__);
    stack4_5__ = 1.0f;
    stack5_1__ = 1.0f;
    Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__, frame__.stack3_3__, stack4_5__, stack5_1__);
IL_04b1:
    stack0_0__ = l_2;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    l_2 = stack0_0__;
IL_04b7:
    stack0_0__ = l_2;
    stack1_0__ = yEnd_2;
    if (stack0_0__ < stack1_0__) goto IL_0415;
    stack0_0__ = k_2;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    k_2 = stack0_0__;
IL_04c6:
    stack0_0__ = k_2;
    stack1_0__ = xEnd_2;
    if (stack0_0__ < stack1_0__) goto IL_0405;
IL_04cf:
    stack0_0__ = j_2;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    j_2 = stack0_0__;
IL_04d6:
    stack0_0__ = j_2;
    stack1_0__ = startY;
    stack2_0__ = tilesY;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_0398;
    stack0_0__ = i_2;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    i_2 = stack0_0__;
IL_04e8:
    stack0_0__ = i_2;
    stack1_0__ = startX;
    stack2_0__ = tilesX;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_0390;
    goto IL_069a;
IL_04f8:
    stack0_0__ = startX;
    i_3 = stack0_0__;
    goto IL_05f2;
IL_0500:
    stack0_0__ = startY;
    j_3 = stack0_0__;
    goto IL_05e0;
IL_0508:
    frame__.stack0_6__ = mapData;
    stack1_0__ = i_3;
    stack2_0__ = j_3;
    stack0_4__ = Monocle_VirtualMap_Char__AnyInSegmentAtTile__System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_0__);
    if (stack0_4__ != false) goto IL_0523;
    stack0_0__ = j_3;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    j_3 = stack0_0__;
    goto IL_05d9;
IL_0523:
    stack0_0__ = i_3;
    k_3 = stack0_0__;
    stack0_0__ = i_3;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = startX;
    stack2_0__ = tilesX;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    num = stack0_0__;
    goto IL_05d0;
IL_053c:
    stack0_0__ = j_3;
    l_3 = stack0_0__;
    stack0_0__ = j_3;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = startY;
    stack2_0__ = tilesY;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    num2 = stack0_0__;
    goto IL_05c4;
IL_0552:
    frame__.stack0_13__ = this__;
    frame__.stack1_4__ = mapData;
    stack2_0__ = k_3;
    stack3_0__ = l_3;
    stack4_1__ = empty;
    stack5_0__ = forceID;
    stack6_0__ = behaviour;
    frame__.stack0_14__ = Celeste_Autotiler_TileHandler__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(frame__.stack0_13__, frame__.stack1_4__, stack2_0__, stack3_0__, stack4_1__, stack5_0__, stack6_0__);
    frame__.tiles_3 = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.tiles_3;
    if (frame__.stack0_14__ == NULL) goto IL_05be;
    frame__.stack0_1__ = frame__.tileGrid;
    frame__.stack0_15__ = frame__.stack0_1__->Tiles;
    stack1_0__ = k_3;
    stack2_0__ = startX;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = l_3;
    stack3_0__ = startY;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = frame__.tiles_3;
    frame__.stack4_3__ = frame__.stack4_2__->Textures;
    frame__.stack3_2__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack3_1__, frame__.stack4_3__);
    Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_15__, stack1_0__, stack2_0__, frame__.stack3_2__);
    frame__.stack0_14__ = frame__.tiles_3;
    stack0_4__ = frame__.stack0_14__->HasOverlays;
    if (stack0_4__ == false) goto IL_05be;
    frame__.stack0_2__ = frame__.animatedTiles;
    stack1_0__ = k_3;
    stack2_0__ = startX;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = l_3;
    stack3_0__ = startY;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = frame__.tiles_3;
    frame__.stack4_4__ = frame__.stack4_2__->OverlapSprites;
    frame__.stack3_3__ = Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String_(frame__.stack3_1__, frame__.stack4_4__);
    stack4_5__ = 1.0f;
    stack5_1__ = 1.0f;
    Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__, frame__.stack3_3__, stack4_5__, stack5_1__);
IL_05be:
    stack0_0__ = l_3;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    l_3 = stack0_0__;
IL_05c4:
    stack0_0__ = l_3;
    stack1_0__ = num2;
    if (stack0_0__ < stack1_0__) goto IL_0552;
    stack0_0__ = k_3;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    k_3 = stack0_0__;
IL_05d0:
    stack0_0__ = k_3;
    stack1_0__ = num;
    if (stack0_0__ < stack1_0__) goto IL_053c;
IL_05d9:
    stack0_0__ = j_3;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    j_3 = stack0_0__;
IL_05e0:
    stack0_0__ = j_3;
    stack1_0__ = startY;
    stack2_0__ = tilesY;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_0508;
    stack0_0__ = i_3;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ + stack1_0__;
    i_3 = stack0_0__;
IL_05f2:
    stack0_0__ = i_3;
    stack1_0__ = startX;
    stack2_0__ = tilesX;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_0500;
    goto IL_069a;
IL_0602:
    stack0_0__ = startX;
    m = stack0_0__;
    goto IL_068f;
IL_060a:
    stack0_0__ = startY;
    n = stack0_0__;
    goto IL_0681;
IL_060f:
    frame__.stack0_13__ = this__;
    stack1_3__ = NULL;
    stack2_0__ = m;
    stack3_0__ = n;
    stack4_1__ = empty;
    stack5_0__ = forceID;
    stack6_0__ = behaviour;
    frame__.stack0_14__ = Celeste_Autotiler_TileHandler__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(frame__.stack0_13__, (Monocle_VirtualMap_Char_*)stack1_3__, stack2_0__, stack3_0__, stack4_1__, stack5_0__, stack6_0__);
    frame__.tiles2 = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.tiles2;
    if (frame__.stack0_14__ == NULL) goto IL_067b;
    frame__.stack0_1__ = frame__.tileGrid;
    frame__.stack0_15__ = frame__.stack0_1__->Tiles;
    stack1_0__ = m;
    stack2_0__ = startX;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = n;
    stack3_0__ = startY;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = frame__.tiles2;
    frame__.stack4_3__ = frame__.stack4_2__->Textures;
    frame__.stack3_2__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack3_1__, frame__.stack4_3__);
    Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_15__, stack1_0__, stack2_0__, frame__.stack3_2__);
    frame__.stack0_14__ = frame__.tiles2;
    stack0_4__ = frame__.stack0_14__->HasOverlays;
    if (stack0_4__ == false) goto IL_067b;
    frame__.stack0_2__ = frame__.animatedTiles;
    stack1_0__ = m;
    stack2_0__ = startX;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = n;
    stack3_0__ = startY;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = frame__.tiles2;
    frame__.stack4_4__ = frame__.stack4_2__->OverlapSprites;
    frame__.stack3_3__ = Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String_(frame__.stack3_1__, frame__.stack4_4__);
    stack4_5__ = 1.0f;
    stack5_1__ = 1.0f;
    Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__, frame__.stack3_3__, stack4_5__, stack5_1__);
IL_067b:
    stack0_0__ = n;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    n = stack0_0__;
IL_0681:
    stack0_0__ = n;
    stack1_0__ = startY;
    stack2_0__ = tilesY;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_060f;
    stack0_0__ = m;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    m = stack0_0__;
IL_068f:
    stack0_0__ = m;
    stack1_0__ = startX;
    stack2_0__ = tilesX;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_060a;
IL_069a:
    stack0_9__ = &result;
    memset(stack0_9__, 0x00, sizeof(Celeste_Autotiler_Generated));
    stack0_9__ = &result;
    frame__.stack1_1__ = frame__.tileGrid;
    stack0_9__->TileGrid = frame__.stack1_1__;
    stack0_9__ = &result;
    frame__.stack1_2__ = frame__.animatedTiles;
    stack0_9__->SpriteOverlay = frame__.stack1_2__;
    stack0_10__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_10__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.CheckTileFlat(Celeste.Autotiler.TerrainType,System.Array<System.Char>,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Char)* stack0_0__;
    Celeste_Autotiler_TerrainType* stack0_4__;
} Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(Celeste_Autotiler* this__, Celeste_Autotiler_TerrainType* set, il2c_arraytype(System_Char)* flat, int32_t stride, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint16_t stack0_1__;
    wchar_t stack0_2__;
    int32_t stack0_3__;
    bool stack0_5__;
    int32_t stack1_0__;
    wchar_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = flat;
    stack1_0__ = y;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = stride;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = x;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = (uint16_t)il2c_array_item(frame__.stack0_0__, wchar_t, stack1_0__);
    c = (wchar_t)stack0_1__;
    stack0_2__ = c;
    stack1_0__ = 48;
    if (stack0_2__ == stack1_0__) goto IL_0016;
    stack0_2__ = c;
    if (stack0_2__ != 0) goto IL_0018;
IL_0016:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0018:
    frame__.stack0_4__ = set;
    stack1_1__ = c;
    stack0_5__ = Celeste_Autotiler_TerrainType_Ignore__System_Char(frame__.stack0_4__, stack1_1__);
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_5__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.TileHandlerFlat(System.Array<System.Char>,System.Int32,System.Int32,System.Int32,System.Char,Celeste.Autotiler.Behaviour)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_TileHandlerFlat__System_Array__System_Char_System_Int32_System_Int32_System_Int32_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_TerrainType* terrainType;
    System_Collections_Generic_List_Autotiler_Masked_* maskedList;
    Celeste_Autotiler_Masked* item;
    il2c_arraytype(System_Byte)* mask;
    Celeste_Autotiler* stack0_1__;
    System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* stack0_2__;
    Celeste_Autotiler_TerrainType* stack0_3__;
    il2c_arraytype(Celeste_Autotiler_TerrainType)* stack0_4__;
    System_Collections_Generic_List_Autotiler_Masked_* stack0_8__;
    Celeste_Autotiler_Tiles* stack0_10__;
    il2c_arraytype(System_Byte)* stack0_11__;
    Celeste_Autotiler_Masked* stack0_12__;
    Celeste_Autotiler_TerrainType* stack1_2__;
    System_Collections_Generic_List_Autotiler_Masked_* stack1_3__;
    Celeste_Autotiler* stack1_4__;
    il2c_arraytype(System_Byte)* stack1_5__;
    il2c_arraytype(System_Char)* stack2_0__;
} Celeste_Autotiler_TileHandlerFlat__System_Array__System_Char_System_Int32_System_Int32_System_Int32_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandlerFlat__System_Array__System_Char_System_Int32_System_Int32_System_Int32_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, il2c_arraytype(System_Char)* flat, int32_t stride, int32_t x, int32_t y, wchar_t tile, Celeste_Autotiler_Behaviour behaviour)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    int32_t num = 0;
    int32_t i = 0;
    int32_t j = 0;
    bool flag2 = false;
    bool flag3 = false;
    int32_t mi = 0;
    bool flag4 = false;
    int32_t k = 0;
    uint8_t mv = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_5__;
    bool stack0_6__;
    Celeste_Autotiler_Behaviour stack0_7__;
    untyped_ptr stack0_9__;
    uint8_t stack0_13__;
    int32_t stack1_0__;
    wchar_t stack1_1__;
    uint8_t stack1_6__;
    int32_t stack2_1__;
    bool stack2_2__;
    uint8_t stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_TileHandlerFlat__System_Array__System_Char_System_Int32_System_Int32_System_Int32_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = tile;
    stack1_0__ = 128;
    if (stack0_0__ < stack1_0__) goto IL_0018;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->lookup;
    stack1_1__ = tile;
    frame__.stack0_3__ = System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__get_Item__System_Char(frame__.stack0_2__, stack1_1__);
    goto IL_0021;
IL_0018:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->lookupFast;
    stack1_1__ = tile;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_4__, Celeste_Autotiler_TerrainType*, stack1_1__);
IL_0021:
    frame__.terrainType = frame__.stack0_3__;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    stack0_5__ = 0;
    num = stack0_5__;
    stack0_5__ = -1;
    i = stack0_5__;
    goto IL_006d;
IL_002b:
    stack0_5__ = -1;
    j = stack0_5__;
    goto IL_0062;
IL_0030:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = j;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack5_0__ = y;
    stack6_0__ = i;
    stack5_0__ = stack5_0__ + stack6_0__;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    flag2 = stack0_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->adjacent;
    stack1_0__ = num;
    stack2_1__ = stack1_0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack2_2__ = flag2;
    stack3_0__ = 0;
    stack2_1__ = (uint32_t)stack2_2__ > (uint32_t)stack3_0__;
    stack2_3__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_11__, System_Byte, stack1_0__) = stack2_3__;
    stack0_6__ = flag2;
    if (stack0_6__ != false) goto IL_005c;
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
IL_005c:
    stack0_5__ = j;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    j = stack0_5__;
IL_0062:
    stack0_5__ = j;
    stack1_0__ = 2;
    if (stack0_5__ < stack1_0__) goto IL_0030;
    stack0_5__ = i;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    i = stack0_5__;
IL_006d:
    stack0_5__ = i;
    stack1_0__ = 2;
    if (stack0_5__ < stack1_0__) goto IL_002b;
    stack0_6__ = flag;
    if (stack0_6__ == false) goto IL_0164;
    stack0_7__ = behaviour;
    stack0_6__ = stack0_7__.PaddingIgnoreOutOfLevel;
    if (stack0_6__ == false) goto IL_010c;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_0__ = y;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    if (stack0_6__ != false) goto IL_00a4;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = y;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    if (stack0_6__ != false) goto IL_0107;
IL_00a4:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack5_0__ = y;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    if (stack0_6__ != false) goto IL_00c4;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = y;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    if (stack0_6__ != false) goto IL_0107;
IL_00c4:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = y;
    stack6_0__ = 2;
    stack5_0__ = stack5_0__ - stack6_0__;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    if (stack0_6__ != false) goto IL_00e4;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    if (stack0_6__ != false) goto IL_0107;
IL_00e4:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = y;
    stack6_0__ = 2;
    stack5_0__ = stack5_0__ + stack6_0__;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    if (stack0_6__ != false) goto IL_0104;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    { stack0_5__ = (int)stack0_6__; goto IL_0108; };
IL_0104:
    stack0_5__ = 0;
    goto IL_0108;
IL_0107:
    stack0_5__ = 1;
IL_0108:
    flag3 = (bool)stack0_5__;
    goto IL_0152;
IL_010c:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_0__ = y;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    if (stack0_6__ == false) goto IL_014f;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack5_0__ = y;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    if (stack0_6__ == false) goto IL_014f;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = y;
    stack6_0__ = 2;
    stack5_0__ = stack5_0__ - stack6_0__;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    if (stack0_6__ == false) goto IL_014f;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = flat;
    stack3_0__ = stride;
    stack4_0__ = x;
    stack5_0__ = y;
    stack6_0__ = 2;
    stack5_0__ = stack5_0__ + stack6_0__;
    stack0_6__ = Celeste_Autotiler_CheckTileFlat__Celeste_Autotiler_TerrainType_System_Array__System_Char_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack1_0__ = 0;
    stack0_5__ = (int32_t)stack0_6__ == (int32_t)stack1_0__;
    goto IL_0150;
IL_014f:
    stack0_5__ = 1;
IL_0150:
    flag3 = (bool)stack0_5__;
IL_0152:
    stack0_6__ = flag3;
    if (stack0_6__ == false) goto IL_015d;
    frame__.stack0_3__ = frame__.terrainType;
    frame__.stack0_10__ = frame__.stack0_3__->Padded;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
IL_015d:
    frame__.stack0_3__ = frame__.terrainType;
    frame__.stack0_10__ = frame__.stack0_3__->Center;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
IL_0164:
    frame__.stack0_3__ = frame__.terrainType;
    frame__.stack0_8__ = frame__.stack0_3__->Masked;
    frame__.maskedList = frame__.stack0_8__;
    stack0_5__ = 0;
    mi = stack0_5__;
    goto IL_01c7;
IL_0170:
    frame__.stack0_8__ = frame__.maskedList;
    stack1_0__ = mi;
    frame__.stack0_12__ = System_Collections_Generic_List_Autotiler_Masked__get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.item = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.item;
    frame__.stack0_11__ = frame__.stack0_12__->Mask;
    frame__.mask = frame__.stack0_11__;
    stack0_5__ = 1;
    flag4 = (bool)stack0_5__;
    stack0_5__ = 0;
    k = stack0_5__;
    goto IL_01af;
IL_018b:
    frame__.stack0_11__ = frame__.mask;
    stack1_0__ = k;
    stack0_13__ = il2c_array_item(frame__.stack0_11__, uint8_t, stack1_0__);
    mv = stack0_13__;
    stack0_13__ = mv;
    stack1_0__ = 2;
    if (stack0_13__ == stack1_0__) goto IL_01a9;
    stack0_13__ = mv;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->adjacent;
    stack2_1__ = k;
    stack1_6__ = il2c_array_item(frame__.stack1_5__, uint8_t, stack2_1__);
    if (stack0_13__ == stack1_6__) goto IL_01a9;
    stack0_5__ = 0;
    flag4 = (bool)stack0_5__;
    goto IL_01b5;
IL_01a9:
    stack0_5__ = k;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    k = stack0_5__;
IL_01af:
    stack0_5__ = k;
    stack1_0__ = 9;
    if (stack0_5__ < stack1_0__) goto IL_018b;
IL_01b5:
    stack0_6__ = flag4;
    if (stack0_6__ == false) goto IL_01c1;
    frame__.stack0_12__ = frame__.item;
    frame__.stack0_10__ = frame__.stack0_12__->Tiles;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
IL_01c1:
    stack0_5__ = mi;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    mi = stack0_5__;
IL_01c7:
    stack0_5__ = mi;
    frame__.stack1_3__ = frame__.maskedList;
    stack1_0__ = System_Collections_Generic_List_Autotiler_Masked__get_Count(frame__.stack1_3__);
    if (stack0_5__ < stack1_0__) goto IL_0170;
    stack0_9__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Autotiler_Tiles*)stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.TileHandler(Monocle.VirtualMap(Char),System.Int32,System.Int32,Microsoft.Xna.Framework.Rectangle,System.Char,Celeste.Autotiler.Behaviour)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_TileHandler__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler* stack0_0__;
    Celeste_Autotiler_Tiles* stack0_3__;
    Monocle_VirtualMap_Char_* stack1_0__;
} Celeste_Autotiler_TileHandler__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandler__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t tile = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    wchar_t stack4_1__;
    wchar_t stack5_0__;
    Microsoft_Xna_Framework_Rectangle stack5_1__;
    Celeste_Autotiler_Behaviour stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_TileHandler__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = mapData;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_0__ = forceFill;
    stack5_0__ = forceID;
    stack6_0__ = behaviour;
    stack0_1__ = Celeste_Autotiler_GetTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    tile = stack0_1__;
    stack0_1__ = tile;
    stack1_1__ = 48;
    if (stack0_1__ == stack1_1__) goto IL_0018;
    stack0_1__ = tile;
    if (stack0_1__ != 0) goto IL_001a;
IL_0018:
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Autotiler_Tiles*)stack0_2__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = mapData;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_1__ = tile;
    stack5_1__ = forceFill;
    stack6_0__ = behaviour;
    frame__.stack0_3__ = Celeste_Autotiler_TileHandlerWithTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Char_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, stack4_1__, stack5_1__, stack6_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.TileHandlerWithTile(Monocle.VirtualMap(Char),System.Int32,System.Int32,System.Char,Microsoft.Xna.Framework.Rectangle,Celeste.Autotiler.Behaviour)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_TileHandlerWithTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Char_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_TerrainType* terrainType;
    System_Collections_Generic_List_Autotiler_Masked_* maskedList;
    Celeste_Autotiler_Masked* item;
    il2c_arraytype(System_Byte)* mask;
    Celeste_Autotiler* stack0_1__;
    System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* stack0_2__;
    Celeste_Autotiler_TerrainType* stack0_3__;
    il2c_arraytype(Celeste_Autotiler_TerrainType)* stack0_4__;
    System_Collections_Generic_List_Autotiler_Masked_* stack0_8__;
    Celeste_Autotiler_Tiles* stack0_10__;
    il2c_arraytype(System_Byte)* stack0_11__;
    Celeste_Autotiler_Masked* stack0_12__;
    Celeste_Autotiler_TerrainType* stack1_2__;
    System_Collections_Generic_List_Autotiler_Masked_* stack1_3__;
    Celeste_Autotiler* stack1_4__;
    il2c_arraytype(System_Byte)* stack1_5__;
    Monocle_VirtualMap_Char_* stack2_0__;
} Celeste_Autotiler_TileHandlerWithTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Char_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Autotiler_Tiles* Celeste_Autotiler_TileHandlerWithTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Char_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, wchar_t tile, Microsoft_Xna_Framework_Rectangle forceFill, Celeste_Autotiler_Behaviour behaviour)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    int32_t num = 0;
    int32_t i = 0;
    int32_t j = 0;
    bool flag2 = false;
    bool flag3 = false;
    int32_t mi = 0;
    bool flag4 = false;
    int32_t k = 0;
    uint8_t mv = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_5__;
    bool stack0_6__;
    Celeste_Autotiler_Behaviour stack0_7__;
    untyped_ptr stack0_9__;
    uint8_t stack0_13__;
    int32_t stack1_0__;
    wchar_t stack1_1__;
    uint8_t stack1_6__;
    int32_t stack2_1__;
    bool stack2_2__;
    uint8_t stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Rectangle stack5_0__;
    int32_t stack5_1__;
    Celeste_Autotiler_Behaviour stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_TileHandlerWithTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_System_Char_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = tile;
    stack1_0__ = 128;
    if (stack0_0__ < stack1_0__) goto IL_0018;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->lookup;
    stack1_1__ = tile;
    frame__.stack0_3__ = System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__get_Item__System_Char(frame__.stack0_2__, stack1_1__);
    goto IL_0021;
IL_0018:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->lookupFast;
    stack1_1__ = tile;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_4__, Celeste_Autotiler_TerrainType*, stack1_1__);
IL_0021:
    frame__.terrainType = frame__.stack0_3__;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    stack0_5__ = 0;
    num = stack0_5__;
    stack0_5__ = -1;
    i = stack0_5__;
    goto IL_0091;
IL_002b:
    stack0_5__ = -1;
    j = stack0_5__;
    goto IL_0086;
IL_0030:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = j;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = y;
    stack5_1__ = i;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    flag2 = stack0_6__;
    stack0_6__ = flag2;
    if (stack0_6__ != false) goto IL_0068;
    stack0_7__ = behaviour;
    stack0_6__ = stack0_7__.EdgesIgnoreOutOfLevel;
    if (stack0_6__ == false) goto IL_0068;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = j;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = y;
    stack5_1__ = i;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    if (stack0_6__ != false) goto IL_0068;
    stack0_5__ = 1;
    flag2 = (bool)stack0_5__;
IL_0068:
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->adjacent;
    stack1_0__ = num;
    stack2_1__ = stack1_0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack2_2__ = flag2;
    stack3_0__ = 0;
    stack2_1__ = (uint32_t)stack2_2__ > (uint32_t)stack3_0__;
    stack2_3__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_11__, System_Byte, stack1_0__) = stack2_3__;
    stack0_6__ = flag2;
    if (stack0_6__ != false) goto IL_0080;
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
IL_0080:
    stack0_5__ = j;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    j = stack0_5__;
IL_0086:
    stack0_5__ = j;
    stack1_0__ = 2;
    if (stack0_5__ < stack1_0__) goto IL_0030;
    stack0_5__ = i;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    i = stack0_5__;
IL_0091:
    stack0_5__ = i;
    stack1_0__ = 2;
    if (stack0_5__ < stack1_0__) goto IL_002b;
    stack0_6__ = flag;
    if (stack0_6__ == false) goto IL_0193;
    stack0_5__ = 0;
    flag3 = (bool)stack0_5__;
    stack0_7__ = behaviour;
    stack0_6__ = stack0_7__.PaddingIgnoreOutOfLevel;
    if (stack0_6__ == false) goto IL_0133;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = y;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    if (stack0_6__ != false) goto IL_00cb;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = y;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    if (stack0_6__ != false) goto IL_012e;
IL_00cb:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = y;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    if (stack0_6__ != false) goto IL_00eb;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = y;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    if (stack0_6__ != false) goto IL_012e;
IL_00eb:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_1__ = 2;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    if (stack0_6__ != false) goto IL_010b;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_1__ = 2;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    if (stack0_6__ != false) goto IL_012e;
IL_010b:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_1__ = 2;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    if (stack0_6__ != false) goto IL_012b;
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    stack2_1__ = y;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_1__ = 2;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack0_6__ = Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    { stack0_5__ = (int)stack0_6__; goto IL_012f; };
IL_012b:
    stack0_5__ = 0;
    goto IL_012f;
IL_012e:
    stack0_5__ = 1;
IL_012f:
    flag3 = (bool)stack0_5__;
    goto IL_0181;
IL_0133:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = y;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    if (stack0_6__ == false) goto IL_017e;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = y;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    if (stack0_6__ == false) goto IL_017e;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_1__ = 2;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    if (stack0_6__ == false) goto IL_017e;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.terrainType;
    frame__.stack2_0__ = mapData;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_1__ = 2;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack5_0__ = forceFill;
    stack6_0__ = behaviour;
    stack0_6__ = Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    stack1_0__ = 0;
    stack0_5__ = (int32_t)stack0_6__ == (int32_t)stack1_0__;
    goto IL_017f;
IL_017e:
    stack0_5__ = 1;
IL_017f:
    flag3 = (bool)stack0_5__;
IL_0181:
    stack0_6__ = flag3;
    if (stack0_6__ == false) goto IL_018c;
    frame__.stack0_3__ = frame__.terrainType;
    frame__.stack0_10__ = frame__.stack0_3__->Padded;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
IL_018c:
    frame__.stack0_3__ = frame__.terrainType;
    frame__.stack0_10__ = frame__.stack0_3__->Center;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
IL_0193:
    frame__.stack0_3__ = frame__.terrainType;
    frame__.stack0_8__ = frame__.stack0_3__->Masked;
    frame__.maskedList = frame__.stack0_8__;
    stack0_5__ = 0;
    mi = stack0_5__;
    goto IL_01f6;
IL_019f:
    frame__.stack0_8__ = frame__.maskedList;
    stack1_0__ = mi;
    frame__.stack0_12__ = System_Collections_Generic_List_Autotiler_Masked__get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.item = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.item;
    frame__.stack0_11__ = frame__.stack0_12__->Mask;
    frame__.mask = frame__.stack0_11__;
    stack0_5__ = 1;
    flag4 = (bool)stack0_5__;
    stack0_5__ = 0;
    k = stack0_5__;
    goto IL_01de;
IL_01ba:
    frame__.stack0_11__ = frame__.mask;
    stack1_0__ = k;
    stack0_13__ = il2c_array_item(frame__.stack0_11__, uint8_t, stack1_0__);
    mv = stack0_13__;
    stack0_13__ = mv;
    stack1_0__ = 2;
    if (stack0_13__ == stack1_0__) goto IL_01d8;
    stack0_13__ = mv;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->adjacent;
    stack2_1__ = k;
    stack1_6__ = il2c_array_item(frame__.stack1_5__, uint8_t, stack2_1__);
    if (stack0_13__ == stack1_6__) goto IL_01d8;
    stack0_5__ = 0;
    flag4 = (bool)stack0_5__;
    goto IL_01e4;
IL_01d8:
    stack0_5__ = k;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    k = stack0_5__;
IL_01de:
    stack0_5__ = k;
    stack1_0__ = 9;
    if (stack0_5__ < stack1_0__) goto IL_01ba;
IL_01e4:
    stack0_6__ = flag4;
    if (stack0_6__ == false) goto IL_01f0;
    frame__.stack0_12__ = frame__.item;
    frame__.stack0_10__ = frame__.stack0_12__->Tiles;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
IL_01f0:
    stack0_5__ = mi;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    mi = stack0_5__;
IL_01f6:
    stack0_5__ = mi;
    frame__.stack1_3__ = frame__.maskedList;
    stack1_0__ = System_Collections_Generic_List_Autotiler_Masked__get_Count(frame__.stack1_3__);
    if (stack0_5__ < stack1_0__) goto IL_019f;
    stack0_9__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Autotiler_Tiles*)stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.CheckForSameLevel(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler* stack0_0__;
    System_Collections_Generic_List_Rectangle_* stack0_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* stack0_2___value_ptr__;
} Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Autotiler* this__, int32_t x1, int32_t y1, int32_t x2, int32_t y2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Rectangle__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile Microsoft_Xna_Framework_Rectangle current;
    memset((void*)&current, 0x00, sizeof current);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Rectangle__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Rectangle__Enumerator* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    Microsoft_Xna_Framework_Rectangle* stack0_6__;
    int32_t stack0_7__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->LevelBounds;
    stack0_2__ = System_Collections_Generic_List_Rectangle__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Autotiler_CheckForSameLevel__System_Int32_System_Int32_System_Int32_System_Int32_ExceptionFilter0__)
    {
        goto IL_0031;
    IL_000e:
        stack0_3__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Rectangle__Enumerator_get_Current(stack0_3__);
        current = stack0_5__;
        stack0_6__ = &current;
        stack1_0__ = x1;
        stack2_0__ = y1;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_Contains__System_Int32_System_Int32(stack0_6__, stack1_0__, stack2_0__);
        if (stack0_4__ == false) goto IL_0031;
        stack0_6__ = &current;
        stack1_0__ = x2;
        stack2_0__ = y2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_Contains__System_Int32_System_Int32(stack0_6__, stack1_0__, stack2_0__);
        if (stack0_4__ == false) goto IL_0031;
        stack0_7__ = 1;
        local2__ = (bool)stack0_7__;
        il2c_leave(nest0, 1);
    IL_0031:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Rectangle__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Rectangle__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004a);
        il2c_leave_bind(nest0, 1, IL_004c);
    }
    il2c_end_try(nest0);
IL_004a:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_004c:
    stack0_4__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.CheckTile(Celeste.Autotiler.TerrainType,Monocle.VirtualMap(Char),System.Int32,System.Int32,Microsoft.Xna.Framework.Rectangle,Celeste.Autotiler.Behaviour)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Char_* stack0_4__;
    Celeste_Autotiler_TerrainType* stack0_7__;
} Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Celeste_Autotiler_TerrainType* set, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, Celeste_Autotiler_Behaviour behaviour)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t cols = 0;
    int32_t rows = 0;
    wchar_t c = L'\x0000';
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_2__;
    bool stack0_3__;
    Celeste_Autotiler_Behaviour stack0_5__;
    wchar_t stack0_6__;
    int32_t stack1_0__;
    wchar_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_CheckTile__Celeste_Autotiler_TerrainType_Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    local3__ = stack0_0__;
    stack0_0__ = y;
    local4__ = stack0_0__;
    stack0_1__ = forceFill;
    stack0_0__ = stack0_1__.Width;
    if (stack0_0__ == 0) goto IL_001d;
    stack0_2__ = &forceFill;
    stack1_0__ = local3__;
    stack2_0__ = local4__;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_Contains__System_Int32_System_Int32(stack0_2__, stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_001d;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_001d:
    frame__.stack0_4__ = mapData;
    if (frame__.stack0_4__ != NULL) goto IL_0028;
    stack0_5__ = behaviour;
    stack0_3__ = stack0_5__.EdgesExtend;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0028:
    frame__.stack0_4__ = mapData;
    stack0_0__ = frame__.stack0_4__->Columns;
    cols = stack0_0__;
    frame__.stack0_4__ = mapData;
    stack0_0__ = frame__.stack0_4__->Rows;
    rows = stack0_0__;
    stack0_0__ = local3__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0048;
    stack0_0__ = local4__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0048;
    stack0_0__ = local3__;
    stack1_0__ = cols;
    if (stack0_0__ >= stack1_0__) goto IL_0048;
    stack0_0__ = local4__;
    stack1_0__ = rows;
    if (stack0_0__ < stack1_0__) goto IL_007b;
IL_0048:
    stack0_5__ = behaviour;
    stack0_3__ = stack0_5__.EdgesExtend;
    if (stack0_3__ != false) goto IL_0053;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0053:
    stack0_0__ = local3__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0063;
    stack0_0__ = local3__;
    stack1_0__ = cols;
    if (stack0_0__ >= stack1_0__) goto IL_005e;
    stack0_0__ = local3__;
    goto IL_0064;
IL_005e:
    stack0_0__ = cols;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    goto IL_0064;
IL_0063:
    stack0_0__ = 0;
IL_0064:
    local3__ = stack0_0__;
    stack0_0__ = local4__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0078;
    stack0_0__ = local4__;
    stack1_0__ = rows;
    if (stack0_0__ >= stack1_0__) goto IL_0073;
    stack0_0__ = local4__;
    goto IL_0079;
IL_0073:
    stack0_0__ = rows;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    goto IL_0079;
IL_0078:
    stack0_0__ = 0;
IL_0079:
    local4__ = stack0_0__;
IL_007b:
    frame__.stack0_4__ = mapData;
    stack1_0__ = local3__;
    stack2_0__ = local4__;
    stack0_6__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_0__);
    c = stack0_6__;
    stack0_6__ = c;
    stack1_0__ = 48;
    if (stack0_6__ == stack1_0__) goto IL_008d;
    stack0_6__ = c;
    if (stack0_6__ != 0) goto IL_008f;
IL_008d:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_008f:
    frame__.stack0_7__ = set;
    stack1_1__ = c;
    stack0_3__ = Celeste_Autotiler_TerrainType_Ignore__System_Char(frame__.stack0_7__, stack1_1__);
    stack1_0__ = 0;
    stack0_0__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.GetTile(Monocle.VirtualMap(Char),System.Int32,System.Int32,Microsoft.Xna.Framework.Rectangle,System.Char,Celeste.Autotiler.Behaviour)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_GetTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Char_* stack0_3__;
    Monocle_VirtualMap_Char_* stack1_1__;
    Monocle_VirtualMap_Char_* stack2_1__;
} Celeste_Autotiler_GetTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t Celeste_Autotiler_GetTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour(Celeste_Autotiler* this__, Monocle_VirtualMap_Char_* mapData, int32_t x, int32_t y, Microsoft_Xna_Framework_Rectangle forceFill, wchar_t forceID, Celeste_Autotiler_Behaviour behaviour)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t x2 = 0;
    int32_t y2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    bool stack0_1__;
    wchar_t stack0_2__;
    Celeste_Autotiler_Behaviour stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_GetTile__Monocle_VirtualMap_Char__System_Int32_System_Int32_Microsoft_Xna_Framework_Rectangle_System_Char_Celeste_Autotiler_Behaviour_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &forceFill;
    stack1_0__ = x;
    stack2_0__ = y;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_Contains__System_Int32_System_Int32(stack0_0__, stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_000e;
    stack0_2__ = forceID;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000e:
    frame__.stack0_3__ = mapData;
    if (frame__.stack0_3__ != NULL) goto IL_0020;
    stack0_4__ = behaviour;
    stack0_1__ = stack0_4__.EdgesExtend;
    if (stack0_1__ != false) goto IL_001d;
    stack0_5__ = 48;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_5__);
IL_001d:
    stack0_2__ = forceID;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0020:
    stack0_5__ = x;
    stack1_0__ = 0;
    if (stack0_5__ < stack1_0__) goto IL_003a;
    stack0_5__ = y;
    stack1_0__ = 0;
    if (stack0_5__ < stack1_0__) goto IL_003a;
    stack0_5__ = x;
    frame__.stack1_1__ = mapData;
    stack1_0__ = frame__.stack1_1__->Columns;
    if (stack0_5__ >= stack1_0__) goto IL_003a;
    stack0_5__ = y;
    frame__.stack1_1__ = mapData;
    stack1_0__ = frame__.stack1_1__->Rows;
    if (stack0_5__ < stack1_0__) goto IL_006f;
IL_003a:
    stack0_4__ = behaviour;
    stack0_1__ = stack0_4__.EdgesExtend;
    if (stack0_1__ != false) goto IL_0046;
    stack0_5__ = 48;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_5__);
IL_0046:
    stack0_5__ = x;
    stack1_0__ = 0;
    frame__.stack2_1__ = mapData;
    stack2_0__ = frame__.stack2_1__->Columns;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_5__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack0_5__, stack1_0__, stack2_0__);
    x2 = stack0_5__;
    stack0_5__ = y;
    stack1_0__ = 0;
    frame__.stack2_1__ = mapData;
    stack2_0__ = frame__.stack2_1__->Rows;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_5__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack0_5__, stack1_0__, stack2_0__);
    y2 = stack0_5__;
    frame__.stack0_3__ = mapData;
    stack1_0__ = x2;
    stack2_0__ = y2;
    stack0_2__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_006f:
    frame__.stack0_3__ = mapData;
    stack1_0__ = x;
    stack2_0__ = y;
    stack0_2__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.IsEmpty(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_IsEmpty__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Autotiler_IsEmpty__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_IsEmpty__System_Char(Celeste_Autotiler* this__, wchar_t id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_IsEmpty__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1149__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Autotiler, "Celeste.Autotiler", IL2C_TYPE_REFERENCE, sizeof(Celeste_Autotiler), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler, LevelBounds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler, lookup)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler, lookupFast)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler, adjacent)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Autotiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler.TerrainType

extern /* public */ void Celeste_Autotiler_TerrainType__ctor__System_Char(Celeste_Autotiler_TerrainType* this__, wchar_t id);
extern /* public */ bool Celeste_Autotiler_TerrainType_Ignore__System_Char(Celeste_Autotiler_TerrainType* this__, wchar_t c);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Autotiler.TerrainType

///////////////////////////////////////
// [3] Celeste.Autotiler.TerrainType..ctor(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_TerrainType__ctor__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_TerrainType* stack0_0__;
    il2c_arraytype(System_Boolean)* stack1_1__;
    System_Collections_Generic_List_Autotiler_Masked_* stack1_2__;
    Celeste_Autotiler_Tiles* stack1_3__;
} Celeste_Autotiler_TerrainType__ctor__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler_TerrainType__ctor__System_Char(Celeste_Autotiler_TerrainType* this__, wchar_t id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    wchar_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_TerrainType__ctor__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 128;
    frame__.stack1_1__ = il2c_new_array(System_Boolean, stack1_0__);
    frame__.stack0_0__->Ignores = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Autotiler_Masked_);
    System_Collections_Generic_List_Autotiler_Masked___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Masked = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Autotiler_Tiles);
    Celeste_Autotiler_Tiles__ctor(frame__.stack1_3__);
    frame__.stack0_0__->Center = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Autotiler_Tiles);
    Celeste_Autotiler_Tiles__ctor(frame__.stack1_3__);
    frame__.stack0_0__->Padded = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = id;
    frame__.stack0_0__->ID = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.TerrainType.Ignore(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_TerrainType_Ignore__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_TerrainType* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_3__;
} Celeste_Autotiler_TerrainType_Ignore__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Autotiler_TerrainType_Ignore__System_Char(Celeste_Autotiler_TerrainType* this__, wchar_t c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_1__;
    int32_t stack0_2__;
    uint8_t stack0_4__;
    bool stack0_5__;
    wchar_t stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_TerrainType_Ignore__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ID;
    stack1_0__ = c;
    if (stack0_1__ != stack1_0__) goto IL_000b;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000b:
    stack0_1__ = c;
    stack1_1__ = 128;
    if (stack0_1__ >= stack1_1__) goto IL_001f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Ignores;
    stack1_0__ = c;
    stack0_4__ = (uint8_t)(int)il2c_array_item(frame__.stack0_3__, bool, stack1_0__);
    if (stack0_4__ == 0) goto IL_001f;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001f:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->IgnoresAll;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Autotiler_TerrainType, "Celeste.Autotiler+TerrainType", IL2C_TYPE_REFERENCE, sizeof(Celeste_Autotiler_TerrainType), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_TerrainType, Ignores)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_TerrainType, Masked)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_TerrainType, Center)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_TerrainType, Padded)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Autotiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler.Masked

extern /* public */ void Celeste_Autotiler_Masked__ctor(Celeste_Autotiler_Masked* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Autotiler.Masked

///////////////////////////////////////
// [3] Celeste.Autotiler.Masked..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_Masked__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_Masked* stack0_0__;
    il2c_arraytype(System_Byte)* stack1_1__;
    Celeste_Autotiler_Tiles* stack1_2__;
} Celeste_Autotiler_Masked__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler_Masked__ctor(Celeste_Autotiler_Masked* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_Masked__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack1_1__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->Mask = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_Autotiler_Tiles);
    Celeste_Autotiler_Tiles__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Tiles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Autotiler_Masked, "Celeste.Autotiler+Masked", IL2C_TYPE_REFERENCE, sizeof(Celeste_Autotiler_Masked), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_Masked, Mask)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_Masked, Tiles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Autotiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler.Tiles

extern /* public */ void Celeste_Autotiler_Tiles__ctor(Celeste_Autotiler_Tiles* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Autotiler.Tiles

///////////////////////////////////////
// [3] Celeste.Autotiler.Tiles..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler_Tiles__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_Tiles* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack1_0__;
    System_Collections_Generic_List_String_* stack1_1__;
} Celeste_Autotiler_Tiles__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler_Tiles__ctor(Celeste_Autotiler_Tiles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler_Tiles__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Textures = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_1__);
    frame__.stack0_0__->OverlapSprites = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Autotiler_Tiles, "Celeste.Autotiler+Tiles", IL2C_TYPE_REFERENCE, sizeof(Celeste_Autotiler_Tiles), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_Tiles, Textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_Tiles, OverlapSprites)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Autotiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Autotiler.Generated

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Autotiler_Generated, "Celeste.Autotiler+Generated", IL2C_TYPE_VALUE, sizeof(Celeste_Autotiler_Generated), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_Generated, TileGrid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Autotiler_Generated, SpriteOverlay)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Autotiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Autotiler.Behaviour

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Autotiler_Behaviour, "Celeste.Autotiler+Behaviour", IL2C_TYPE_VALUE, sizeof(Celeste_Autotiler_Behaviour), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Autotiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Autotiler.<>c

extern Celeste_Autotiler___c** Celeste_Autotiler___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_Autotiler___c___9_REF__ (Celeste_Autotiler___c___9_HANDLER__())

extern System_Comparison_Autotiler_Masked_** Celeste_Autotiler___c___9__18_0_HANDLER__(void);
/* public static */ #define Celeste_Autotiler___c___9__18_0_REF__ (Celeste_Autotiler___c___9__18_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Autotiler.<>c

static void Celeste_Autotiler___c__cctor(void);
extern /* public sealed */ void Celeste_Autotiler___c__ctor(Celeste_Autotiler___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Autotiler___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Autotiler___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler___c* __9;
    System_Comparison_Autotiler_Masked_* __9__18_0;
} Celeste_Autotiler___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Autotiler___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Autotiler___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_Autotiler___c_STATIC_FIELDS__, Celeste_Autotiler___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_Autotiler___c** Celeste_Autotiler___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Autotiler___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Autotiler___c__TryIntialize__();
    }
    return &Celeste_Autotiler___c_STATIC_FIELDS__.__9;
}

System_Comparison_Autotiler_Masked_** Celeste_Autotiler___c___9__18_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Autotiler___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Autotiler___c__TryIntialize__();
    }
    return &Celeste_Autotiler___c_STATIC_FIELDS__.__9__18_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Autotiler.<>c

///////////////////////////////////////
// [3] Celeste.Autotiler.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler___c* stack0_0__;
} Celeste_Autotiler___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Autotiler___c);
    Celeste_Autotiler___c__ctor(frame__.stack0_0__);
    Celeste_Autotiler___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler___c* stack0_0__;
} Celeste_Autotiler___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Autotiler___c__ctor(Celeste_Autotiler___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Autotiler.<>c.<ApplySetBody>b__18_0(Celeste.Autotiler.Masked,Celeste.Autotiler.Masked)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Autotiler___c__ApplySetBody_b__18_0__Celeste_Autotiler_Masked_Celeste_Autotiler_Masked_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_Masked* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_2__;
} Celeste_Autotiler___c__ApplySetBody_b__18_0__Celeste_Autotiler_Masked_Celeste_Autotiler_Masked_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Autotiler___c__ApplySetBody_b__18_0__Celeste_Autotiler_Masked_Celeste_Autotiler_Masked(Celeste_Autotiler___c* this__, Celeste_Autotiler_Masked* a, Celeste_Autotiler_Masked* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint8_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Autotiler___c__ApplySetBody_b__18_0__Celeste_Autotiler_Masked_Celeste_Autotiler_Masked_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num2 = stack0_0__;
    stack0_0__ = 0;
    num3 = stack0_0__;
    stack0_0__ = 0;
    k = stack0_0__;
    goto IL_002a;
IL_0008:
    frame__.stack0_1__ = a;
    frame__.stack0_2__ = frame__.stack0_1__->Mask;
    stack1_0__ = k;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 2;
    if (stack0_3__ != stack1_0__) goto IL_0017;
    stack0_0__ = num2;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    num2 = stack0_0__;
IL_0017:
    frame__.stack0_1__ = b;
    frame__.stack0_2__ = frame__.stack0_1__->Mask;
    stack1_0__ = k;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 2;
    if (stack0_3__ != stack1_0__) goto IL_0026;
    stack0_0__ = num3;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    num3 = stack0_0__;
IL_0026:
    stack0_0__ = k;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    k = stack0_0__;
IL_002a:
    stack0_0__ = k;
    stack1_0__ = 9;
    if (stack0_0__ < stack1_0__) goto IL_0008;
    stack0_0__ = num2;
    stack1_0__ = num3;
    stack0_0__ = stack0_0__ - stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Autotiler___c, "Celeste.Autotiler+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_Autotiler___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
