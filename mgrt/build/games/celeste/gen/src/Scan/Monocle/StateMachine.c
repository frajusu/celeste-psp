// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.StateMachine

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.StateMachine

extern il2c_arraytype(System_String)** Monocle_StateMachine___smKeys_HANDLER__(void);
/* private static readonly */ #define Monocle_StateMachine___smKeys_REF__ (Monocle_StateMachine___smKeys_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.StateMachine

extern /* private */ void Monocle_StateMachine_set_PreviousState__System_Int32(Monocle_StateMachine* this__, int32_t value);
extern /* private static */ il2c_arraytype(System_String)* Monocle_StateMachine___MakeSmKeys(void);
static void Monocle_StateMachine__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_StateMachine_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_StateMachine_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* __smKeys;
} Monocle_StateMachine_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_StateMachine__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_StateMachine_TYPE_INITIALIZER_INFORMATION__, &Monocle_StateMachine_STATIC_FIELDS__, Monocle_StateMachine__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(System_String)** Monocle_StateMachine___smKeys_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_StateMachine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_StateMachine__TryIntialize__();
    }
    return &Monocle_StateMachine_STATIC_FIELDS__.__smKeys;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.StateMachine

///////////////////////////////////////
// [3] Monocle.StateMachine.get_PreviousState()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_get_PreviousState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
} Monocle_StateMachine_get_PreviousState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_StateMachine_get_PreviousState(Monocle_StateMachine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_get_PreviousState_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_PreviousState_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.set_PreviousState(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_set_PreviousState__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
} Monocle_StateMachine_set_PreviousState__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_set_PreviousState__System_Int32(Monocle_StateMachine* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_set_PreviousState__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PreviousState_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.get_State()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_get_State_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
} Monocle_StateMachine_get_State_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_StateMachine_get_State(Monocle_StateMachine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_get_State_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.set_State(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_set_State__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
    il2c_arraytype(System_Object)* stack0_3__;
    il2c_arraytype(System_Action)* stack0_4__;
    System_Action* stack0_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack0_6__;
    System_Func_IEnumerator_* stack0_7__;
    Monocle_Coroutine* stack0_8__;
    il2c_arraytype(System_Object)* stack1_1__;
    Monocle_StateMachine* stack1_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack1_3__;
    System_Func_IEnumerator_* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_StateMachine* stack2_1__;
    il2c_arraytype(System_String)* stack3_1__;
    System_String* stack3_2__;
    il2c_arraytype(System_String)* stack4_0__;
    Monocle_StateMachine* stack4_1__;
    System_String* stack4_4__;
    System_String* stack6_0__;
    Monocle_StateMachine* stack6_2__;
} Monocle_StateMachine_set_State__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_set_State__System_Int32(Monocle_StateMachine* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_2__;
    int32_t* stack4_3__;
    int32_t stack5_0__;
    int32_t* stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_set_State__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Locked;
    if (stack0_1__ != false) goto IL_0011;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->state;
    stack1_0__ = value;
    if (stack0_2__ != stack1_0__) goto IL_0012;
IL_0011:
    il2c_return_unlink(&frame__);
IL_0012:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Log;
    if (stack0_1__ == false) goto IL_0063;
    stack0_2__ = 1;
    frame__.stack0_3__ = il2c_new_array(System_Object, stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__ = 0;
    stack3_0__ = 5;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string665__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    stack6_1__ = &value;
    frame__.stack6_0__ = System_Int32_ToString(stack6_1__);
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 2;
    frame__.stack6_0__ = Scan_string666__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 3;
    frame__.stack6_2__ = this__;
    stack6_1__ = &frame__.stack6_2__->state;
    frame__.stack6_0__ = System_Int32_ToString(stack6_1__);
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 4;
    frame__.stack6_0__ = Scan_string222__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack3_2__ = System_String_Concat__System_Array__System_String(frame__.stack3_1__);
    il2c_array_item(frame__.stack1_1__, System_Object*, stack2_0__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_3__);
IL_0063:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ChangedStates = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->state;
    Monocle_StateMachine_set_PreviousState__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_StateMachine_get_PreviousState(frame__.stack0_0__);
    stack1_0__ = -1;
    if (stack0_2__ == stack1_0__) goto IL_00d5;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->ends;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_StateMachine_get_PreviousState(frame__.stack1_2__);
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Action*, stack1_0__);
    if (frame__.stack0_5__ == NULL) goto IL_00d5;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Log;
    if (stack0_1__ == false) goto IL_00c3;
    stack0_2__ = 1;
    frame__.stack0_3__ = il2c_new_array(System_Object, stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__ = 0;
    frame__.stack3_2__ = Scan_string667__;
    frame__.stack4_1__ = this__;
    stack4_2__ = Monocle_StateMachine_get_PreviousState(frame__.stack4_1__);
    local0__ = stack4_2__;
    stack4_3__ = &local0__;
    frame__.stack4_4__ = System_Int32_ToString(stack4_3__);
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_4__);
    il2c_array_item(frame__.stack1_1__, System_Object*, stack2_0__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_3__);
IL_00c3:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->ends;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_StateMachine_get_PreviousState(frame__.stack1_2__);
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Action*, stack1_0__);
    System_Action_Invoke(frame__.stack0_5__);
IL_00d5:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->begins;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->state;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Action*, stack1_0__);
    if (frame__.stack0_5__ == NULL) goto IL_0121;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Log;
    if (stack0_1__ == false) goto IL_010f;
    stack0_2__ = 1;
    frame__.stack0_3__ = il2c_new_array(System_Object, stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__ = 0;
    frame__.stack3_2__ = Scan_string668__;
    frame__.stack4_1__ = this__;
    stack4_3__ = &frame__.stack4_1__->state;
    frame__.stack4_4__ = System_Int32_ToString(stack4_3__);
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_4__);
    il2c_array_item(frame__.stack1_1__, System_Object*, stack2_0__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_3__);
IL_010f:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->begins;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->state;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Action*, stack1_0__);
    System_Action_Invoke(frame__.stack0_5__);
IL_0121:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->coroutines;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->state;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, System_Func_IEnumerator_*, stack1_0__);
    if (frame__.stack0_7__ == NULL) goto IL_0179;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Log;
    if (stack0_1__ == false) goto IL_015b;
    stack0_2__ = 1;
    frame__.stack0_3__ = il2c_new_array(System_Object, stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__ = 0;
    frame__.stack3_2__ = Scan_string669__;
    frame__.stack4_1__ = this__;
    stack4_3__ = &frame__.stack4_1__->state;
    frame__.stack4_4__ = System_Int32_ToString(stack4_3__);
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_4__);
    il2c_array_item(frame__.stack1_1__, System_Object*, stack2_0__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_3__);
IL_015b:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->currentCoroutine;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->coroutines;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->state;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_Func_IEnumerator_*, stack2_0__);
    frame__.stack1_5__ = System_Func_IEnumerator__Invoke(frame__.stack1_4__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_8__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
IL_0179:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->currentCoroutine;
    Monocle_Coroutine_Cancel(frame__.stack0_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Monocle_StateMachine* stack1_1__;
    il2c_arraytype(System_Action)* stack1_2__;
    il2c_arraytype(System_Func_Int32_)* stack1_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack1_4__;
    Monocle_Coroutine* stack1_5__;
} Monocle_StateMachine__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine__ctor__System_Int32(Monocle_StateMachine* this__, int32_t maxStates)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = -1;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_1__->state = stack2_0__;
    stack1_0__ = local0__;
    Monocle_StateMachine_set_PreviousState__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = maxStates;
    frame__.stack1_2__ = il2c_new_array(System_Action, stack1_0__);
    frame__.stack0_0__->begins = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = maxStates;
    frame__.stack1_3__ = il2c_new_array(System_Func_Int32_, stack1_0__);
    frame__.stack0_0__->updates = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = maxStates;
    frame__.stack1_2__ = il2c_new_array(System_Action, stack1_0__);
    frame__.stack0_0__->ends = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = maxStates;
    frame__.stack1_4__ = il2c_new_array(System_Func_IEnumerator_, stack1_0__);
    frame__.stack0_0__->coroutines = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Boolean(frame__.stack1_5__, (bool)stack1_0__);
    frame__.stack0_0__->currentCoroutine = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentCoroutine;
    stack1_0__ = 0;
    frame__.stack0_1__->RemoveOnComplete = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.StateMachine.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Scene* stack0_2__;
    Monocle_Entity* stack1_0__;
} Monocle_StateMachine_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_Added__Monocle_Entity(Monocle_StateMachine* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_1__);
    if (frame__.stack0_2__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->state;
    stack1_1__ = -1;
    if (stack0_3__ != stack1_1__) goto IL_0024;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_0__, stack1_1__);
IL_0024:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.StateMachine.EntityAdded(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_EntityAdded__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
    Monocle_Scene* stack1_0__;
} Monocle_StateMachine_EntityAdded__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_EntityAdded__Monocle_Scene(Monocle_StateMachine* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_EntityAdded__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_EntityAdded__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_1__ = -1;
    if (stack0_1__ != stack1_1__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_0__, stack1_1__);
IL_0017:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.ForceState(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_ForceState__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
    il2c_arraytype(System_Object)* stack0_3__;
    il2c_arraytype(System_Action)* stack0_4__;
    System_Action* stack0_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack0_6__;
    System_Func_IEnumerator_* stack0_7__;
    Monocle_Coroutine* stack0_8__;
    il2c_arraytype(System_Object)* stack1_1__;
    Monocle_StateMachine* stack1_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack1_3__;
    System_Func_IEnumerator_* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_StateMachine* stack2_1__;
    il2c_arraytype(System_String)* stack3_1__;
    System_String* stack3_2__;
    il2c_arraytype(System_String)* stack4_0__;
    Monocle_StateMachine* stack4_1__;
    System_String* stack4_3__;
    System_String* stack6_0__;
    Monocle_StateMachine* stack6_2__;
} Monocle_StateMachine_ForceState__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_ForceState__System_Int32(Monocle_StateMachine* this__, int32_t toState)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t* stack4_2__;
    int32_t stack5_0__;
    int32_t* stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_ForceState__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = toState;
    if (stack0_1__ == stack1_0__) goto IL_0011;
    frame__.stack0_0__ = this__;
    stack1_0__ = toState;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Log;
    if (stack0_2__ == false) goto IL_0062;
    stack0_1__ = 1;
    frame__.stack0_3__ = il2c_new_array(System_Object, stack0_1__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__ = 0;
    stack3_0__ = 5;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string665__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    stack6_1__ = &toState;
    frame__.stack6_0__ = System_Int32_ToString(stack6_1__);
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 2;
    frame__.stack6_0__ = Scan_string666__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 3;
    frame__.stack6_2__ = this__;
    stack6_1__ = &frame__.stack6_2__->state;
    frame__.stack6_0__ = System_Int32_ToString(stack6_1__);
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 4;
    frame__.stack6_0__ = Scan_string222__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack3_2__ = System_String_Concat__System_Array__System_String(frame__.stack3_1__);
    il2c_array_item(frame__.stack1_1__, System_Object*, stack2_0__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_3__);
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ChangedStates = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->state;
    Monocle_StateMachine_set_PreviousState__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = toState;
    frame__.stack0_0__->state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_StateMachine_get_PreviousState(frame__.stack0_0__);
    stack1_0__ = -1;
    if (stack0_1__ == stack1_0__) goto IL_00d1;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->ends;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_StateMachine_get_PreviousState(frame__.stack1_2__);
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Action*, stack1_0__);
    if (frame__.stack0_5__ == NULL) goto IL_00d1;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Log;
    if (stack0_2__ == false) goto IL_00bf;
    stack0_1__ = 1;
    frame__.stack0_3__ = il2c_new_array(System_Object, stack0_1__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__ = 0;
    frame__.stack3_2__ = Scan_string667__;
    frame__.stack4_1__ = this__;
    stack4_2__ = &frame__.stack4_1__->state;
    frame__.stack4_3__ = System_Int32_ToString(stack4_2__);
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_3__);
    il2c_array_item(frame__.stack1_1__, System_Object*, stack2_0__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_3__);
IL_00bf:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->ends;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_StateMachine_get_PreviousState(frame__.stack1_2__);
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Action*, stack1_0__);
    System_Action_Invoke(frame__.stack0_5__);
IL_00d1:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->begins;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->state;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Action*, stack1_0__);
    if (frame__.stack0_5__ == NULL) goto IL_011d;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Log;
    if (stack0_2__ == false) goto IL_010b;
    stack0_1__ = 1;
    frame__.stack0_3__ = il2c_new_array(System_Object, stack0_1__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__ = 0;
    frame__.stack3_2__ = Scan_string668__;
    frame__.stack4_1__ = this__;
    stack4_2__ = &frame__.stack4_1__->state;
    frame__.stack4_3__ = System_Int32_ToString(stack4_2__);
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_3__);
    il2c_array_item(frame__.stack1_1__, System_Object*, stack2_0__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_3__);
IL_010b:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->begins;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->state;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Action*, stack1_0__);
    System_Action_Invoke(frame__.stack0_5__);
IL_011d:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->coroutines;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->state;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, System_Func_IEnumerator_*, stack1_0__);
    if (frame__.stack0_7__ == NULL) goto IL_0175;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Log;
    if (stack0_2__ == false) goto IL_0157;
    stack0_1__ = 1;
    frame__.stack0_3__ = il2c_new_array(System_Object, stack0_1__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__ = 0;
    frame__.stack3_2__ = Scan_string669__;
    frame__.stack4_1__ = this__;
    stack4_2__ = &frame__.stack4_1__->state;
    frame__.stack4_3__ = System_Int32_ToString(stack4_2__);
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_3__);
    il2c_array_item(frame__.stack1_1__, System_Object*, stack2_0__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_3__);
IL_0157:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->currentCoroutine;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->coroutines;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->state;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_Func_IEnumerator_*, stack2_0__);
    frame__.stack1_5__ = System_Func_IEnumerator__Invoke(frame__.stack1_4__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_8__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
IL_0175:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->currentCoroutine;
    Monocle_Coroutine_Cancel(frame__.stack0_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.SetCallbacks(System.Int32,System.Func(Int32),System.Func(IEnumerator),System.Action,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
    il2c_arraytype(System_Func_Int32_)* stack0_1__;
    il2c_arraytype(System_Action)* stack0_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack0_3__;
    System_Func_Int32_* stack2_0__;
    System_Action* stack2_1__;
    System_Func_IEnumerator_* stack2_2__;
} Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action(Monocle_StateMachine* this__, int32_t state, System_Func_Int32_* onUpdate, System_Func_IEnumerator_* coroutine, System_Action* begin, System_Action* end)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_SetCallbacks__System_Int32_System_Func_Int32__System_Func_IEnumerator__System_Action_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->updates;
    stack1_0__ = state;
    frame__.stack2_0__ = onUpdate;
    il2c_array_item(frame__.stack0_1__, System_Func_Int32_*, stack1_0__) = frame__.stack2_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->begins;
    stack1_0__ = state;
    frame__.stack2_1__ = begin;
    il2c_array_item(frame__.stack0_2__, System_Action*, stack1_0__) = frame__.stack2_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->ends;
    stack1_0__ = state;
    frame__.stack2_1__ = end;
    il2c_array_item(frame__.stack0_2__, System_Action*, stack1_0__) = frame__.stack2_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->coroutines;
    stack1_0__ = state;
    frame__.stack2_2__ = coroutine;
    il2c_array_item(frame__.stack0_3__, System_Func_IEnumerator_*, stack1_0__) = frame__.stack2_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.ReflectState(Monocle.Entity,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_ReflectState__Monocle_Entity_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_StateMachine_ReflectState__Monocle_Entity_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_ReflectState__Monocle_Entity_System_Int32_System_String(Monocle_StateMachine* this__, Monocle_Entity* from, int32_t index, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_ReflectState__Monocle_Entity_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string670__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.__MakeSmKeys()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine___MakeSmKeys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* a;
    il2c_arraytype(System_String)* stack0_1__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack2_0__;
    System_String* stack3_1__;
} Monocle_StateMachine___MakeSmKeys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* Monocle_StateMachine___MakeSmKeys(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    int32_t* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine___MakeSmKeys_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 64;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.a = frame__.stack0_1__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0024;
IL_000c:
    frame__.stack0_1__ = frame__.a;
    stack1_2__ = i;
    frame__.stack2_0__ = Scan_string671__;
    stack3_0__ = &i;
    frame__.stack3_1__ = System_Int32_ToString(stack3_0__);
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_1__);
    il2c_array_item(frame__.stack0_1__, System_String*, stack1_2__) = frame__.stack2_0__;
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0024:
    stack0_0__ = i;
    frame__.stack1_0__ = frame__.a;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_0__ < stack1_2__) goto IL_000c;
    frame__.stack0_1__ = frame__.a;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.StateMachine.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
    il2c_arraytype(System_Func_Int32_)* stack0_1__;
    System_Func_Int32_* stack0_2__;
    System_String* stack0_6__;
    Monocle_Coroutine* stack0_7__;
    il2c_arraytype(System_Object)* stack0_8__;
    il2c_arraytype(System_String)* stack0_9__;
    Monocle_StateMachine* stack1_1__;
    il2c_arraytype(System_Func_Int32_)* stack1_2__;
    System_Func_Int32_* stack1_3__;
    il2c_arraytype(System_String)* stack1_4__;
    il2c_arraytype(System_Object)* stack1_6__;
    Monocle_StateMachine* stack2_0__;
    System_String* stack3_0__;
    Monocle_StateMachine* stack4_0__;
    System_String* stack4_2__;
} Monocle_StateMachine_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_Update(Monocle_StateMachine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int64_t stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    uintptr_t stack1_5__;
    int64_t stack1_7__;
    int32_t stack2_1__;
    int64_t stack2_2__;
    int32_t* stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->ChangedStates = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->updates;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->state;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, System_Func_Int32_*, stack1_0__);
    if (frame__.stack0_2__ == NULL) goto IL_008f;
    stack0_3__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_3__ == false) goto IL_0077;
    stack0_4__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t0 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->updates;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->state;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, System_Func_Int32_*, stack2_1__);
    stack1_0__ = System_Func_Int32__Invoke(frame__.stack1_3__);
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->state;
    stack1_0__ = 0;
    if (stack0_5__ < stack1_0__) goto IL_0056;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->state;
    frame__.stack1_4__ = *Monocle_StateMachine___smKeys_REF__;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_0__ = (int32_t)stack1_5__;
    if (stack0_5__ < stack1_0__) goto IL_005d;
IL_0056:
    frame__.stack0_6__ = Scan_string672__;
    goto IL_0069;
IL_005d:
    frame__.stack0_9__ = *Monocle_StateMachine___smKeys_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->state;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_9__, System_String*, stack1_0__);
IL_0069:
    stack1_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
    stack2_2__ = __t0;
    stack1_7__ = stack1_7__ - stack2_2__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_6__, stack1_7__);
    goto IL_008f;
IL_0077:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->updates;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->state;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, System_Func_Int32_*, stack2_1__);
    stack1_0__ = System_Func_Int32__Invoke(frame__.stack1_3__);
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_0__, stack1_0__);
IL_008f:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->currentCoroutine;
    stack0_3__ = frame__.stack0_7__->Active;
    if (stack0_3__ == false) goto IL_00e7;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->currentCoroutine;
    frame__.stack0_7__->vptr0__->Update((Monocle_Component*)frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->ChangedStates;
    if (stack0_3__ != false) goto IL_00e7;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Log;
    if (stack0_3__ == false) goto IL_00e7;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->currentCoroutine;
    stack0_3__ = Monocle_Coroutine_get_Finished(frame__.stack0_7__);
    if (stack0_3__ == false) goto IL_00e7;
    stack0_5__ = 1;
    frame__.stack0_8__ = il2c_new_array(System_Object, stack0_5__);
    frame__.stack1_6__ = frame__.stack0_8__;
    stack2_1__ = 0;
    frame__.stack3_0__ = Scan_string673__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->state;
    frame__.stack4_2__ = System_Int32_ToString(stack4_1__);
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_2__);
    il2c_array_item(frame__.stack1_6__, System_Object*, stack2_1__) = (System_Object*)frame__.stack3_0__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_8__);
IL_00e7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.op_Implicit(Monocle.StateMachine)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_op_Implicit__Monocle_StateMachine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_StateMachine* stack0_0__;
} Monocle_StateMachine_op_Implicit__Monocle_StateMachine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_StateMachine_op_Implicit__Monocle_StateMachine(Monocle_StateMachine* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_op_Implicit__Monocle_StateMachine_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    stack0_1__ = frame__.stack0_0__->state;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.LogAllStates()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_LogAllStates_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_StateMachine_LogAllStates_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_LogAllStates(Monocle_StateMachine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_LogAllStates_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string674__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine.LogState(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine_LogState__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_StateMachine_LogState__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine_LogState__System_Int32(Monocle_StateMachine* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine_LogState__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string675__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.StateMachine..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_StateMachine__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_0__;
} Monocle_StateMachine__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_StateMachine__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_StateMachine__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_StateMachine___MakeSmKeys();
    Monocle_StateMachine_STATIC_FIELDS__.__smKeys = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_StateMachine_VTABLE_DECL__ Monocle_StateMachine_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_StateMachine_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_StateMachine_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_StateMachine_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_StateMachine, "Monocle.StateMachine", IL2C_TYPE_REFERENCE, sizeof(Monocle_StateMachine), Monocle_Component, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_StateMachine, begins)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_StateMachine, updates)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_StateMachine, ends)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_StateMachine, coroutines)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_StateMachine, currentCoroutine)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
