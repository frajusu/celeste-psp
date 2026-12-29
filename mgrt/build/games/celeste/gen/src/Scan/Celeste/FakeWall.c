// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FakeWall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FakeWall.Modes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FakeWall_Modes, "Celeste.FakeWall+Modes", IL2C_TYPE_INTEGER, sizeof(Celeste_FakeWall_Modes), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Wall",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Block",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FakeWall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FakeWall

extern /* private */ void Celeste_FakeWall_OnTransitionOutBegin(Celeste_FakeWall* this__);
extern /* private */ void Celeste_FakeWall_OnTransitionOut__System_Single(Celeste_FakeWall* this__, float percent);
extern /* private */ void Celeste_FakeWall_OnTransitionInBegin(Celeste_FakeWall* this__);
extern /* private */ void Celeste_FakeWall_OnTransitionIn__System_Single(Celeste_FakeWall* this__, float percent);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FakeWall

///////////////////////////////////////
// [3] Celeste.FakeWall..ctor(Celeste.EntityID,Microsoft.Xna.Framework.Vector2,System.Char,System.Single,System.Single,Celeste.FakeWall.Modes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_Celeste_FakeWall_Modes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EffectCutout* local0__;
    Celeste_FakeWall* stack0_0__;
    Monocle_Hitbox* stack1_5__;
    Celeste_FakeWall* stack1_7__;
    Celeste_EffectCutout* stack1_8__;
    Celeste_EffectCutout* stack2_1__;
    Celeste_EffectCutout* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Celeste_EntityID* stack1_2___value_ptr__;
} Celeste_FakeWall__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_Celeste_FakeWall_Modes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_Celeste_FakeWall_Modes(Celeste_FakeWall* this__, Celeste_EntityID eid, Microsoft_Xna_Framework_Vector2 position, wchar_t tile, float width, float height, Celeste_FakeWall_Modes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Celeste_FakeWall_Modes stack1_1__;
    Celeste_EntityID stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    wchar_t stack1_3__;
    float stack1_4__;
    int32_t stack1_6__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_Celeste_FakeWall_Modes_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = mode;
    frame__.stack0_0__->mode = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = eid;
    frame__.stack0_0__->eid = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = tile;
    frame__.stack0_0__->fillTile = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = width;
    stack2_0__ = height;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = -13000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_EffectCutout);
    Celeste_EffectCutout__ctor(frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_7__->cutout = frame__.stack2_1__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeWall..ctor(Celeste.EntityID,Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.FakeWall.Modes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_FakeWall_Modes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeWall* stack0_0__;
    Celeste_EntityData* stack1_1__;
    Celeste_EntityData* stack2_0__;
    System_String* stack2_2__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_0__;
    Celeste_EntityData* stack4_1__;
    Celeste_EntityData* stack5_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
} Celeste_FakeWall__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_FakeWall_Modes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_FakeWall_Modes(Celeste_FakeWall* this__, Celeste_EntityID eid, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_FakeWall_Modes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    wchar_t stack3_2__;
    int32_t stack3_3__;
    int32_t stack4_2__;
    float stack4_3__;
    int32_t stack5_0__;
    float stack5_2__;
    Celeste_FakeWall_Modes stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_FakeWall_Modes_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = eid;
    frame__.stack2_0__ = data;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = offset;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack3_1__ = data;
    frame__.stack4_0__ = Scan_string2134__;
    stack5_0__ = 51;
    stack3_2__ = Celeste_EntityData_Char__System_String_System_Char(frame__.stack3_1__, frame__.stack4_0__, (wchar_t)stack5_0__);
    frame__.stack4_1__ = data;
    stack4_2__ = frame__.stack4_1__->Width;
    stack4_3__ = (float)stack4_2__;
    frame__.stack5_1__ = data;
    stack5_0__ = frame__.stack5_1__->Height;
    stack5_2__ = (float)stack5_0__;
    stack6_0__ = mode;
    Celeste_FakeWall__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_Celeste_FakeWall_Modes(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_2__, stack4_3__, stack5_2__, stack6_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack2_2__ = Scan_string2629__;
    stack3_3__ = 0;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_2__, (bool)stack3_3__);
    frame__.stack0_0__->playRevealWhenTransitionedInto = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FakeWall.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Char_* solidsData;
    Celeste_FakeWall* stack0_0__;
    Celeste_Level* stack0_4__;
    Monocle_VirtualMap_Char_* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    Celeste_MapData* stack1_4__;
    Celeste_Autotiler* stack1_7__;
    Monocle_TileGrid* stack1_9__;
    Celeste_FakeWall* stack1_10__;
    Celeste_TileInterceptor* stack1_11__;
    Celeste_FakeWall* stack2_0__;
    Monocle_VirtualMap_Char_* stack7_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_8___type__;
    const Celeste_Autotiler_Generated* stack1_8___value_ptr__;
} Celeste_FakeWall_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall_Added__Monocle_Scene(Celeste_FakeWall* this__, Monocle_Scene* scene)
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
    Celeste_FakeWall_Modes stack0_3__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_6__;
    Celeste_Autotiler_Generated stack1_8__;
    memset(&stack1_8__, 0, sizeof stack1_8__);
    wchar_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack1_8___value_ptr__ = &stack1_8__;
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
    stack0_3__ = frame__.stack0_0__->mode;
    if (stack0_3__ != 0) goto IL_008a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = frame__.stack0_4__;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack1_4__ = Celeste_Session_get_MapData(frame__.stack1_3__);
    stack1_5__ = Celeste_MapData_get_TileBounds(frame__.stack1_4__);
    tileBounds = stack1_5__;
    frame__.stack0_5__ = frame__.stack0_4__->SolidsData;
    frame__.solidsData = frame__.stack0_5__;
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
    frame__.stack1_7__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->fillTile;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_0__ = tilesX;
    stack6_0__ = tilesY;
    frame__.stack7_0__ = frame__.solidsData;
    stack1_8__ = Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char_(frame__.stack1_7__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, frame__.stack7_0__);
    frame__.stack1_9__ = stack1_8__.TileGrid;
    frame__.stack0_0__->tiles = frame__.stack1_9__;
    goto IL_00b0;
IL_008a:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->mode;
    stack1_1__ = 1;
    if (stack0_3__ != stack1_1__) goto IL_00b0;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->fillTile;
    stack3_0__ = tilesX;
    stack4_0__ = tilesY;
    stack1_8__ = Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(frame__.stack1_7__, stack2_1__, stack3_0__, stack4_0__);
    frame__.stack1_9__ = stack1_8__.TileGrid;
    frame__.stack0_0__->tiles = frame__.stack1_9__;
IL_00b0:
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = this__;
    frame__.stack1_9__ = frame__.stack1_10__->tiles;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = this__;
    frame__.stack1_9__ = frame__.stack1_10__->tiles;
    stack2_2__ = 0;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TileInterceptor);
    Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(frame__.stack1_11__, frame__.stack1_9__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FakeWall.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TransitionListener* transitionListener;
    Celeste_FakeWall* stack0_0__;
    Monocle_TileGrid* stack0_2__;
    Celeste_EffectCutout* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    System_Collections_Generic_HashSet_EntityID_* stack0_8__;
    Celeste_TransitionListener* stack0_9__;
    Monocle_Scene* stack1_0__;
    Celeste_FakeWall* stack1_3__;
    System_Action_Single_* stack1_6__;
    System_Action* stack1_7__;
    Celeste_TransitionListener* stack1_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_EntityID* stack1_5___value_ptr__;
} Celeste_FakeWall_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall_Awake__Monocle_Scene(Celeste_FakeWall* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Celeste_EntityID stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0068;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->fade = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->cutout;
    stack1_2__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playRevealWhenTransitionedInto;
    if (stack0_1__ == false) goto IL_004b;
    frame__.stack0_4__ = Scan_string2630__;
    frame__.stack1_3__ = this__;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
IL_004b:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_8__ = frame__.stack0_7__->DoNotLoad;
    frame__.stack1_3__ = this__;
    stack1_5__ = frame__.stack1_3__->eid;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_8__, stack1_5__);
    il2c_return_unlink(&frame__);
IL_0068:
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack0_9__);
    frame__.transitionListener = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.transitionListener;
    frame__.stack1_3__ = this__;
    stack2_0__ = (intptr_t)Celeste_FakeWall_OnTransitionOut__System_Single;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_3__, stack2_0__);
    frame__.stack0_9__->OnOut = frame__.stack1_6__;
    frame__.stack0_9__ = frame__.transitionListener;
    frame__.stack1_3__ = this__;
    stack2_0__ = (intptr_t)Celeste_FakeWall_OnTransitionOutBegin;
    frame__.stack1_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_3__, stack2_0__);
    frame__.stack0_9__->OnOutBegin = frame__.stack1_7__;
    frame__.stack0_9__ = frame__.transitionListener;
    frame__.stack1_3__ = this__;
    stack2_0__ = (intptr_t)Celeste_FakeWall_OnTransitionIn__System_Single;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_3__, stack2_0__);
    frame__.stack0_9__->OnIn = frame__.stack1_6__;
    frame__.stack0_9__ = frame__.transitionListener;
    frame__.stack1_3__ = this__;
    stack2_0__ = (intptr_t)Celeste_FakeWall_OnTransitionInBegin;
    frame__.stack1_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_3__, stack2_0__);
    frame__.stack0_9__->OnInBegin = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.transitionListener;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeWall.OnTransitionOutBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall_OnTransitionOutBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeWall* stack0_0__;
    Celeste_FakeWall* stack1_0__;
    Celeste_Level* stack1_1__;
    Monocle_TileGrid* stack1_4__;
} Celeste_FakeWall_OnTransitionOutBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall_OnTransitionOutBegin(Celeste_FakeWall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    int32_t stack1_3__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall_OnTransitionOutBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    stack0_1__ = Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    if (stack0_1__ == false) goto IL_002c;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->transitionFade = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->tiles;
    stack1_5__ = frame__.stack1_4__->Alpha;
    frame__.stack0_0__->transitionStartAlpha = stack1_5__;
    il2c_return_unlink(&frame__);
IL_002c:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->transitionFade = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeWall.OnTransitionOut(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall_OnTransitionOut__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeWall* stack0_0__;
    Monocle_TileGrid* stack0_2__;
    Celeste_FakeWall* stack1_0__;
} Celeste_FakeWall_OnTransitionOut__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall_OnTransitionOut__System_Single(Celeste_FakeWall* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall_OnTransitionOut__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->transitionFade;
    if (stack0_1__ == false) goto IL_0021;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->transitionStartAlpha;
    stack2_0__ = 1.0f;
    stack3_0__ = percent;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->Alpha = stack1_1__;
IL_0021:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeWall.OnTransitionInBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall_OnTransitionInBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FakeWall* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_TileGrid* stack0_5__;
    Celeste_Level* stack1_0__;
} Celeste_FakeWall_OnTransitionInBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall_OnTransitionInBegin(Celeste_FakeWall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Rectangle_ stack0_2__;
    System_Nullable_Rectangle_* stack0_3__;
    bool stack0_4__;
    System_Nullable_Rectangle_ stack1_1__;
    System_Nullable_Rectangle_* stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall_OnTransitionInBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.level;
    stack0_2__ = Celeste_Level_get_PreviousBounds(frame__.stack0_1__);
    local1__ = stack0_2__;
    stack0_3__ = &local1__;
    stack0_4__ = System_Nullable_Rectangle__get_HasValue(stack0_3__);
    if (stack0_4__ == false) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.level;
    stack1_1__ = Celeste_Level_get_PreviousBounds(frame__.stack1_0__);
    local1__ = stack1_1__;
    stack1_2__ = &local1__;
    stack1_3__ = System_Nullable_Rectangle__get_Value(stack1_2__);
    stack0_4__ = Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    if (stack0_4__ == false) goto IL_0045;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->transitionFade = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tiles;
    stack1_5__ = 0.0f;
    frame__.stack0_5__->Alpha = stack1_5__;
    il2c_return_unlink(&frame__);
IL_0045:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->transitionFade = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FakeWall.OnTransitionIn(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall_OnTransitionIn__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FakeWall* stack0_0__;
    Monocle_TileGrid* stack0_2__;
} Celeste_FakeWall_OnTransitionIn__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall_OnTransitionIn__System_Single(Celeste_FakeWall* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall_OnTransitionIn__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->transitionFade;
    if (stack0_1__ == false) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    stack1_0__ = percent;
    frame__.stack0_2__->Alpha = stack1_0__;
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FakeWall.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_FakeWall* stack0_0__;
    Monocle_TileGrid* stack0_2__;
    Celeste_EffectCutout* stack0_3__;
    Celeste_Player* stack0_5__;
    Monocle_StateMachine* stack0_6__;
    Celeste_Level* stack0_8__;
    Celeste_Session* stack0_9__;
    System_Collections_Generic_HashSet_EntityID_* stack0_10__;
    System_String* stack0_11__;
    FMOD_Studio_EventInstance* stack0_12__;
    Celeste_FakeWall* stack1_0__;
    Monocle_TileGrid* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_EntityID* stack1_4___value_ptr__;
} Celeste_FakeWall_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall_Update(Celeste_FakeWall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_4__;
    int32_t stack0_7__;
    float stack1_2__;
    int32_t stack1_3__;
    Celeste_EntityID stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    if (stack0_1__ == false) goto IL_0068;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->tiles;
    stack1_2__ = frame__.stack1_1__->Alpha;
    stack2_0__ = 0.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_2__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->cutout;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->tiles;
    stack1_2__ = frame__.stack1_1__->Alpha;
    frame__.stack0_3__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    stack0_4__ = frame__.stack0_2__->Alpha;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ <= stack1_2__)) goto IL_0067;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0067:
    il2c_return_unlink(&frame__);
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_0__);
    frame__.player = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.player;
    if (frame__.stack0_5__ == NULL) goto IL_00b5;
    frame__.stack0_5__ = frame__.player;
    frame__.stack0_6__ = frame__.stack0_5__->StateMachine;
    stack0_7__ = Monocle_StateMachine_get_State(frame__.stack0_6__);
    stack1_3__ = 9;
    if (stack0_7__ == stack1_3__) goto IL_00b5;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->DoNotLoad;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->eid;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_10__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->fade = (bool)stack1_3__;
    frame__.stack0_11__ = Scan_string2630__;
    frame__.stack1_0__ = this__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_12__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_5__);
IL_00b5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FakeWall.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FakeWall_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FakeWall* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_6__;
    Monocle_TileGrid* stack0_8__;
    Celeste_Level* stack1_3__;
    Celeste_FakeWall* stack1_5__;
} Celeste_FakeWall_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FakeWall_Render(Celeste_FakeWall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float x = 0.0f;
    float num = 0.0f;
    float y = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_FakeWall_Modes stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    float stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FakeWall_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    if (stack0_1__ != 0) goto IL_01e5;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.level;
    stack0_4__ = Celeste_Level_get_ShakeVector(frame__.stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_5__ < stack1_0__)) goto IL_0083;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_X(frame__.stack0_6__);
    x = stack0_5__;
    frame__.stack0_3__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_7__;
    stack0_5__ = x;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_5__ <= stack1_0__)) goto IL_0083;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_5__ <= stack1_0__)) goto IL_0083;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = -3.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_6__);
IL_0083:
    frame__.stack0_3__ = frame__.level;
    stack0_4__ = Celeste_Level_get_ShakeVector(frame__.stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_5__ > stack1_0__)) goto IL_00fc;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_X(frame__.stack0_6__);
    stack1_0__ = 320.0f;
    stack0_5__ = stack0_5__ + stack1_0__;
    num = stack0_5__;
    frame__.stack0_3__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_7__;
    stack0_5__ = num;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_5__ >= stack1_0__)) goto IL_00fc;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
    stack0_5__ = stack0_5__ + stack1_0__;
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_5__ >= stack1_0__)) goto IL_00fc;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = 3.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_6__);
IL_00fc:
    frame__.stack0_3__ = frame__.level;
    stack0_4__ = Celeste_Level_get_ShakeVector(frame__.stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_5__ < stack1_0__)) goto IL_016a;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_Y(frame__.stack0_6__);
    y = stack0_5__;
    frame__.stack0_3__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_7__;
    stack0_5__ = y;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_5__ <= stack1_0__)) goto IL_016a;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_5__ <= stack1_0__)) goto IL_016a;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -3.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_6__);
IL_016a:
    frame__.stack0_3__ = frame__.level;
    stack0_4__ = Celeste_Level_get_ShakeVector(frame__.stack0_3__);
    stack0_5__ = stack0_4__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_5__ > stack1_0__)) goto IL_01e5;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_Y(frame__.stack0_6__);
    stack1_0__ = 180.0f;
    stack0_5__ = stack0_5__ + stack1_0__;
    num3 = stack0_5__;
    frame__.stack0_3__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_7__;
    stack0_5__ = num3;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_5__ >= stack1_0__)) goto IL_01e5;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_5__);
    stack0_5__ = stack0_5__ + stack1_0__;
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_5__ >= stack1_0__)) goto IL_01e5;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = 3.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_6__);
IL_01e5:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FakeWall_VTABLE_DECL__ Celeste_FakeWall_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_FakeWall_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FakeWall_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FakeWall_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FakeWall_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FakeWall_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FakeWall, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FakeWall_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FakeWall, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FakeWall, "Celeste.FakeWall", IL2C_TYPE_REFERENCE, sizeof(Celeste_FakeWall), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FakeWall, Celeste_FakeWall_Modes, mode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeWall, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FakeWall, cutout)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FakeWall, Celeste_EntityID, eid)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FakeWall, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FakeWall, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
