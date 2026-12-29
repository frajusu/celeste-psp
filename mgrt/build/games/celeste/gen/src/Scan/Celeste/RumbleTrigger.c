// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RumbleTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RumbleTrigger

extern /* private */ void Celeste_RumbleTrigger_Invoke__System_Single(Celeste_RumbleTrigger* this__, float delay);
extern /* private */ System_Collections_IEnumerator* Celeste_RumbleTrigger_RumbleRoutine__System_Single(Celeste_RumbleTrigger* this__, float delay);
extern /* private */ void Celeste_RumbleTrigger_RenderDisplacement(Celeste_RumbleTrigger* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RumbleTrigger

///////////////////////////////////////
// [3] Celeste.RumbleTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    Celeste_RumbleTrigger* stack0_0__;
    Celeste_EntityData* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    System_Collections_Generic_List_Decal_* stack1_0__;
    System_Collections_Generic_List_CrumbleWallOnRumble_* stack1_1__;
    Celeste_EntityData* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_7__;
    System_String* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_EntityID* stack1_4___value_ptr__;
} Celeste_RumbleTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_RumbleTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_3__;
    int32_t stack0_4__;
    bool stack1_3__;
    Celeste_EntityID stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    float stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_4__;
    float stack2_5__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Decal_);
    System_Collections_Generic_List_Decal___ctor(frame__.stack1_0__);
    frame__.stack0_0__->decals = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CrumbleWallOnRumble_);
    System_Collections_Generic_List_CrumbleWallOnRumble___ctor(frame__.stack1_1__);
    frame__.stack0_0__->crumbles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = data;
    frame__.stack2_1__ = Scan_string4380__;
    stack3_0__ = 0;
    stack1_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->manualTrigger = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = data;
    frame__.stack2_1__ = Scan_string2114__;
    stack3_0__ = 0;
    stack1_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->persistent = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = id;
    frame__.stack0_0__->id = stack1_4__;
    frame__.stack0_1__ = data;
    stack1_5__ = offset;
    frame__.stack0_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_5__);
    frame__.array = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.array;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_6__ = 2;
    if (stack0_4__ < stack1_6__) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.array;
    stack2_2__ = 0;
    stack1_8__ = il2c_array_itemptr(frame__.stack1_7__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    stack1_9__ = stack1_8__->X;
    frame__.stack2_3__ = frame__.array;
    stack3_0__ = 1;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    stack2_5__ = stack2_4__->X;
    stack1_9__ = System_Math_Min__System_Single_System_Single(stack1_9__, stack2_5__);
    frame__.stack0_0__->left = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.array;
    stack2_2__ = 0;
    stack1_8__ = il2c_array_itemptr(frame__.stack1_7__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    stack1_9__ = stack1_8__->X;
    frame__.stack2_3__ = frame__.array;
    stack3_0__ = 1;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    stack2_5__ = stack2_4__->X;
    stack1_9__ = System_Math_Max__System_Single_System_Single(stack1_9__, stack2_5__);
    frame__.stack0_0__->right = stack1_9__;
IL_009d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RumbleTrigger.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_RumbleTrigger_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_RumbleTrigger_Awake__Monocle_Scene_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_CrumbleWallOnRumble* entity;
    Celeste_Decal* item;
    Celeste_RumbleTrigger* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_5__;
    Monocle_Tracker* stack0_6__;
    System_Collections_Generic_List_Entity_* stack0_7__;
    Monocle_Entity* stack0_11__;
    Celeste_CrumbleWallOnRumble* stack0_12__;
    Monocle_EntityList* stack0_14__;
    System_Collections_Generic_List_Decal_* stack0_15__;
    System_Collections_Generic_List_CrumbleWallOnRumble_* stack0_17__;
    Celeste_Decal* stack0_18__;
    Monocle_Scene* stack1_0__;
    Celeste_RumbleTrigger* stack1_1__;
    System_String* stack1_3__;
    Celeste_CrumbleWallOnRumble* stack1_5__;
    Celeste_Decal* stack1_7__;
    System_Comparison_CrumbleWallOnRumble_* stack1_8__;
    Celeste_RumbleTrigger___c* stack1_9__;
    System_Comparison_CrumbleWallOnRumble_* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Decal__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_List_Decal__Enumerator* stack0_16___value_ptr__;
} Celeste_RumbleTrigger_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger_Awake__Monocle_Scene(Celeste_RumbleTrigger* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_Decal__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_4__;
    System_Collections_Generic_List_Entity__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_9__;
    System_Collections_Generic_List_Decal__Enumerator* stack0_10__;
    float stack0_13__;
    System_Collections_Generic_List_Decal__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    Celeste_EntityID* stack1_2__;
    float stack1_4__;
    int32_t stack1_6__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 23, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Decal__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Decal__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    stack0_3__ = 0;
    flag = (bool)stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->persistent;
    if (stack0_4__ == false) goto IL_003d;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_2__->Session;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->id;
    frame__.stack1_3__ = Celeste_EntityID_ToString(stack1_2__);
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_5__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_003d;
    stack0_3__ = 1;
    flag = (bool)stack0_3__;
IL_003d:
    frame__.stack0_1__ = scene;
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntities_CrumbleWallOnRumble_(frame__.stack0_6__);
    stack0_8__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_7__);
    local2__ = stack0_8__;
    il2c_try(nest0, Celeste_RumbleTrigger_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0090;
    IL_0050:
        stack0_9__ = &local2__;
        frame__.stack0_11__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_9__);
        frame__.stack0_12__ = il2c_castclass(frame__.stack0_11__, Celeste_CrumbleWallOnRumble);
        frame__.entity = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.entity;
        stack0_13__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_12__);
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->left;
        if (!(stack0_13__ >= stack1_4__)) goto IL_0090;
        frame__.stack0_12__ = frame__.entity;
        stack0_13__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_12__);
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->right;
        if (!(stack0_13__ <= stack1_4__)) goto IL_0090;
        stack0_4__ = flag;
        if (stack0_4__ == false) goto IL_0084;
        frame__.stack0_12__ = frame__.entity;
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_12__);
        goto IL_0090;
    IL_0084:
        frame__.stack0_0__ = this__;
        frame__.stack0_17__ = frame__.stack0_0__->crumbles;
        frame__.stack1_5__ = frame__.entity;
        System_Collections_Generic_List_CrumbleWallOnRumble__Add__Celeste_CrumbleWallOnRumble(frame__.stack0_17__, frame__.stack1_5__);
    IL_0090:
        stack0_9__ = &local2__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_9__);
        if (stack0_4__ != false) goto IL_0050;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a9);
    }
    il2c_end_try(nest0);
IL_00a9:
    stack0_4__ = flag;
    if (stack0_4__ != false) goto IL_014b;
    frame__.stack0_1__ = scene;
    frame__.stack0_14__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_15__ = Monocle_EntityList_FindAll_Decal_(frame__.stack0_14__);
    stack0_16__ = System_Collections_Generic_List_Decal__GetEnumerator(frame__.stack0_15__);
    local4__ = stack0_16__;
    il2c_try(nest0, Celeste_RumbleTrigger_Awake__Monocle_Scene_ExceptionFilter1__)
    {
        goto IL_0108;
    IL_00c3:
        stack0_10__ = &local4__;
        frame__.stack0_18__ = System_Collections_Generic_List_Decal__Enumerator_get_Current(stack0_10__);
        frame__.item = frame__.stack0_18__;
        frame__.stack0_18__ = frame__.item;
        stack0_4__ = frame__.stack0_18__->IsCrack;
        if (stack0_4__ == false) goto IL_0108;
        frame__.stack0_18__ = frame__.item;
        stack0_13__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_18__);
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->left;
        if (!(stack0_13__ >= stack1_4__)) goto IL_0108;
        frame__.stack0_18__ = frame__.item;
        stack0_13__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_18__);
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->right;
        if (!(stack0_13__ <= stack1_4__)) goto IL_0108;
        frame__.stack0_18__ = frame__.item;
        stack1_6__ = 0;
        frame__.stack0_18__->Visible = (bool)stack1_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_15__ = frame__.stack0_0__->decals;
        frame__.stack1_7__ = frame__.item;
        System_Collections_Generic_List_Decal__Add__Celeste_Decal(frame__.stack0_15__, frame__.stack1_7__);
    IL_0108:
        stack0_10__ = &local4__;
        stack0_4__ = System_Collections_Generic_List_Decal__Enumerator_MoveNext(stack0_10__);
        if (stack0_4__ != false) goto IL_00c3;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_10__ = &local4__;
        System_Collections_Generic_List_Decal__Enumerator_Dispose(stack0_10__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0121);
    }
    il2c_end_try(nest0);
IL_0121:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->crumbles;
    frame__.stack1_8__ = *Celeste_RumbleTrigger___c___9__10_0_REF__;
    frame__.stack2_0__ = frame__.stack1_8__;
    if (frame__.stack2_0__ != NULL) goto IL_0146;
    frame__.stack1_9__ = *Celeste_RumbleTrigger___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_RumbleTrigger___c__Awake_b__10_0__Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble;
    frame__.stack1_8__ = il2c_new_delegate(System_Comparison_CrumbleWallOnRumble_, (System_Object*)frame__.stack1_9__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_8__;
    *Celeste_RumbleTrigger___c___9__10_0_REF__ = frame__.stack2_0__;
IL_0146:
    System_Collections_Generic_List_CrumbleWallOnRumble__Sort__System_Comparison_CrumbleWallOnRumble_(frame__.stack0_17__, frame__.stack1_8__);
IL_014b:
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_0154;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0154:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RumbleTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger* stack0_0__;
    Celeste_Player* stack1_0__;
} Celeste_RumbleTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger_OnEnter__Celeste_Player(Celeste_RumbleTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_Trigger_OnEnter__Celeste_Player((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->manualTrigger;
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    Celeste_RumbleTrigger_Invoke__System_Single(frame__.stack0_0__, stack1_1__);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.Invoke(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger_Invoke__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_RumbleTrigger* stack1_1__;
    System_String* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    System_Action* stack1_6__;
    Celeste_DisplacementRenderHook* stack1_7__;
} Celeste_RumbleTrigger_Invoke__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger_Invoke__System_Single(Celeste_RumbleTrigger* this__, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    Celeste_EntityID* stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger_Invoke__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->started;
    if (stack0_1__ != false) goto IL_0068;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->started = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->persistent;
    if (stack0_1__ == false) goto IL_003e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->id;
    frame__.stack1_3__ = Celeste_EntityID_ToString(stack1_2__);
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__);
IL_003e:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = delay;
    frame__.stack1_4__ = Celeste_RumbleTrigger_RumbleRoutine__System_Single(frame__.stack1_1__, stack2_1__);
    stack2_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = (intptr_t)Celeste_RumbleTrigger_RenderDisplacement;
    frame__.stack1_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderHook);
    Celeste_DisplacementRenderHook__ctor__System_Action(frame__.stack1_7__, frame__.stack1_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
IL_0068:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.RumbleRoutine(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger_RumbleRoutine__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack0_1__;
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack1_0__;
    Celeste_RumbleTrigger* stack2_0__;
} Celeste_RumbleTrigger_RumbleRoutine__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_RumbleTrigger_RumbleRoutine__System_Single(Celeste_RumbleTrigger* this__, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger_RumbleRoutine__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_RumbleTrigger__RumbleRoutine_d__13);
    Celeste_RumbleTrigger__RumbleRoutine_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = delay;
    frame__.stack1_0__->delay = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_RumbleTrigger__RumbleRoutine_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.RumbleTrigger.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger* stack0_0__;
    Celeste_RumbleTrigger* stack1_0__;
} Celeste_RumbleTrigger_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger_Update(Celeste_RumbleTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rumble;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.7f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->rumble = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.RenderDisplacement()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger_RenderDisplacement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_RumbleTrigger* stack0_0__;
    Celeste_Settings* stack0_2__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_Camera* stack0_6__;
    Monocle_Camera* stack1_2__;
    Celeste_RumbleTrigger* stack1_4__;
} Celeste_RumbleTrigger_RenderDisplacement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger_RenderDisplacement(Celeste_RumbleTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num2 = 0;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t i = 0;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Celeste_ScreenshakeAmount stack0_3__;
    int32_t stack0_7__;
    double stack0_8__;
    Microsoft_Xna_Framework_Color* stack0_9__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color* stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger_RenderDisplacement_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->rumble;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_00d0;
    frame__.stack0_2__ = *Celeste_Settings_Instance_REF__;
    stack0_3__ = frame__.stack0_2__->ScreenShake;
    if (stack0_3__ == 0) goto IL_00d0;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->Camera;
    frame__.camera = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.camera;
    stack0_1__ = Monocle_Camera_get_Left(frame__.stack0_6__);
    stack1_0__ = 8.0f;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack0_7__ = (int32_t)stack0_1__;
    stack1_1__ = 1;
    stack0_7__ = stack0_7__ - stack1_1__;
    frame__.stack1_2__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Right(frame__.stack1_2__);
    stack2_0__ = 8.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_1__ = (int32_t)stack1_0__;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    num2 = stack1_1__;
    stack1_3__ = &color;
    memset(stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    i = stack0_7__;
    goto IL_00cc;
IL_005a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = frame__.stack0_4__->TimeActive;
    stack1_0__ = 60.0f;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_1__ = i;
    stack1_0__ = (float)stack1_1__;
    stack2_0__ = 0.4f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack0_8__ = (double)stack0_1__;
    stack0_8__ = System_Math_Sin__System_Double(stack0_8__);
    stack0_1__ = (float)stack0_8__;
    stack1_0__ = 0.06f;
    stack0_1__ = stack0_1__ * stack1_0__;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->rumble;
    stack0_1__ = stack0_1__ * stack1_0__;
    num3 = stack0_1__;
    stack0_9__ = &color;
    stack1_0__ = 0.5f;
    stack2_0__ = 0.5f;
    stack3_0__ = num3;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(stack0_9__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_7__ = i;
    stack1_1__ = 8;
    stack0_7__ = stack0_7__ * stack1_1__;
    stack0_1__ = (float)stack0_7__;
    frame__.stack1_2__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Top(frame__.stack1_2__);
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 8.0f;
    stack3_0__ = 184.0f;
    stack4_1__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_1__);
    stack0_7__ = i;
    stack1_1__ = 1;
    stack0_7__ = stack0_7__ + stack1_1__;
    i = stack0_7__;
IL_00cc:
    stack0_7__ = i;
    stack1_1__ = num2;
    if (stack0_7__ <= stack1_1__) goto IL_005a;
IL_00d0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.ManuallyTrigger(System.Single,System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger* item;
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_RumbleTrigger_* stack0_2__;
    Celeste_RumbleTrigger* stack0_6__;
    Celeste_RumbleTrigger* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_RumbleTrigger__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_RumbleTrigger__Enumerator* stack0_3___value_ptr__;
} Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single(float x, float delay)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_RumbleTrigger__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_RumbleTrigger__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_RumbleTrigger__Enumerator* stack0_4__;
    bool stack0_5__;
    float stack0_7__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_RumbleTrigger__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_RumbleTrigger__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_EntityList_FindAll_RumbleTrigger_(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_RumbleTrigger__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single_ExceptionFilter0__)
    {
        goto IL_0040;
    IL_0017:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_RumbleTrigger__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item;
        stack0_5__ = frame__.stack0_6__->manualTrigger;
        if (stack0_5__ == false) goto IL_0040;
        stack0_7__ = x;
        frame__.stack1_0__ = frame__.item;
        stack1_1__ = frame__.stack1_0__->left;
        if (!(stack0_7__ >= stack1_1__)) goto IL_0040;
        stack0_7__ = x;
        frame__.stack1_0__ = frame__.item;
        stack1_1__ = frame__.stack1_0__->right;
        if (!(stack0_7__ <= stack1_1__)) goto IL_0040;
        frame__.stack0_6__ = frame__.item;
        stack1_1__ = delay;
        Celeste_RumbleTrigger_Invoke__System_Single(frame__.stack0_6__, stack1_1__);
    IL_0040:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_RumbleTrigger__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0017;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_RumbleTrigger__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0059);
    }
    il2c_end_try(nest0);
IL_0059:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_RumbleTrigger_VTABLE_DECL__ Celeste_RumbleTrigger_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_RumbleTrigger_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_RumbleTrigger_Update,
    (void (*)(void*, Celeste_Player*))Celeste_RumbleTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_RumbleTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RumbleTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_RumbleTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RumbleTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RumbleTrigger, "Celeste.RumbleTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_RumbleTrigger), Celeste_Trigger, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RumbleTrigger, Celeste_EntityID, id)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RumbleTrigger, decals)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RumbleTrigger, crumbles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RumbleTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RumbleTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RumbleTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RumbleTrigger.<>c

extern Celeste_RumbleTrigger___c** Celeste_RumbleTrigger___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_RumbleTrigger___c___9_REF__ (Celeste_RumbleTrigger___c___9_HANDLER__())

extern System_Comparison_CrumbleWallOnRumble_** Celeste_RumbleTrigger___c___9__10_0_HANDLER__(void);
/* public static */ #define Celeste_RumbleTrigger___c___9__10_0_REF__ (Celeste_RumbleTrigger___c___9__10_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RumbleTrigger.<>c

static void Celeste_RumbleTrigger___c__cctor(void);
extern /* public sealed */ void Celeste_RumbleTrigger___c__ctor(Celeste_RumbleTrigger___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_RumbleTrigger___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_RumbleTrigger___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger___c* __9;
    System_Comparison_CrumbleWallOnRumble_* __9__10_0;
} Celeste_RumbleTrigger___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_RumbleTrigger___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_RumbleTrigger___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_RumbleTrigger___c_STATIC_FIELDS__, Celeste_RumbleTrigger___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_RumbleTrigger___c** Celeste_RumbleTrigger___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_RumbleTrigger___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_RumbleTrigger___c__TryIntialize__();
    }
    return &Celeste_RumbleTrigger___c_STATIC_FIELDS__.__9;
}

System_Comparison_CrumbleWallOnRumble_** Celeste_RumbleTrigger___c___9__10_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_RumbleTrigger___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_RumbleTrigger___c__TryIntialize__();
    }
    return &Celeste_RumbleTrigger___c_STATIC_FIELDS__.__9__10_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RumbleTrigger.<>c

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger___c* stack0_0__;
} Celeste_RumbleTrigger___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_RumbleTrigger___c);
    Celeste_RumbleTrigger___c__ctor(frame__.stack0_0__);
    Celeste_RumbleTrigger___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger___c* stack0_0__;
} Celeste_RumbleTrigger___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger___c__ctor(Celeste_RumbleTrigger___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<>c.<Awake>b__10_0(Celeste.CrumbleWallOnRumble,Celeste.CrumbleWallOnRumble)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger___c__Awake_b__10_0__Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Celeste_RumbleTrigger___c__Awake_b__10_0__Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_RumbleTrigger___c__Awake_b__10_0__Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble(Celeste_RumbleTrigger___c* this__, Celeste_CrumbleWallOnRumble* a, Celeste_CrumbleWallOnRumble* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger___c__Awake_b__10_0__Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 0.5f;
    stack0_1__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0013;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0013:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RumbleTrigger___c, "Celeste.RumbleTrigger+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_RumbleTrigger___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RumbleTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RumbleTrigger.<RumbleRoutine>d__13

extern /* public sealed */ void Celeste_RumbleTrigger__RumbleRoutine_d__13__ctor__System_Int32(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ void Celeste_RumbleTrigger__RumbleRoutine_d__13___m__Finally1(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ void Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RumbleTrigger.<RumbleRoutine>d__13

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<RumbleRoutine>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger__RumbleRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack0_0__;
} Celeste_RumbleTrigger__RumbleRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger__RumbleRoutine_d__13__ctor__System_Int32(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger__RumbleRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.RumbleTrigger.<RumbleRoutine>d__13.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack0_0__;
} Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_001a;
IL_0010:
    il2c_try(nest0, Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_RumbleTrigger__RumbleRoutine_d__13___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001a);
    }
    il2c_end_try(nest0);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<RumbleRoutine>d__13.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger* local2__;
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack0_0__;
    Celeste_RumbleTrigger* stack0_2__;
    Monocle_Scene* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    System_Collections_Generic_List_Decal_* stack0_7__;
    Celeste_CrumbleWallOnRumble* stack0_11__;
    Celeste_Decal* stack0_12__;
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_RumbleTrigger* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_Collections_Generic_List_CrumbleWallOnRumble_* stack1_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Decal__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Decal__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_8___type__;
    const System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator* stack1_8___value_ptr__;
} Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;
    volatile System_Collections_Generic_List_Decal__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Decal__Enumerator* stack0_3__;
    System_Collections_Generic_List_Decal__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator* stack0_9__;
    bool stack0_10__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator stack1_8__;
    memset(&stack1_8__, 0, sizeof stack1_8__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Decal__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Decal__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack1_8___value_ptr__ = &stack1_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_0027;
        if ((uint32_t)stack0_1__ == 1u) goto IL_004d;
        if ((uint32_t)stack0_1__ == 2u) goto IL_00f8;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0027:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->delay;
        frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_004d:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack0_2__ = frame__.local2__;
        stack1_2__ = 1.0f;
        frame__.stack0_2__->rumble = stack1_2__;
        frame__.stack0_5__ = Scan_string4381__;
        frame__.stack1_4__ = frame__.local2__;
        stack1_5__ = frame__.stack1_4__->Position;
        frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_5__);
        stack0_1__ = 1;
        stack1_0__ = 1;
        Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_7__ = frame__.stack0_2__->decals;
        stack0_8__ = System_Collections_Generic_List_Decal__GetEnumerator(frame__.stack0_7__);
        local3__ = stack0_8__;
        il2c_try(nest1, Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext_ExceptionFilter1__)
        {
            goto IL_0099;
        IL_008c:
            stack0_3__ = &local3__;
            frame__.stack0_12__ = System_Collections_Generic_List_Decal__Enumerator_get_Current(stack0_3__);
            stack1_0__ = 1;
            frame__.stack0_12__->Visible = (bool)stack1_0__;
        IL_0099:
            stack0_3__ = &local3__;
            stack0_10__ = System_Collections_Generic_List_Decal__Enumerator_MoveNext(stack0_3__);
            if (stack0_10__ != false) goto IL_008c;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local3__;
            System_Collections_Generic_List_Decal__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_00b2);
        }
        il2c_end_try(nest1);
    IL_00b2:
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.local2__;
        frame__.stack1_7__ = frame__.stack1_4__->crumbles;
        stack1_8__ = System_Collections_Generic_List_CrumbleWallOnRumble__GetEnumerator(frame__.stack1_7__);
        frame__.stack0_0__->__7__wrap1 = stack1_8__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_0100;
    IL_00cd:
        frame__.stack0_0__ = this__;
        stack0_9__ = &frame__.stack0_0__->__7__wrap1;
        frame__.stack0_11__ = System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator_get_Current(stack0_9__);
        Celeste_CrumbleWallOnRumble_Break(frame__.stack0_11__);
        frame__.stack0_0__ = this__;
        stack1_2__ = 0.05f;
        frame__.stack1_6__ = il2c_box(&stack1_2__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 2;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_00f8:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_0100:
        frame__.stack0_0__ = this__;
        stack0_9__ = &frame__.stack0_0__->__7__wrap1;
        stack0_10__ = System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator_MoveNext(stack0_9__);
        if (stack0_10__ != false) goto IL_00cd;
        frame__.stack0_0__ = this__;
        Celeste_RumbleTrigger__RumbleRoutine_d__13___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_9__ = &frame__.stack0_0__->__7__wrap1;
        memset(stack0_9__, 0x00, sizeof(System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator));
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_012a);
        il2c_leave_bind(nest0, 1, IL_00b2);
    }
    il2c_end_try(nest0);
IL_012a:
    stack0_10__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_10__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<RumbleRoutine>d__13.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger__RumbleRoutine_d__13___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack0_0__;
} Celeste_RumbleTrigger__RumbleRoutine_d__13___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger__RumbleRoutine_d__13___m__Finally1(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger__RumbleRoutine_d__13___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap1;
    System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<RumbleRoutine>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<RumbleRoutine>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.RumbleTrigger.<RumbleRoutine>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger__RumbleRoutine_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RumbleTrigger__RumbleRoutine_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RumbleTrigger__RumbleRoutine_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RumbleTrigger__RumbleRoutine_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RumbleTrigger__RumbleRoutine_d__13, "Celeste.RumbleTrigger+<RumbleRoutine>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_RumbleTrigger__RumbleRoutine_d__13), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RumbleTrigger__RumbleRoutine_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RumbleTrigger__RumbleRoutine_d__13, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RumbleTrigger__RumbleRoutine_d__13, System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator, __7__wrap1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RumbleTrigger__RumbleRoutine_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RumbleTrigger__RumbleRoutine_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RumbleTrigger__RumbleRoutine_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
