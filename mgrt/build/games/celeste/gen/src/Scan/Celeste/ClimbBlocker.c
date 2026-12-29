// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClimbBlocker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClimbBlocker

///////////////////////////////////////
// [3] Celeste.ClimbBlocker..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClimbBlocker__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClimbBlocker* stack0_0__;
} Celeste_ClimbBlocker__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClimbBlocker__ctor__System_Boolean(Celeste_ClimbBlocker* this__, bool edge)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClimbBlocker__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Blocking = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = edge;
    frame__.stack0_0__->Edge = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClimbBlocker.Check(Monocle.Scene,Monocle.Entity,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Entity* stack1_1__;
} Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Scene* scene, Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entity;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = entity;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_2__ = scene;
    frame__.stack1_1__ = entity;
    stack0_3__ = Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack1_1__ = entity;
    stack2_0__ = position;
    frame__.stack1_1__->Position = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.ClimbBlocker.Check(Monocle.Scene,Monocle.Entity)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClimbBlocker* component;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Component_* stack0_2__;
    Monocle_Component* stack0_6__;
    Celeste_ClimbBlocker* stack0_7__;
    Monocle_Entity* stack0_8__;
    Celeste_ClimbBlocker* stack1_0__;
    Monocle_Entity* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_3___value_ptr__;
} Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity(Monocle_Scene* scene, Monocle_Entity* entity)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Component__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack0_9__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetComponents_ClimbBlocker_(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_ExceptionFilter0__)
    {
        goto IL_003a;
    IL_0013:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_4__);
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, Celeste_ClimbBlocker);
        frame__.component = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.component;
        stack0_5__ = frame__.stack0_7__->Blocking;
        if (stack0_5__ == false) goto IL_003a;
        frame__.stack0_8__ = entity;
        frame__.stack1_0__ = frame__.component;
        frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
        stack0_5__ = Monocle_Entity_CollideCheck__Monocle_Entity(frame__.stack0_8__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_003a;
        stack0_9__ = 1;
        local2__ = (bool)stack0_9__;
        il2c_leave(nest0, 1);
    IL_003a:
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
        il2c_leave_bind(nest0, 0, IL_0053);
        il2c_leave_bind(nest0, 1, IL_0055);
    }
    il2c_end_try(nest0);
IL_0053:
    stack0_9__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
IL_0055:
    stack0_5__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.ClimbBlocker.EdgeCheck(Monocle.Scene,Monocle.Entity,System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClimbBlocker_EdgeCheck__Monocle_Scene_Monocle_Entity_System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClimbBlocker_EdgeCheck__Monocle_Scene_Monocle_Entity_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClimbBlocker* component;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Component_* stack0_2__;
    Monocle_Component* stack0_6__;
    Celeste_ClimbBlocker* stack0_7__;
    Monocle_Entity* stack0_8__;
    Celeste_ClimbBlocker* stack1_0__;
    Monocle_Entity* stack1_1__;
    Monocle_Entity* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_3___value_ptr__;
} Celeste_ClimbBlocker_EdgeCheck__Monocle_Scene_Monocle_Entity_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClimbBlocker_EdgeCheck__Monocle_Scene_Monocle_Entity_System_Int32(Monocle_Scene* scene, Monocle_Entity* entity, int32_t dir)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Component__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Component__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClimbBlocker_EdgeCheck__Monocle_Scene_Monocle_Entity_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetComponents_ClimbBlocker_(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_ClimbBlocker_EdgeCheck__Monocle_Scene_Monocle_Entity_System_Int32_ExceptionFilter0__)
    {
        goto IL_0059;
    IL_0013:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_4__);
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, Celeste_ClimbBlocker);
        frame__.component = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.component;
        stack0_5__ = frame__.stack0_7__->Blocking;
        if (stack0_5__ == false) goto IL_0059;
        frame__.stack0_7__ = frame__.component;
        stack0_5__ = frame__.stack0_7__->Edge;
        if (stack0_5__ == false) goto IL_0059;
        frame__.stack0_8__ = entity;
        frame__.stack1_0__ = frame__.component;
        frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
        frame__.stack2_0__ = entity;
        stack2_1__ = frame__.stack2_0__->Position;
        stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
        stack4_0__ = dir;
        stack4_1__ = (float)stack4_0__;
        stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
        stack0_5__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_1__, stack2_1__);
        if (stack0_5__ == false) goto IL_0059;
        stack0_9__ = 1;
        local2__ = (bool)stack0_9__;
        il2c_leave(nest0, 1);
    IL_0059:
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
        il2c_leave_bind(nest0, 0, IL_0072);
        il2c_leave_bind(nest0, 1, IL_0074);
    }
    il2c_end_try(nest0);
IL_0072:
    stack0_9__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
IL_0074:
    stack0_5__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClimbBlocker, "Celeste.ClimbBlocker", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClimbBlocker), Monocle_Component, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
