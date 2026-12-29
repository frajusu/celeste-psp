// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Holdable

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Holdable

extern /* private */ void Celeste_Holdable_set_Holder__Celeste_Player(Celeste_Holdable* this__, Celeste_Player* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Holdable

///////////////////////////////////////
// [3] Celeste.Holdable.get_Holder()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_get_Holder_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Celeste_Player* stack0_1__;
} Celeste_Holdable_get_Holder_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Celeste_Holdable_get_Holder(Celeste_Holdable* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_get_Holder_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Holder_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.set_Holder(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_set_Holder__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Celeste_Player* stack1_0__;
} Celeste_Holdable_set_Holder__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_set_Holder__Celeste_Player(Celeste_Holdable* this__, Celeste_Player* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_set_Holder__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Holder_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.get_IsHeld()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_get_IsHeld_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Celeste_Player* stack0_1__;
} Celeste_Holdable_get_IsHeld_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Holdable_get_IsHeld(Celeste_Holdable* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_get_IsHeld_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Holdable_get_Holder(frame__.stack0_0__);
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.get_ShouldHaveGravity()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_get_ShouldHaveGravity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
} Celeste_Holdable_get_ShouldHaveGravity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Holdable_get_ShouldHaveGravity(Celeste_Holdable* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_get_ShouldHaveGravity_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->gravityTimer;
    stack1_0__ = 0.0f;
    stack0_2__ = !((float)stack0_1__ <= (float)stack1_0__);
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Holdable..ctor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
} Celeste_Holdable__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable__ctor__System_Single(Celeste_Holdable* this__, float cannotHoldDelay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->SlowRun = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = cannotHoldDelay;
    frame__.stack0_0__->cannotHoldDelay = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.Check(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_Check__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_Holdable* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Holdable* stack1_0__;
    Monocle_Collider* stack1_1__;
    Monocle_Entity* stack1_2__;
    Monocle_Collider* stack2_0__;
} Celeste_Holdable_Check__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Holdable_Check__Celeste_Player(Celeste_Holdable* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_Check__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Collider(frame__.stack0_1__);
    frame__.collider = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->PickupCollider;
    if (frame__.stack0_2__ == NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->PickupCollider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_1__, frame__.stack1_1__);
IL_0025:
    frame__.stack0_3__ = player;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack0_4__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_3__, frame__.stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    frame__.stack2_0__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack1_2__, frame__.stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Holdable.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Monocle_Entity* stack1_0__;
    Celeste_Holdable* stack1_1__;
} Celeste_Holdable_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_Added__Monocle_Entity(Celeste_Holdable* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->startPos = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Holdable.EntityRemoved(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_EntityRemoved__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_Holdable_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_EntityRemoved__Monocle_Scene(Celeste_Holdable* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_EntityRemoved__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Holdable_get_Holder(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Holdable_get_Holder(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Holdable_get_Holder(frame__.stack0_0__);
    stack1_1__ = NULL;
    Celeste_Player_set_Holding__Celeste_Holdable(frame__.stack0_1__, (Celeste_Holdable*)stack1_1__);
IL_0023:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.Pickup(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_Pickup__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Entity* stack0_3__;
    System_Action* stack0_5__;
    Celeste_Holdable* stack1_1__;
    Monocle_Entity* stack1_2__;
    Celeste_Player* stack1_4__;
} Celeste_Holdable_Pickup__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Holdable_Pickup__Celeste_Player(Celeste_Holdable* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_4__;
    float stack1_0__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_Pickup__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cannotHoldTimer;
    stack1_0__ = 0.0f;
    if (stack0_1__ > stack1_0__) goto IL_0022;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_2__ == NULL) goto IL_0022;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_3__);
    if (frame__.stack0_2__ != NULL) goto IL_0024;
IL_0022:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack1_3__ = Monocle_Entity_get_Depth(frame__.stack1_2__);
    frame__.stack0_0__->idleDepth = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_4__ = player;
    stack1_3__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack1_3__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = player;
    Celeste_Holdable_set_Holder__Celeste_Player(frame__.stack0_0__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnPickup;
    if (frame__.stack0_5__ == NULL) goto IL_006e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnPickup;
    System_Action_Invoke(frame__.stack0_5__);
IL_006e:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.Carry(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_Carry__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    System_Action_Vector2_* stack0_1__;
    Monocle_Entity* stack0_2__;
} Celeste_Holdable_Carry__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_Carry__Microsoft_Xna_Framework_Vector2(Celeste_Holdable* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_Carry__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnCarry;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnCarry;
    stack1_0__ = position;
    System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack1_0__ = position;
    frame__.stack0_2__->Position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.Release(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_Release__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Monocle_Entity* stack0_1__;
    System_Action_Vector2_* stack0_6__;
    Celeste_Holdable* stack1_1__;
    Monocle_Entity* stack1_5__;
} Celeste_Holdable_Release__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_Release__Microsoft_Xna_Framework_Vector2(Celeste_Holdable* this__, Microsoft_Xna_Framework_Vector2 force)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_Release__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = Monocle_Entity_CollideCheck_Solid_(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_00ae;
    stack0_3__ = force;
    stack0_4__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (stack0_4__ == stack1_0__) goto IL_00a1;
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
    stack0_3__ = force;
    stack0_4__ = stack0_3__.X;
    stack0_5__ = System_Math_Sign__System_Single(stack0_4__);
    num = stack0_5__;
    stack0_5__ = 0;
    num2 = stack0_5__;
    goto IL_005f;
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack1_4__ = frame__.stack1_5__->Position;
    stack2_0__ = num;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack0_2__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__);
    if (stack0_2__ != false) goto IL_005f;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
IL_005f:
    stack0_2__ = flag;
    if (stack0_2__ != false) goto IL_006b;
    stack0_5__ = num2;
    stack1_2__ = stack0_5__;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    num2 = stack1_2__;
    stack1_2__ = 10;
    if (stack0_5__ < stack1_2__) goto IL_0032;
IL_006b:
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_00a1;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_5__ = frame__.stack0_1__;
    stack1_0__ = Monocle_Entity_get_X(frame__.stack1_5__);
    stack2_0__ = num;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    Monocle_Entity_set_X__System_Single(frame__.stack0_1__, stack1_0__);
    goto IL_00a1;
IL_0086:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_5__ = frame__.stack0_1__;
    stack1_4__ = frame__.stack1_5__->Position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_1__->Position = stack1_4__;
IL_00a1:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = Monocle_Entity_CollideCheck_Solid_(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0086;
IL_00ae:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->idleDepth;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    Celeste_Holdable_set_Holder__Celeste_Player(frame__.stack0_0__, (Celeste_Player*)stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->gravityTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->cannotHoldDelay;
    frame__.stack0_0__->cannotHoldTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->OnRelease;
    if (frame__.stack0_6__ == NULL) goto IL_00f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->OnRelease;
    stack1_4__ = force;
    System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_4__);
IL_00f1:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Holdable.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Celeste_Holdable* stack1_1__;
} Celeste_Holdable_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_Update(Celeste_Holdable* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cannotHoldTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->cannotHoldTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->cannotHoldTimer = stack1_0__;
IL_0025:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->gravityTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0044;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->gravityTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->gravityTimer = stack1_0__;
IL_0044:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.CheckAgainstColliders()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Holdable_CheckAgainstColliders_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_CheckAgainstColliders_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HoldableCollider* component;
    Celeste_Holdable* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Component_* stack0_3__;
    Monocle_Component* stack0_7__;
    Celeste_HoldableCollider* stack0_8__;
    System_Action_Holdable_* stack0_9__;
    Celeste_Holdable* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Component__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_4___value_ptr__;
} Celeste_Holdable_CheckAgainstColliders_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_CheckAgainstColliders(Celeste_Holdable* this__)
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

    Celeste_Holdable_CheckAgainstColliders_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetComponents_HoldableCollider_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_Holdable_CheckAgainstColliders_ExceptionFilter0__)
    {
        goto IL_003a;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_HoldableCollider);
        frame__.component = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.component;
        frame__.stack1_0__ = this__;
        stack0_6__ = Celeste_HoldableCollider_Check__Celeste_Holdable(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_6__ == false) goto IL_003a;
        frame__.stack0_8__ = frame__.component;
        frame__.stack0_9__ = frame__.stack0_8__->OnCollide;
        frame__.stack1_0__ = this__;
        System_Action_Holdable__Invoke__Celeste_Holdable(frame__.stack0_9__, frame__.stack1_0__);
    IL_003a:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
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
        il2c_leave_bind(nest0, 0, IL_0053);
    }
    il2c_end_try(nest0);
IL_0053:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Holdable.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_Holdable* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Camera* stack1_0__;
    Celeste_Holdable* stack1_1__;
    Monocle_Collider* stack1_2__;
} Celeste_Holdable_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_DebugRender__Monocle_Camera(Celeste_Holdable* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = camera;
    Monocle_Component_DebugRender__Monocle_Camera((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->PickupCollider;
    if (frame__.stack0_1__ == NULL) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_2__);
    frame__.collider = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->PickupCollider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_2__);
    frame__.stack1_0__ = camera;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_Pink();
    frame__.stack0_1__->vptr0__->Render__Monocle_Camera_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_2__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_2__, frame__.stack1_2__);
IL_004e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.Dangerous(Celeste.HoldableCollider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_Dangerous__Celeste_HoldableCollider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    System_Func_HoldableCollider_Boolean_* stack0_1__;
    Celeste_HoldableCollider* stack1_0__;
} Celeste_Holdable_Dangerous__Celeste_HoldableCollider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Holdable_Dangerous__Celeste_HoldableCollider(Celeste_Holdable* this__, Celeste_HoldableCollider* hc)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_Dangerous__Celeste_HoldableCollider_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DangerousCheck;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DangerousCheck;
    frame__.stack1_0__ = hc;
    stack0_3__ = System_Func_HoldableCollider_Boolean__Invoke__Celeste_HoldableCollider(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.HitSeeker(Celeste.Seeker)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_HitSeeker__Celeste_Seeker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    System_Action_Seeker_* stack0_1__;
    Celeste_Seeker* stack1_0__;
} Celeste_Holdable_HitSeeker__Celeste_Seeker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_HitSeeker__Celeste_Seeker(Celeste_Holdable* this__, Celeste_Seeker* seeker)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_HitSeeker__Celeste_Seeker_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnHitSeeker;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnHitSeeker;
    frame__.stack1_0__ = seeker;
    System_Action_Seeker__Invoke__Celeste_Seeker(frame__.stack0_1__, frame__.stack1_0__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.Swat(Celeste.HoldableCollider,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_Swat__Celeste_HoldableCollider_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    System_Action_HoldableCollider_Int32_* stack0_1__;
    Celeste_HoldableCollider* stack1_0__;
} Celeste_Holdable_Swat__Celeste_HoldableCollider_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_Swat__Celeste_HoldableCollider_System_Int32(Celeste_Holdable* this__, Celeste_HoldableCollider* hc, int32_t dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_Swat__Celeste_HoldableCollider_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnSwat;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnSwat;
    frame__.stack1_0__ = hc;
    stack2_0__ = dir;
    System_Action_HoldableCollider_Int32__Invoke__Celeste_HoldableCollider_System_Int32(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.HitSpring(Celeste.Spring)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_HitSpring__Celeste_Spring_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    System_Func_Spring_Boolean_* stack0_1__;
    Celeste_Spring* stack1_0__;
} Celeste_Holdable_HitSpring__Celeste_Spring_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Holdable_HitSpring__Celeste_Spring(Celeste_Holdable* this__, Celeste_Spring* spring)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_HitSpring__Celeste_Spring_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnHitSpring;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnHitSpring;
    frame__.stack1_0__ = spring;
    stack0_2__ = System_Func_Spring_Boolean__Invoke__Celeste_Spring(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0015:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.HitSpinner(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_HitSpinner__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    System_Action_Entity_* stack0_1__;
    Monocle_Entity* stack1_0__;
} Celeste_Holdable_HitSpinner__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Holdable_HitSpinner__Monocle_Entity(Celeste_Holdable* this__, Monocle_Entity* spinner)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_HitSpinner__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnHitSpinner;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnHitSpinner;
    frame__.stack1_0__ = spinner;
    System_Action_Entity__Invoke__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Holdable.GetSpeed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Holdable_GetSpeed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    System_Func_Vector2_* stack0_1__;
} Celeste_Holdable_GetSpeed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Holdable_GetSpeed(Celeste_Holdable* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Holdable_GetSpeed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SpeedGetter;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SpeedGetter;
    stack0_2__ = System_Func_Vector2__Invoke(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0014:
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Holdable_VTABLE_DECL__ Celeste_Holdable_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Celeste_Holdable_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Celeste_Holdable_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Celeste_Holdable_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Holdable_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Holdable, "Celeste.Holdable", IL2C_TYPE_REFERENCE, sizeof(Celeste_Holdable), Monocle_Component, 12, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, PickupCollider)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, OnPickup)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, OnCarry)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, OnRelease)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, DangerousCheck)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, OnHitSeeker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, OnSwat)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, OnHitSpring)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, OnHitSpinner)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, SpeedGetter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Holdable, Microsoft_Xna_Framework_Vector2, startPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Holdable, _Holder_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
