// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SeekerCollider

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SeekerCollider

///////////////////////////////////////
// [3] Celeste.SeekerCollider..ctor(System.Action(Seeker),Monocle.Collider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerCollider__ctor__System_Action_Seeker__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerCollider* stack0_0__;
    System_Action_Seeker_* stack1_1__;
} Celeste_SeekerCollider__ctor__System_Action_Seeker__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerCollider__ctor__System_Action_Seeker__Monocle_Collider(Celeste_SeekerCollider* this__, System_Action_Seeker_* onCollide, Monocle_Collider* collider)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerCollider__ctor__System_Action_Seeker__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = onCollide;
    frame__.stack0_0__->OnCollide = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->Collider = (Monocle_Collider*)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerCollider.Check(Celeste.Seeker)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerCollider_Check__Celeste_Seeker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_SeekerCollider* stack0_0__;
    System_Action_Seeker_* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Collider* stack0_3__;
    Celeste_Seeker* stack0_4__;
    Celeste_SeekerCollider* stack1_0__;
    Monocle_Collider* stack1_1__;
    Monocle_Entity* stack1_2__;
    Celeste_Seeker* stack1_3__;
} Celeste_SeekerCollider_Check__Celeste_Seeker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerCollider_Check__Celeste_Seeker(Celeste_SeekerCollider* this__, Celeste_Seeker* seeker)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerCollider_Check__Celeste_Seeker_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnCollide;
    if (frame__.stack0_1__ == NULL) goto IL_0053;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Entity_get_Collider(frame__.stack0_2__);
    frame__.collider = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Collider;
    if (frame__.stack0_3__ == NULL) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_2__, frame__.stack1_1__);
IL_002d:
    frame__.stack0_4__ = seeker;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack0_5__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_4__, frame__.stack1_2__);
    if (stack0_5__ == false) goto IL_0047;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnCollide;
    frame__.stack1_3__ = seeker;
    System_Action_Seeker__Invoke__Celeste_Seeker(frame__.stack0_1__, frame__.stack1_3__);
IL_0047:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_2__, frame__.stack1_1__);
IL_0053:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SeekerCollider, "Celeste.SeekerCollider", IL2C_TYPE_REFERENCE, sizeof(Celeste_SeekerCollider), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerCollider, OnCollide)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerCollider, Collider)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
