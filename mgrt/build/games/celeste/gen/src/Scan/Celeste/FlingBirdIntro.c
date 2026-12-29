// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBirdIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBirdIntro

extern /* private */ System_Collections_IEnumerator* Celeste_FlingBirdIntro_FlyTo__Microsoft_Xna_Framework_Vector2(Celeste_FlingBirdIntro* this__, Microsoft_Xna_Framework_Vector2 to);
extern /* private */ void Celeste_FlingBirdIntro_OnPlayer__Celeste_Player(Celeste_FlingBirdIntro* this__, Celeste_Player* player);
extern /* private */ void Celeste_FlingBirdIntro___ctor_b__11_0__System_String(Celeste_FlingBirdIntro* this__, System_String* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBirdIntro

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro..ctor(Microsoft.Xna.Framework.Vector2,System.Array<Microsoft.Xna.Framework.Vector2>,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_FlingBirdIntro* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_FlingBirdIntro* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    System_Action_String_* stack1_7__;
    Monocle_Circle* stack1_8__;
    System_Action_Player_* stack1_9__;
    Celeste_PlayerCollider* stack1_10__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_11__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_6__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_FlingBirdIntro__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_FlingBirdIntro* this__, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, bool crashes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    bool stack1_1__;
    int32_t stack1_5__;
    float stack1_6__;
    int32_t stack2_2__;
    intptr_t stack2_3__;
    float stack2_4__;
    untyped_ptr stack2_5__;
    uintptr_t stack2_7__;
    int32_t stack3_2__;
    float stack3_3__;
    untyped_ptr stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = crashes;
    frame__.stack0_0__->crashes = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1211__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->Sprite = frame__.stack2_1__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_1__ = crashes;
    if (stack1_1__ != false) goto IL_003c;
    frame__.stack1_4__ = Scan_string1216__;
    goto IL_0041;
IL_003c:
    frame__.stack1_4__ = Scan_string1217__;
IL_0041:
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_1__ = crashes;
    if (stack1_1__ == false) goto IL_0059;
    stack1_5__ = -1;
    goto IL_005a;
IL_0059:
    stack1_5__ = 1;
IL_005a:
    stack1_6__ = (float)stack1_5__;
    stack0_2__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_2__ = this__;
    stack2_3__ = (intptr_t)Celeste_FlingBirdIntro___ctor_b__11_0__System_String;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_3__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 16.0f;
    stack2_4__ = 0.0f;
    stack3_3__ = -8.0f;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_8__, stack1_6__, stack2_4__, stack3_3__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = (intptr_t)Celeste_FlingBirdIntro_OnPlayer__Celeste_Player;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_2__, stack2_3__);
    stack2_5__ = NULL;
    stack3_4__ = NULL;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_10__, frame__.stack1_9__, (Monocle_Collider*)stack2_5__, (Monocle_Collider*)stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = nodes;
    frame__.stack0_0__->nodes = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->start = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = nodes;
    frame__.stack2_6__ = nodes;
    stack2_7__ = (uintptr_t)frame__.stack2_6__->Length;
    stack2_2__ = (int32_t)stack2_7__;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack1_0__ = il2c_array_item(frame__.stack1_11__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    frame__.stack0_0__->BirdEndPosition = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_0__;
} Celeste_FlingBirdIntro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FlingBirdIntro* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 levelOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    bool stack3_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = levelOffset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack3_0__ = levelOffset;
    frame__.stack2_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack2_1__, stack3_0__);
    frame__.stack3_1__ = data;
    frame__.stack4_0__ = Scan_string2727__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_1__, frame__.stack4_0__, (bool)stack5_0__);
    Celeste_FlingBirdIntro__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_1__, frame__.stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlingBirdIntro.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_CassetteBlockManager* entity2;
    Celeste_InvisibleBarrier* local2__;
    Monocle_Coroutine* local6__;
    Celeste_FlingBirdIntro* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_CassetteBlockManager* stack0_8__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_FlingBirdIntro* stack1_2__;
    Celeste_Level* stack1_4__;
    Celeste_InvisibleBarrier* stack1_5__;
    Monocle_Coroutine* stack1_7__;
    Celeste_FlingBirdIntro* stack2_0__;
    Celeste_InvisibleBarrier* stack2_3__;
    System_Collections_IEnumerator* stack2_6__;
    Monocle_Coroutine* stack2_7__;
    Celeste_FlingBirdIntro* stack3_1__;
    Celeste_InvisibleBarrier* stack3_2__;
    Monocle_Coroutine* stack3_5__;
} Celeste_FlingBirdIntro_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro_Awake__Monocle_Scene(Celeste_FlingBirdIntro* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float num = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack0_10__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_4__;
    int32_t stack2_5__;
    float stack3_0__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->crashes;
    if (stack0_1__ != false) goto IL_002d;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string1726__;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_4__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_002d;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_008b;
    frame__.stack0_6__ = frame__.entity;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    if (!(stack0_7__ > stack1_3__)) goto IL_008b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->crashes;
    if (stack0_1__ == false) goto IL_0063;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    Celeste_CS10_CatchTheBird_HandlePostCutsceneSpawn__Celeste_FlingBirdIntro_Celeste_Level(frame__.stack0_0__, frame__.stack1_4__);
IL_0063:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntity_CassetteBlockManager_(frame__.stack0_5__);
    frame__.entity2 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.entity2;
    if (frame__.stack0_8__ == NULL) goto IL_0083;
    frame__.stack0_8__ = frame__.entity2;
    Celeste_CassetteBlockManager_StopBlocks(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.entity2;
    Celeste_CassetteBlockManager_Finish(frame__.stack0_8__);
IL_0083:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    goto IL_00c6;
IL_008b:
    frame__.stack0_2__ = scene;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 160.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 200.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = 8.0f;
    stack4_0__ = 400.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_InvisibleBarrier);
    Celeste_InvisibleBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_3__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_2__->fakeRightWall = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_5__);
IL_00c6:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->crashes;
    if (stack0_1__ != false) goto IL_0125;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->Position;
    position = stack0_9__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 150.0f;
    stack0_7__ = stack0_7__ - stack1_3__;
    num = stack0_7__;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    stack0_10__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_3__ = num;
    stack2_4__ = &bounds;
    stack2_5__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_4__);
    stack3_3__ = 8;
    stack2_5__ = stack2_5__ - stack3_3__;
    stack2_1__ = (float)stack2_5__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_3__, stack2_1__);
    frame__.stack0_0__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    stack3_4__ = position;
    frame__.stack2_6__ = Celeste_FlingBirdIntro_FlyTo__Microsoft_Xna_Framework_Vector2(frame__.stack2_0__, stack3_4__);
    stack3_3__ = 1;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_7__, frame__.stack2_6__, (bool)stack3_3__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local6__ = frame__.stack3_5__;
    frame__.stack1_2__->flyToRoutine = frame__.stack2_7__;
    frame__.stack1_7__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
IL_0125:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.FlyTo(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro_FlyTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro__FlyTo_d__14* stack0_1__;
    Celeste_FlingBirdIntro__FlyTo_d__14* stack1_0__;
    Celeste_FlingBirdIntro* stack2_0__;
} Celeste_FlingBirdIntro_FlyTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlingBirdIntro_FlyTo__Microsoft_Xna_Framework_Vector2(Celeste_FlingBirdIntro* this__, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro_FlyTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlingBirdIntro__FlyTo_d__14);
    Celeste_FlingBirdIntro__FlyTo_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlingBirdIntro__FlyTo_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlingBirdIntro.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro* stack0_0__;
    Celeste_InvisibleBarrier* stack0_1__;
    Monocle_Scene* stack1_1__;
} Celeste_FlingBirdIntro_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro_Removed__Monocle_Scene(Celeste_FlingBirdIntro* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fakeRightWall;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fakeRightWall;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->fakeRightWall = (Celeste_InvisibleBarrier*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlockManager* entity;
    Celeste_Player* stack0_0__;
    Celeste_FlingBirdIntro* stack0_2__;
    Monocle_Coroutine* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_InvisibleBarrier* stack0_6__;
    Monocle_Scene* stack0_7__;
    Monocle_Tracker* stack0_8__;
    Celeste_CassetteBlockManager* stack0_9__;
    Celeste_Player* stack1_2__;
    System_String* stack1_3__;
    Celeste_CS10_MissTheBird* stack1_6__;
    Celeste_CS10_CatchTheBird* stack1_7__;
    Celeste_FlingBirdIntro* stack2_1__;
} Celeste_FlingBirdIntro_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro_OnPlayer__Celeste_Player(Celeste_FlingBirdIntro* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_4__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack0_1__ = Celeste_Player_get_Dead(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0010;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->startedRoutine;
    if (stack0_1__ == false) goto IL_0011;
IL_0010:
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->flyToRoutine;
    if (frame__.stack0_3__ == NULL) goto IL_0024;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->flyToRoutine;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_3__);
IL_0024:
    frame__.stack0_2__ = this__;
    stack1_0__ = 1;
    frame__.stack0_2__->startedRoutine = (bool)stack1_0__;
    frame__.stack0_0__ = player;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Speed = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = player;
    stack1_0__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 5;
    stack1_0__ = stack1_0__ - stack2_0__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    frame__.stack1_3__ = Scan_string1217__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_4__ = 1.0f;
    stack0_5__->X = stack1_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->fakeRightWall;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack0_2__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_2__->fakeRightWall = (Celeste_InvisibleBarrier*)stack1_5__;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->crashes;
    if (stack0_1__ != false) goto IL_0098;
    frame__.stack0_2__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = player;
    frame__.stack2_1__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_CS10_MissTheBird);
    Celeste_CS10_MissTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro(frame__.stack1_6__, frame__.stack1_2__, frame__.stack2_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
IL_0098:
    frame__.stack0_2__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_8__ = Monocle_Scene_get_Tracker(frame__.stack0_7__);
    frame__.stack0_9__ = Monocle_Tracker_GetEntity_CassetteBlockManager_(frame__.stack0_8__);
    frame__.entity = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.entity;
    if (frame__.stack0_9__ == NULL) goto IL_00b8;
    frame__.stack0_9__ = frame__.entity;
    Celeste_CassetteBlockManager_StopBlocks(frame__.stack0_9__);
    frame__.stack0_9__ = frame__.entity;
    Celeste_CassetteBlockManager_Finish(frame__.stack0_9__);
IL_00b8:
    frame__.stack0_2__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = player;
    frame__.stack2_1__ = this__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_CS10_CatchTheBird);
    Celeste_CS10_CatchTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro(frame__.stack1_7__, frame__.stack1_2__, frame__.stack2_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlingBirdIntro.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FlingBirdIntro* stack0_0__;
    Celeste_InvisibleBarrier* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_FlingBirdIntro* stack1_0__;
    Celeste_InvisibleBarrier* stack1_1__;
    Monocle_ParticleType* stack1_3__;
    Celeste_FlingBirdIntro* stack3_0__;
} Celeste_FlingBirdIntro_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro_Update(Celeste_FlingBirdIntro* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_6__;
    float stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startedRoutine;
    if (stack0_1__ != false) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->fakeRightWall;
    if (frame__.stack0_2__ == NULL) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.level = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    stack0_6__ = Monocle_Camera_get_X(frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->fakeRightWall;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 320.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 16.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0062;
    frame__.stack0_4__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->fakeRightWall;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 320.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 16.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    Monocle_Camera_set_X__System_Single(frame__.stack0_5__, stack1_2__);
IL_0062:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->emitParticles;
    if (stack0_1__ == false) goto IL_00bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.1f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_2__);
    if (stack0_1__ == false) goto IL_00bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_4__->ParticlesBG;
    frame__.stack1_3__ = *Celeste_FlingBird_P_Feather_REF__;
    stack2_1__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = 0.0f;
    stack5_0__ = -8.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_1__);
    stack4_0__ = 6.0f;
    stack5_0__ = 4.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_3__, stack2_1__, stack3_1__, stack4_1__);
IL_00bb:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.DoGrabbingRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro_DoGrabbingRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack0_1__;
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack1_0__;
    Celeste_FlingBirdIntro* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_FlingBirdIntro_DoGrabbingRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlingBirdIntro_DoGrabbingRoutine__Celeste_Player(Celeste_FlingBirdIntro* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro_DoGrabbingRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18);
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<.ctor>b__11_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro___ctor_b__11_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro* stack0_0__;
    Monocle_Sprite* stack0_2__;
} Celeste_FlingBirdIntro___ctor_b__11_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro___ctor_b__11_0__System_String(Celeste_FlingBirdIntro* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro___ctor_b__11_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->inCutscene;
    if (stack0_1__ != false) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Sprite;
    Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite(frame__.stack0_2__);
IL_0013:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FlingBirdIntro_VTABLE_DECL__ Celeste_FlingBirdIntro_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FlingBirdIntro_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_FlingBirdIntro_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FlingBirdIntro_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FlingBirdIntro_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBirdIntro, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FlingBirdIntro_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBirdIntro, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBirdIntro, "Celeste.FlingBirdIntro", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBirdIntro), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBirdIntro, Microsoft_Xna_Framework_Vector2, BirdEndPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro, CrashSfxEmitter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBirdIntro, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro, fakeRightWall)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro, flyToRoutine)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBirdIntro, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBirdIntro, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBirdIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18

extern /* public sealed */ void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18__ctor__System_Int32(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_IDisposable_Dispose(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);
extern /* private sealed */ void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack0_0__;
} Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18__ctor__System_Int32(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_IDisposable_Dispose(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro* local1__;
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack0_0__;
    Celeste_FlingBirdIntro* stack0_2__;
    Celeste_Level* stack0_5__;
    Monocle_Sprite* stack0_7__;
    Celeste_Player* stack0_8__;
    Monocle_StateMachine* stack0_9__;
    Celeste_PlayerSprite* stack0_10__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_12__;
    Celeste_FlingBirdIntro* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    System_String* stack1_4__;
    Celeste_SoundEmitter* stack1_5__;
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack1_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_8__;
    System_Collections_IEnumerator* stack1_13__;
    Monocle_Coroutine* stack1_14__;
    Celeste_Player* stack1_17__;
    Celeste_FlingBirdIntro* stack2_0__;
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack2_4__;
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack3_2__;
} Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_MoveNext(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Vector2_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float lengthParametric = 0.0f;
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_4__;
    Monocle_SimpleCurve* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    int32_t stack1_0__;
    float stack1_7__;
    uintptr_t stack1_9__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Color stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack1_12__;
    Monocle_SimpleCurve* stack1_15__;
    Monocle_SimpleCurve stack1_16__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    System_Nullable_Vector2_* stack3_0__;
    System_Nullable_Vector2_ stack3_1__;
    float stack3_3__;
    int32_t stack3_4__;
    double stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0400;
    if ((uint32_t)stack0_1__ == 2u) goto IL_04a4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->inCutscene = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->crashes;
    if (stack0_3__ != false) goto IL_0065;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = Scan_string2728__;
    frame__.stack2_0__ = frame__.local1__;
    stack3_0__ = &local2__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack3_1__ = local2__;
    frame__.stack1_5__ = Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2_(frame__.stack1_4__, (Monocle_Entity*)frame__.stack2_0__, stack3_1__);
    frame__.stack0_2__->CrashSfxEmitter = frame__.stack1_5__;
    goto IL_007f;
IL_0065:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = Scan_string2729__;
    frame__.stack2_0__ = frame__.local1__;
    stack3_0__ = &local2__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack3_1__ = local2__;
    frame__.stack1_5__ = Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2_(frame__.stack1_4__, (Monocle_Entity*)frame__.stack2_0__, stack3_1__);
    frame__.stack0_2__->CrashSfxEmitter = frame__.stack1_5__;
IL_007f:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack0_9__ = frame__.stack0_8__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_8__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_8__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_8__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack0_10__ = frame__.stack0_8__->Sprite;
    frame__.stack1_4__ = Scan_string2730__;
    stack2_2__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_10__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack1_12__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_8__->Speed = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_8__->Facing = (Celeste_Facings)stack1_0__;
    stack0_4__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__2;
    stack1_7__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_5__, stack1_7__);
    stack0_1__ = 2;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->emitParticles = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    frame__.stack1_3__ = frame__.stack1_6__->_level_5__2;
    stack2_1__ = 140.0f;
    stack3_3__ = 120.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_3__);
    stack3_3__ = 1.5f;
    stack4_0__ = 4.0f;
    frame__.stack1_13__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_3__, stack2_3__, stack3_3__, stack4_0__);
    stack2_2__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_13__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.0f;
    frame__.stack0_0__->_sin_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_index_5__4 = stack1_0__;
    goto IL_0465;
IL_0157:
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = frame__.stack0_2__->Position;
    position = stack0_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->nodes;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->_index_5__4;
    stack0_11__ = il2c_array_item(frame__.stack0_12__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    val = stack0_11__;
    frame__.stack0_0__ = this__;
    stack1_12__ = position;
    stack2_3__ = val;
    stack3_6__ = position;
    stack4_1__ = val;
    stack5_0__ = position;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_1__, stack5_0__);
    stack5_1__ = 0.5f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_1__);
    stack3_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_6__, stack4_1__);
    stack4_0__ = 0.0f;
    stack5_1__ = -24.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_1__);
    stack3_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_6__, stack4_1__);
    memset(&stack1_16__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_16__, stack1_12__, stack2_3__, stack3_6__);
    frame__.stack0_0__->_curve_5__5 = stack1_16__;
    frame__.stack0_0__ = this__;
    stack0_6__ = &frame__.stack0_0__->_curve_5__5;
    stack1_0__ = 32;
    stack0_4__ = Monocle_SimpleCurve_GetLengthParametric__System_Int32(stack0_6__, stack1_0__);
    lengthParametric = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_7__ = lengthParametric;
    stack2_1__ = 100.0f;
    stack1_7__ = stack1_7__ / stack2_1__;
    frame__.stack0_0__->_duration2_5__6 = stack1_7__;
    stack0_11__ = val;
    stack0_4__ = stack0_11__.Y;
    stack1_12__ = position;
    stack1_7__ = stack1_12__.Y;
    if (!(stack0_4__ < stack1_7__)) goto IL_01fb;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->_duration2_5__6;
    stack2_1__ = 1.1f;
    stack1_7__ = stack1_7__ * stack2_1__;
    frame__.stack0_0__->_duration2_5__6 = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Sprite;
    stack1_7__ = 2.0f;
    frame__.stack0_7__->Rate = stack1_7__;
    goto IL_021d;
IL_01fb:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->_duration2_5__6;
    stack2_1__ = 0.8f;
    stack1_7__ = stack1_7__ * stack2_1__;
    frame__.stack0_0__->_duration2_5__6 = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Sprite;
    stack1_7__ = 1.0f;
    frame__.stack0_7__->Rate = stack1_7__;
IL_021d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->crashes;
    if (stack0_3__ != false) goto IL_026e;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__4;
    if (stack0_1__ != 0) goto IL_0238;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.7f;
    frame__.stack0_0__->_duration2_5__6 = stack1_7__;
IL_0238:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__4;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0253;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->_duration2_5__6;
    stack2_1__ = 0.191f;
    stack1_7__ = stack1_7__ + stack2_1__;
    frame__.stack0_0__->_duration2_5__6 = stack1_7__;
IL_0253:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__4;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_026e;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->_duration2_5__6;
    stack2_1__ = 0.191f;
    stack1_7__ = stack1_7__ + stack2_1__;
    frame__.stack0_0__->_duration2_5__6 = stack1_7__;
IL_026e:
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.0f;
    frame__.stack0_0__->_p_5__7 = stack1_7__;
    goto IL_0420;
IL_027e:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->_sin_5__3;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 10.0f;
    stack2_1__ = stack2_1__ * stack3_3__;
    stack1_7__ = stack1_7__ + stack2_1__;
    frame__.stack0_0__->_sin_5__3 = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_15__ = &frame__.stack1_6__->_curve_5__5;
    frame__.stack2_4__ = this__;
    stack2_1__ = frame__.stack2_4__->_p_5__7;
    stack1_12__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_15__, stack2_1__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_sin_5__3;
    stack3_5__ = (double)stack3_3__;
    stack3_5__ = System_Math_Sin__System_Double(stack3_5__);
    stack3_3__ = (float)stack3_5__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_3__);
    stack3_3__ = 8.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_3__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_3__);
    stack1_12__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_12__);
    frame__.stack0_2__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = frame__.stack1_1__->Position;
    stack2_1__ = 2.0f;
    stack3_3__ = 10.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_3__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_3__);
    frame__.stack0_8__->Position = stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Sprite;
    stack0_1__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_7__);
    local6__ = stack0_1__;
    stack0_1__ = local6__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_032c;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0356;
    if ((uint32_t)stack0_1__ == 2u) goto IL_037d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_03a4;
    if ((uint32_t)stack0_1__ == 4u) goto IL_03cb;
    goto IL_03f0;
IL_032c:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack1_17__ = frame__.stack0_8__;
    stack1_12__ = frame__.stack1_17__->Position;
    stack2_1__ = 1.0f;
    stack3_3__ = -1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_3__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_3__);
    frame__.stack0_8__->Position = stack1_12__;
    goto IL_03f0;
IL_0356:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack1_17__ = frame__.stack0_8__;
    stack1_12__ = frame__.stack1_17__->Position;
    stack2_1__ = -1.0f;
    stack3_3__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_3__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_3__);
    frame__.stack0_8__->Position = stack1_12__;
    goto IL_03f0;
IL_037d:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack1_17__ = frame__.stack0_8__;
    stack1_12__ = frame__.stack1_17__->Position;
    stack2_1__ = -1.0f;
    stack3_3__ = 1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_3__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_3__);
    frame__.stack0_8__->Position = stack1_12__;
    goto IL_03f0;
IL_03a4:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack1_17__ = frame__.stack0_8__;
    stack1_12__ = frame__.stack1_17__->Position;
    stack2_1__ = 1.0f;
    stack3_3__ = 3.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_3__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_3__);
    frame__.stack0_8__->Position = stack1_12__;
    goto IL_03f0;
IL_03cb:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    frame__.stack1_17__ = frame__.stack0_8__;
    stack1_12__ = frame__.stack1_17__->Position;
    stack2_1__ = 2.0f;
    stack3_3__ = 5.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_3__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_3__);
    frame__.stack0_8__->Position = stack1_12__;
IL_03f0:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0400:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->_p_5__7;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_duration2_5__6;
    stack2_1__ = stack2_1__ / stack3_3__;
    stack1_7__ = stack1_7__ + stack2_1__;
    frame__.stack0_0__->_p_5__7 = stack1_7__;
IL_0420:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p_5__7;
    stack1_7__ = 1.0f;
    if (stack0_4__ < stack1_7__) goto IL_027e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__2;
    stack1_7__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_5__, stack1_7__);
    stack0_1__ = 1;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_6__ = &frame__.stack0_0__->_curve_5__5;
    memset(stack0_6__, 0x00, sizeof(Monocle_SimpleCurve));
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__4;
    local6__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local6__;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_0__->_index_5__4 = stack1_0__;
IL_0465:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__4;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->nodes;
    stack1_9__ = (uintptr_t)frame__.stack1_8__->Length;
    stack1_0__ = (int32_t)stack1_9__;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    if (stack0_1__ < stack1_0__) goto IL_0157;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Sprite;
    stack1_7__ = 1.0f;
    frame__.stack0_7__->Rate = stack1_7__;
    stack0_4__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_4__);
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04a4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__2;
    stack1_7__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_5__, stack1_7__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__2;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_2__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_5__, stack1_11__, (bool)stack2_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->emitParticles = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->inCutscene = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, "Celeste.FlingBirdIntro+<DoGrabbingRoutine>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, Monocle_SimpleCurve, _curve_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBirdIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBirdIntro.<FlyTo>d__14

extern /* public sealed */ void Celeste_FlingBirdIntro__FlyTo_d__14__ctor__System_Int32(Celeste_FlingBirdIntro__FlyTo_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBirdIntro__FlyTo_d__14_System_IDisposable_Dispose(Celeste_FlingBirdIntro__FlyTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBirdIntro__FlyTo_d__14* this__);
extern /* private sealed */ void Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_Reset(Celeste_FlingBirdIntro__FlyTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_FlingBirdIntro__FlyTo_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBirdIntro.<FlyTo>d__14

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<FlyTo>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__FlyTo_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro__FlyTo_d__14* stack0_0__;
} Celeste_FlingBirdIntro__FlyTo_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro__FlyTo_d__14__ctor__System_Int32(Celeste_FlingBirdIntro__FlyTo_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__FlyTo_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<FlyTo>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro__FlyTo_d__14_System_IDisposable_Dispose(Celeste_FlingBirdIntro__FlyTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<FlyTo>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__FlyTo_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro* local1__;
    Celeste_FlingBirdIntro__FlyTo_d__14* stack0_0__;
    Celeste_FlingBirdIntro* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_SoundSource* stack1_1__;
    System_String* stack1_2__;
    Celeste_FlingBirdIntro* stack1_3__;
    Celeste_FlingBirdIntro__FlyTo_d__14* stack1_6__;
    System_String* stack2_0__;
    Celeste_FlingBirdIntro__FlyTo_d__14* stack2_4__;
    Celeste_FlingBirdIntro__FlyTo_d__14* stack3_3__;
    Monocle_Ease_Easer* stack3_6__;
    Celeste_FlingBirdIntro__FlyTo_d__14* stack4_1__;
} Celeste_FlingBirdIntro__FlyTo_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlingBirdIntro__FlyTo_d__14_MoveNext(Celeste_FlingBirdIntro__FlyTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    untyped_ptr stack1_7__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    untyped_ptr stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    double stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__FlyTo_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b6;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0159;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack1_1__);
    frame__.stack2_0__ = Scan_string2731__;
    stack3_0__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack1_1__, frame__.stack2_0__, (System_String*)stack3_0__, stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_2__ = Scan_string1218__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_5__;
    goto IL_00d5;
IL_006f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_4__ = frame__.stack1_6__->_from_5__2;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->to;
    frame__.stack3_3__ = this__;
    stack3_5__ = frame__.stack3_3__->_from_5__2;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_5__);
    frame__.stack3_6__ = *Monocle_Ease_SineOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p_5__4;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_6__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_p_5__4;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 0.3f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_2__;
    frame__.stack0_0__->_p_5__4 = stack1_5__;
IL_00d5:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p_5__4;
    stack1_5__ = 1.0f;
    if (stack0_4__ < stack1_5__) goto IL_006f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_2__ = Scan_string1216__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_sine_5__3 = stack1_5__;
IL_00ff:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_4__ = frame__.stack1_6__->to;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_sine_5__3;
    stack3_4__ = (double)stack3_2__;
    stack3_4__ = System_Math_Sin__System_Double(stack3_4__);
    stack3_2__ = (float)stack3_4__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack3_2__ = 8.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_sine_5__3;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 2.0f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_2__;
    frame__.stack0_0__->_sine_5__3 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0159:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00ff;
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<FlyTo>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro__FlyTo_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBirdIntro__FlyTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<FlyTo>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_Reset(Celeste_FlingBirdIntro__FlyTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlingBirdIntro.<FlyTo>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBirdIntro__FlyTo_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_FlingBirdIntro__FlyTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_FlingBirdIntro__FlyTo_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBirdIntro__FlyTo_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlingBirdIntro__FlyTo_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBirdIntro__FlyTo_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlingBirdIntro__FlyTo_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBirdIntro__FlyTo_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBirdIntro__FlyTo_d__14, "Celeste.FlingBirdIntro+<FlyTo>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBirdIntro__FlyTo_d__14), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro__FlyTo_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBirdIntro__FlyTo_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBirdIntro__FlyTo_d__14, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBirdIntro__FlyTo_d__14, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBirdIntro__FlyTo_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBirdIntro__FlyTo_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBirdIntro__FlyTo_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
