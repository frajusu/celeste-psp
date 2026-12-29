// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DashBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DashBlock

extern /* private */ Celeste_DashCollisionResults Celeste_DashBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_DashBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DashBlock

///////////////////////////////////////
// [3] Celeste.DashBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Char,System.Single,System.Single,System.Boolean,System.Boolean,System.Boolean,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_System_Boolean_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DashBlock* stack0_0__;
    Celeste_DashBlock* stack1_6__;
    Celeste_DashCollision* stack1_7__;
    System_Collections_Generic_Dictionary_Char_Int32_* stack1_8__;
    Celeste_DashBlock* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Celeste_EntityID* stack1_2___value_ptr__;
} Celeste_DashBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_System_Boolean_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_System_Boolean_Celeste_EntityID(Celeste_DashBlock* this__, Microsoft_Xna_Framework_Vector2 position, wchar_t tiletype, float width, float height, bool blendIn, bool permanent, bool canDash, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    Celeste_EntityID stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    bool stack1_3__;
    float stack1_4__;
    wchar_t stack1_5__;
    float stack2_0__;
    intptr_t stack2_1__;
    wchar_t stack2_3__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_System_Boolean_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -12999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = id;
    frame__.stack0_0__->id = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = permanent;
    frame__.stack0_0__->permanent = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = width;
    frame__.stack0_0__->width = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = height;
    frame__.stack0_0__->height = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = blendIn;
    frame__.stack0_0__->blendIn = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = canDash;
    frame__.stack0_0__->canDash = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = tiletype;
    frame__.stack0_0__->tileType = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_1__ = (intptr_t)Celeste_DashBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_7__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_6__, stack2_1__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_SurfaceIndex_TileToIndex_REF__;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->tileType;
    stack1_1__ = System_Collections_Generic_Dictionary_Char_Int32__get_Item__System_Char(frame__.stack1_8__, stack2_3__);
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DashBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DashBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    Celeste_EntityData* stack4_1__;
    Celeste_EntityData* stack5_0__;
    System_String* stack6_0__;
    Celeste_EntityData* stack6_1__;
    System_String* stack7_1__;
    Celeste_EntityData* stack7_2__;
    System_String* stack8_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack8_2___type__;
    const Celeste_EntityID* stack8_2___value_ptr__;
} Celeste_DashBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_DashBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    wchar_t stack2_2__;
    int32_t stack3_2__;
    float stack3_3__;
    int32_t stack4_0__;
    float stack4_2__;
    bool stack5_1__;
    bool stack6_2__;
    int32_t stack7_0__;
    bool stack7_3__;
    int32_t stack8_0__;
    Celeste_EntityID stack8_2__;
    memset(&stack8_2__, 0, sizeof stack8_2__);
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack8_2___value_ptr__ = &stack8_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string2134__;
    stack4_0__ = 51;
    stack2_2__ = Celeste_EntityData_Char__System_String_System_Char(frame__.stack2_1__, frame__.stack3_0__, (wchar_t)stack4_0__);
    frame__.stack3_1__ = data;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_1__ = data;
    stack4_0__ = frame__.stack4_1__->Height;
    stack4_2__ = (float)stack4_0__;
    frame__.stack5_0__ = data;
    frame__.stack6_0__ = Scan_string2278__;
    stack7_0__ = 0;
    stack5_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_0__, frame__.stack6_0__, (bool)stack7_0__);
    frame__.stack6_1__ = data;
    frame__.stack7_1__ = Scan_string2318__;
    stack8_0__ = 1;
    stack6_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack6_1__, frame__.stack7_1__, (bool)stack8_0__);
    frame__.stack7_2__ = data;
    frame__.stack8_1__ = Scan_string2319__;
    stack9_0__ = 1;
    stack7_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack7_2__, frame__.stack8_1__, (bool)stack9_0__);
    stack8_2__ = id;
    Celeste_DashBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_System_Boolean_Celeste_EntityID(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_3__, stack4_2__, stack5_1__, stack6_2__, stack7_3__, stack8_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DashBlock.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* tileGrid;
    Monocle_VirtualMap_Char_* solidsData;
    Celeste_DashBlock* stack0_0__;
    Celeste_Autotiler* stack0_2__;
    Monocle_TileGrid* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_VirtualMap_Char_* stack0_6__;
    Monocle_Scene* stack1_0__;
    Celeste_DashBlock* stack1_1__;
    Celeste_LightOcclude* stack1_4__;
    Celeste_Level* stack1_5__;
    Celeste_Session* stack1_6__;
    Celeste_MapData* stack1_7__;
    Celeste_EffectCutout* stack1_11__;
    Monocle_TileGrid* stack1_12__;
    Celeste_TileInterceptor* stack1_13__;
    Celeste_DashBlock* stack2_0__;
    Celeste_DashBlock* stack3_1__;
    Monocle_VirtualMap_Char_* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Celeste_Autotiler_Generated* stack0_3___value_ptr__;
} Celeste_DashBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashBlock_Awake__Monocle_Scene(Celeste_DashBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle tileBounds;
    memset(&tileBounds, 0x00, sizeof tileBounds);
    int32_t x = 0;
    int32_t y = 0;
    int32_t tilesX = 0;
    int32_t tilesY = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Autotiler_Generated stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    float stack0_7__;
    int32_t stack0_8__;
    wchar_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack1_9__;
    int32_t stack1_10__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 19, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->blendIn;
    if (stack0_1__ != false) goto IL_004c;
    frame__.stack0_2__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->tileType;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->width;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 8;
    stack2_2__ = stack2_2__ / stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->height;
    stack3_0__ = (int32_t)stack3_2__;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack0_3__ = Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(frame__.stack0_2__, stack1_2__, stack2_2__, stack3_0__);
    frame__.stack0_4__ = stack0_3__.TileGrid;
    frame__.tileGrid = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_4__, stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    goto IL_00e0;
IL_004c:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = frame__.stack0_5__;
    frame__.stack1_6__ = frame__.stack1_5__->Session;
    frame__.stack1_7__ = Celeste_Session_get_MapData(frame__.stack1_6__);
    stack1_8__ = Celeste_MapData_get_TileBounds(frame__.stack1_7__);
    tileBounds = stack1_8__;
    frame__.stack0_6__ = frame__.stack0_5__->SolidsData;
    frame__.solidsData = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 8.0f;
    stack0_7__ = stack0_7__ / stack1_3__;
    stack0_8__ = (int32_t)stack0_7__;
    stack1_9__ = &tileBounds;
    stack1_10__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_9__);
    stack0_8__ = stack0_8__ - stack1_10__;
    x = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 8.0f;
    stack0_7__ = stack0_7__ / stack1_3__;
    stack0_8__ = (int32_t)stack0_7__;
    stack1_9__ = &tileBounds;
    stack1_10__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_9__);
    stack0_8__ = stack0_8__ - stack1_10__;
    y = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack0_8__ = (int32_t)stack0_7__;
    stack1_10__ = 8;
    stack0_8__ = stack0_8__ / stack1_10__;
    tilesX = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack0_8__ = (int32_t)stack0_7__;
    stack1_10__ = 8;
    stack0_8__ = stack0_8__ / stack1_10__;
    tilesY = stack0_8__;
    frame__.stack0_2__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->tileType;
    stack2_2__ = x;
    stack3_0__ = y;
    stack4_0__ = tilesX;
    stack5_0__ = tilesY;
    frame__.stack6_0__ = frame__.solidsData;
    stack0_3__ = Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char_(frame__.stack0_2__, stack1_2__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, frame__.stack6_0__);
    frame__.stack0_4__ = stack0_3__.TileGrid;
    frame__.tileGrid = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_EffectCutout);
    Celeste_EffectCutout__ctor(frame__.stack1_11__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_10__ = -10501;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_10__);
IL_00e0:
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.tileGrid;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.tileGrid;
    stack2_2__ = 1;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_TileInterceptor);
    Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(frame__.stack1_13__, frame__.stack1_12__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0102;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0102:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DashBlock.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashBlock_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DashBlock* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_DashBlock_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashBlock_Removed__Monocle_Scene(Celeste_DashBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashBlock_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DashBlock.Break(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DashBlock* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Scene* stack0_7__;
    Celeste_DashBlock* stack1_1__;
    Monocle_Pooler* stack1_4__;
    Celeste_Debris* stack1_5__;
    Celeste_DashBlock* stack2_1__;
    Celeste_DashBlock* stack3_3__;
} Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_DashBlock* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 direction, bool playSound, bool playDebrisSound)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    wchar_t stack0_2__;
    int32_t stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    wchar_t stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    bool stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = playSound;
    if (stack0_0__ == false) goto IL_006b;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->tileType;
    stack1_0__ = 49;
    if (stack0_2__ != stack1_0__) goto IL_0020;
    frame__.stack0_3__ = Scan_string2320__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    goto IL_006b;
IL_0020:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->tileType;
    stack1_0__ = 51;
    if (stack0_2__ != stack1_0__) goto IL_003d;
    frame__.stack0_3__ = Scan_string2321__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    goto IL_006b;
IL_003d:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->tileType;
    stack1_0__ = 57;
    if (stack0_2__ != stack1_0__) goto IL_005a;
    frame__.stack0_3__ = Scan_string2322__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    goto IL_006b;
IL_005a:
    frame__.stack0_3__ = Scan_string2323__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
IL_006b:
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_00cf;
IL_006f:
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_00bb;
IL_0073:
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_4__ = Monocle_Engine_get_Pooler();
    frame__.stack1_5__ = Monocle_Pooler_Create_Debris_(frame__.stack1_4__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_0__ = 4;
    stack4_0__ = i;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 4;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->tileType;
    stack4_2__ = playDebrisSound;
    frame__.stack1_5__ = Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(frame__.stack1_5__, stack2_2__, stack3_4__, stack4_2__);
    stack2_2__ = from;
    frame__.stack1_5__ = Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack2_2__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_5__);
    stack0_5__ = j;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    j = stack0_5__;
IL_00bb:
    stack0_5__ = j;
    stack0_6__ = (float)stack0_5__;
    frame__.stack1_1__ = this__;
    stack1_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_6__ < stack1_3__) goto IL_0073;
    stack0_5__ = i;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    i = stack0_5__;
IL_00cf:
    stack0_5__ = i;
    stack0_6__ = (float)stack0_5__;
    frame__.stack1_1__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_6__ < stack1_3__) goto IL_006f;
    frame__.stack0_1__ = this__;
    stack1_0__ = 0;
    frame__.stack0_1__->Collidable = (bool)stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->permanent;
    if (stack0_0__ == false) goto IL_00f5;
    frame__.stack0_1__ = this__;
    Celeste_DashBlock_RemoveAndFlagAsGone(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_00f5:
    frame__.stack0_1__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DashBlock.RemoveAndFlagAsGone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashBlock_RemoveAndFlagAsGone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DashBlock* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    System_Collections_Generic_HashSet_EntityID_* stack0_3__;
    Celeste_DashBlock* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
} Celeste_DashBlock_RemoveAndFlagAsGone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashBlock_RemoveAndFlagAsGone(Celeste_DashBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashBlock_RemoveAndFlagAsGone_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_3__ = frame__.stack0_2__->DoNotLoad;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->id;
    stack0_4__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_3__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DashBlock.OnDashed(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DashBlock* stack0_0__;
    Celeste_Player* stack0_2__;
    Monocle_StateMachine* stack0_3__;
    Celeste_Player* stack1_1__;
} Celeste_DashBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_DashBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_DashBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canDash;
    if (stack0_1__ != false) goto IL_0027;
    frame__.stack0_2__ = player;
    frame__.stack0_3__ = frame__.stack0_2__->StateMachine;
    stack0_4__ = Monocle_StateMachine_get_State(frame__.stack0_3__);
    stack1_0__ = 5;
    if (stack0_4__ == stack1_0__) goto IL_0027;
    frame__.stack0_2__ = player;
    frame__.stack0_3__ = frame__.stack0_2__->StateMachine;
    stack0_4__ = Monocle_StateMachine_get_State(frame__.stack0_3__);
    stack1_0__ = 10;
    if (stack0_4__ == stack1_0__) goto IL_0027;
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_4__);
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = direction;
    stack3_0__ = 1;
    stack4_0__ = 1;
    Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_2__, stack2_0__, (bool)stack3_0__, (bool)stack4_0__);
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DashBlock_VTABLE_DECL__ Celeste_DashBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DashBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_DashBlock_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DashBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DashBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DashBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DashBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DashBlock, "Celeste.DashBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_DashBlock), Celeste_Solid, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DashBlock, Celeste_EntityID, id)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DashBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DashBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DashBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DashBlock.Modes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DashBlock_Modes, "Celeste.DashBlock+Modes", IL2C_TYPE_INTEGER, sizeof(Celeste_DashBlock_Modes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Dash",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"FinalBoss",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Crusher",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
