// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LedgeBlocker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LedgeBlocker

///////////////////////////////////////
// [3] Celeste.LedgeBlocker..ctor(System.Func(Player,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LedgeBlocker* stack0_0__;
    System_Func_Player_Boolean_* stack1_1__;
} Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(Celeste_LedgeBlocker* this__, System_Func_Player_Boolean_* blockChecker)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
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
    frame__.stack1_1__ = blockChecker;
    frame__.stack0_0__->BlockChecker = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LedgeBlocker.HopBlockCheck(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LedgeBlocker_HopBlockCheck__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LedgeBlocker* stack0_0__;
    Celeste_Player* stack0_2__;
    System_Func_Player_Boolean_* stack0_3__;
    Celeste_LedgeBlocker* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_Player* stack2_0__;
    Celeste_Player* stack4_0__;
} Celeste_LedgeBlocker_HopBlockCheck__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LedgeBlocker_HopBlockCheck__Celeste_Player(Celeste_LedgeBlocker* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Celeste_Facings stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LedgeBlocker_HopBlockCheck__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Blocking;
    if (stack0_1__ == false) goto IL_0053;
    frame__.stack0_2__ = player;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    frame__.stack2_0__ = player;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack4_0__ = player;
    stack4_1__ = frame__.stack4_0__->Facing;
    stack4_2__ = (float)stack4_1__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_2__);
    stack4_2__ = 8.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, frame__.stack1_1__, stack2_1__);
    if (stack0_1__ == false) goto IL_0053;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->BlockChecker;
    if (frame__.stack0_3__ == NULL) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->BlockChecker;
    frame__.stack1_2__ = player;
    stack0_1__ = System_Func_Player_Boolean__Invoke__Celeste_Player(frame__.stack0_3__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0051:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0053:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.LedgeBlocker.JumpThruBoostCheck(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LedgeBlocker_JumpThruBoostCheck__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LedgeBlocker* stack0_0__;
    Celeste_Player* stack0_2__;
    System_Func_Player_Boolean_* stack0_3__;
    Celeste_LedgeBlocker* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_Player* stack2_0__;
} Celeste_LedgeBlocker_JumpThruBoostCheck__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LedgeBlocker_JumpThruBoostCheck__Celeste_Player(Celeste_LedgeBlocker* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LedgeBlocker_JumpThruBoostCheck__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Blocking;
    if (stack0_1__ == false) goto IL_0047;
    frame__.stack0_2__ = player;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    frame__.stack2_0__ = player;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack4_0__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, frame__.stack1_1__, stack2_1__);
    if (stack0_1__ == false) goto IL_0047;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->BlockChecker;
    if (frame__.stack0_3__ == NULL) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->BlockChecker;
    frame__.stack1_2__ = player;
    stack0_1__ = System_Func_Player_Boolean__Invoke__Celeste_Player(frame__.stack0_3__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0045:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0047:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.LedgeBlocker.DashCorrectCheck(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LedgeBlocker_DashCorrectCheck__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LedgeBlocker* stack0_0__;
    Celeste_Player* stack0_2__;
    System_Func_Player_Boolean_* stack0_3__;
    Celeste_LedgeBlocker* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_Player* stack2_0__;
} Celeste_LedgeBlocker_DashCorrectCheck__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LedgeBlocker_DashCorrectCheck__Celeste_Player(Celeste_LedgeBlocker* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LedgeBlocker_DashCorrectCheck__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Blocking;
    if (stack0_1__ == false) goto IL_0033;
    frame__.stack0_2__ = player;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    frame__.stack2_0__ = player;
    stack2_1__ = frame__.stack2_0__->Position;
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, frame__.stack1_1__, stack2_1__);
    if (stack0_1__ == false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->BlockChecker;
    if (frame__.stack0_3__ == NULL) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->BlockChecker;
    frame__.stack1_2__ = player;
    stack0_1__ = System_Func_Player_Boolean__Invoke__Celeste_Player(frame__.stack0_3__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0031:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0033:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LedgeBlocker, "Celeste.LedgeBlocker", IL2C_TYPE_REFERENCE, sizeof(Celeste_LedgeBlocker), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LedgeBlocker, BlockChecker)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
