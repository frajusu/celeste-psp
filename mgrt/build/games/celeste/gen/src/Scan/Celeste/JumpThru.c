// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.JumpThru

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.JumpThru

///////////////////////////////////////
// [3] Celeste.JumpThru..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_JumpThru* stack0_0__;
    Monocle_Hitbox* stack1_3__;
} Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(Celeste_JumpThru* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, bool safe)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    bool stack2_0__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = safe;
    Celeste_Platform__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean((Celeste_Platform*)frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = width;
    stack1_2__ = (float)stack1_1__;
    stack2_1__ = 5.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.JumpThru.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_JumpThru_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpThru_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* component;
    Celeste_JumpThru* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Component_* stack0_3__;
    Monocle_Component* stack0_7__;
    Celeste_StaticMover* stack0_8__;
    Celeste_Platform* stack0_9__;
    System_Collections_Generic_List_StaticMover_* stack0_10__;
    System_Action_Platform_* stack0_11__;
    Monocle_Scene* stack1_0__;
    Celeste_JumpThru* stack1_1__;
    Celeste_StaticMover* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_4___value_ptr__;
} Celeste_JumpThru_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_JumpThru_Awake__Monocle_Scene(Celeste_JumpThru* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Component__Enumerator* stack0_5__;
    bool stack0_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpThru_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetComponents_StaticMover_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_JumpThru_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_005f;
    IL_001a:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_StaticMover);
        frame__.component = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.component;
        frame__.stack1_1__ = this__;
        stack0_6__ = Celeste_StaticMover_IsRiding__Celeste_JumpThru(frame__.stack0_8__, frame__.stack1_1__);
        if (stack0_6__ == false) goto IL_005f;
        frame__.stack0_8__ = frame__.component;
        frame__.stack0_9__ = frame__.stack0_8__->Platform;
        if (frame__.stack0_9__ != NULL) goto IL_005f;
        frame__.stack0_0__ = this__;
        frame__.stack0_10__ = frame__.stack0_0__->staticMovers;
        frame__.stack1_2__ = frame__.component;
        System_Collections_Generic_List_StaticMover__Add__Celeste_StaticMover(frame__.stack0_10__, frame__.stack1_2__);
        frame__.stack0_8__ = frame__.component;
        frame__.stack1_1__ = this__;
        frame__.stack0_8__->Platform = (Celeste_Platform*)frame__.stack1_1__;
        frame__.stack0_8__ = frame__.component;
        frame__.stack0_11__ = frame__.stack0_8__->OnAttach;
        if (frame__.stack0_11__ == NULL) goto IL_005f;
        frame__.stack0_8__ = frame__.component;
        frame__.stack0_11__ = frame__.stack0_8__->OnAttach;
        frame__.stack1_1__ = this__;
        System_Action_Platform__Invoke__Celeste_Platform(frame__.stack0_11__, (Celeste_Platform*)frame__.stack1_1__);
    IL_005f:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_001a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0078);
    }
    il2c_end_try(nest0);
IL_0078:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.JumpThru.HasRider()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_JumpThru_HasRider_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpThru_HasRider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_JumpThru* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Actor* stack0_8__;
    Celeste_JumpThru* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_JumpThru_HasRider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_JumpThru_HasRider(Celeste_JumpThru* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_9__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpThru_HasRider_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_Actor_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_JumpThru_HasRider_ExceptionFilter0__)
    {
        goto IL_0030;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_Actor);
        frame__.stack1_0__ = this__;
        stack0_6__ = frame__.stack0_8__->vptr0__->IsRiding__Celeste_JumpThru(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_6__ == false) goto IL_0030;
        stack0_9__ = 1;
        local1__ = (bool)stack0_9__;
        il2c_leave(nest0, 1);
    IL_0030:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0049);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0049:
    stack0_9__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
IL_004b:
    stack0_6__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.JumpThru.HasPlayerRider()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_JumpThru_HasPlayerRider_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpThru_HasPlayerRider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_JumpThru* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Player* stack0_8__;
    Celeste_JumpThru* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_JumpThru_HasPlayerRider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_JumpThru_HasPlayerRider(Celeste_JumpThru* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_9__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpThru_HasPlayerRider_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_Player_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_JumpThru_HasPlayerRider_ExceptionFilter0__)
    {
        goto IL_0030;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_Player);
        frame__.stack1_0__ = this__;
        stack0_6__ = frame__.stack0_8__->vptr0__->IsRiding__Celeste_JumpThru((Celeste_Actor*)frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_6__ == false) goto IL_0030;
        stack0_9__ = 1;
        local1__ = (bool)stack0_9__;
        il2c_leave(nest0, 1);
    IL_0030:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0049);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0049:
    stack0_9__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
IL_004b:
    stack0_6__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.JumpThru.GetPlayerRider()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_JumpThru_GetPlayerRider_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpThru_GetPlayerRider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Player* local2__;
    Celeste_JumpThru* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Player* stack0_8__;
    Celeste_JumpThru* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_JumpThru_GetPlayerRider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Celeste_JumpThru_GetPlayerRider(Celeste_JumpThru* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    untyped_ptr stack0_9__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpThru_GetPlayerRider_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_Player_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_JumpThru_GetPlayerRider_ExceptionFilter0__)
    {
        goto IL_0032;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_Player);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack1_0__ = this__;
        stack0_6__ = frame__.stack0_8__->vptr0__->IsRiding__Celeste_JumpThru((Celeste_Actor*)frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_6__ == false) goto IL_0032;
        frame__.stack0_8__ = frame__.entity;
        frame__.local2__ = frame__.stack0_8__;
        il2c_leave(nest0, 1);
    IL_0032:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004b);
        il2c_leave_bind(nest0, 1, IL_004d);
    }
    il2c_end_try(nest0);
IL_004b:
    stack0_9__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Player*)stack0_9__);
IL_004d:
    frame__.stack0_8__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_8__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.JumpThru.MoveHExact(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_JumpThru_MoveHExact__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpThru_MoveHExact__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* entity;
    Celeste_JumpThru* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Entity* stack0_7__;
    Celeste_Actor* stack0_8__;
    Celeste_JumpThru* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_5___value_ptr__;
} Celeste_JumpThru_MoveHExact__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_JumpThru_MoveHExact__System_Int32(Celeste_JumpThru* this__, int32_t move)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_6__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    untyped_ptr stack2_2__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpThru_MoveHExact__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntities_Actor_(frame__.stack0_3__);
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local0__ = stack0_5__;
    il2c_try(nest0, Celeste_JumpThru_MoveHExact__System_Int32_ExceptionFilter0__)
    {
        goto IL_005c;
    IL_0020:
        stack0_6__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_6__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_Actor);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack1_0__ = this__;
        stack0_1__ = frame__.stack0_8__->vptr0__->IsRiding__Celeste_JumpThru(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_1__ == false) goto IL_005c;
        frame__.stack0_8__ = frame__.entity;
        stack0_1__ = frame__.stack0_8__->TreatNaive;
        if (stack0_1__ == false) goto IL_0052;
        frame__.stack0_8__ = frame__.entity;
        stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
        stack2_0__ = move;
        stack2_1__ = (float)stack2_0__;
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
        Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_2__);
        goto IL_005c;
    IL_0052:
        frame__.stack0_8__ = frame__.entity;
        stack1_3__ = move;
        stack2_2__ = NULL;
        stack3_0__ = NULL;
        stack0_1__ = Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_8__, stack1_3__, (Celeste_Collision*)stack2_2__, (Celeste_Solid*)stack3_0__);
    IL_005c:
        stack0_6__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_6__);
        if (stack0_1__ != false) goto IL_0020;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0075);
    }
    il2c_end_try(nest0);
IL_0075:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = move;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = move;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.JumpThru.MoveVExact(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_JumpThru_MoveVExact__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_JumpThru_MoveVExact__System_Int32_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpThru_MoveVExact__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* entity;
    Celeste_Actor* entity2;
    Celeste_JumpThru* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    Monocle_Entity* stack0_8__;
    Celeste_Actor* stack0_9__;
    Celeste_JumpThru* stack1_1__;
    Celeste_Actor* stack1_4__;
    Celeste_JumpThru* stack2_2__;
    Celeste_Actor* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_6___value_ptr__;
} Celeste_JumpThru_MoveVExact__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_JumpThru_MoveVExact__System_Int32(Celeste_JumpThru* this__, int32_t move)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_7__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    untyped_ptr stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpThru_MoveVExact__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0190;
    stack0_2__ = move;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0109;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntities_Actor_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_JumpThru_MoveVExact__System_Int32_ExceptionFilter0__)
    {
        goto IL_00ea;
    IL_002d:
        stack0_7__ = &local0__;
        frame__.stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.stack0_9__ = il2c_castclass(frame__.stack0_8__, Celeste_Actor);
        frame__.entity = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.entity;
        frame__.stack1_1__ = this__;
        stack0_1__ = frame__.stack0_9__->vptr0__->IsRiding__Celeste_JumpThru(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_1__ == false) goto IL_0085;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
        frame__.stack0_9__ = frame__.entity;
        stack0_1__ = frame__.stack0_9__->TreatNaive;
        if (stack0_1__ == false) goto IL_0066;
        frame__.stack0_9__ = frame__.entity;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack2_0__ = move;
        stack2_1__ = (float)stack2_0__;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
        Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
        goto IL_0070;
    IL_0066:
        frame__.stack0_9__ = frame__.entity;
        stack1_0__ = move;
        stack2_5__ = NULL;
        stack3_1__ = NULL;
        stack0_1__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_9__, stack1_0__, (Celeste_Collision*)stack2_5__, (Celeste_Solid*)stack3_1__);
    IL_0070:
        frame__.stack0_9__ = frame__.entity;
        frame__.stack1_1__ = this__;
        stack1_3__ = frame__.stack1_1__->LiftSpeed;
        Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
        goto IL_00ea;
    IL_0085:
        frame__.stack0_9__ = frame__.entity;
        stack0_1__ = frame__.stack0_9__->TreatNaive;
        if (stack0_1__ != false) goto IL_00ea;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.entity;
        frame__.stack2_2__ = this__;
        stack2_3__ = frame__.stack2_2__->Position;
        stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack4_0__ = move;
        stack4_1__ = (float)stack4_0__;
        stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
        stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_0__);
        stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_4__, stack2_3__);
        if (stack0_1__ == false) goto IL_00ea;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.entity;
        stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_4__);
        if (stack0_1__ != false) goto IL_00ea;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
        frame__.stack0_9__ = frame__.entity;
        frame__.stack1_1__ = this__;
        stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
        stack2_0__ = move;
        stack2_1__ = (float)stack2_0__;
        stack1_2__ = stack1_2__ + stack2_1__;
        frame__.stack2_4__ = frame__.entity;
        stack2_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_4__);
        stack1_2__ = stack1_2__ - stack2_1__;
        stack1_0__ = (int32_t)stack1_2__;
        stack2_5__ = NULL;
        stack3_1__ = NULL;
        stack0_1__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_9__, stack1_0__, (Celeste_Collision*)stack2_5__, (Celeste_Solid*)stack3_1__);
        frame__.stack0_9__ = frame__.entity;
        frame__.stack1_1__ = this__;
        stack1_3__ = frame__.stack1_1__->LiftSpeed;
        Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
    IL_00ea:
        stack0_7__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_1__ != false) goto IL_002d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0190);
    }
    il2c_end_try(nest0);
IL_0109:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntities_Actor_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_JumpThru_MoveVExact__System_Int32_ExceptionFilter1__)
    {
        goto IL_0177;
    IL_0121:
        stack0_7__ = &local0__;
        frame__.stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.stack0_9__ = il2c_castclass(frame__.stack0_8__, Celeste_Actor);
        frame__.entity2 = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.entity2;
        frame__.stack1_1__ = this__;
        stack0_1__ = frame__.stack0_9__->vptr0__->IsRiding__Celeste_JumpThru(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_1__ == false) goto IL_0177;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
        frame__.stack0_9__ = frame__.entity2;
        stack0_1__ = frame__.stack0_9__->TreatNaive;
        if (stack0_1__ == false) goto IL_015a;
        frame__.stack0_9__ = frame__.entity2;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack2_0__ = move;
        stack2_1__ = (float)stack2_0__;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
        Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
        goto IL_0164;
    IL_015a:
        frame__.stack0_9__ = frame__.entity2;
        stack1_0__ = move;
        stack2_5__ = NULL;
        stack3_1__ = NULL;
        stack0_1__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_9__, stack1_0__, (Celeste_Collision*)stack2_5__, (Celeste_Solid*)stack3_1__);
    IL_0164:
        frame__.stack0_9__ = frame__.entity2;
        frame__.stack1_1__ = this__;
        stack1_3__ = frame__.stack1_1__->LiftSpeed;
        Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
    IL_0177:
        stack0_7__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_1__ != false) goto IL_0121;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0190);
    }
    il2c_end_try(nest0);
IL_0190:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = move;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = move;
    stack2_1__ = (float)stack2_0__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_JumpThru_VTABLE_DECL__ Celeste_JumpThru_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_JumpThru_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Platform_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_JumpThru_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_JumpThru, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_JumpThru_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_JumpThru, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_JumpThru, "Celeste.JumpThru", IL2C_TYPE_REFERENCE, sizeof(Celeste_JumpThru), Celeste_Platform, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_JumpThru, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_JumpThru, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
