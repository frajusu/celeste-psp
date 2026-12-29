// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HoldableCollider

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HoldableCollider

///////////////////////////////////////
// [3] Celeste.HoldableCollider..ctor(System.Action(Holdable),Monocle.Collider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HoldableCollider* stack0_0__;
    Monocle_Collider* stack1_1__;
    System_Action_Holdable_* stack1_2__;
} Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(Celeste_HoldableCollider* this__, System_Action_Holdable_* onCollide, Monocle_Collider* collider)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = collider;
    frame__.stack0_0__->collider = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = onCollide;
    frame__.stack0_0__->OnCollide = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HoldableCollider.Check(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HoldableCollider_Check__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_HoldableCollider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack0_2__;
    Celeste_Holdable* stack0_3__;
    Celeste_HoldableCollider* stack1_0__;
    Monocle_Collider* stack1_1__;
    Monocle_Entity* stack1_2__;
    Monocle_Collider* stack2_0__;
} Celeste_HoldableCollider_Check__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HoldableCollider_Check__Celeste_Holdable(Celeste_HoldableCollider* this__, Celeste_Holdable* holdable)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HoldableCollider_Check__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Collider(frame__.stack0_1__);
    frame__.collider = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->collider;
    if (frame__.stack0_2__ == NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_1__, frame__.stack1_1__);
IL_0025:
    frame__.stack0_3__ = holdable;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack0_4__ = Monocle_Entity_CollideCheck__Monocle_Entity(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    frame__.stack2_0__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack1_2__, frame__.stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HoldableCollider, "Celeste.HoldableCollider", IL2C_TYPE_REFERENCE, sizeof(Celeste_HoldableCollider), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HoldableCollider, collider)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HoldableCollider, OnCollide)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
