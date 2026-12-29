// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ChangeRespawnTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ChangeRespawnTrigger

extern /* private */ bool Celeste_ChangeRespawnTrigger_SolidCheck(Celeste_ChangeRespawnTrigger* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ChangeRespawnTrigger

///////////////////////////////////////
// [3] Celeste.ChangeRespawnTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ChangeRespawnTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ChangeRespawnTrigger* stack0_0__;
    Celeste_EntityData* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    Celeste_EntityData* stack1_0__;
    Monocle_Hitbox* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    Celeste_ChangeRespawnTrigger* stack1_6__;
    Celeste_EntityData* stack2_1__;
} Celeste_ChangeRespawnTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ChangeRespawnTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ChangeRespawnTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_3__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    bool stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ChangeRespawnTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Width;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Height;
    stack2_3__ = (float)stack2_2__;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_3__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_1__ = data;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    if (frame__.stack0_2__ == NULL) goto IL_0056;
    frame__.stack0_1__ = data;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    if (stack0_3__ == 0) goto IL_0056;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack1_4__ = frame__.stack1_0__->Nodes;
    stack2_2__ = 0;
    stack1_5__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    stack2_0__ = offset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_0__);
    frame__.stack0_0__->Target = stack1_5__;
    goto IL_0062;
IL_0056:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_6__);
    frame__.stack0_0__->Target = stack1_5__;
IL_0062:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_2__ = 0;
    stack3_1__ = stack2_2__;
    local0__ = (bool)stack3_1__;
    frame__.stack1_6__->Active = (bool)stack2_2__;
    stack1_7__ = local0__;
    frame__.stack0_0__->Visible = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ChangeRespawnTrigger.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ChangeRespawnTrigger_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ChangeRespawnTrigger* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_ChangeRespawnTrigger* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_ChangeRespawnTrigger* stack2_0__;
} Celeste_ChangeRespawnTrigger_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ChangeRespawnTrigger_Added__Monocle_Scene(Celeste_ChangeRespawnTrigger* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ChangeRespawnTrigger_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Target;
    stack1_3__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, stack2_1__);
    frame__.stack0_0__->Target = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ChangeRespawnTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ChangeRespawnTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Celeste_ChangeRespawnTrigger* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_Player* stack1_0__;
    Celeste_ChangeRespawnTrigger* stack1_1__;
} Celeste_ChangeRespawnTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ChangeRespawnTrigger_OnEnter__Celeste_Player(Celeste_ChangeRespawnTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    System_Nullable_Vector2_* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    System_Nullable_Vector2_ stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ChangeRespawnTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_Trigger_OnEnter__Celeste_Player((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.session = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Celeste_ChangeRespawnTrigger_SolidCheck(frame__.stack0_0__);
    if (stack0_4__ == false) goto IL_0063;
    frame__.stack0_3__ = frame__.session;
    stack0_5__ = &frame__.stack0_3__->RespawnPoint;
    stack0_4__ = System_Nullable_Vector2__get_HasValue(stack0_5__);
    if (stack0_4__ == false) goto IL_0045;
    frame__.stack0_3__ = frame__.session;
    stack0_5__ = &frame__.stack0_3__->RespawnPoint;
    stack0_6__ = System_Nullable_Vector2__get_Value(stack0_5__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Target;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
    if (stack0_4__ == false) goto IL_0063;
IL_0045:
    frame__.stack0_3__ = frame__.session;
    stack1_3__ = 1;
    frame__.stack0_3__->HitCheckpoint = (bool)stack1_3__;
    frame__.stack0_3__ = frame__.session;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Target;
    memset(&stack1_4__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_4__, stack1_2__);
    frame__.stack0_3__->RespawnPoint = stack1_4__;
    frame__.stack0_3__ = frame__.session;
    Celeste_Session_UpdateLevelStartDashes(frame__.stack0_3__);
IL_0063:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ChangeRespawnTrigger.SolidCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ChangeRespawnTrigger_SolidCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ChangeRespawnTrigger* stack0_0__;
    Monocle_Scene* stack0_2__;
} Celeste_ChangeRespawnTrigger_SolidCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ChangeRespawnTrigger_SolidCheck(Celeste_ChangeRespawnTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 point;
    memset(&point, 0x00, sizeof point);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ChangeRespawnTrigger_SolidCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Target;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = -4.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    point = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = point;
    stack0_3__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_0__);
    if (stack0_3__ == false) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = point;
    stack0_3__ = Monocle_Scene_CollideCheck_FloatySpaceBlock___Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0036:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ChangeRespawnTrigger_VTABLE_DECL__ Celeste_ChangeRespawnTrigger_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ChangeRespawnTrigger_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
    (void (*)(void*, Celeste_Player*))Celeste_ChangeRespawnTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ChangeRespawnTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ChangeRespawnTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ChangeRespawnTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ChangeRespawnTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ChangeRespawnTrigger, "Celeste.ChangeRespawnTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_ChangeRespawnTrigger), Celeste_Trigger, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ChangeRespawnTrigger, Microsoft_Xna_Framework_Vector2, Target)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ChangeRespawnTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ChangeRespawnTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
