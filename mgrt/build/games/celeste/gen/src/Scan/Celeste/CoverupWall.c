// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CoverupWall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CoverupWall

///////////////////////////////////////
// [3] Celeste.CoverupWall..ctor(Microsoft.Xna.Framework.Vector2,System.Char,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoverupWall__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EffectCutout* local0__;
    Celeste_CoverupWall* stack0_0__;
    Monocle_Hitbox* stack1_4__;
    Celeste_CoverupWall* stack1_5__;
    Celeste_EffectCutout* stack1_6__;
    Celeste_EffectCutout* stack2_1__;
    Celeste_EffectCutout* stack3_1__;
} Celeste_CoverupWall__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoverupWall__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single(Celeste_CoverupWall* this__, Microsoft_Xna_Framework_Vector2 position, wchar_t tile, float width, float height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    wchar_t stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoverupWall__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = tile;
    frame__.stack0_0__->fillTile = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -13000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = width;
    stack2_0__ = height;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_EffectCutout);
    Celeste_EffectCutout__ctor(frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->cutout = frame__.stack2_1__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CoverupWall..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoverupWall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoverupWall* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    Celeste_EntityData* stack4_1__;
} Celeste_CoverupWall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoverupWall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CoverupWall* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoverupWall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    Celeste_CoverupWall__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_3__, stack4_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CoverupWall.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoverupWall_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Char_* solidsData;
    Monocle_TileGrid* local6__;
    Celeste_CoverupWall* stack0_0__;
    Celeste_Level* stack0_3__;
    Monocle_VirtualMap_Char_* stack0_4__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    Celeste_MapData* stack1_4__;
    Celeste_CoverupWall* stack1_7__;
    Monocle_TileGrid* stack1_8__;
    Celeste_TileInterceptor* stack1_9__;
    Celeste_Autotiler* stack2_0__;
    Monocle_TileGrid* stack2_2__;
    Celeste_CoverupWall* stack3_0__;
    Monocle_TileGrid* stack3_2__;
    Monocle_VirtualMap_Char_* stack8_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_Autotiler_Generated* stack2_1___value_ptr__;
} Celeste_CoverupWall_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoverupWall_Added__Monocle_Scene(Celeste_CoverupWall* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t tilesX = 0;
    int32_t tilesY = 0;
    Microsoft_Xna_Framework_Rectangle tileBounds;
    memset(&tileBounds, 0x00, sizeof tileBounds);
    int32_t x = 0;
    int32_t y = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_6__;
    Celeste_Autotiler_Generated stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    int32_t stack2_3__;
    wchar_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoverupWall_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = (int32_t)stack0_1__;
    stack1_1__ = 8;
    stack0_2__ = stack0_2__ / stack1_1__;
    tilesX = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = (int32_t)stack0_1__;
    stack1_1__ = 8;
    stack0_2__ = stack0_2__ / stack1_1__;
    tilesY = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = frame__.stack0_3__;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack1_4__ = Celeste_Session_get_MapData(frame__.stack1_3__);
    stack1_5__ = Celeste_MapData_get_TileBounds(frame__.stack1_4__);
    tileBounds = stack1_5__;
    frame__.stack0_4__ = frame__.stack0_3__->SolidsData;
    frame__.solidsData = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = (int32_t)stack0_1__;
    stack1_1__ = 8;
    stack0_2__ = stack0_2__ / stack1_1__;
    stack1_6__ = &tileBounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_6__);
    stack0_2__ = stack0_2__ - stack1_1__;
    x = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = (int32_t)stack0_1__;
    stack1_1__ = 8;
    stack0_2__ = stack0_2__ / stack1_1__;
    stack1_6__ = &tileBounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_6__);
    stack0_2__ = stack0_2__ - stack1_1__;
    y = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->fillTile;
    stack4_0__ = x;
    stack5_0__ = y;
    stack6_0__ = tilesX;
    stack7_0__ = tilesY;
    frame__.stack8_0__ = frame__.solidsData;
    stack2_1__ = Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char_(frame__.stack2_0__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, frame__.stack8_0__);
    frame__.stack2_2__ = stack2_1__.TileGrid;
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local6__ = frame__.stack3_2__;
    frame__.stack1_7__->tiles = frame__.stack2_2__;
    frame__.stack1_8__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_8__ = frame__.stack1_7__->tiles;
    stack2_3__ = 0;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_TileInterceptor);
    Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CoverupWall_VTABLE_DECL__ Celeste_CoverupWall_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CoverupWall_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CoverupWall_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CoverupWall, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CoverupWall_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CoverupWall, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CoverupWall, "Celeste.CoverupWall", IL2C_TYPE_REFERENCE, sizeof(Celeste_CoverupWall), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CoverupWall, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CoverupWall, cutout)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CoverupWall, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CoverupWall, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
