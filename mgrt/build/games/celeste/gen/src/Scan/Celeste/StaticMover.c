// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StaticMover

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StaticMover

///////////////////////////////////////
// [3] Celeste.StaticMover..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
} Celeste_StaticMover__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaticMover__ctor(Celeste_StaticMover* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StaticMover.Destroy()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover_Destroy_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    System_Action* stack0_1__;
    Monocle_Entity* stack0_2__;
} Celeste_StaticMover_Destroy_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaticMover_Destroy(Celeste_StaticMover* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover_Destroy_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnDestroy;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnDestroy;
    System_Action_Invoke(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    Monocle_Entity_RemoveSelf(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StaticMover.Shake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover_Shake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    System_Action_Vector2_* stack0_1__;
} Celeste_StaticMover_Shake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaticMover_Shake__Microsoft_Xna_Framework_Vector2(Celeste_StaticMover* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover_Shake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnShake;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnShake;
    stack1_0__ = amount;
    System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_0__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StaticMover.Move(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover_Move__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    System_Action_Vector2_* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Entity* stack1_1__;
} Celeste_StaticMover_Move__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaticMover_Move__Microsoft_Xna_Framework_Vector2(Celeste_StaticMover* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover_Move__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnMove;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnMove;
    stack1_0__ = amount;
    System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_0__ = amount;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    frame__.stack0_2__->Position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StaticMover.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    System_Func_Solid_Boolean_* stack0_1__;
    Celeste_Solid* stack1_0__;
} Celeste_StaticMover_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_StaticMover_IsRiding__Celeste_Solid(Celeste_StaticMover* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SolidChecker;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SolidChecker;
    frame__.stack1_0__ = solid;
    stack0_2__ = System_Func_Solid_Boolean__Invoke__Celeste_Solid(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0015:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.StaticMover.IsRiding(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover_IsRiding__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    System_Func_JumpThru_Boolean_* stack0_1__;
    Celeste_JumpThru* stack1_0__;
} Celeste_StaticMover_IsRiding__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_StaticMover_IsRiding__Celeste_JumpThru(Celeste_StaticMover* this__, Celeste_JumpThru* jumpThru)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover_IsRiding__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->JumpThruChecker;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->JumpThruChecker;
    frame__.stack1_0__ = jumpThru;
    stack0_2__ = System_Func_JumpThru_Boolean__Invoke__Celeste_JumpThru(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0015:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.StaticMover.TriggerPlatform()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover_TriggerPlatform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    Celeste_Platform* stack0_1__;
    Celeste_StaticMover* stack1_0__;
} Celeste_StaticMover_TriggerPlatform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaticMover_TriggerPlatform(Celeste_StaticMover* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover_TriggerPlatform_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Platform;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Platform;
    frame__.stack1_0__ = this__;
    frame__.stack0_1__->vptr0__->OnStaticMoverTrigger__Celeste_StaticMover(frame__.stack0_1__, frame__.stack1_0__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StaticMover.Disable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover_Disable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    System_Action* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_StaticMover* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_StaticMover* stack2_0__;
    Monocle_Entity* stack2_1__;
} Celeste_StaticMover_Disable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaticMover_Disable(Celeste_StaticMover* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    bool stack2_2__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover_Disable_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnDisable;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnDisable;
    System_Action_Invoke(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_0__);
    stack3_0__ = 0;
    stack4_0__ = stack3_0__;
    local0__ = (bool)stack4_0__;
    frame__.stack2_1__->Collidable = (bool)stack3_0__;
    stack2_2__ = local0__;
    stack3_1__ = stack2_2__;
    local0__ = stack3_1__;
    frame__.stack1_1__->Visible = stack2_2__;
    stack1_2__ = local0__;
    frame__.stack0_2__->Active = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StaticMover.Enable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaticMover_Enable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    System_Action* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_StaticMover* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_StaticMover* stack2_0__;
    Monocle_Entity* stack2_1__;
} Celeste_StaticMover_Enable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaticMover_Enable(Celeste_StaticMover* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    bool stack2_2__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaticMover_Enable_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnEnable;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnEnable;
    System_Action_Invoke(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_0__);
    stack3_0__ = 1;
    stack4_0__ = stack3_0__;
    local0__ = (bool)stack4_0__;
    frame__.stack2_1__->Collidable = (bool)stack3_0__;
    stack2_2__ = local0__;
    stack3_1__ = stack2_2__;
    local0__ = stack3_1__;
    frame__.stack1_1__->Visible = stack2_2__;
    stack1_2__ = local0__;
    frame__.stack0_2__->Active = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StaticMover, "Celeste.StaticMover", IL2C_TYPE_REFERENCE, sizeof(Celeste_StaticMover), Monocle_Component, 9, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, SolidChecker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, JumpThruChecker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, OnMove)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, OnShake)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, OnAttach)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, OnDestroy)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, OnDisable)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, OnEnable)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaticMover, Platform)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
