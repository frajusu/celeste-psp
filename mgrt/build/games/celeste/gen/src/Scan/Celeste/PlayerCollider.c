// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerCollider

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerCollider

///////////////////////////////////////
// [3] Celeste.PlayerCollider..ctor(System.Action(Player),Monocle.Collider,Monocle.Collider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerCollider* stack0_0__;
    System_Action_Player_* stack1_1__;
    Monocle_Collider* stack1_2__;
} Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(Celeste_PlayerCollider* this__, System_Action_Player_* onCollide, Monocle_Collider* collider, Monocle_Collider* featherCollider)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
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
    frame__.stack1_2__ = collider;
    frame__.stack0_0__->Collider = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = featherCollider;
    frame__.stack0_0__->FeatherCollider = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerCollider.Check(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerCollider_Check__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Monocle_Collider* collider2;
    Celeste_PlayerCollider* stack0_0__;
    Monocle_Collider* stack0_1__;
    Celeste_Player* stack0_2__;
    Monocle_StateMachine* stack0_3__;
    System_Action_Player_* stack0_6__;
    Monocle_Entity* stack0_7__;
    Celeste_PlayerCollider* stack1_1__;
    Monocle_Entity* stack1_2__;
    Celeste_Player* stack1_3__;
    Monocle_Collider* stack1_4__;
    Monocle_Collider* stack2_0__;
} Celeste_PlayerCollider_Check__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PlayerCollider_Check__Celeste_Player(Celeste_PlayerCollider* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerCollider_Check__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Collider;
    frame__.collider = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->FeatherCollider;
    if (frame__.stack0_1__ == NULL) goto IL_0025;
    frame__.stack0_2__ = player;
    frame__.stack0_3__ = frame__.stack0_2__->StateMachine;
    stack0_4__ = Monocle_StateMachine_get_State(frame__.stack0_3__);
    stack1_0__ = 19;
    if (stack0_4__ != stack1_0__) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->FeatherCollider;
    frame__.collider = frame__.stack0_1__;
IL_0025:
    frame__.stack0_1__ = frame__.collider;
    if (frame__.stack0_1__ != NULL) goto IL_0046;
    frame__.stack0_2__ = player;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack0_5__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_5__ == false) goto IL_0044;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->OnCollide;
    frame__.stack1_3__ = player;
    System_Action_Player__Invoke__Celeste_Player(frame__.stack0_6__, frame__.stack1_3__);
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0044:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0046:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_7__);
    frame__.collider2 = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_4__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_7__, frame__.stack1_4__);
    frame__.stack0_2__ = player;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack0_5__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    frame__.stack2_0__ = frame__.collider2;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack1_2__, frame__.stack2_0__);
    if (stack0_5__ == false) goto IL_0086;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->OnCollide;
    frame__.stack1_3__ = player;
    System_Action_Player__Invoke__Celeste_Player(frame__.stack0_6__, frame__.stack1_3__);
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0086:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerCollider.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerCollider_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_PlayerCollider* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_PlayerCollider* stack1_0__;
    Monocle_Collider* stack1_1__;
    Monocle_Camera* stack1_2__;
} Celeste_PlayerCollider_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerCollider_DebugRender__Monocle_Camera(Celeste_PlayerCollider* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerCollider_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Collider;
    if (frame__.stack0_1__ == NULL) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_2__);
    frame__.collider = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Collider;
    frame__.stack1_2__ = camera;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_HotPink();
    frame__.stack0_1__->vptr0__->Render__Monocle_Camera_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_2__, frame__.stack1_1__);
IL_0042:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlayerCollider_VTABLE_DECL__ Celeste_PlayerCollider_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Celeste_PlayerCollider_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerCollider, "Celeste.PlayerCollider", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerCollider), Monocle_Component, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerCollider, OnCollide)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerCollider, Collider)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerCollider, FeatherCollider)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
