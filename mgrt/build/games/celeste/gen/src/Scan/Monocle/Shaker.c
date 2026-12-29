// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Shaker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Shaker

///////////////////////////////////////
// [3] Monocle.Shaker.get_On()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Shaker_get_On_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Shaker_get_On_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Shaker_get_On(Monocle_Shaker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Shaker_get_On_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string611__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Shaker.set_On(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Shaker_set_On__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Shaker* stack0_0__;
    System_Action_Vector2_* stack0_3__;
} Monocle_Shaker_set_On__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Shaker_set_On__System_Boolean(Monocle_Shaker* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    bool stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Shaker_set_On__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->on = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->on;
    if (stack0_1__ == false) goto IL_0010;
    il2c_return_unlink(&frame__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->Timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Value;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    if (stack0_1__ == false) goto IL_0050;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Value = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnShake;
    if (frame__.stack0_3__ == NULL) goto IL_0050;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnShake;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
IL_0050:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Shaker..ctor(System.Boolean,System.Action(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Shaker* stack0_0__;
    System_Action_Vector2_* stack1_3__;
} Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(Monocle_Shaker* this__, bool on, System_Action_Vector2_* onShake)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    bool stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.05f;
    frame__.stack0_0__->Interval = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = on;
    frame__.stack0_0__->on = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = onShake;
    frame__.stack0_0__->OnShake = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Shaker..ctor(System.Single,System.Boolean,System.Action(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Shaker__ctor__System_Single_System_Boolean_System_Action_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Shaker* stack0_0__;
    System_Action_Vector2_* stack2_0__;
} Monocle_Shaker__ctor__System_Single_System_Boolean_System_Action_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Shaker__ctor__System_Single_System_Boolean_System_Action_Vector2_(Monocle_Shaker* this__, float time, bool removeOnFinish, System_Action_Vector2_* onShake)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Shaker__ctor__System_Single_System_Boolean_System_Action_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_0__ = onShake;
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack0_0__, (bool)stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = time;
    frame__.stack0_0__->Timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = removeOnFinish;
    frame__.stack0_0__->RemoveOnFinish = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Shaker.ShakeFor(System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Shaker_ShakeFor__System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Shaker* stack0_0__;
} Monocle_Shaker_ShakeFor__System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Shaker* Monocle_Shaker_ShakeFor__System_Single_System_Boolean(Monocle_Shaker* this__, float seconds, bool removeOnFinish)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Shaker_ShakeFor__System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->on = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = seconds;
    frame__.stack0_0__->Timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = removeOnFinish;
    frame__.stack0_0__->RemoveOnFinish = stack1_2__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Shaker.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Shaker_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Shaker* stack0_0__;
    System_Action_Vector2_* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_Shaker* stack1_1__;
    System_Random* stack1_4__;
} Monocle_Shaker_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Shaker_Update(Monocle_Shaker* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Shaker_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->on;
    if (stack0_1__ == false) goto IL_006d;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Timer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->Timer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Timer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_006d;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->on = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Value = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnShake;
    if (frame__.stack0_3__ == NULL) goto IL_005e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnShake;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->RemoveOnFinish;
    if (stack0_1__ == false) goto IL_006c;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
IL_006c:
    il2c_return_unlink(&frame__);
IL_006d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->on;
    if (stack0_1__ == false) goto IL_00b1;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Interval;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_0__);
    if (stack0_1__ == false) goto IL_00b1;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_3__ = Monocle_Calc_ShakeVector__System_Random(frame__.stack1_4__);
    frame__.stack0_0__->Value = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnShake;
    if (frame__.stack0_3__ == NULL) goto IL_00b1;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnShake;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Value;
    System_Action_Vector2__Invoke__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
IL_00b1:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Shaker_VTABLE_DECL__ Monocle_Shaker_VTABLE__ = {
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
    (void (*)(void*))Monocle_Shaker_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Shaker, "Monocle.Shaker", IL2C_TYPE_REFERENCE, sizeof(Monocle_Shaker), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Shaker, Microsoft_Xna_Framework_Vector2, Value)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Shaker, OnShake)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
