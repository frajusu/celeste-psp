// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SolidTiles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SolidTiles

extern /* private */ int32_t Celeste_SolidTiles_CoreTileSurfaceIndex(Celeste_SolidTiles* this__);
extern /* private */ int32_t Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(Celeste_SolidTiles* this__, Microsoft_Xna_Framework_Vector2 readPosition);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SolidTiles

///////////////////////////////////////
// [3] Celeste.SolidTiles..ctor(Microsoft.Xna.Framework.Vector2,Monocle.VirtualMap(Char))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Grid* local3__;
    System_Runtime_CompilerServices_MgrtArray2_Char_* seg;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* gseg;
    Celeste_AnimatedTiles* local14__;
    Celeste_SolidTiles* stack0_0__;
    Monocle_VirtualMap_Char_* stack0_1__;
    Celeste_Autotiler* stack0_3__;
    Monocle_TileGrid* stack0_5__;
    System_Runtime_CompilerServices_MgrtArray2_Char_* stack0_6__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_9__;
    Monocle_Grid* stack0_10__;
    Monocle_VirtualMap_Boolean_* stack0_11__;
    Monocle_BitTag* stack1_1__;
    Monocle_VirtualMap_Char_* stack1_3__;
    Celeste_SolidTiles* stack1_4__;
    Monocle_Grid* stack1_5__;
    Monocle_TileGrid* stack1_7__;
    Celeste_AnimatedTiles* stack1_8__;
    Monocle_VirtualMap_Char_* stack2_1__;
    Monocle_Grid* stack2_3__;
    Celeste_AnimatedTiles* stack2_5__;
    Monocle_VirtualMap_Char_* stack3_1__;
    Monocle_Grid* stack3_3__;
    Celeste_AnimatedTiles* stack3_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE generated_type__;
    const Celeste_Autotiler_Generated* generated_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const Celeste_Autotiler_Generated* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_6___type__;
    const Celeste_Autotiler_Generated* stack1_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const Celeste_Autotiler_Generated* stack2_4___value_ptr__;
} Celeste_SolidTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SolidTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char_(Celeste_SolidTiles* this__, Microsoft_Xna_Framework_Vector2 position, Monocle_VirtualMap_Char_* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t cols0 = 0;
    int32_t rows0 = 0;
    Celeste_Autotiler_Generated generated;
    memset(&generated, 0x00, sizeof generated);
    int32_t sx = 0;
    int32_t sy = 0;
    int32_t x0 = 0;
    int32_t y0 = 0;
    int32_t nx = 0;
    int32_t ny = 0;
    int32_t lx = 0;
    int32_t ly = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_Autotiler_Generated stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    untyped_ptr stack0_7__;
    wchar_t stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    Celeste_Autotiler_Generated stack1_6__;
    memset(&stack1_6__, 0, sizeof stack1_6__);
    float stack2_0__;
    int32_t stack2_2__;
    Celeste_Autotiler_Generated stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    float stack3_0__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char__EXECUTION_FRAME__ frame__ =
        { NULL, 24, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.generated_value_ptr__ = &generated;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack1_6___value_ptr__ = &stack1_6__;
    frame__.stack2_4___value_ptr__ = &stack2_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_Global_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -10000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = data;
    frame__.stack0_0__->tileTypes = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->AllowStaticMovers = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Columns;
    frame__.stack3_1__ = data;
    stack3_2__ = frame__.stack3_1__->Rows;
    stack4_1__ = 8.0f;
    stack5_0__ = 8.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Grid);
    Monocle_Grid__ctor__System_Int32_System_Int32_System_Single_System_Single(frame__.stack2_3__, stack2_2__, stack3_2__, stack4_1__, stack5_0__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local3__ = frame__.stack3_3__;
    frame__.stack1_4__->Grid = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local3__;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_1__ = data;
    stack0_2__ = frame__.stack0_1__->Columns;
    cols0 = stack0_2__;
    frame__.stack0_1__ = data;
    stack0_2__ = frame__.stack0_1__->Rows;
    rows0 = stack0_2__;
    stack0_2__ = 0;
    sx = stack0_2__;
    goto IL_0136;
IL_0082:
    stack0_2__ = 0;
    sy = stack0_2__;
    goto IL_0125;
IL_008a:
    frame__.stack0_1__ = data;
    stack1_2__ = sx;
    stack2_2__ = sy;
    frame__.stack0_6__ = Monocle_VirtualMap_Char__GetSegment__System_Int32_System_Int32(frame__.stack0_1__, stack1_2__, stack2_2__);
    frame__.seg = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.seg;
    if (frame__.stack0_6__ == NULL) goto IL_011f;
    stack0_2__ = sx;
    stack1_2__ = 50;
    stack0_2__ = stack0_2__ * stack1_2__;
    x0 = stack0_2__;
    stack0_2__ = sy;
    stack1_2__ = 50;
    stack0_2__ = stack0_2__ * stack1_2__;
    y0 = stack0_2__;
    stack0_2__ = 50;
    stack1_2__ = cols0;
    stack2_2__ = x0;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack0_2__ = System_Math_Min__System_Int32_System_Int32(stack0_2__, stack1_2__);
    nx = stack0_2__;
    stack0_2__ = 50;
    stack1_2__ = rows0;
    stack2_2__ = y0;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack0_2__ = System_Math_Min__System_Int32_System_Int32(stack0_2__, stack1_2__);
    ny = stack0_2__;
    stack0_7__ = NULL;
    frame__.gseg = (System_Runtime_CompilerServices_MgrtArray2_Boolean_*)stack0_7__;
    stack0_2__ = 0;
    lx = stack0_2__;
    goto IL_0119;
IL_00cd:
    stack0_2__ = 0;
    ly = stack0_2__;
    goto IL_010d;
IL_00d2:
    frame__.stack0_6__ = frame__.seg;
    stack1_2__ = lx;
    stack2_2__ = ly;
    stack0_8__ = System_Runtime_CompilerServices_MgrtArray2_Char__Get__System_Int32_System_Int32(frame__.stack0_6__, stack1_2__, stack2_2__);
    stack1_2__ = 48;
    if (stack0_8__ == stack1_2__) goto IL_0107;
    frame__.stack0_9__ = frame__.gseg;
    if (frame__.stack0_9__ != NULL) goto IL_00fb;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Grid;
    frame__.stack0_11__ = frame__.stack0_10__->Data;
    stack1_2__ = sx;
    stack2_2__ = sy;
    frame__.stack0_9__ = Monocle_VirtualMap_Boolean__GetOrCreateSegment__System_Int32_System_Int32(frame__.stack0_11__, stack1_2__, stack2_2__);
    frame__.gseg = frame__.stack0_9__;
IL_00fb:
    frame__.stack0_9__ = frame__.gseg;
    stack1_2__ = lx;
    stack2_2__ = ly;
    stack3_2__ = 1;
    System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(frame__.stack0_9__, stack1_2__, stack2_2__, (bool)stack3_2__);
IL_0107:
    stack0_2__ = ly;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    ly = stack0_2__;
IL_010d:
    stack0_2__ = ly;
    stack1_2__ = ny;
    if (stack0_2__ < stack1_2__) goto IL_00d2;
    stack0_2__ = lx;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    lx = stack0_2__;
IL_0119:
    stack0_2__ = lx;
    stack1_2__ = nx;
    if (stack0_2__ < stack1_2__) goto IL_00cd;
IL_011f:
    stack0_2__ = sy;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    sy = stack0_2__;
IL_0125:
    stack0_2__ = sy;
    stack1_2__ = 50;
    stack0_2__ = stack0_2__ * stack1_2__;
    stack1_2__ = rows0;
    if (stack0_2__ < stack1_2__) goto IL_008a;
    stack0_2__ = sx;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    sx = stack0_2__;
IL_0136:
    stack0_2__ = sx;
    stack1_2__ = 50;
    stack0_2__ = stack0_2__ * stack1_2__;
    stack1_2__ = cols0;
    if (stack0_2__ < stack1_2__) goto IL_0082;
    frame__.stack0_3__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack1_3__ = data;
    stack2_2__ = 1;
    stack0_4__ = Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__System_Boolean(frame__.stack0_3__, frame__.stack1_3__, (bool)stack2_2__);
    generated = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = generated;
    frame__.stack1_7__ = stack1_6__.TileGrid;
    frame__.stack0_0__->Tiles = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Tiles;
    stack1_2__ = 1;
    frame__.stack0_5__->VisualExtend = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_7__ = frame__.stack1_4__->Tiles;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = generated;
    frame__.stack2_5__ = stack2_4__.SpriteOverlay;
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local14__ = frame__.stack3_4__;
    frame__.stack1_4__->AnimatedTiles = frame__.stack2_5__;
    frame__.stack1_8__ = frame__.local14__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SolidTiles.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidTiles_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidTiles* stack0_0__;
    Monocle_TileGrid* stack0_1__;
    Celeste_AnimatedTiles* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_SolidTiles* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Monocle_TileGrid* stack1_4__;
} Celeste_SolidTiles_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SolidTiles_Added__Monocle_Scene(Celeste_SolidTiles* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidTiles_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Tiles;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    frame__.stack0_1__->ClipCamera = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->AnimatedTiles;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->Tiles;
    frame__.stack1_3__ = frame__.stack1_4__->ClipCamera;
    frame__.stack0_2__->ClipCamera = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SolidTiles.CoreTileSurfaceIndex()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidTiles_CoreTileSurfaceIndex_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_SolidTiles* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
} Celeste_SolidTiles_CoreTileSurfaceIndex_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SolidTiles_CoreTileSurfaceIndex(Celeste_SolidTiles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidTiles_CoreTileSurfaceIndex_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_CoreMode(frame__.stack0_2__);
    stack1_0__ = 1;
    if (stack0_3__ != stack1_0__) goto IL_0018;
    stack0_4__ = 37;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0018:
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_CoreMode(frame__.stack0_2__);
    stack1_0__ = 2;
    if (stack0_3__ != stack1_0__) goto IL_0024;
    stack0_4__ = 36;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0024:
    stack0_4__ = 3;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.SolidTiles.SurfaceSoundIndexAt(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidTiles* stack0_3__;
    Monocle_VirtualMap_Char_* stack0_4__;
    System_Collections_Generic_Dictionary_Char_Int32_* stack0_6__;
    Celeste_SolidTiles* stack1_0__;
    Monocle_Grid* stack1_3__;
} Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(Celeste_SolidTiles* this__, Microsoft_Xna_Framework_Vector2 readPosition)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    wchar_t stack0_5__;
    bool stack0_7__;
    float stack1_1__;
    int32_t stack1_2__;
    wchar_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = readPosition;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 8.0f;
    stack0_1__ = stack0_1__ / stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    num = stack0_2__;
    stack0_0__ = readPosition;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 8.0f;
    stack0_1__ = stack0_1__ / stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    num2 = stack0_2__;
    stack0_2__ = num;
    stack1_2__ = 0;
    if (stack0_2__ < stack1_2__) goto IL_0086;
    stack0_2__ = num2;
    stack1_2__ = 0;
    if (stack0_2__ < stack1_2__) goto IL_0086;
    stack0_2__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Grid;
    stack1_2__ = Monocle_Grid_get_CellsX(frame__.stack1_3__);
    if (stack0_2__ >= stack1_2__) goto IL_0086;
    stack0_2__ = num2;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Grid;
    stack1_2__ = Monocle_Grid_get_CellsY(frame__.stack1_3__);
    if (stack0_2__ >= stack1_2__) goto IL_0086;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->tileTypes;
    stack1_2__ = num;
    stack2_0__ = num2;
    stack0_5__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_4__, stack1_2__, stack2_0__);
    c = stack0_5__;
    stack0_5__ = c;
    stack1_2__ = 48;
    if (stack0_5__ == stack1_2__) goto IL_0086;
    stack0_5__ = c;
    stack1_2__ = 107;
    if (stack0_5__ != stack1_2__) goto IL_006d;
    frame__.stack0_3__ = this__;
    stack0_2__ = Celeste_SolidTiles_CoreTileSurfaceIndex(frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_006d:
    frame__.stack0_6__ = *Celeste_SurfaceIndex_TileToIndex_REF__;
    stack1_4__ = c;
    stack0_7__ = System_Collections_Generic_Dictionary_Char_Int32__ContainsKey__System_Char(frame__.stack0_6__, stack1_4__);
    if (stack0_7__ == false) goto IL_0086;
    frame__.stack0_6__ = *Celeste_SurfaceIndex_TileToIndex_REF__;
    stack1_4__ = c;
    stack0_2__ = System_Collections_Generic_Dictionary_Char_Int32__get_Item__System_Char(frame__.stack0_6__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0086:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SolidTiles.GetWallSoundIndex(Celeste.Player,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidTiles_GetWallSoundIndex__Celeste_Player_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidTiles* stack0_0__;
    Celeste_Player* stack1_0__;
} Celeste_SolidTiles_GetWallSoundIndex__Celeste_Player_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SolidTiles_GetWallSoundIndex__Celeste_Player_System_Int32(Celeste_SolidTiles* this__, Celeste_Player* player, int32_t side)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidTiles_GetWallSoundIndex__Celeste_Player_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = side;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack3_1__ = 8.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
    stack0_1__ = num;
    stack1_2__ = 0;
    if (stack0_1__ >= stack1_2__) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_1__ = side;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = -6.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_2__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
IL_004c:
    stack0_1__ = num;
    stack1_2__ = 0;
    if (stack0_1__ >= stack1_2__) goto IL_0070;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_1__ = side;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = 6.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_2__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
IL_0070:
    stack0_1__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SolidTiles.GetStepSoundIndex(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidTiles_GetStepSoundIndex__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidTiles* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_SolidTiles_GetStepSoundIndex__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SolidTiles_GetStepSoundIndex__Monocle_Entity(Celeste_SolidTiles* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidTiles_GetStepSoundIndex__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    stack1_1__ = Monocle_Entity_get_BottomCenter(frame__.stack1_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 4.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
    stack0_1__ = num;
    stack1_2__ = -1;
    if (stack0_1__ != stack1_2__) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    stack1_1__ = Monocle_Entity_get_BottomLeft(frame__.stack1_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 4.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
IL_0046:
    stack0_1__ = num;
    stack1_2__ = -1;
    if (stack0_1__ != stack1_2__) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    stack1_1__ = Monocle_Entity_get_BottomRight(frame__.stack1_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 4.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
IL_006b:
    stack0_1__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SolidTiles.GetLandSoundIndex(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidTiles_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidTiles* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_SolidTiles_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SolidTiles_GetLandSoundIndex__Monocle_Entity(Celeste_SolidTiles* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidTiles_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    stack1_1__ = Monocle_Entity_get_BottomCenter(frame__.stack1_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 4.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
    stack0_1__ = num;
    stack1_2__ = -1;
    if (stack0_1__ != stack1_2__) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    stack1_1__ = Monocle_Entity_get_BottomLeft(frame__.stack1_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 4.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
IL_0046:
    stack0_1__ = num;
    stack1_2__ = -1;
    if (stack0_1__ != stack1_2__) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    stack1_1__ = Monocle_Entity_get_BottomRight(frame__.stack1_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 4.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
IL_006b:
    stack0_1__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SolidTiles_VTABLE_DECL__ Celeste_SolidTiles_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_SolidTiles_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_SolidTiles_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_SolidTiles_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_SolidTiles_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SolidTiles_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SolidTiles, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SolidTiles_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SolidTiles, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SolidTiles, "Celeste.SolidTiles", IL2C_TYPE_REFERENCE, sizeof(Celeste_SolidTiles), Celeste_Solid, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SolidTiles, Tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SolidTiles, AnimatedTiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SolidTiles, Grid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SolidTiles, tileTypes)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SolidTiles, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SolidTiles, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
