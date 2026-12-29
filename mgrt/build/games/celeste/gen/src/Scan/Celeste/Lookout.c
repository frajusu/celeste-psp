// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lookout

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lookout

extern /* private */ void Celeste_Lookout_Interact__Celeste_Player(Celeste_Lookout* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Lookout_LookRoutine__Celeste_Player(Celeste_Lookout* this__, Celeste_Player* player);
extern /* private */ void Celeste_Lookout___ctor_b__12_0__System_String(Celeste_Lookout* this__, System_String* s);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lookout

///////////////////////////////////////
// [3] Celeste.Lookout..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* vertexLight;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    Celeste_TalkComponent* local2__;
    Monocle_Sprite* local3__;
    Celeste_Lookout* stack0_0__;
    Celeste_TalkComponent* stack0_1__;
    Celeste_VertexLight* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_EntityData* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_7__;
    System_String* stack1_0__;
    Celeste_EntityData* stack1_1__;
    Celeste_Lookout* stack1_4__;
    Celeste_TalkComponent* stack1_5__;
    Monocle_Hitbox* stack1_8__;
    Celeste_VertexLight* stack1_10__;
    Monocle_Tween* stack1_11__;
    Monocle_Sprite* stack1_12__;
    System_Action_String_* stack1_13__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_14__;
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack1_15__;
    System_Collections_Generic_List_Vector2_* stack1_16__;
    Celeste_TalkComponent* stack2_3__;
    System_String* stack2_4__;
    Monocle_SpriteBank* stack2_6__;
    Monocle_Sprite* stack2_7__;
    Celeste_TalkComponent* stack3_3__;
    System_String* stack3_4__;
    Monocle_Sprite* stack3_5__;
    Celeste_Lookout* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_Lookout__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Lookout* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    uintptr_t stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    bool stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Color stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack2_2__;
    float stack2_5__;
    intptr_t stack2_8__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    untyped_ptr stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->animPrefix = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = -24;
    stack3_0__ = -8;
    stack4_0__ = 48;
    stack5_0__ = 8;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    stack3_1__ = -0.5f;
    stack4_1__ = -20.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_Lookout_Interact__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_3__, stack2_2__, stack3_2__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_3__;
    frame__.stack1_4__->talk = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->talk;
    stack1_3__ = 0;
    frame__.stack0_1__->PlayerMustBeFacing = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack2_4__ = Scan_string3413__;
    stack3_0__ = 0;
    stack1_6__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_4__, (bool)stack3_0__);
    frame__.stack0_0__->summit = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack2_4__ = Scan_string3414__;
    stack3_0__ = 0;
    stack1_6__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_4__, (bool)stack3_0__);
    frame__.stack0_0__->onlyY = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 4.0f;
    stack2_5__ = 4.0f;
    stack3_1__ = -2.0f;
    stack4_1__ = -4.0f;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_8__, stack1_7__, stack2_5__, stack3_1__, stack4_1__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_8__);
    stack0_2__ = -1.0f;
    stack1_7__ = -11.0f;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_7__);
    stack1_9__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_5__ = 0.8f;
    stack3_0__ = 16;
    stack4_0__ = 24;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack0_4__, stack0_3__, stack1_9__, stack2_5__, stack3_0__, stack4_0__);
    frame__.vertexLight = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.vertexLight;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.vertexLight;
    frame__.stack1_11__ = Celeste_VertexLight_CreatePulseTween(frame__.stack1_10__);
    frame__.stack0_0__->lightTween = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_11__ = frame__.stack1_4__->lightTween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_4__ = Scan_string3415__;
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_4__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local3__ = frame__.stack3_5__;
    frame__.stack1_4__->sprite = frame__.stack2_7__;
    frame__.stack1_12__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = this__;
    stack2_8__ = (intptr_t)Celeste_Lookout___ctor_b__12_0__System_String;
    frame__.stack1_13__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_4__, stack2_8__);
    frame__.stack0_5__->OnFrameChange = frame__.stack1_13__;
    frame__.stack0_6__ = data;
    stack1_2__ = offset;
    frame__.stack0_7__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__);
    frame__.array = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.array;
    if (frame__.stack0_7__ == NULL) goto IL_014a;
    frame__.stack0_7__ = frame__.array;
    stack0_8__ = (uintptr_t)frame__.stack0_7__->Length;
    if (stack0_8__ == 0) goto IL_014a;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = frame__.array;
    frame__.stack1_15__ = System_Runtime_CompilerServices_ArrayAdapter_Vector2__Wrap__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack1_14__);
    frame__.stack1_16__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor__System_Collections_Generic_IEnumerable_Vector2_(frame__.stack1_16__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Vector2_, System_Runtime_CompilerServices_ArrayAdapter_Vector2_, frame__.stack1_15__));
    frame__.stack0_0__->nodes = frame__.stack1_16__;
IL_014a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Lookout.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Lookout* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Monocle_Scene* stack1_0__;
} Celeste_Lookout_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout_Removed__Monocle_Scene(Celeste_Lookout* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->interacting;
    if (stack0_1__ == false) goto IL_002a;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_002a;
    frame__.stack0_4__ = frame__.entity;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_1__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_1__);
IL_002a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lookout.Interact(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout_Interact__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* coroutine;
    Celeste_Player* stack0_0__;
    Celeste_SaveData* stack0_2__;
    Celeste_Lookout* stack0_5__;
    System_Collections_IEnumerator* stack0_6__;
    Monocle_Coroutine* stack0_7__;
    System_String* stack1_1__;
    Celeste_Player* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_Lookout_Interact__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout_Interact__Celeste_Player(Celeste_Lookout* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerSpriteMode stack0_1__;
    Celeste_Assists* stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout_Interact__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack0_1__ = frame__.stack0_0__->DefaultSpriteMode;
    stack1_0__ = 3;
    if (stack0_1__ == stack1_0__) goto IL_001a;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = &frame__.stack0_2__->Assists;
    stack0_4__ = stack0_3__->PlayAsBadeline;
    if (stack0_4__ == false) goto IL_0027;
IL_001a:
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = Scan_string1525__;
    frame__.stack0_5__->animPrefix = frame__.stack1_1__;
    goto IL_0048;
IL_0027:
    frame__.stack0_0__ = player;
    stack0_1__ = frame__.stack0_0__->DefaultSpriteMode;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_003d;
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = Scan_string3416__;
    frame__.stack0_5__->animPrefix = frame__.stack1_1__;
    goto IL_0048;
IL_003d:
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = Scan_string18__;
    frame__.stack0_5__->animPrefix = frame__.stack1_1__;
IL_0048:
    frame__.stack0_5__ = this__;
    frame__.stack1_2__ = player;
    frame__.stack0_6__ = Celeste_Lookout_LookRoutine__Celeste_Player(frame__.stack0_5__, frame__.stack1_2__);
    stack1_0__ = 1;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack0_7__, frame__.stack0_6__, (bool)stack1_0__);
    frame__.coroutine = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.coroutine;
    stack1_0__ = 1;
    frame__.stack0_7__->RemoveOnComplete = (bool)stack1_0__;
    frame__.stack0_5__ = this__;
    frame__.stack1_3__ = frame__.coroutine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_5__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_5__ = this__;
    stack1_0__ = 1;
    frame__.stack0_5__->interacting = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lookout.StopInteracting()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout_StopInteracting_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lookout* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Lookout* stack1_1__;
    System_String* stack1_2__;
    System_String* stack2_0__;
} Celeste_Lookout_StopInteracting_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout_StopInteracting(Celeste_Lookout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout_StopInteracting_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->interacting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_0__ = Scan_string776__;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_2__, (bool)stack2_1__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Lookout.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Lookout* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_TalkComponent* stack0_5__;
    Celeste_Lookout* stack1_0__;
    Celeste_Player* stack1_2__;
    Monocle_StateMachine* stack1_3__;
    Celeste_TalkComponent* stack1_5__;
} Celeste_Lookout_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout_Update(Celeste_Lookout* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    bool stack1_1__;
    int32_t stack1_4__;
    untyped_ptr stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_005b;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->interacting;
    if (stack1_1__ != false) goto IL_003c;
    frame__.stack1_2__ = frame__.entity;
    frame__.stack1_3__ = frame__.stack1_2__->StateMachine;
    stack1_4__ = Monocle_StateMachine_get_State(frame__.stack1_3__);
    stack2_0__ = 11;
    stack1_4__ = (int32_t)stack1_4__ == (int32_t)stack2_0__;
    stack2_0__ = 0;
    stack1_4__ = (int32_t)stack1_4__ == (int32_t)stack2_0__;
    goto IL_003d;
IL_003c:
    stack1_4__ = 1;
IL_003d:
    frame__.stack0_4__->Active = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack0_6__ = frame__.stack0_4__->Active;
    if (stack0_6__ != false) goto IL_005b;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_4__ = 0;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_4__, stack1_4__);
IL_005b:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->talk;
    if (frame__.stack0_5__ == NULL) goto IL_007e;
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_6__ == false) goto IL_007e;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->talk;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->talk = (Celeste_TalkComponent*)stack1_6__;
IL_007e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lookout.LookRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout_LookRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lookout__LookRoutine_d__17* stack0_1__;
    Celeste_Lookout__LookRoutine_d__17* stack1_0__;
    Celeste_Lookout* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_Lookout_LookRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Lookout_LookRoutine__Celeste_Player(Celeste_Lookout* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout_LookRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Lookout__LookRoutine_d__17);
    Celeste_Lookout__LookRoutine_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Lookout__LookRoutine_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Lookout.<.ctor>b__12_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout___ctor_b__12_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_Lookout* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Tween* stack0_5__;
    System_String* stack1_0__;
    Celeste_Lookout* stack1_1__;
    Monocle_Sprite* stack1_2__;
} Celeste_Lookout___ctor_b__12_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout___ctor_b__12_0__System_String(Celeste_Lookout* this__, System_String* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout___ctor_b__12_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string776__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0027;
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string3417__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0027;
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string3418__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_004c;
IL_0027:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack0_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->sprite;
    stack1_3__ = Monocle_Sprite_get_CurrentAnimationTotalFrames(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (stack0_4__ != stack1_3__) goto IL_004c;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->lightTween;
    Monocle_Tween_Start(frame__.stack0_5__);
IL_004c:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Lookout_VTABLE_DECL__ Celeste_Lookout_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_Lookout_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Lookout_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Lookout_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lookout, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Lookout_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lookout, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lookout, "Celeste.Lookout", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lookout), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout, talk)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout, hud)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout, lightTween)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout, animPrefix)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lookout, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lookout, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lookout

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lookout.Hud

extern /* public */ void Celeste_Lookout_Hud__ctor(Celeste_Lookout_Hud* this__);
extern /* public override */ void Celeste_Lookout_Hud_Update(Celeste_Lookout_Hud* this__);
extern /* public override */ void Celeste_Lookout_Hud_Render(Celeste_Lookout_Hud* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lookout.Hud

///////////////////////////////////////
// [3] Celeste.Lookout.Hud..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout_Hud__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lookout_Hud* stack0_0__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_BitTag* stack1_2__;
    System_String* stack2_0__;
} Celeste_Lookout_Hud__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout_Hud__ctor(Celeste_Lookout_Hud* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout_Hud__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string2871__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 0;
    stack4_0__ = 64;
    stack5_0__ = 32;
    stack6_0__ = NULL;
    frame__.stack1_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack0_0__->halfDot = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_HUD_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Lookout.Hud.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout_Hud_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lookout_Hud* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack1_0__;
    Monocle_Camera* stack1_1__;
    Celeste_Lookout_Hud* stack1_6__;
    Monocle_VirtualJoystick* stack1_7__;
} Celeste_Lookout_Hud_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout_Hud_Update(Celeste_Lookout_Hud* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    int32_t num = 0;
    int32_t num2 = 0;
    bool flag = false;
    bool flag2 = false;
    bool flag3 = false;
    bool flag4 = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;
    int32_t stack0_3__;
    bool stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    bool stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Rectangle* stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout_Hud_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Position(frame__.stack1_1__);
    position = stack1_2__;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    stack0_3__ = 320;
    num = stack0_3__;
    stack0_3__ = 180;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = position;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack1_4__ = (int32_t)stack1_3__;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    stack2_2__ = (int32_t)stack2_0__;
    stack3_0__ = num;
    stack4_0__ = num2;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_4__, stack2_2__, stack3_0__, stack4_0__);
    stack0_5__ = Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_5__);
    flag = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = position;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack1_4__ = (int32_t)stack1_3__;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    stack2_2__ = (int32_t)stack2_0__;
    stack3_0__ = num;
    stack4_0__ = num2;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_4__, stack2_2__, stack3_0__, stack4_0__);
    stack0_5__ = Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_5__);
    flag2 = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->TrackMode;
    if (stack0_5__ == false) goto IL_0089;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->TrackPercent;
    stack1_3__ = 1.0f;
    if (stack0_6__ >= stack1_3__) goto IL_00b1;
IL_0089:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = position;
    stack1_3__ = stack1_2__.X;
    stack1_4__ = (int32_t)stack1_3__;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    stack3_1__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack2_2__ = (int32_t)stack2_0__;
    stack3_0__ = num;
    stack4_0__ = num2;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_4__, stack2_2__, stack3_0__, stack4_0__);
    stack0_5__ = Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_5__);
    { stack0_3__ = (int)stack0_5__; goto IL_00b2; };
IL_00b1:
    stack0_3__ = 1;
IL_00b2:
    flag3 = (bool)stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->TrackMode;
    if (stack0_5__ == false) goto IL_00c9;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->TrackPercent;
    stack1_3__ = 0.0f;
    if (stack0_6__ <= stack1_3__) goto IL_00f1;
IL_00c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = position;
    stack1_3__ = stack1_2__.X;
    stack1_4__ = (int32_t)stack1_3__;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    stack3_1__ = 8.0f;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_2__ = (int32_t)stack2_0__;
    stack3_0__ = num;
    stack4_0__ = num2;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_4__, stack2_2__, stack3_0__, stack4_0__);
    stack0_5__ = Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_5__);
    { stack0_3__ = (int)stack0_5__; goto IL_00f2; };
IL_00f1:
    stack0_3__ = 1;
IL_00f2:
    flag4 = (bool)stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->left;
    stack2_3__ = flag;
    if (stack2_3__ != false) goto IL_0111;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.X;
    stack3_2__ = &bounds;
    stack3_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack3_2__);
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    if (stack2_0__ > stack3_1__) goto IL_0114;
IL_0111:
    stack2_2__ = 0;
    goto IL_0115;
IL_0114:
    stack2_2__ = 1;
IL_0115:
    stack2_0__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->left = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->right;
    stack2_3__ = flag2;
    if (stack2_3__ != false) goto IL_014b;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.X;
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_2__ = &bounds;
    stack3_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack3_2__);
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_1__ = (float)stack3_0__;
    if (stack2_0__ < stack3_1__) goto IL_014e;
IL_014b:
    stack2_2__ = 0;
    goto IL_014f;
IL_014e:
    stack2_2__ = 1;
IL_014f:
    stack2_0__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->right = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->up;
    stack2_3__ = flag3;
    if (stack2_3__ != false) goto IL_0182;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    stack3_2__ = &bounds;
    stack3_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_2__);
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    if (stack2_0__ > stack3_1__) goto IL_0185;
IL_0182:
    stack2_2__ = 0;
    goto IL_0186;
IL_0185:
    stack2_2__ = 1;
IL_0186:
    stack2_0__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->up = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->down;
    stack2_3__ = flag4;
    if (stack2_3__ != false) goto IL_01bc;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_2__ = &bounds;
    stack3_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack3_2__);
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_1__ = (float)stack3_0__;
    if (stack2_0__ < stack3_1__) goto IL_01bf;
IL_01bc:
    stack2_2__ = 0;
    goto IL_01c0;
IL_01bf:
    stack2_2__ = 1;
IL_01c0:
    stack2_0__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->down = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Input_Aim_REF__;
    stack1_2__ = Monocle_VirtualJoystick_get_Value(frame__.stack1_7__);
    frame__.stack0_0__->aim = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->aim;
    stack0_6__ = stack0_7__->X;
    stack1_3__ = 0.0f;
    if (!(stack0_6__ < stack1_3__)) goto IL_0233;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->multLeft;
    stack2_0__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->multLeft = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->timerLeft;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 12.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->timerLeft = stack1_3__;
    goto IL_026c;
IL_0233:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->multLeft;
    stack2_0__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->multLeft = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->timerLeft;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 6.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->timerLeft = stack1_3__;
IL_026c:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->aim;
    stack0_6__ = stack0_7__->X;
    stack1_3__ = 0.0f;
    if (!(stack0_6__ > stack1_3__)) goto IL_02b9;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->multRight;
    stack2_0__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->multRight = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->timerRight;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 12.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->timerRight = stack1_3__;
    goto IL_02f2;
IL_02b9:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->multRight;
    stack2_0__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->multRight = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->timerRight;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 6.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->timerRight = stack1_3__;
IL_02f2:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->aim;
    stack0_6__ = stack0_7__->Y;
    stack1_3__ = 0.0f;
    if (!(stack0_6__ < stack1_3__)) goto IL_033f;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->multUp;
    stack2_0__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->multUp = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->timerUp;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 12.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->timerUp = stack1_3__;
    goto IL_0378;
IL_033f:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->multUp;
    stack2_0__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->multUp = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->timerUp;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 6.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->timerUp = stack1_3__;
IL_0378:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->aim;
    stack0_6__ = stack0_7__->Y;
    stack1_3__ = 0.0f;
    if (!(stack0_6__ > stack1_3__)) goto IL_03c5;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->multDown;
    stack2_0__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->multDown = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->timerDown;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 12.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->timerDown = stack1_3__;
    goto IL_03fe;
IL_03c5:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->multDown;
    stack2_0__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_1__);
    frame__.stack0_0__->multDown = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->timerDown;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 6.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->timerDown = stack1_3__;
IL_03fe:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Lookout.Hud.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout_Hud_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_MTexture* mTexture;
    Celeste_Lookout_Hud* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Ease_Easer* stack0_3__;
    Celeste_PlayerDeadBody* stack0_8__;
    Monocle_Atlas* stack0_9__;
    Monocle_MTexture* stack0_10__;
    Celeste_SaveData* stack0_11__;
    Celeste_Lookout_Hud* stack1_0__;
    System_String* stack1_3__;
    Celeste_Lookout_Hud* stack2_3__;
    Celeste_Lookout_Hud* stack3_2__;
    Celeste_Lookout_Hud* stack4_2__;
} Celeste_Lookout_Hud_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout_Hud_Render(Celeste_Lookout_Hud* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;
    float num5 = 0.0f;
    float num6 = 0.0f;
    float num7 = 0.0f;
    float num8 = 0.0f;
    float num9 = 0.0f;
    float num10 = 0.0f;
    float num11 = 0.0f;
    float num12 = 0.0f;
    float num13 = 0.0f;
    float num14 = 0.0f;
    int32_t num15 = 0;
    int32_t num16 = 0;
    float num17 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    Microsoft_Xna_Framework_Color stack0_5__;
    int32_t stack0_6__;
    bool stack0_7__;
    Celeste_Assists* stack0_12__;
    float stack1_1__;
    int32_t stack1_2__;
    double stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    double stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack4_4__;
    int32_t stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout_Hud_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Easer;
    stack0_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_3__, stack1_1__);
    num = stack0_4__;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_1__ = num;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val = stack0_5__;
    stack0_4__ = 80.0f;
    stack1_1__ = num;
    stack0_4__ = stack0_4__ * stack1_1__;
    stack0_6__ = (int32_t)stack0_4__;
    num2 = stack0_6__;
    stack0_4__ = 80.0f;
    stack1_1__ = num;
    stack0_4__ = stack0_4__ * stack1_1__;
    stack1_1__ = 0.5625f;
    stack0_4__ = stack0_4__ * stack1_1__;
    stack0_6__ = (int32_t)stack0_4__;
    num3 = stack0_6__;
    stack0_6__ = 8;
    num4 = stack0_6__;
    frame__.stack0_2__ = frame__.level;
    stack0_7__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_7__ != false) goto IL_0055;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_8__ = frame__.stack0_2__->RetryPlayerCorpse;
    if (frame__.stack0_8__ == NULL) goto IL_0061;
IL_0055:
    stack0_5__ = val;
    stack1_1__ = 0.25f;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val = stack0_5__;
IL_0061:
    stack0_6__ = num2;
    stack0_4__ = (float)stack0_6__;
    stack1_2__ = num3;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 1920;
    stack3_0__ = num2;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = num4;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = num4;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = val;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    stack0_6__ = num2;
    stack0_4__ = (float)stack0_6__;
    stack1_2__ = num3;
    stack2_0__ = num4;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = num4;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 1080;
    stack4_0__ = num3;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = num4;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = val;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    stack0_6__ = 1920;
    stack1_2__ = num2;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack1_2__ = num4;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack1_2__ = 2;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack0_4__ = (float)stack0_6__;
    stack1_2__ = num3;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = num4;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 1080;
    stack4_0__ = num3;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = num4;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = val;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    stack0_6__ = num2;
    stack1_2__ = num4;
    stack0_6__ = stack0_6__ + stack1_2__;
    stack0_4__ = (float)stack0_6__;
    stack1_2__ = 1080;
    stack2_0__ = num3;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = num4;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 1920;
    stack3_0__ = num2;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = num4;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = num4;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = val;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_2__ = frame__.level;
    stack0_7__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_7__ != false) goto IL_00fd;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_8__ = frame__.stack0_2__->RetryPlayerCorpse;
    if (frame__.stack0_8__ == NULL) goto IL_00fe;
IL_00fd:
    il2c_return_unlink(&frame__);
IL_00fe:
    frame__.stack0_9__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_3__ = Scan_string3419__;
    frame__.stack0_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_9__, frame__.stack1_3__);
    frame__.mTexture = frame__.stack0_10__;
    stack0_6__ = num3;
    stack0_4__ = (float)stack0_6__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->up;
    stack0_4__ = stack0_4__ * stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timerUp;
    stack1_4__ = (double)stack1_1__;
    stack1_4__ = System_Math_Sin__System_Double(stack1_4__);
    stack2_2__ = 18.0;
    stack1_4__ = (double)stack1_4__ * (double)stack2_2__;
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->multUp;
    stack2_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_1__, stack3_1__, stack4_3__);
    stack2_2__ = (double)stack2_1__;
    stack1_4__ = (double)stack1_4__ * (double)stack2_2__;
    stack1_1__ = (float)stack1_4__;
    stack0_4__ = stack0_4__ - stack1_1__;
    stack1_1__ = 1.0f;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->multUp;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 12.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_4__ = stack0_4__ - stack1_1__;
    num5 = stack0_4__;
    frame__.stack0_10__ = frame__.mTexture;
    stack1_1__ = 960.0f;
    stack2_1__ = num5;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_4__ = val;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->up;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    stack3_1__ = 1.0f;
    stack4_3__ = 1.5707964f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_10__, stack1_5__, stack2_4__, stack3_1__, stack4_3__);
    stack0_4__ = 1080.0f;
    stack1_2__ = num3;
    stack1_1__ = (float)stack1_2__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->down;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_4__ = stack0_4__ - stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timerDown;
    stack1_4__ = (double)stack1_1__;
    stack1_4__ = System_Math_Sin__System_Double(stack1_4__);
    stack2_2__ = 18.0;
    stack1_4__ = (double)stack1_4__ * (double)stack2_2__;
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->multDown;
    stack2_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_1__, stack3_1__, stack4_3__);
    stack2_2__ = (double)stack2_1__;
    stack1_4__ = (double)stack1_4__ * (double)stack2_2__;
    stack1_1__ = (float)stack1_4__;
    stack0_4__ = stack0_4__ + stack1_1__;
    stack1_1__ = 1.0f;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->multDown;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 12.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_4__ = stack0_4__ + stack1_1__;
    num6 = stack0_4__;
    frame__.stack0_10__ = frame__.mTexture;
    stack1_1__ = 960.0f;
    stack2_1__ = num6;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_4__ = val;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->down;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    stack3_1__ = 1.0f;
    stack4_3__ = 4.712389f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_10__, stack1_5__, stack2_4__, stack3_1__, stack4_3__);
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->TrackMode;
    if (stack0_7__ != false) goto IL_0352;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->OnlyY;
    if (stack0_7__ != false) goto IL_0352;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->left;
    num7 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->multLeft;
    num8 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->timerLeft;
    num9 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->right;
    num10 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->multRight;
    num11 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->timerRight;
    num12 = stack0_4__;
    frame__.stack0_11__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_11__ == NULL) goto IL_0291;
    frame__.stack0_11__ = *Celeste_SaveData_Instance_REF__;
    stack0_12__ = &frame__.stack0_11__->Assists;
    stack0_7__ = stack0_12__->MirrorMode;
    if (stack0_7__ == false) goto IL_0291;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->right;
    num7 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->multRight;
    num8 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->timerRight;
    num9 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->left;
    num10 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->multLeft;
    num11 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->timerLeft;
    num12 = stack0_4__;
IL_0291:
    stack0_6__ = num2;
    stack0_4__ = (float)stack0_6__;
    stack1_1__ = num7;
    stack0_4__ = stack0_4__ * stack1_1__;
    stack1_1__ = num9;
    stack1_4__ = (double)stack1_1__;
    stack1_4__ = System_Math_Sin__System_Double(stack1_4__);
    stack2_2__ = 18.0;
    stack1_4__ = (double)stack1_4__ * (double)stack2_2__;
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    stack4_3__ = num8;
    stack2_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_1__, stack3_1__, stack4_3__);
    stack2_2__ = (double)stack2_1__;
    stack1_4__ = (double)stack1_4__ * (double)stack2_2__;
    stack1_1__ = (float)stack1_4__;
    stack0_4__ = stack0_4__ - stack1_1__;
    stack1_1__ = 1.0f;
    stack2_1__ = num8;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 12.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_4__ = stack0_4__ - stack1_1__;
    num13 = stack0_4__;
    frame__.stack0_10__ = frame__.mTexture;
    stack1_1__ = num13;
    stack2_1__ = 540.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_4__ = val;
    stack3_1__ = num7;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_5__, stack2_4__);
    stack0_4__ = 1920.0f;
    stack1_2__ = num2;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = num10;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_4__ = stack0_4__ - stack1_1__;
    stack1_1__ = num12;
    stack1_4__ = (double)stack1_1__;
    stack1_4__ = System_Math_Sin__System_Double(stack1_4__);
    stack2_2__ = 18.0;
    stack1_4__ = (double)stack1_4__ * (double)stack2_2__;
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    stack4_3__ = num11;
    stack2_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_1__, stack3_1__, stack4_3__);
    stack2_2__ = (double)stack2_1__;
    stack1_4__ = (double)stack1_4__ * (double)stack2_2__;
    stack1_1__ = (float)stack1_4__;
    stack0_4__ = stack0_4__ + stack1_1__;
    stack1_1__ = 1.0f;
    stack2_1__ = num11;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 12.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_4__ = stack0_4__ + stack1_1__;
    num14 = stack0_4__;
    frame__.stack0_10__ = frame__.mTexture;
    stack1_1__ = num14;
    stack2_1__ = 540.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_4__ = val;
    stack3_1__ = num10;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    stack3_1__ = 1.0f;
    stack4_3__ = 3.1415927f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_10__, stack1_5__, stack2_4__, stack3_1__, stack4_3__);
    il2c_return_unlink(&frame__);
IL_0352:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->TrackMode;
    if (stack0_7__ == false) goto IL_04ad;
    stack0_6__ = 1080;
    stack1_2__ = num3;
    stack2_0__ = 2;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack1_2__ = 128;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack1_2__ = 64;
    stack0_6__ = stack0_6__ - stack1_2__;
    num15 = stack0_6__;
    stack0_6__ = 1920;
    stack1_2__ = num2;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack1_2__ = 64;
    stack0_6__ = stack0_6__ - stack1_2__;
    num16 = stack0_6__;
    stack0_6__ = 1080;
    stack1_2__ = num15;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack0_4__ = (float)stack0_6__;
    stack1_1__ = 2.0f;
    stack0_4__ = stack0_4__ / stack1_1__;
    stack1_1__ = 32.0f;
    stack0_4__ = stack0_4__ + stack1_1__;
    num17 = stack0_4__;
    stack0_6__ = num16;
    stack1_2__ = 7;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack0_4__ = (float)stack0_6__;
    stack1_1__ = num17;
    stack2_1__ = 7.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = 14.0f;
    stack3_0__ = num15;
    stack4_0__ = 14;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = num;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->halfDot;
    stack1_2__ = num16;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = num17;
    stack3_1__ = 7.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_Black();
    stack4_3__ = num;
    stack3_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_3__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_5__, stack2_5__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->halfDot;
    stack1_2__ = num16;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = num17;
    stack3_0__ = num15;
    stack3_1__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = 7.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_Black();
    stack4_3__ = num;
    stack3_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_3__);
    stack4_3__ = 1.0f;
    stack5_1__ = -1.0f;
    memset(&stack4_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_4__, stack4_3__, stack5_1__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_5__, stack2_5__, stack3_3__, stack4_4__);
    frame__.stack0_9__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_3__ = Scan_string3420__;
    frame__.stack0_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_9__, frame__.stack1_3__);
    stack1_2__ = num16;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = num17;
    stack3_1__ = 1.0f;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->TrackPercent;
    stack3_1__ = stack3_1__ - stack4_3__;
    stack4_0__ = num15;
    stack4_3__ = (float)stack4_0__;
    stack3_1__ = stack3_1__ * stack4_3__;
    stack2_1__ = stack2_1__ + stack3_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = num;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    stack3_1__ = 1.0f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_10__, stack1_5__, stack2_4__, stack3_1__);
    frame__.stack0_9__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_3__ = Scan_string3421__;
    frame__.stack0_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_9__, frame__.stack1_3__);
    stack1_2__ = num16;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = num17;
    stack3_1__ = 64.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = num;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    stack3_1__ = 0.65f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_10__, stack1_5__, stack2_4__, stack3_1__);
IL_04ad:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Lookout_Hud_VTABLE_DECL__ Celeste_Lookout_Hud_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Lookout_Hud_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Lookout_Hud_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Lookout_Hud_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lookout_Hud, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Lookout_Hud_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lookout_Hud, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lookout_Hud, "Celeste.Lookout+Hud", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lookout_Hud), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lookout_Hud, Microsoft_Xna_Framework_Vector2, aim)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout_Hud, halfDot)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lookout_Hud, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lookout_Hud, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lookout

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lookout.<LookRoutine>d__17

extern /* public sealed */ void Celeste_Lookout__LookRoutine_d__17__ctor__System_Int32(Celeste_Lookout__LookRoutine_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lookout__LookRoutine_d__17_System_IDisposable_Dispose(Celeste_Lookout__LookRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_Lookout__LookRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lookout__LookRoutine_d__17* this__);
extern /* private sealed */ void Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_Lookout__LookRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_Lookout__LookRoutine_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lookout.<LookRoutine>d__17

///////////////////////////////////////
// [3] Celeste.Lookout.<LookRoutine>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout__LookRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lookout__LookRoutine_d__17* stack0_0__;
} Celeste_Lookout__LookRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout__LookRoutine_d__17__ctor__System_Int32(Celeste_Lookout__LookRoutine_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout__LookRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Lookout.<LookRoutine>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Lookout__LookRoutine_d__17_System_IDisposable_Dispose(Celeste_Lookout__LookRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Lookout.<LookRoutine>d__17.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Lookout__LookRoutine_d__17_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Lookout__LookRoutine_d__17_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout__LookRoutine_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lookout* local1__;
    Celeste_SandwichLava* sandwichLava;
    Celeste_Lookout_Hud* local5__;
    System_Collections_Generic_List_Entity_* entities;
    Monocle_Entity* item;
    Monocle_Entity* item2;
    Monocle_Coroutine* component;
    Celeste_Lookout__LookRoutine_d__17* stack0_0__;
    Celeste_Lookout* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_EntityList* stack0_5__;
    Celeste_SandwichLava* stack0_6__;
    Celeste_Player* stack0_7__;
    Celeste_Holdable* stack0_8__;
    Monocle_StateMachine* stack0_9__;
    Celeste_Lookout_Hud* stack0_12__;
    System_String* stack0_13__;
    FMOD_Studio_EventInstance* stack0_14__;
    Celeste_Level* stack0_15__;
    System_Collections_IEnumerator* stack0_16__;
    Monocle_Coroutine* stack0_17__;
    Monocle_VirtualButton* stack0_18__;
    Monocle_Camera* stack0_21__;
    Celeste_FadeWipe* stack0_22__;
    Monocle_Sprite* stack0_24__;
    Celeste_PlayerSprite* stack0_25__;
    Monocle_VirtualJoystick* stack0_26__;
    System_Collections_Generic_List_Vector2_* stack0_27__;
    Monocle_Tracker* stack0_28__;
    System_Collections_Generic_List_Entity_* stack0_29__;
    Monocle_Entity* stack0_35__;
    Celeste_Lookout* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Lookout__LookRoutine_d__17* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_Lookout_Hud* stack1_7__;
    System_Collections_Generic_List_Vector2_* stack1_8__;
    Monocle_Camera* stack1_10__;
    Monocle_Coroutine* stack1_12__;
    System_String* stack1_14__;
    Monocle_Ease_Easer* stack1_15__;
    Celeste_PlayerHair* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Monocle_Entity* stack1_24__;
    Celeste_Lookout* stack2_0__;
    Celeste_Lookout_Hud* stack2_3__;
    System_Collections_Generic_List_Vector2_* stack2_6__;
    Celeste_Lookout__LookRoutine_d__17* stack2_7__;
    System_String* stack2_8__;
    Celeste_Lookout_Hud* stack3_1__;
    Celeste_Lookout__LookRoutine_d__17* stack3_3__;
    Celeste_Lookout* stack3_6__;
    Celeste_Lookout__LookRoutine_d__17* stack4_1__;
    Monocle_Ease_Easer* stack5_1__;
    Celeste_Lookout__LookRoutine_d__17* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local29___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local29___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_33___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_33___value_ptr__;
} Celeste_Lookout__LookRoutine_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Lookout__LookRoutine_d__17_MoveNext(Celeste_Lookout__LookRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile bool visible = false;
    volatile Microsoft_Xna_Framework_Vector2 val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile float local6__ = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 value;
    memset((void*)&value, 0x00, sizeof value);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile float num2 = 0.0f;
    volatile float num3 = 0.0f;
    volatile float num4 = 0.0f;
    volatile float x2 = 0.0f;
    volatile float min = 0.0f;
    volatile float y2 = 0.0f;
    volatile float min2 = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 begin;
    memset((void*)&begin, 0x00, sizeof begin);
    volatile Microsoft_Xna_Framework_Vector2 end;
    memset((void*)&end, 0x00, sizeof end);
    volatile Monocle_SimpleCurve simpleCurve;
    memset((void*)&simpleCurve, 0x00, sizeof simpleCurve);
    volatile Microsoft_Xna_Framework_Vector2 val5;
    memset((void*)&val5, 0x00, sizeof val5);
    volatile Microsoft_Xna_Framework_Vector2 begin2;
    memset((void*)&begin2, 0x00, sizeof begin2);
    volatile Microsoft_Xna_Framework_Vector2 end2;
    memset((void*)&end2, 0x00, sizeof end2);
    volatile Monocle_SimpleCurve simpleCurve2;
    memset((void*)&simpleCurve2, 0x00, sizeof simpleCurve2);
    volatile int32_t i = 0;
    volatile float num5 = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local29__;
    memset((void*)&local29__, 0x00, sizeof local29__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    float stack0_10__;
    bool stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack0_19__;
    Microsoft_Xna_Framework_Vector2* stack0_20__;
    Celeste_Facings stack0_23__;
    float* stack0_30__;
    Microsoft_Xna_Framework_Rectangle stack0_31__;
    Microsoft_Xna_Framework_Rectangle* stack0_32__;
    System_Collections_Generic_List_Entity__Enumerator stack0_33__;
    memset(&stack0_33__, 0, sizeof stack0_33__);
    Monocle_SimpleCurve* stack0_34__;
    int32_t stack1_0__;
    float stack1_6__;
    bool stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    untyped_ptr stack1_13__;
    Microsoft_Xna_Framework_Vector2* stack1_19__;
    float* stack1_20__;
    Microsoft_Xna_Framework_Rectangle stack1_21__;
    Microsoft_Xna_Framework_Rectangle* stack1_22__;
    Monocle_SimpleCurve* stack1_23__;
    float stack2_1__;
    int32_t stack2_2__;
    untyped_ptr stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack2_9__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    Microsoft_Xna_Framework_Rectangle* stack3_5__;
    float stack4_0__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    float stack5_2__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout__LookRoutine_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 57, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local29___value_ptr__ = &local29__;
    frame__.stack0_33___value_ptr__ = &stack0_33__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00be;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01b6;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0254;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0baa;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0d96;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0e2e;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0ec4;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0ffa;
    if ((uint32_t)stack0_1__ == 9u) goto IL_10e9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Entities(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_EntityList_FindFirst_SandwichLava_(frame__.stack0_5__);
    frame__.sandwichLava = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.sandwichLava;
    if (frame__.stack0_6__ == NULL) goto IL_006c;
    frame__.stack0_6__ = frame__.sandwichLava;
    stack1_0__ = 1;
    frame__.stack0_6__->Waiting = (bool)stack1_0__;
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_8__ = Celeste_Player_get_Holding(frame__.stack0_7__);
    if (frame__.stack0_8__ == NULL) goto IL_0084;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    Celeste_Player_Drop(frame__.stack0_7__);
IL_0084:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_9__ = frame__.stack0_7__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 1;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_2__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00be:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack0_10__ = stack0_10__ - stack1_6__;
    stack0_10__ = System_Math_Abs__System_Single(stack0_10__);
    stack1_6__ = 4.0f;
    if (stack0_10__ > stack1_6__) goto IL_00fe;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack0_11__ = Celeste_Player_get_Dead(frame__.stack0_7__);
    if (stack0_11__ != false) goto IL_00fe;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    stack0_11__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_7__, stack1_0__);
    if (stack0_11__ != false) goto IL_011e;
IL_00fe:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack0_11__ = Celeste_Player_get_Dead(frame__.stack0_7__);
    if (stack0_11__ != false) goto IL_011c;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_9__ = frame__.stack0_7__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_9__, stack1_0__);
IL_011c:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011e:
    frame__.stack0_13__ = Scan_string3424__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_11__ = frame__.stack1_1__->Position;
    frame__.stack0_14__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack0_23__ = frame__.stack0_7__->Facing;
    stack1_0__ = 1;
    if (stack0_23__ != stack1_0__) goto IL_015c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3425__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0179;
IL_015c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3427__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
IL_0179:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_25__ = frame__.stack0_7__->Sprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack1_16__ = frame__.stack1_4__->Hair;
    stack2_2__ = 0;
    visible = (bool)stack2_2__;
    stack2_2__ = 0;
    frame__.stack1_16__->Visible = (bool)stack2_2__;
    stack1_9__ = visible;
    frame__.stack0_25__->Visible = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.2f;
    frame__.stack1_18__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_Lookout_Hud);
    Celeste_Lookout_Hud__ctor(frame__.stack2_3__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local5__ = frame__.stack3_1__;
    frame__.stack1_1__->hud = frame__.stack2_3__;
    frame__.stack1_7__ = frame__.local5__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->hud;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->nodes;
    stack2_4__ = NULL;
    stack1_0__ = (uintptr_t)frame__.stack1_8__ > (uintptr_t)stack2_4__;
    frame__.stack0_12__->TrackMode = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->hud;
    frame__.stack1_1__ = frame__.local1__;
    stack1_9__ = frame__.stack1_1__->onlyY;
    frame__.stack0_12__->OnlyY = stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 0.0f;
    frame__.stack0_2__->nodePercent = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->node = stack1_0__;
    frame__.stack0_13__ = Scan_string3422__;
    frame__.stack0_14__ = Celeste_Audio_Play__System_String(frame__.stack0_13__);
    goto IL_025b;
IL_021c:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack1_15__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_0__->hud;
    stack2_1__ = frame__.stack2_3__->Easer;
    stack1_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_15__, stack2_1__);
    stack2_1__ = 16.0f;
    stack1_6__ = stack1_6__ * stack2_1__;
    stack1_0__ = (int32_t)stack1_6__;
    stack1_6__ = (float)stack1_0__;
    frame__.stack0_15__->ScreenPadding = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0254:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_025b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->hud;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->hud;
    stack1_6__ = frame__.stack1_7__->Easer;
    stack2_1__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 3.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_2__);
    stack2_1__ = stack1_6__;
    local6__ = stack2_1__;
    frame__.stack0_12__->Easer = stack1_6__;
    stack0_10__ = local6__;
    stack1_6__ = 1.0f;
    if (stack0_10__ < stack1_6__) goto IL_021c;
    frame__.stack0_0__ = this__;
    stack1_6__ = 800.0f;
    frame__.stack0_0__->_accel_5__3 = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 240.0f;
    frame__.stack0_0__->_maxspd_5__4 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    frame__.stack1_10__ = frame__.stack1_2__->Camera;
    stack1_11__ = Monocle_Camera_get_Position(frame__.stack1_10__);
    frame__.stack0_0__->_cam_5__5 = stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_11__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->_speed_5__6 = stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_11__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->_lastDir_5__7 = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    frame__.stack1_10__ = frame__.stack1_2__->Camera;
    stack1_11__ = Monocle_Camera_get_Position(frame__.stack1_10__);
    frame__.stack0_0__->_camStart_5__8 = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->_camStart_5__8;
    stack2_1__ = 160.0f;
    stack3_2__ = 90.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_2__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_5__);
    frame__.stack0_0__->_camStartCenter_5__9 = stack1_11__;
    goto IL_0cd5;
IL_030f:
    frame__.stack0_26__ = *Celeste_Input_Aim_REF__;
    stack0_19__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_26__);
    value = stack0_19__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = frame__.stack0_2__->onlyY;
    if (stack0_11__ == false) goto IL_032f;
    stack0_20__ = &value;
    stack1_6__ = 0.0f;
    stack0_20__->X = stack1_6__;
IL_032f:
    stack0_19__ = value;
    stack0_10__ = stack0_19__.X;
    stack0_1__ = System_Math_Sign__System_Single(stack0_10__);
    frame__.stack1_3__ = this__;
    stack1_19__ = &frame__.stack1_3__->_lastDir_5__7;
    stack1_6__ = stack1_19__->X;
    stack1_0__ = System_Math_Sign__System_Single(stack1_6__);
    if (stack0_1__ != stack1_0__) goto IL_036b;
    stack0_19__ = value;
    stack0_10__ = stack0_19__.Y;
    stack0_1__ = System_Math_Sign__System_Single(stack0_10__);
    frame__.stack1_3__ = this__;
    stack1_19__ = &frame__.stack1_3__->_lastDir_5__7;
    stack1_6__ = stack1_19__->Y;
    stack1_0__ = System_Math_Sign__System_Single(stack1_6__);
    if (stack0_1__ == stack1_0__) goto IL_037c;
IL_036b:
    frame__.stack0_13__ = Scan_string3428__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_11__ = frame__.stack1_1__->Position;
    frame__.stack0_14__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_11__);
IL_037c:
    frame__.stack0_0__ = this__;
    stack1_11__ = value;
    frame__.stack0_0__->_lastDir_5__7 = stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack0_13__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_24__);
    frame__.stack1_14__ = Scan_string3427__;
    stack0_11__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_13__, frame__.stack1_14__);
    if (stack0_11__ == false) goto IL_0566;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack0_13__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_24__);
    frame__.stack1_14__ = Scan_string3425__;
    stack0_11__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_13__, frame__.stack1_14__);
    if (stack0_11__ == false) goto IL_0566;
    stack0_19__ = value;
    stack0_10__ = stack0_19__.X;
    stack1_6__ = 0.0f;
    if (stack0_10__ != stack1_6__) goto IL_044b;
    stack0_19__ = value;
    stack0_10__ = stack0_19__.Y;
    stack1_6__ = 0.0f;
    if (stack0_10__ != stack1_6__) goto IL_03f9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3429__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0566;
IL_03f9:
    stack0_19__ = value;
    stack0_10__ = stack0_19__.Y;
    stack1_6__ = 0.0f;
    if (!(stack0_10__ > stack1_6__)) goto IL_0429;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3431__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0566;
IL_0429:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3434__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0566;
IL_044b:
    stack0_19__ = value;
    stack0_10__ = stack0_19__.X;
    stack1_6__ = 0.0f;
    if (!(stack0_10__ > stack1_6__)) goto IL_04de;
    stack0_19__ = value;
    stack0_10__ = stack0_19__.Y;
    stack1_6__ = 0.0f;
    if (stack0_10__ != stack1_6__) goto IL_048c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3430__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0566;
IL_048c:
    stack0_19__ = value;
    stack0_10__ = stack0_19__.Y;
    stack1_6__ = 0.0f;
    if (!(stack0_10__ > stack1_6__)) goto IL_04bc;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3433__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0566;
IL_04bc:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3436__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0566;
IL_04de:
    stack0_19__ = value;
    stack0_10__ = stack0_19__.X;
    stack1_6__ = 0.0f;
    if (!(stack0_10__ < stack1_6__)) goto IL_0566;
    stack0_19__ = value;
    stack0_10__ = stack0_19__.Y;
    stack1_6__ = 0.0f;
    if (stack0_10__ != stack1_6__) goto IL_051c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3432__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0566;
IL_051c:
    stack0_19__ = value;
    stack0_10__ = stack0_19__.Y;
    stack1_6__ = 0.0f;
    if (!(stack0_10__ > stack1_6__)) goto IL_0549;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3435__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    goto IL_0566;
IL_0549:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string3437__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
IL_0566:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->nodes;
    if (frame__.stack0_27__ != NULL) goto IL_06df;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->_speed_5__6;
    frame__.stack2_7__ = this__;
    stack2_1__ = frame__.stack2_7__->_accel_5__3;
    stack3_4__ = value;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_4__);
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_5__);
    frame__.stack0_0__->_speed_5__6 = stack1_11__;
    stack0_19__ = value;
    stack0_10__ = stack0_19__.X;
    stack1_6__ = 0.0f;
    if (stack0_10__ != stack1_6__) goto IL_05d9;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_speed_5__6;
    frame__.stack1_3__ = this__;
    stack1_19__ = &frame__.stack1_3__->_speed_5__6;
    stack1_6__ = stack1_19__->X;
    stack2_1__ = 0.0f;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_accel_5__3;
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_2__);
    stack0_20__->X = stack1_6__;
IL_05d9:
    stack0_19__ = value;
    stack0_10__ = stack0_19__.Y;
    stack1_6__ = 0.0f;
    if (stack0_10__ != stack1_6__) goto IL_0619;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_speed_5__6;
    frame__.stack1_3__ = this__;
    stack1_19__ = &frame__.stack1_3__->_speed_5__6;
    stack1_6__ = stack1_19__->Y;
    stack2_1__ = 0.0f;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_accel_5__3;
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_2__);
    stack0_20__->Y = stack1_6__;
IL_0619:
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_speed_5__6;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_Length(stack0_20__);
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->_maxspd_5__4;
    if (!(stack0_10__ > stack1_6__)) goto IL_0643;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->_speed_5__6;
    frame__.stack2_7__ = this__;
    stack2_1__ = frame__.stack2_7__->_maxspd_5__4;
    stack1_11__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_11__, stack2_1__);
    frame__.stack0_0__->_speed_5__6 = stack1_11__;
IL_0643:
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->_cam_5__5;
    val = stack0_19__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_28__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_29__ = Monocle_Tracker_GetEntities_LookoutBlocker_(frame__.stack0_28__);
    frame__.entities = frame__.stack0_29__;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack0_30__ = &stack0_20__->X;
    stack1_20__ = stack0_30__;
    stack1_6__ = *stack1_20__;
    frame__.stack2_7__ = this__;
    stack2_9__ = &frame__.stack2_7__->_speed_5__6;
    stack2_1__ = stack2_9__->X;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_6__ = stack1_6__ + stack2_1__;
    *stack0_30__ = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack0_10__ = stack0_20__->X;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    stack1_21__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_21__;
    stack1_22__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_22__);
    stack1_6__ = (float)stack1_0__;
    if (stack0_10__ < stack1_6__) goto IL_06ca;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack0_10__ = stack0_20__->X;
    stack1_6__ = 320.0f;
    stack0_10__ = stack0_10__ + stack1_6__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    stack1_21__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_21__;
    stack1_22__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_22__);
    stack1_6__ = (float)stack1_0__;
    if (!(stack0_10__ > stack1_6__)) goto IL_0a1a;
IL_06ca:
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_speed_5__6;
    stack1_6__ = 0.0f;
    stack0_20__->X = stack1_6__;
    goto IL_0a1a;
IL_06df:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->node;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_06fd;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->nodes;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_19__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_27__, stack1_0__);
    goto IL_0703;
IL_06fd:
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->_camStartCenter_5__9;
IL_0703:
    val2 = stack0_19__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->nodes;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    stack0_19__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_27__, stack1_0__);
    val3 = stack0_19__;
    stack0_19__ = val2;
    stack1_11__ = val3;
    stack0_19__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_19__, stack1_11__);
    val4 = stack0_19__;
    stack0_20__ = &val4;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_Length(stack0_20__);
    num2 = stack0_10__;
    stack0_19__ = val3;
    stack1_11__ = val2;
    stack0_19__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_19__, stack1_11__);
    stack0_19__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_19__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = frame__.stack0_2__->nodePercent;
    stack1_6__ = 0.25f;
    if (!(stack0_10__ < stack1_6__)) goto IL_07da;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->node;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_07da;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->node;
    stack1_0__ = 1;
    if (stack0_1__ <= stack1_0__) goto IL_0775;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->nodes;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    stack2_2__ = 2;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_19__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_27__, stack1_0__);
    goto IL_077b;
IL_0775:
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->_camStartCenter_5__9;
IL_077b:
    stack1_11__ = val2;
    stack2_1__ = 0.75f;
    stack0_19__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_19__, stack1_11__, stack2_1__);
    begin = stack0_19__;
    stack0_19__ = val2;
    stack1_11__ = val3;
    stack2_1__ = 0.25f;
    stack0_19__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_19__, stack1_11__, stack2_1__);
    end = stack0_19__;
    stack0_34__ = &simpleCurve;
    stack1_11__ = begin;
    stack2_5__ = end;
    stack3_4__ = val2;
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_34__, stack1_11__, stack2_5__, stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_21__ = frame__.stack0_15__->Camera;
    stack1_23__ = &simpleCurve;
    stack2_1__ = 0.5f;
    frame__.stack3_6__ = frame__.local1__;
    stack3_2__ = frame__.stack3_6__->nodePercent;
    stack4_0__ = 0.25f;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = 0.5f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack1_11__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_23__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_11__);
    goto IL_0891;
IL_07da:
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = frame__.stack0_2__->nodePercent;
    stack1_6__ = 0.75f;
    if (!(stack0_10__ > stack1_6__)) goto IL_0872;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->node;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->nodes;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_8__);
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    if (stack0_1__ >= stack1_0__) goto IL_0872;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->nodes;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack0_19__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_27__, stack1_0__);
    val5 = stack0_19__;
    stack0_19__ = val2;
    stack1_11__ = val3;
    stack2_1__ = 0.75f;
    stack0_19__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_19__, stack1_11__, stack2_1__);
    begin2 = stack0_19__;
    stack0_19__ = val3;
    stack1_11__ = val5;
    stack2_1__ = 0.25f;
    stack0_19__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_19__, stack1_11__, stack2_1__);
    end2 = stack0_19__;
    stack0_34__ = &simpleCurve2;
    stack1_11__ = begin2;
    stack2_5__ = end2;
    stack3_4__ = val3;
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_34__, stack1_11__, stack2_5__, stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_21__ = frame__.stack0_15__->Camera;
    stack1_23__ = &simpleCurve2;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->nodePercent;
    stack3_2__ = 0.75f;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 0.25f;
    stack2_1__ = stack2_1__ / stack3_2__;
    stack3_2__ = 0.5f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_11__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_23__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_11__);
    goto IL_0891;
IL_0872:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_21__ = frame__.stack0_15__->Camera;
    stack1_11__ = val2;
    stack2_5__ = val3;
    frame__.stack3_6__ = frame__.local1__;
    stack3_2__ = frame__.stack3_6__->nodePercent;
    stack1_11__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_11__, stack2_5__, stack3_2__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_11__);
IL_0891:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_21__ = frame__.stack0_15__->Camera;
    frame__.stack1_10__ = frame__.stack0_21__;
    stack1_11__ = Monocle_Camera_get_Position(frame__.stack1_10__);
    stack2_1__ = -160.0f;
    stack3_2__ = -90.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_2__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_5__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_11__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = frame__.stack1_1__->nodePercent;
    stack2_5__ = value;
    stack2_1__ = stack2_5__.Y;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_maxspd_5__4;
    stack4_0__ = num2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_6__ = stack1_6__ - stack2_1__;
    frame__.stack0_2__->nodePercent = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = frame__.stack0_2__->nodePercent;
    stack1_6__ = 0.0f;
    if (!(stack0_10__ < stack1_6__)) goto IL_091d;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->node;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0910;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_2__->node = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 1.0f;
    frame__.stack0_2__->nodePercent = stack1_6__;
    goto IL_0970;
IL_0910:
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 0.0f;
    frame__.stack0_2__->nodePercent = stack1_6__;
    goto IL_0970;
IL_091d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = frame__.stack0_2__->nodePercent;
    stack1_6__ = 1.0f;
    if (!(stack0_10__ > stack1_6__)) goto IL_0970;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->node;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->nodes;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_8__);
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    if (stack0_1__ >= stack1_0__) goto IL_095a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_2__->node = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 0.0f;
    frame__.stack0_2__->nodePercent = stack1_6__;
    goto IL_0970;
IL_095a:
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 1.0f;
    frame__.stack0_2__->nodePercent = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = frame__.stack0_2__->summit;
    if (stack0_11__ != false) goto IL_0d10;
IL_0970:
    stack0_10__ = 0.0f;
    num3 = stack0_10__;
    stack0_10__ = 0.0f;
    num4 = stack0_10__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_09f3;
IL_0983:
    stack0_1__ = i;
    if (stack0_1__ == 0) goto IL_0998;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->nodes;
    stack1_0__ = i;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_19__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_27__, stack1_0__);
    goto IL_099e;
IL_0998:
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->_camStartCenter_5__9;
IL_099e:
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->nodes;
    stack2_2__ = i;
    stack1_11__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_8__, stack2_2__);
    stack0_19__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_19__, stack1_11__);
    val4 = stack0_19__;
    stack0_20__ = &val4;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_Length(stack0_20__);
    num5 = stack0_10__;
    stack0_10__ = num4;
    stack1_6__ = num5;
    stack0_10__ = stack0_10__ + stack1_6__;
    num4 = stack0_10__;
    stack0_1__ = i;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    if (stack0_1__ >= stack1_0__) goto IL_09d5;
    stack0_10__ = num3;
    stack1_6__ = num5;
    stack0_10__ = stack0_10__ + stack1_6__;
    num3 = stack0_10__;
    goto IL_09ed;
IL_09d5:
    stack0_1__ = i;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    if (stack0_1__ != stack1_0__) goto IL_09ed;
    stack0_10__ = num3;
    stack1_6__ = num5;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->nodePercent;
    stack1_6__ = stack1_6__ * stack2_1__;
    stack0_10__ = stack0_10__ + stack1_6__;
    num3 = stack0_10__;
IL_09ed:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_09f3:
    stack0_1__ = i;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->nodes;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_8__);
    if (stack0_1__ < stack1_0__) goto IL_0983;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->hud;
    stack1_6__ = num3;
    stack2_1__ = num4;
    stack1_6__ = stack1_6__ / stack2_1__;
    frame__.stack0_12__->TrackPercent = stack1_6__;
    goto IL_0b9a;
IL_0a1a:
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack0_10__ = stack0_20__->X;
    x2 = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    stack0_31__ = Celeste_Level_get_Bounds(frame__.stack0_15__);
    bounds = stack0_31__;
    stack0_32__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_32__);
    stack0_10__ = (float)stack0_1__;
    min = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    stack0_31__ = Celeste_Level_get_Bounds(frame__.stack0_15__);
    bounds = stack0_31__;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack1_6__ = x2;
    stack2_1__ = min;
    stack3_5__ = &bounds;
    stack3_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack3_5__);
    stack4_2__ = 320;
    stack3_0__ = stack3_0__ - stack4_2__;
    stack3_2__ = (float)stack3_0__;
    stack1_6__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_2__);
    stack0_20__->X = stack1_6__;
    frame__.stack0_29__ = frame__.entities;
    stack0_33__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_29__);
    local29__ = stack0_33__;
    il2c_try(nest0, Celeste_Lookout__LookRoutine_d__17_MoveNext_ExceptionFilter0__)
    {
        goto IL_0b02;
    IL_0a7b:
        stack0_3__ = &local29__;
        frame__.stack0_35__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_35__;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack0_10__ = stack0_20__->X;
        stack1_6__ = 320.0f;
        stack0_10__ = stack0_10__ + stack1_6__;
        frame__.stack1_24__ = frame__.item;
        stack1_6__ = Monocle_Entity_get_Left(frame__.stack1_24__);
        if (!(stack0_10__ > stack1_6__)) goto IL_0b02;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack0_10__ = stack0_20__->Y;
        stack1_6__ = 180.0f;
        stack0_10__ = stack0_10__ + stack1_6__;
        frame__.stack1_24__ = frame__.item;
        stack1_6__ = Monocle_Entity_get_Top(frame__.stack1_24__);
        if (!(stack0_10__ > stack1_6__)) goto IL_0b02;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack0_10__ = stack0_20__->X;
        frame__.stack1_24__ = frame__.item;
        stack1_6__ = Monocle_Entity_get_Right(frame__.stack1_24__);
        if (!(stack0_10__ < stack1_6__)) goto IL_0b02;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack0_10__ = stack0_20__->Y;
        frame__.stack1_24__ = frame__.item;
        stack1_6__ = Monocle_Entity_get_Bottom(frame__.stack1_24__);
        if (!(stack0_10__ < stack1_6__)) goto IL_0b02;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack1_11__ = val;
        stack1_6__ = stack1_11__.X;
        stack0_20__->X = stack1_6__;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_speed_5__6;
        stack1_6__ = 0.0f;
        stack0_20__->X = stack1_6__;
    IL_0b02:
        stack0_3__ = &local29__;
        stack0_11__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_11__ != false) goto IL_0a7b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local29__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0b1e);
    }
    il2c_end_try(nest0);
IL_0b1e:
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack0_30__ = &stack0_20__->Y;
    stack1_20__ = stack0_30__;
    stack1_6__ = *stack1_20__;
    frame__.stack2_7__ = this__;
    stack2_9__ = &frame__.stack2_7__->_speed_5__6;
    stack2_1__ = stack2_9__->Y;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_6__ = stack1_6__ + stack2_1__;
    *stack0_30__ = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack0_10__ = stack0_20__->Y;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    stack1_21__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_21__;
    stack1_22__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_22__);
    stack1_6__ = (float)stack1_0__;
    if (stack0_10__ < stack1_6__) goto IL_0b88;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack0_10__ = stack0_20__->Y;
    stack1_6__ = 180.0f;
    stack0_10__ = stack0_10__ + stack1_6__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    stack1_21__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_21__;
    stack1_22__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_22__);
    stack1_6__ = (float)stack1_0__;
    if (!(stack0_10__ > stack1_6__)) goto IL_0bb6;
IL_0b88:
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_speed_5__6;
    stack1_6__ = 0.0f;
    stack0_20__->Y = stack1_6__;
    goto IL_0bb6;
IL_0b9a:
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0baa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0cd5;
IL_0bb6:
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack0_10__ = stack0_20__->Y;
    y2 = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    stack0_31__ = Celeste_Level_get_Bounds(frame__.stack0_15__);
    bounds = stack0_31__;
    stack0_32__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_32__);
    stack0_10__ = (float)stack0_1__;
    min2 = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    stack0_31__ = Celeste_Level_get_Bounds(frame__.stack0_15__);
    bounds = stack0_31__;
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_cam_5__5;
    stack1_6__ = y2;
    stack2_1__ = min2;
    stack3_5__ = &bounds;
    stack3_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack3_5__);
    stack4_2__ = 180;
    stack3_0__ = stack3_0__ - stack4_2__;
    stack3_2__ = (float)stack3_0__;
    stack1_6__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_2__);
    stack0_20__->Y = stack1_6__;
    frame__.stack0_29__ = frame__.entities;
    stack0_33__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_29__);
    local29__ = stack0_33__;
    il2c_try(nest0, Celeste_Lookout__LookRoutine_d__17_MoveNext_ExceptionFilter1__)
    {
        goto IL_0c9e;
    IL_0c17:
        stack0_3__ = &local29__;
        frame__.stack0_35__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.item2 = frame__.stack0_35__;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack0_10__ = stack0_20__->X;
        stack1_6__ = 320.0f;
        stack0_10__ = stack0_10__ + stack1_6__;
        frame__.stack1_24__ = frame__.item2;
        stack1_6__ = Monocle_Entity_get_Left(frame__.stack1_24__);
        if (!(stack0_10__ > stack1_6__)) goto IL_0c9e;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack0_10__ = stack0_20__->Y;
        stack1_6__ = 180.0f;
        stack0_10__ = stack0_10__ + stack1_6__;
        frame__.stack1_24__ = frame__.item2;
        stack1_6__ = Monocle_Entity_get_Top(frame__.stack1_24__);
        if (!(stack0_10__ > stack1_6__)) goto IL_0c9e;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack0_10__ = stack0_20__->X;
        frame__.stack1_24__ = frame__.item2;
        stack1_6__ = Monocle_Entity_get_Right(frame__.stack1_24__);
        if (!(stack0_10__ < stack1_6__)) goto IL_0c9e;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack0_10__ = stack0_20__->Y;
        frame__.stack1_24__ = frame__.item2;
        stack1_6__ = Monocle_Entity_get_Bottom(frame__.stack1_24__);
        if (!(stack0_10__ < stack1_6__)) goto IL_0c9e;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_cam_5__5;
        stack1_11__ = val;
        stack1_6__ = stack1_11__.Y;
        stack0_20__->Y = stack1_6__;
        frame__.stack0_0__ = this__;
        stack0_20__ = &frame__.stack0_0__->_speed_5__6;
        stack1_6__ = 0.0f;
        stack0_20__->Y = stack1_6__;
    IL_0c9e:
        stack0_3__ = &local29__;
        stack0_11__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_11__ != false) goto IL_0c17;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local29__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0cba);
    }
    il2c_end_try(nest0);
IL_0cba:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_21__ = frame__.stack0_15__->Camera;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->_cam_5__5;
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_11__);
    goto IL_0b9a;
IL_0cd5:
    frame__.stack0_18__ = *Celeste_Input_MenuCancel_REF__;
    stack0_11__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_18__);
    if (stack0_11__ != false) goto IL_0d10;
    frame__.stack0_18__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_11__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_18__);
    if (stack0_11__ != false) goto IL_0d10;
    frame__.stack0_18__ = *Celeste_Input_Dash_REF__;
    stack0_11__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_18__);
    if (stack0_11__ != false) goto IL_0d10;
    frame__.stack0_18__ = *Celeste_Input_Jump_REF__;
    stack0_11__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_18__);
    if (stack0_11__ != false) goto IL_0d10;
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = frame__.stack0_2__->interacting;
    if (stack0_11__ != false) goto IL_030f;
IL_0d10:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_25__ = frame__.stack0_7__->Sprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack1_16__ = frame__.stack1_4__->Hair;
    stack2_2__ = 1;
    visible = (bool)stack2_2__;
    stack2_2__ = 1;
    frame__.stack1_16__->Visible = (bool)stack2_2__;
    stack1_9__ = visible;
    frame__.stack0_25__->Visible = stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_1__->animPrefix;
    frame__.stack2_8__ = Scan_string776__;
    frame__.stack1_14__ = System_String_Concat__System_String_System_String(frame__.stack1_14__, frame__.stack2_8__);
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_24__, frame__.stack1_14__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_13__ = Scan_string3426__;
    frame__.stack0_14__ = Celeste_Audio_Play__System_String(frame__.stack0_13__);
    goto IL_0d9d;
IL_0d5e:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack1_15__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_0__->hud;
    stack2_1__ = frame__.stack2_3__->Easer;
    stack1_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_15__, stack2_1__);
    stack2_1__ = 16.0f;
    stack1_6__ = stack1_6__ * stack2_1__;
    stack1_0__ = (int32_t)stack1_6__;
    stack1_6__ = (float)stack1_0__;
    frame__.stack0_15__->ScreenPadding = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0d96:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0d9d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->hud;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->hud;
    stack1_6__ = frame__.stack1_7__->Easer;
    stack2_1__ = 0.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 3.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_2__);
    stack2_1__ = stack1_6__;
    local6__ = stack2_1__;
    frame__.stack0_12__->Easer = stack1_6__;
    stack0_10__ = local6__;
    stack1_6__ = 0.0f;
    if (stack0_10__ > stack1_6__) goto IL_0d5e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_9__ = frame__.stack1_1__->summit;
    if (stack1_9__ == false) goto IL_0e04;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->node;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_6__ = frame__.stack2_0__->nodes;
    stack2_2__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack2_6__);
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ - stack3_0__;
    if (stack1_0__ < stack2_2__) goto IL_0e04;
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = frame__.stack1_1__->nodePercent;
    stack2_1__ = 0.95f;
    stack1_0__ = !((float)stack1_6__ >= (float)stack2_1__);
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_2__;
    goto IL_0e05;
IL_0e04:
    stack1_0__ = 0;
IL_0e05:
    frame__.stack0_0__->_atSummitTop_5__10 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_atSummitTop_5__10;
    if (stack0_11__ == false) goto IL_0f06;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_17__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0e2e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 3.0f;
    frame__.stack0_0__->_duration2_5__11 = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_approach2_5__12 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    stack1_6__ = 160.0f;
    stack2_1__ = 90.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_11__, stack1_6__, stack2_1__);
    stack2_1__ = 2.0f;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_duration2_5__11;
    frame__.stack0_16__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_15__, stack1_11__, stack2_1__, stack3_2__);
    stack1_0__ = 1;
    frame__.stack0_17__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack0_17__, frame__.stack0_16__, (bool)stack1_0__);
    frame__.component = frame__.stack0_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.component;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_12__);
    goto IL_0ecb;
IL_0e82:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->_approach2_5__12;
    stack2_1__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_duration2_5__11;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_2__);
    frame__.stack0_0__->_approach2_5__12 = stack1_6__;
    frame__.stack0_13__ = Scan_string3423__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->_approach2_5__12;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_13__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0ec4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0ecb:
    frame__.stack0_18__ = *Celeste_Input_MenuCancel_REF__;
    stack0_11__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_18__);
    if (stack0_11__ != false) goto IL_0f06;
    frame__.stack0_18__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_11__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_18__);
    if (stack0_11__ != false) goto IL_0f06;
    frame__.stack0_18__ = *Celeste_Input_Dash_REF__;
    stack0_11__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_18__);
    if (stack0_11__ != false) goto IL_0f06;
    frame__.stack0_18__ = *Celeste_Input_Jump_REF__;
    stack0_11__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_18__);
    if (stack0_11__ != false) goto IL_0f06;
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = frame__.stack0_2__->interacting;
    if (stack0_11__ != false) goto IL_0e82;
IL_0f06:
    frame__.stack0_0__ = this__;
    stack0_19__ = frame__.stack0_0__->_camStart_5__8;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    frame__.stack1_10__ = frame__.stack1_2__->Camera;
    stack1_11__ = Monocle_Camera_get_Position(frame__.stack1_10__);
    stack0_19__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_19__, stack1_11__);
    val4 = stack0_19__;
    stack0_20__ = &val4;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_Length(stack0_20__);
    stack1_6__ = 600.0f;
    if (!(stack0_10__ > stack1_6__)) goto IL_107b;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    frame__.stack1_10__ = frame__.stack1_2__->Camera;
    stack1_11__ = Monocle_Camera_get_Position(frame__.stack1_10__);
    frame__.stack0_0__->_was_5__13 = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->_was_5__13;
    frame__.stack2_7__ = this__;
    stack2_5__ = frame__.stack2_7__->_camStart_5__8;
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_5__);
    stack1_11__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_11__);
    frame__.stack0_0__->_direction_5__14 = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_9__ = frame__.stack1_3__->_atSummitTop_5__10;
    if (stack1_9__ != false) goto IL_0f76;
    stack1_6__ = 0.5f;
    goto IL_0f7b;
IL_0f76:
    stack1_6__ = 1.0f;
IL_0f7b:
    frame__.stack0_0__->_approach2_5__12 = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_0__ = 0;
    stack2_4__ = NULL;
    frame__.stack0_22__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_22__, frame__.stack0_4__, (bool)stack1_0__, (System_Action*)stack2_4__);
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->_approach2_5__12;
    frame__.stack0_22__->Duration = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_duration2_5__11 = stack1_6__;
    goto IL_101a;
IL_0fa5:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_21__ = frame__.stack0_15__->Camera;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->_was_5__13;
    frame__.stack2_7__ = this__;
    stack2_5__ = frame__.stack2_7__->_direction_5__14;
    stack3_2__ = 0.0f;
    stack4_0__ = 64.0f;
    frame__.stack5_1__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->_duration2_5__11;
    stack5_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_1__, stack6_1__);
    stack3_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack3_2__, stack4_0__, stack5_2__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_5__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0ffa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->_duration2_5__11;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_approach2_5__12;
    stack2_1__ = stack2_1__ / stack3_2__;
    stack1_6__ = stack1_6__ + stack2_1__;
    frame__.stack0_0__->_duration2_5__11 = stack1_6__;
IL_101a:
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->_duration2_5__11;
    stack1_6__ = 1.0f;
    if (stack0_10__ < stack1_6__) goto IL_0fa5;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_21__ = frame__.stack0_15__->Camera;
    frame__.stack1_3__ = this__;
    stack1_11__ = frame__.stack1_3__->_camStart_5__8;
    frame__.stack2_7__ = this__;
    stack2_5__ = frame__.stack2_7__->_direction_5__14;
    stack3_2__ = 32.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_5__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_11__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_0__ = 1;
    stack2_4__ = NULL;
    frame__.stack0_22__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_22__, frame__.stack0_4__, (bool)stack1_0__, (System_Action*)stack2_4__);
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_was_5__13;
    memset(stack0_20__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    frame__.stack0_0__ = this__;
    stack0_20__ = &frame__.stack0_0__->_direction_5__14;
    memset(stack0_20__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_107b:
    frame__.stack0_13__ = Scan_string3423__;
    stack1_6__ = 0.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_13__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    stack1_6__ = 0.0f;
    frame__.stack0_15__->ScreenPadding = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_level_5__2;
    stack1_11__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_1__ = 1.0f;
    Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_15__, stack1_11__, stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->hud;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->interacting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_9__ = frame__.stack0_7__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_10e9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lookout.<LookRoutine>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout__LookRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lookout__LookRoutine_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lookout__LookRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lookout__LookRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lookout__LookRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout__LookRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lookout.<LookRoutine>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_Lookout__LookRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Lookout.<LookRoutine>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lookout__LookRoutine_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_Lookout__LookRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Lookout__LookRoutine_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lookout__LookRoutine_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Lookout__LookRoutine_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lookout__LookRoutine_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Lookout__LookRoutine_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Lookout__LookRoutine_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lookout__LookRoutine_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Lookout__LookRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lookout__LookRoutine_d__17, "Celeste.Lookout+<LookRoutine>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lookout__LookRoutine_d__17), System_Object, 11, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout__LookRoutine_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout__LookRoutine_d__17, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout__LookRoutine_d__17, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lookout__LookRoutine_d__17, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lookout__LookRoutine_d__17, Microsoft_Xna_Framework_Vector2, _cam_5__5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lookout__LookRoutine_d__17, Microsoft_Xna_Framework_Vector2, _speed_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lookout__LookRoutine_d__17, Microsoft_Xna_Framework_Vector2, _lastDir_5__7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lookout__LookRoutine_d__17, Microsoft_Xna_Framework_Vector2, _camStart_5__8)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lookout__LookRoutine_d__17, Microsoft_Xna_Framework_Vector2, _camStartCenter_5__9)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lookout__LookRoutine_d__17, Microsoft_Xna_Framework_Vector2, _was_5__13)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lookout__LookRoutine_d__17, Microsoft_Xna_Framework_Vector2, _direction_5__14)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lookout__LookRoutine_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lookout__LookRoutine_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lookout__LookRoutine_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
