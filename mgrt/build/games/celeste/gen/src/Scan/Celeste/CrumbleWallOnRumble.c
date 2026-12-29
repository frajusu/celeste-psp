// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrumbleWallOnRumble

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrumbleWallOnRumble

///////////////////////////////////////
// [3] Celeste.CrumbleWallOnRumble..ctor(Microsoft.Xna.Framework.Vector2,System.Char,System.Single,System.Single,System.Boolean,System.Boolean,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumbleWallOnRumble__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumbleWallOnRumble* stack0_0__;
    System_Collections_Generic_Dictionary_Char_Int32_* stack1_5__;
    Celeste_CrumbleWallOnRumble* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Celeste_EntityID* stack1_2___value_ptr__;
} Celeste_CrumbleWallOnRumble__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumbleWallOnRumble__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_Celeste_EntityID(Celeste_CrumbleWallOnRumble* this__, Microsoft_Xna_Framework_Vector2 position, wchar_t tileType, float width, float height, bool blendIn, bool persistent, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    Celeste_EntityID stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    wchar_t stack1_3__;
    bool stack1_4__;
    float stack2_0__;
    wchar_t stack2_2__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumbleWallOnRumble__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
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
    stack1_3__ = tileType;
    frame__.stack0_0__->tileType = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = blendIn;
    frame__.stack0_0__->blendIn = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = persistent;
    frame__.stack0_0__->permanent = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_SurfaceIndex_TileToIndex_REF__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->tileType;
    stack1_1__ = System_Collections_Generic_Dictionary_Char_Int32__get_Item__System_Char(frame__.stack1_5__, stack2_2__);
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrumbleWallOnRumble..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumbleWallOnRumble__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumbleWallOnRumble* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    Celeste_EntityData* stack4_1__;
    Celeste_EntityData* stack5_0__;
    System_String* stack6_0__;
    Celeste_EntityData* stack6_1__;
    System_String* stack7_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack7_2___type__;
    const Celeste_EntityID* stack7_2___value_ptr__;
} Celeste_CrumbleWallOnRumble__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumbleWallOnRumble__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_CrumbleWallOnRumble* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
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
    Celeste_EntityID stack7_2__;
    memset(&stack7_2__, 0, sizeof stack7_2__);
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumbleWallOnRumble__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack7_2___value_ptr__ = &stack7_2__;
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
    stack4_0__ = 109;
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
    frame__.stack7_1__ = Scan_string2114__;
    stack8_0__ = 0;
    stack6_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack6_1__, frame__.stack7_1__, (bool)stack8_0__);
    stack7_2__ = id;
    Celeste_CrumbleWallOnRumble__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_Celeste_EntityID(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_3__, stack4_2__, stack5_1__, stack6_2__, stack7_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrumbleWallOnRumble.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumbleWallOnRumble_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* tileGrid;
    Monocle_VirtualMap_Char_* solidsData;
    Celeste_CrumbleWallOnRumble* stack0_0__;
    Celeste_Autotiler* stack0_2__;
    Monocle_TileGrid* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_VirtualMap_Char_* stack0_6__;
    Monocle_Scene* stack1_0__;
    Celeste_CrumbleWallOnRumble* stack1_1__;
    Celeste_Level* stack1_3__;
    Celeste_Session* stack1_4__;
    Celeste_MapData* stack1_5__;
    Monocle_TileGrid* stack1_10__;
    Celeste_TileInterceptor* stack1_11__;
    Celeste_LightOcclude* stack1_12__;
    Celeste_CrumbleWallOnRumble* stack2_0__;
    Celeste_CrumbleWallOnRumble* stack3_1__;
    Monocle_VirtualMap_Char_* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Celeste_Autotiler_Generated* stack0_3___value_ptr__;
} Celeste_CrumbleWallOnRumble_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumbleWallOnRumble_Awake__Monocle_Scene(Celeste_CrumbleWallOnRumble* this__, Monocle_Scene* scene)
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
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Rectangle* stack1_8__;
    int32_t stack1_9__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumbleWallOnRumble_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->blendIn;
    if (stack0_1__ != false) goto IL_003c;
    frame__.stack0_2__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->tileType;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 8;
    stack2_2__ = stack2_2__ / stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_1__);
    stack3_0__ = (int32_t)stack3_2__;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack0_3__ = Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(frame__.stack0_2__, stack1_2__, stack2_2__, stack3_0__);
    frame__.stack0_4__ = stack0_3__.TileGrid;
    frame__.tileGrid = frame__.stack0_4__;
    goto IL_00c5;
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.stack0_5__;
    frame__.stack1_4__ = frame__.stack1_3__->Session;
    frame__.stack1_5__ = Celeste_Session_get_MapData(frame__.stack1_4__);
    stack1_6__ = Celeste_MapData_get_TileBounds(frame__.stack1_5__);
    tileBounds = stack1_6__;
    frame__.stack0_6__ = frame__.stack0_5__->SolidsData;
    frame__.solidsData = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_7__ = 8.0f;
    stack0_7__ = stack0_7__ / stack1_7__;
    stack0_8__ = (int32_t)stack0_7__;
    stack1_8__ = &tileBounds;
    stack1_9__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_8__);
    stack0_8__ = stack0_8__ - stack1_9__;
    x = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    stack1_7__ = 8.0f;
    stack0_7__ = stack0_7__ / stack1_7__;
    stack0_8__ = (int32_t)stack0_7__;
    stack1_8__ = &tileBounds;
    stack1_9__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_8__);
    stack0_8__ = stack0_8__ - stack1_9__;
    y = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack0_8__ = (int32_t)stack0_7__;
    stack1_9__ = 8;
    stack0_8__ = stack0_8__ / stack1_9__;
    tilesX = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack0_8__ = (int32_t)stack0_7__;
    stack1_9__ = 8;
    stack0_8__ = stack0_8__ / stack1_9__;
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
    stack1_9__ = -10501;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_9__);
IL_00c5:
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.tileGrid;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.tileGrid;
    stack2_2__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TileInterceptor);
    Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 1.0f;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_12__, stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_00f7;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_00f7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrumbleWallOnRumble.Break()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumbleWallOnRumble_Break_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumbleWallOnRumble* stack0_0__;
    Monocle_Scene* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Level* stack0_7__;
    Celeste_Session* stack0_8__;
    System_Collections_Generic_HashSet_EntityID_* stack0_9__;
    Celeste_CrumbleWallOnRumble* stack1_0__;
    Monocle_Pooler* stack1_6__;
    Celeste_Debris* stack1_7__;
    Celeste_CrumbleWallOnRumble* stack2_2__;
    Celeste_CrumbleWallOnRumble* stack3_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_EntityID* stack1_4___value_ptr__;
} Celeste_CrumbleWallOnRumble_Break_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumbleWallOnRumble_Break(Celeste_CrumbleWallOnRumble* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Celeste_EntityID stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    wchar_t stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumbleWallOnRumble_Break_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0010;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_2__ != NULL) goto IL_0011;
IL_0010:
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_3__ = Scan_string2279__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_00c1;
IL_0030:
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_00aa;
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_3__;
    stack2_1__ = i;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = j;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    stack0_1__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_2__, stack1_5__);
    if (stack0_1__ != false) goto IL_00a6;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_6__ = Monocle_Engine_get_Pooler();
    frame__.stack1_7__ = Monocle_Pooler_Create_Debris_(frame__.stack1_6__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->Position;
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
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->tileType;
    stack4_0__ = 1;
    frame__.stack1_7__ = Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(frame__.stack1_7__, stack2_3__, stack3_4__, (bool)stack4_0__);
    frame__.stack2_2__ = this__;
    stack2_3__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack2_2__);
    frame__.stack1_7__ = Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2(frame__.stack1_7__, stack2_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_7__);
IL_00a6:
    stack0_5__ = j;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    j = stack0_5__;
IL_00aa:
    stack0_5__ = j;
    stack0_6__ = (float)stack0_5__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_6__ < stack1_3__) goto IL_0034;
    stack0_5__ = i;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_00c1:
    stack0_5__ = i;
    stack0_6__ = (float)stack0_5__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_6__ < stack1_3__) goto IL_0030;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->permanent;
    if (stack0_1__ == false) goto IL_00f8;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Session;
    frame__.stack0_9__ = frame__.stack0_8__->DoNotLoad;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->id;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_9__, stack1_4__);
IL_00f8:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CrumbleWallOnRumble_VTABLE_DECL__ Celeste_CrumbleWallOnRumble_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CrumbleWallOnRumble_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CrumbleWallOnRumble_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumbleWallOnRumble, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CrumbleWallOnRumble_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumbleWallOnRumble, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrumbleWallOnRumble, "Celeste.CrumbleWallOnRumble", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrumbleWallOnRumble), Celeste_Solid, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrumbleWallOnRumble, Celeste_EntityID, id)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumbleWallOnRumble, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumbleWallOnRumble, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
