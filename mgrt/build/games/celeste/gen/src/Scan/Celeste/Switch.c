// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Switch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Switch

extern /* private */ void Celeste_Switch_set_Activated__System_Boolean(Celeste_Switch* this__, bool value);
extern /* private */ void Celeste_Switch_set_Finished__System_Boolean(Celeste_Switch* this__, bool value);
extern /* private static */ bool Celeste_Switch_FinishedCheck__Celeste_Level(Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Switch

///////////////////////////////////////
// [3] Celeste.Switch.get_Activated()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_get_Activated_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
} Celeste_Switch_get_Activated_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Switch_get_Activated(Celeste_Switch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_get_Activated_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Activated_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Switch.set_Activated(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_set_Activated__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
} Celeste_Switch_set_Activated__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch_set_Activated__System_Boolean(Celeste_Switch* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_set_Activated__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Activated_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Switch.get_Finished()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_get_Finished_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
} Celeste_Switch_get_Finished_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Switch_get_Finished(Celeste_Switch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_get_Finished_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Finished_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Switch.set_Finished(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_set_Finished__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
} Celeste_Switch_set_Finished__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch_set_Finished__System_Boolean(Celeste_Switch* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_set_Finished__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Finished_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Switch..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
} Celeste_Switch__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch__ctor__System_Boolean(Celeste_Switch* this__, bool groundReset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = groundReset;
    frame__.stack0_0__->GroundReset = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Switch.EntityAdded(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_EntityAdded__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_Switch_EntityAdded__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch_EntityAdded__Monocle_Scene(Celeste_Switch* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_EntityAdded__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_EntityAdded__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_SceneAs_Level_((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = Celeste_Switch_CheckLevelFlag__Celeste_Level(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_001a;
    frame__.stack0_0__ = this__;
    Celeste_Switch_StartFinished(frame__.stack0_0__);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Switch.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Switch* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
} Celeste_Switch_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch_Update(Celeste_Switch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->GroundReset;
    if (stack0_1__ == false) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Switch_get_Activated(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Switch_get_Finished(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0041;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0041;
    frame__.stack0_4__ = frame__.entity;
    stack1_0__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_4__, stack1_0__);
    if (stack0_1__ == false) goto IL_0041;
    frame__.stack0_0__ = this__;
    Celeste_Switch_Deactivate(frame__.stack0_0__);
IL_0041:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Switch.Activate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_Activate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
    System_Action* stack0_2__;
    Celeste_Level* stack0_3__;
} Celeste_Switch_Activate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Switch_Activate(Celeste_Switch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_Activate_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Switch_get_Finished(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0036;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Switch_get_Activated(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0036;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_Switch_set_Activated__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnActivate;
    if (frame__.stack0_2__ == NULL) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnActivate;
    System_Action_Invoke(frame__.stack0_2__);
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_SceneAs_Level_((Monocle_Component*)frame__.stack0_0__);
    stack0_1__ = Celeste_Switch_FinishedCheck__Celeste_Level(frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0036:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Switch.Deactivate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_Deactivate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
    System_Action* stack0_2__;
} Celeste_Switch_Deactivate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch_Deactivate(Celeste_Switch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_Deactivate_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Switch_get_Finished(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_002a;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Switch_get_Activated(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_002a;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_Switch_set_Activated__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnDeactivate;
    if (frame__.stack0_2__ == NULL) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnDeactivate;
    System_Action_Invoke(frame__.stack0_2__);
IL_002a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Switch.Finish()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_Finish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
    System_Action* stack0_1__;
} Celeste_Switch_Finish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch_Finish(Celeste_Switch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_Finish_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_Switch_set_Finished__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnFinish;
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnFinish;
    System_Action_Invoke(frame__.stack0_1__);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Switch.StartFinished()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_StartFinished_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Switch* stack0_0__;
    System_Action* stack0_2__;
} Celeste_Switch_StartFinished_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch_StartFinished(Celeste_Switch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool finished = false;
    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_StartFinished_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Switch_get_Finished(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_002d;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = stack1_0__;
    local1__ = (bool)stack2_0__;
    Celeste_Switch_set_Activated__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    stack0_1__ = local1__;
    finished = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = finished;
    Celeste_Switch_set_Finished__System_Boolean(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnStartFinished;
    if (frame__.stack0_2__ == NULL) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnStartFinished;
    System_Action_Invoke(frame__.stack0_2__);
IL_002d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Switch.Check(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_Check__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    Celeste_Switch* stack0_2__;
    Celeste_Switch* stack1_0__;
} Celeste_Switch_Check__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Switch_Check__Monocle_Scene(Monocle_Scene* scene)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_Check__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetComponent_Switch_(frame__.stack0_1__);
    frame__.stack1_0__ = frame__.stack0_2__;
    if (frame__.stack1_0__ != NULL) goto IL_0011;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0011:
    stack0_4__ = Celeste_Switch_get_Finished(frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Switch.FinishedCheck(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Switch_FinishedCheck__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Switch_FinishedCheck__Celeste_Level_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_FinishedCheck__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Component_* stack0_2__;
    Monocle_Component* stack0_6__;
    Celeste_Switch* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_3___value_ptr__;
} Celeste_Switch_FinishedCheck__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Switch_FinishedCheck__Celeste_Level(Celeste_Level* level)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Component__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack0_8__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_FinishedCheck__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetComponents_Switch_(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_Switch_FinishedCheck__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_002a;
    IL_0013:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_4__);
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, Celeste_Switch);
        stack0_5__ = Celeste_Switch_get_Activated(frame__.stack0_7__);
        if (stack0_5__ != false) goto IL_002a;
        stack0_8__ = 0;
        local1__ = (bool)stack0_8__;
        il2c_leave(nest0, 1);
    IL_002a:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0013;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0043);
        il2c_leave_bind(nest0, 1, IL_0082);
    }
    il2c_end_try(nest0);
IL_0043:
    frame__.stack0_0__ = level;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetComponents_Switch_(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_Switch_FinishedCheck__Celeste_Level_ExceptionFilter1__)
    {
        goto IL_0067;
    IL_0056:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_4__);
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, Celeste_Switch);
        Celeste_Switch_Finish(frame__.stack0_7__);
    IL_0067:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0056;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0080);
    }
    il2c_end_try(nest0);
IL_0080:
    stack0_8__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_8__);
IL_0082:
    stack0_5__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Switch.CheckLevelFlag(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_CheckLevelFlag__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack1_0__;
    Celeste_Level* stack2_0__;
    Celeste_Session* stack2_1__;
    System_String* stack2_2__;
} Celeste_Switch_CheckLevelFlag__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Switch_CheckLevelFlag__Celeste_Level(Celeste_Level* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_CheckLevelFlag__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack1_0__ = Scan_string5493__;
    frame__.stack2_0__ = level;
    frame__.stack2_1__ = frame__.stack2_0__->Session;
    frame__.stack2_2__ = frame__.stack2_1__->Level;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_2__);
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Switch.SetLevelFlag(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Switch_SetLevelFlag__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack1_0__;
    Celeste_Level* stack2_0__;
    Celeste_Session* stack2_1__;
    System_String* stack2_2__;
} Celeste_Switch_SetLevelFlag__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Switch_SetLevelFlag__Celeste_Level(Celeste_Level* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Switch_SetLevelFlag__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack1_0__ = Scan_string5493__;
    frame__.stack2_0__ = level;
    frame__.stack2_1__ = frame__.stack2_0__->Session;
    frame__.stack2_2__ = frame__.stack2_1__->Level;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_2__);
    stack2_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Switch_VTABLE_DECL__ Celeste_Switch_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Celeste_Switch_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Switch_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Switch, "Celeste.Switch", IL2C_TYPE_REFERENCE, sizeof(Celeste_Switch), Monocle_Component, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Switch, OnActivate)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Switch, OnDeactivate)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Switch, OnFinish)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Switch, OnStartFinished)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
