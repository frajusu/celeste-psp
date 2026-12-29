// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BloomFadeTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BloomFadeTrigger

///////////////////////////////////////
// [3] Celeste.BloomFadeTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BloomFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BloomFadeTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack2_1__;
} Celeste_BloomFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BloomFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BloomFadeTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    Celeste_Trigger_PositionModes stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BloomFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1266__;
    stack3_0__ = 0.0f;
    stack1_1__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    frame__.stack0_0__->BloomAddFrom = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1267__;
    stack3_0__ = 0.0f;
    stack1_1__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    frame__.stack0_0__->BloomAddTo = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1268__;
    stack3_1__ = 0;
    stack1_2__ = Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes(frame__.stack1_0__, frame__.stack2_1__, (Celeste_Trigger_PositionModes)stack3_1__);
    frame__.stack0_0__->PositionMode = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BloomFadeTrigger.OnStay(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BloomFadeTrigger_OnStay__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_BloomFadeTrigger* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_BloomRenderer* stack0_5__;
    Celeste_BloomFadeTrigger* stack1_0__;
    Celeste_Level* stack1_2__;
    Celeste_AreaData* stack1_3__;
    Celeste_BloomFadeTrigger* stack2_0__;
    Celeste_BloomFadeTrigger* stack3_0__;
    Celeste_Player* stack4_0__;
    Celeste_BloomFadeTrigger* stack5_0__;
} Celeste_BloomFadeTrigger_OnStay__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BloomFadeTrigger_OnStay__Celeste_Player(Celeste_BloomFadeTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    float stack4_1__;
    Celeste_Trigger_PositionModes stack5_1__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BloomFadeTrigger_OnStay__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->BloomAddFrom;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->BloomAddTo;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->BloomAddFrom;
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack3_0__ = this__;
    frame__.stack4_0__ = player;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->PositionMode;
    stack3_1__ = Celeste_Trigger_GetPositionLerp__Celeste_Player_Celeste_Trigger_PositionModes((Celeste_Trigger*)frame__.stack3_0__, frame__.stack4_0__, stack5_1__);
    stack4_1__ = 0.0f;
    stack5_2__ = 1.0f;
    stack3_1__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack3_1__, stack4_1__, stack5_2__);
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = stack1_1__;
    local2__ = stack2_1__;
    frame__.stack0_3__->BloomBaseAdd = stack1_1__;
    stack0_4__ = local2__;
    num = stack0_4__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_2__->Bloom;
    frame__.stack1_2__ = frame__.level;
    frame__.stack1_3__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_2__);
    stack1_1__ = frame__.stack1_3__->BloomBase;
    stack2_1__ = num;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_5__->Base = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BloomFadeTrigger_VTABLE_DECL__ Celeste_BloomFadeTrigger_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_BloomFadeTrigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BloomFadeTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BloomFadeTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BloomFadeTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BloomFadeTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BloomFadeTrigger, "Celeste.BloomFadeTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_BloomFadeTrigger), Celeste_Trigger, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BloomFadeTrigger, Celeste_Trigger_PositionModes, PositionMode)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BloomFadeTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BloomFadeTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
