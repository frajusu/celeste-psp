// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CameraAdvanceTargetTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CameraAdvanceTargetTrigger

///////////////////////////////////////
// [3] Celeste.CameraAdvanceTargetTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CameraAdvanceTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CameraAdvanceTargetTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    System_String* stack2_3__;
} Celeste_CameraAdvanceTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CameraAdvanceTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CameraAdvanceTargetTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Celeste_Trigger_PositionModes stack1_4__;
    bool stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CameraAdvanceTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack1_1__ = frame__.stack1_0__->Nodes;
    stack2_1__ = 0;
    stack1_2__ = il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Vector2, stack2_1__);
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_2__ = 320.0f;
    stack3_0__ = 180.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_2__, stack3_0__);
    stack3_0__ = 0.5f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack0_0__->Target = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->LerpStrength;
    frame__.stack1_0__ = data;
    frame__.stack2_3__ = Scan_string1742__;
    stack3_0__ = 0.0f;
    stack1_3__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_0__, frame__.stack2_3__, stack3_0__);
    stack0_1__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->LerpStrength;
    frame__.stack1_0__ = data;
    frame__.stack2_3__ = Scan_string1743__;
    stack3_0__ = 0.0f;
    stack1_3__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_0__, frame__.stack2_3__, stack3_0__);
    stack0_1__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_3__ = Scan_string1744__;
    stack3_1__ = 0;
    stack1_4__ = Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes(frame__.stack1_0__, frame__.stack2_3__, (Celeste_Trigger_PositionModes)stack3_1__);
    frame__.stack0_0__->PositionModeX = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_3__ = Scan_string1745__;
    stack3_1__ = 0;
    stack1_4__ = Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes(frame__.stack1_0__, frame__.stack2_3__, (Celeste_Trigger_PositionModes)stack3_1__);
    frame__.stack0_0__->PositionModeY = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_3__ = Scan_string1746__;
    stack3_1__ = 0;
    stack1_5__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_3__, (bool)stack3_1__);
    frame__.stack0_0__->XOnly = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_3__ = Scan_string1747__;
    stack3_1__ = 0;
    stack1_5__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_3__, (bool)stack3_1__);
    frame__.stack0_0__->YOnly = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CameraAdvanceTargetTrigger.OnStay(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CameraAdvanceTargetTrigger_OnStay__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_CameraAdvanceTargetTrigger* stack1_0__;
    Celeste_CameraAdvanceTargetTrigger* stack2_0__;
    Celeste_Player* stack3_0__;
    Celeste_CameraAdvanceTargetTrigger* stack4_0__;
} Celeste_CameraAdvanceTargetTrigger_OnStay__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CameraAdvanceTargetTrigger_OnStay__Celeste_Player(Celeste_CameraAdvanceTargetTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    bool stack1_4__;
    float stack2_1__;
    float stack3_1__;
    Celeste_Trigger_PositionModes stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CameraAdvanceTargetTrigger_OnStay__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Target;
    frame__.stack0_0__->CameraAnchor = stack1_1__;
    frame__.stack0_0__ = player;
    stack0_1__ = &frame__.stack0_0__->CameraAnchorLerp;
    frame__.stack1_0__ = this__;
    stack1_2__ = &frame__.stack1_0__->LerpStrength;
    stack1_3__ = stack1_2__->X;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = player;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->PositionModeX;
    stack2_1__ = Celeste_Trigger_GetPositionLerp__Celeste_Player_Celeste_Trigger_PositionModes((Celeste_Trigger*)frame__.stack2_0__, frame__.stack3_0__, stack4_1__);
    stack1_3__ = stack1_3__ * stack2_1__;
    stack2_1__ = 0.0f;
    stack3_1__ = 1.0f;
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack1_3__, stack2_1__, stack3_1__);
    stack0_1__->X = stack1_3__;
    frame__.stack0_0__ = player;
    stack0_1__ = &frame__.stack0_0__->CameraAnchorLerp;
    frame__.stack1_0__ = this__;
    stack1_2__ = &frame__.stack1_0__->LerpStrength;
    stack1_3__ = stack1_2__->Y;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = player;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->PositionModeY;
    stack2_1__ = Celeste_Trigger_GetPositionLerp__Celeste_Player_Celeste_Trigger_PositionModes((Celeste_Trigger*)frame__.stack2_0__, frame__.stack3_0__, stack4_1__);
    stack1_3__ = stack1_3__ * stack2_1__;
    stack2_1__ = 0.0f;
    stack3_1__ = 1.0f;
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack1_3__, stack2_1__, stack3_1__);
    stack0_1__->Y = stack1_3__;
    frame__.stack0_0__ = player;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->YOnly;
    frame__.stack0_0__->CameraAnchorIgnoreX = stack1_4__;
    frame__.stack0_0__ = player;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->XOnly;
    frame__.stack0_0__->CameraAnchorIgnoreY = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CameraAdvanceTargetTrigger.OnLeave(Celeste.Player)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CameraAdvanceTargetTrigger* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Entity* stack0_8__;
    Celeste_CameraTargetTrigger* stack0_9__;
    Celeste_Player* stack0_10__;
    Celeste_Player* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_5___value_ptr__;
} Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player(Celeste_CameraAdvanceTargetTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_6__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_Trigger_OnLeave__Celeste_Player((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    flag = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntities_CameraTargetTrigger_(frame__.stack0_3__);
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player_ExceptionFilter0__)
    {
        goto IL_0038;
    IL_0021:
        stack0_6__ = &local1__;
        frame__.stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_6__);
        frame__.stack0_9__ = il2c_castclass(frame__.stack0_8__, Celeste_CameraTargetTrigger);
        stack0_7__ = Celeste_Trigger_get_PlayerIsInside((Celeste_Trigger*)frame__.stack0_9__);
        if (stack0_7__ == false) goto IL_0038;
        stack0_1__ = 1;
        flag = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0038:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0051);
    }
    il2c_end_try(nest0);
IL_0051:
    stack0_7__ = flag;
    if (stack0_7__ != false) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntities_CameraAdvanceTargetTrigger_(frame__.stack0_3__);
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player_ExceptionFilter1__)
    {
        goto IL_0083;
    IL_006c:
        stack0_6__ = &local1__;
        frame__.stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_6__);
        frame__.stack0_0__ = il2c_castclass(frame__.stack0_8__, Celeste_CameraAdvanceTargetTrigger);
        stack0_7__ = Celeste_Trigger_get_PlayerIsInside((Celeste_Trigger*)frame__.stack0_0__);
        if (stack0_7__ == false) goto IL_0083;
        stack0_1__ = 1;
        flag = (bool)stack0_1__;
        il2c_leave(nest0, 1);
    IL_0083:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_006c;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_009c);
    }
    il2c_end_try(nest0);
IL_009c:
    stack0_7__ = flag;
    if (stack0_7__ != false) goto IL_00aa;
    frame__.stack0_10__ = player;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_10__->CameraAnchorLerp = stack1_1__;
IL_00aa:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CameraAdvanceTargetTrigger_VTABLE_DECL__ Celeste_CameraAdvanceTargetTrigger_VTABLE__ = {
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
    (void (*)(void*, Celeste_Player*))Celeste_CameraAdvanceTargetTrigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_CameraAdvanceTargetTrigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CameraAdvanceTargetTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CameraAdvanceTargetTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CameraAdvanceTargetTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CameraAdvanceTargetTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CameraAdvanceTargetTrigger, "Celeste.CameraAdvanceTargetTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_CameraAdvanceTargetTrigger), Celeste_Trigger, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CameraAdvanceTargetTrigger, Microsoft_Xna_Framework_Vector2, Target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CameraAdvanceTargetTrigger, Microsoft_Xna_Framework_Vector2, LerpStrength)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CameraAdvanceTargetTrigger, Celeste_Trigger_PositionModes, PositionModeX)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CameraAdvanceTargetTrigger, Celeste_Trigger_PositionModes, PositionModeY)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CameraAdvanceTargetTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CameraAdvanceTargetTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
