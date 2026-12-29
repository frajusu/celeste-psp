// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Follower

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Follower

///////////////////////////////////////
// [3] Celeste.Follower.get_HasLeader()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Follower_get_HasLeader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* stack0_0__;
    Celeste_Leader* stack0_1__;
} Celeste_Follower_get_HasLeader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Follower_get_HasLeader(Celeste_Follower* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Follower_get_HasLeader_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Leader;
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Follower.get_FollowIndex()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Follower_get_FollowIndex_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* stack0_0__;
    Celeste_Leader* stack0_1__;
    System_Collections_Generic_List_Follower_* stack0_3__;
    Celeste_Follower* stack1_0__;
} Celeste_Follower_get_FollowIndex_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Follower_get_FollowIndex(Celeste_Follower* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Follower_get_FollowIndex_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Leader;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Leader;
    frame__.stack0_3__ = frame__.stack0_1__->Followers;
    frame__.stack1_0__ = this__;
    stack0_2__ = System_Collections_Generic_List_Follower__IndexOf__Celeste_Follower(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Follower..ctor(System.Action,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Follower__ctor__System_Action_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* stack0_0__;
    System_Action* stack1_2__;
} Celeste_Follower__ctor__System_Action_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Follower__ctor__System_Action_System_Action(Celeste_Follower* this__, System_Action* onGainLeader, System_Action* onLoseLeader)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Follower__ctor__System_Action_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->PersistentFollow = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack0_0__->FollowDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->MoveTowardsLeader = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = onGainLeader;
    frame__.stack0_0__->OnGainLeader = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = onLoseLeader;
    frame__.stack0_0__->OnLoseLeader = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Follower..ctor(Celeste.EntityID,System.Action,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Follower__ctor__Celeste_EntityID_System_Action_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* stack0_0__;
    System_Action* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Celeste_EntityID* stack1_2___value_ptr__;
} Celeste_Follower__ctor__Celeste_EntityID_System_Action_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Follower__ctor__Celeste_EntityID_System_Action_System_Action(Celeste_Follower* this__, Celeste_EntityID entityID, System_Action* onGainLeader, System_Action* onLoseLeader)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Celeste_EntityID stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Follower__ctor__Celeste_EntityID_System_Action_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->PersistentFollow = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack0_0__->FollowDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->MoveTowardsLeader = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = entityID;
    frame__.stack0_0__->ParentEntityID = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = onGainLeader;
    frame__.stack0_0__->OnGainLeader = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = onLoseLeader;
    frame__.stack0_0__->OnLoseLeader = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Follower.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Follower_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* stack0_0__;
    Celeste_Follower* stack1_1__;
} Celeste_Follower_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Follower_Update(Celeste_Follower* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Follower_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->DelayTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->DelayTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->DelayTimer = stack1_0__;
IL_0025:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Follower.OnLoseLeaderUtil()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Follower_OnLoseLeaderUtil_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* stack0_0__;
    Monocle_Entity* stack0_2__;
    System_Action* stack0_3__;
    Monocle_BitTag* stack1_0__;
} Celeste_Follower_OnLoseLeaderUtil_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Follower_OnLoseLeaderUtil(Celeste_Follower* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Follower_OnLoseLeaderUtil_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->PersistentFollow;
    if (stack0_1__ == false) goto IL_001d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = *Celeste_Tags_Persistent_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_RemoveTag__System_Int32(frame__.stack0_2__, stack1_1__);
IL_001d:
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->Leader = (Celeste_Leader*)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnLoseLeader;
    if (frame__.stack0_3__ == NULL) goto IL_0037;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnLoseLeader;
    System_Action_Invoke(frame__.stack0_3__);
IL_0037:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Follower.OnGainLeaderUtil(Celeste.Leader)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Follower_OnGainLeaderUtil__Celeste_Leader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* stack0_0__;
    Monocle_Entity* stack0_2__;
    System_Action* stack0_3__;
    Monocle_BitTag* stack1_0__;
    Celeste_Leader* stack1_2__;
    Celeste_Follower* stack1_3__;
} Celeste_Follower_OnGainLeaderUtil__Celeste_Leader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Follower_OnGainLeaderUtil__Celeste_Leader(Celeste_Follower* this__, Celeste_Leader* leader)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Follower_OnGainLeaderUtil__Celeste_Leader_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->PersistentFollow;
    if (stack0_1__ == false) goto IL_001d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = *Celeste_Tags_Persistent_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_AddTag__System_Int32(frame__.stack0_2__, stack1_1__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = leader;
    frame__.stack0_0__->Leader = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->FollowDelay;
    frame__.stack0_0__->DelayTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnGainLeader;
    if (frame__.stack0_3__ == NULL) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnGainLeader;
    System_Action_Invoke(frame__.stack0_3__);
IL_0043:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Follower_VTABLE_DECL__ Celeste_Follower_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Follower_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Follower, "Celeste.Follower", IL2C_TYPE_REFERENCE, sizeof(Celeste_Follower), Monocle_Component, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Follower, Celeste_EntityID, ParentEntityID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Follower, Leader)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Follower, OnGainLeader)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Follower, OnLoseLeader)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
