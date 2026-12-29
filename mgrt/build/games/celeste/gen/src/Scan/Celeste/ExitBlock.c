// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ExitBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ExitBlock

extern /* private */ void Celeste_ExitBlock_OnTransitionOutBegin(Celeste_ExitBlock* this__);
extern /* private */ void Celeste_ExitBlock_OnTransitionOut__System_Single(Celeste_ExitBlock* this__, float percent);
extern /* private */ void Celeste_ExitBlock_OnTransitionInBegin(Celeste_ExitBlock* this__);
extern /* private */ void Celeste_ExitBlock_OnTransitionIn__System_Single(Celeste_ExitBlock* this__, float percent);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ExitBlock

///////////////////////////////////////
// [3] Celeste.ExitBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EffectCutout* local0__;
    Celeste_ExitBlock* stack0_0__;
    Celeste_TransitionListener* stack0_1__;
    Celeste_TransitionListener* stack1_3__;
    Celeste_ExitBlock* stack1_4__;
    System_Action* stack1_5__;
    Celeste_EffectCutout* stack1_6__;
    System_Collections_Generic_Dictionary_Char_Int32_* stack1_7__;
    Celeste_EffectCutout* stack2_2__;
    Celeste_EffectCutout* stack3_1__;
} Celeste_ExitBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char(Celeste_ExitBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, wchar_t tileType)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    float stack2_0__;
    intptr_t stack2_1__;
    wchar_t stack2_3__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    stack1_1__ = -13000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = tileType;
    frame__.stack0_0__->tileType = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_3__);
    frame__.stack0_0__->tl = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tl;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_ExitBlock_OnTransitionOutBegin;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack0_1__->OnOutBegin = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tl;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_ExitBlock_OnTransitionInBegin;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack0_1__->OnInBegin = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->tl;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_EffectCutout);
    Celeste_EffectCutout__ctor(frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->cutout = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_SurfaceIndex_TileToIndex_REF__;
    stack2_3__ = tileType;
    stack1_1__ = System_Collections_Generic_Dictionary_Char_Int32__get_Item__System_Char(frame__.stack1_7__, stack2_3__);
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ExitBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ExitBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    System_String* stack5_0__;
} Celeste_ExitBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ExitBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    wchar_t stack4_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = data;
    frame__.stack5_0__ = Scan_string2624__;
    stack6_0__ = 51;
    stack4_1__ = Celeste_EntityData_Char__System_String_System_Char(frame__.stack4_0__, frame__.stack5_0__, (wchar_t)stack6_0__);
    Celeste_ExitBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ExitBlock.OnTransitionOutBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock_OnTransitionOutBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ExitBlock* stack0_0__;
    Celeste_TransitionListener* stack0_2__;
    Celeste_ExitBlock* stack1_0__;
    Celeste_Level* stack1_1__;
    System_Action_Single_* stack1_3__;
    Monocle_TileGrid* stack1_4__;
} Celeste_ExitBlock_OnTransitionOutBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock_OnTransitionOutBegin(Celeste_ExitBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    float stack1_5__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock_OnTransitionOutBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    stack0_1__ = Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    if (stack0_1__ == false) goto IL_003b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tl;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_ExitBlock_OnTransitionOut__System_Single;
    frame__.stack1_3__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_0__, stack2_0__);
    frame__.stack0_2__->OnOut = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->tiles;
    stack1_5__ = frame__.stack1_4__->Alpha;
    frame__.stack0_0__->startAlpha = stack1_5__;
IL_003b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ExitBlock.OnTransitionOut(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock_OnTransitionOut__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ExitBlock* stack0_0__;
    Celeste_EffectCutout* stack0_1__;
    Celeste_ExitBlock* stack1_0__;
    Monocle_TileGrid* stack1_1__;
    Celeste_ExitBlock* stack2_0__;
} Celeste_ExitBlock_OnTransitionOut__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock_OnTransitionOut__System_Single(Celeste_ExitBlock* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock_OnTransitionOut__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->cutout;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->tiles;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->startAlpha;
    stack3_0__ = 0.0f;
    stack4_0__ = percent;
    stack2_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_1__, stack3_0__, stack4_0__);
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_1__->Alpha = stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_1__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->cutout;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ExitBlock.OnTransitionInBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock_OnTransitionInBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ExitBlock* stack0_0__;
    Celeste_EffectCutout* stack0_2__;
    Monocle_TileGrid* stack0_3__;
    Celeste_TransitionListener* stack0_4__;
    Celeste_ExitBlock* stack1_0__;
    Celeste_Level* stack1_1__;
    System_Action_Single_* stack1_6__;
} Celeste_ExitBlock_OnTransitionInBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock_OnTransitionInBegin(Celeste_ExitBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Nullable_Rectangle_ stack1_2__;
    System_Nullable_Rectangle_* stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack1_5__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock_OnTransitionInBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = Celeste_Level_get_PreviousBounds(frame__.stack1_1__);
    local0__ = stack1_2__;
    stack1_3__ = &local0__;
    stack1_4__ = System_Nullable_Rectangle__get_Value(stack1_3__);
    stack0_1__ = Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    if (stack0_1__ == false) goto IL_005a;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->cutout;
    stack1_5__ = 0.0f;
    frame__.stack0_2__->Alpha = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->tiles;
    stack1_5__ = 0.0f;
    frame__.stack0_3__->Alpha = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->tl;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_ExitBlock_OnTransitionIn__System_Single;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_0__, stack2_0__);
    frame__.stack0_4__->OnIn = frame__.stack1_6__;
IL_005a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ExitBlock.OnTransitionIn(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock_OnTransitionIn__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ExitBlock* stack0_0__;
    Celeste_EffectCutout* stack0_1__;
    Celeste_ExitBlock* stack1_0__;
    Monocle_TileGrid* stack1_1__;
} Celeste_ExitBlock_OnTransitionIn__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock_OnTransitionIn__System_Single(Celeste_ExitBlock* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock_OnTransitionIn__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->cutout;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->tiles;
    stack2_0__ = percent;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_1__->Alpha = stack2_0__;
    stack1_2__ = local0__;
    frame__.stack0_1__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->cutout;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ExitBlock.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Char_* solidsData;
    Celeste_ExitBlock* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_VirtualMap_Char_* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_MapData* stack1_3__;
    Celeste_Autotiler* stack1_8__;
    Monocle_TileGrid* stack1_10__;
    Celeste_ExitBlock* stack1_11__;
    Celeste_TileInterceptor* stack1_12__;
    Celeste_ExitBlock* stack2_0__;
    Monocle_VirtualMap_Char_* stack7_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_9___type__;
    const Celeste_Autotiler_Generated* stack1_9___value_ptr__;
} Celeste_ExitBlock_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock_Added__Monocle_Scene(Celeste_ExitBlock* this__, Monocle_Scene* scene)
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

    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_6__;
    int32_t stack1_7__;
    Celeste_Autotiler_Generated stack1_9__;
    memset(&stack1_9__, 0, sizeof stack1_9__);
    wchar_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack1_9___value_ptr__ = &stack1_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    frame__.stack1_3__ = Celeste_Session_get_MapData(frame__.stack1_2__);
    stack1_4__ = Celeste_MapData_get_TileBounds(frame__.stack1_3__);
    tileBounds = stack1_4__;
    frame__.stack0_2__ = frame__.stack0_1__->SolidsData;
    frame__.solidsData = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_5__ = 8.0f;
    stack0_3__ = stack0_3__ / stack1_5__;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_6__ = &tileBounds;
    stack1_7__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_6__);
    stack0_4__ = stack0_4__ - stack1_7__;
    x = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    stack1_5__ = 8.0f;
    stack0_3__ = stack0_3__ / stack1_5__;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_6__ = &tileBounds;
    stack1_7__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_6__);
    stack0_4__ = stack0_4__ - stack1_7__;
    y = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack0_4__ = (int32_t)stack0_3__;
    stack1_7__ = 8;
    stack0_4__ = stack0_4__ / stack1_7__;
    tilesX = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack0_4__ = (int32_t)stack0_3__;
    stack1_7__ = 8;
    stack0_4__ = stack0_4__ / stack1_7__;
    tilesY = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->tileType;
    stack3_0__ = x;
    stack4_0__ = y;
    stack5_0__ = tilesX;
    stack6_0__ = tilesY;
    frame__.stack7_0__ = frame__.solidsData;
    stack1_9__ = Celeste_Autotiler_GenerateOverlay__System_Char_System_Int32_System_Int32_System_Int32_System_Int32_Monocle_VirtualMap_Char_(frame__.stack1_8__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, frame__.stack7_0__);
    frame__.stack1_10__ = stack1_9__.TileGrid;
    frame__.stack0_0__->tiles = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    frame__.stack1_10__ = frame__.stack1_11__->tiles;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    frame__.stack1_10__ = frame__.stack1_11__->tiles;
    stack2_2__ = 0;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_TileInterceptor);
    Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(frame__.stack1_12__, frame__.stack1_10__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ExitBlock.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ExitBlock* stack0_0__;
    Celeste_EffectCutout* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_ExitBlock* stack1_1__;
    Monocle_TileGrid* stack1_2__;
} Celeste_ExitBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock_Awake__Monocle_Scene(Celeste_ExitBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0034;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->cutout;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->tiles;
    stack2_0__ = 0.0f;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_2__->Alpha = stack2_0__;
    stack1_3__ = local0__;
    frame__.stack0_2__->Alpha = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_4__;
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ExitBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ExitBlock* stack0_0__;
    Celeste_EffectCutout* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_ExitBlock* stack1_0__;
    Monocle_TileGrid* stack1_1__;
    Celeste_ExitBlock* stack2_0__;
    Monocle_TileGrid* stack2_1__;
} Celeste_ExitBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock_Update(Celeste_ExitBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ExitBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->cutout;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->tiles;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->tiles;
    stack2_2__ = frame__.stack2_1__->Alpha;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack2_2__, stack3_0__, stack4_0__);
    stack3_0__ = stack2_2__;
    local0__ = stack3_0__;
    frame__.stack1_1__->Alpha = stack2_2__;
    stack1_2__ = local0__;
    frame__.stack0_2__->Alpha = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0062;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_3__;
    frame__.stack0_3__ = Scan_string2625__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
IL_0062:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ExitBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ExitBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_ExitBlock* stack0_0__;
    Monocle_TileGrid* stack0_1__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_6__;
    Celeste_Level* stack1_3__;
    Celeste_ExitBlock* stack1_5__;
} Celeste_ExitBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ExitBlock_Render(Celeste_ExitBlock* this__)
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

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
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

    Celeste_ExitBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    stack0_2__ = frame__.stack0_1__->Alpha;
    stack1_0__ = 1.0f;
    if (!(stack0_2__ >= stack1_0__)) goto IL_01ef;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.level = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.level;
    stack0_5__ = Celeste_Level_get_ShakeVector(frame__.stack0_4__);
    stack0_2__ = stack0_5__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_008d;
    frame__.stack0_4__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_4__->Camera;
    stack0_2__ = Monocle_Camera_get_X(frame__.stack0_6__);
    x = stack0_2__;
    frame__.stack0_4__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_7__;
    stack0_2__ = x;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ <= stack1_0__)) goto IL_008d;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ <= stack1_0__)) goto IL_008d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = -3.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_6__);
IL_008d:
    frame__.stack0_4__ = frame__.level;
    stack0_5__ = Celeste_Level_get_ShakeVector(frame__.stack0_4__);
    stack0_2__ = stack0_5__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0106;
    frame__.stack0_4__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_4__->Camera;
    stack0_2__ = Monocle_Camera_get_X(frame__.stack0_6__);
    stack1_0__ = 320.0f;
    stack0_2__ = stack0_2__ + stack1_0__;
    num = stack0_2__;
    frame__.stack0_4__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_7__;
    stack0_2__ = num;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ >= stack1_0__)) goto IL_0106;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ >= stack1_0__)) goto IL_0106;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = 3.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_6__);
IL_0106:
    frame__.stack0_4__ = frame__.level;
    stack0_5__ = Celeste_Level_get_ShakeVector(frame__.stack0_4__);
    stack0_2__ = stack0_5__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0174;
    frame__.stack0_4__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_4__->Camera;
    stack0_2__ = Monocle_Camera_get_Y(frame__.stack0_6__);
    y = stack0_2__;
    frame__.stack0_4__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_7__;
    stack0_2__ = y;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0174;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0174;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -3.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_6__);
IL_0174:
    frame__.stack0_4__ = frame__.level;
    stack0_5__ = Celeste_Level_get_ShakeVector(frame__.stack0_4__);
    stack0_2__ = stack0_5__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_01ef;
    frame__.stack0_4__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_4__->Camera;
    stack0_2__ = Monocle_Camera_get_Y(frame__.stack0_6__);
    stack1_0__ = 180.0f;
    stack0_2__ = stack0_2__ + stack1_0__;
    num3 = stack0_2__;
    frame__.stack0_4__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_7__;
    stack0_2__ = num3;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ >= stack1_0__)) goto IL_01ef;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_5__);
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_1__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ >= stack1_0__)) goto IL_01ef;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = 3.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    Monocle_TileGrid_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_6__);
IL_01ef:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ExitBlock_VTABLE_DECL__ Celeste_ExitBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ExitBlock_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ExitBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_ExitBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ExitBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ExitBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ExitBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ExitBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ExitBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ExitBlock, "Celeste.ExitBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_ExitBlock), Celeste_Solid, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ExitBlock, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ExitBlock, tl)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ExitBlock, cutout)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ExitBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ExitBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
