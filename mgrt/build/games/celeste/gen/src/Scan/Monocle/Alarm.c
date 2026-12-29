// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Alarm

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Alarm.AlarmMode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Alarm_AlarmMode, "Monocle.Alarm+AlarmMode", IL2C_TYPE_INTEGER, sizeof(Monocle_Alarm_AlarmMode), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Persist",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Oneshot",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Looping",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Alarm

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Alarm

extern System_Collections_Generic_Stack_Alarm_** Monocle_Alarm_cached_HANDLER__(void);
/* private static */ #define Monocle_Alarm_cached_REF__ (Monocle_Alarm_cached_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Alarm

extern /* private */ void Monocle_Alarm_set_Mode__Monocle_Alarm_AlarmMode(Monocle_Alarm* this__, Monocle_Alarm_AlarmMode value);
extern /* private */ void Monocle_Alarm_set_Duration__System_Single(Monocle_Alarm* this__, float value);
extern /* private */ void Monocle_Alarm_set_TimeLeft__System_Single(Monocle_Alarm* this__, float value);
extern /* private */ void Monocle_Alarm__ctor(Monocle_Alarm* this__);
extern /* private */ void Monocle_Alarm_Init__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean(Monocle_Alarm* this__, Monocle_Alarm_AlarmMode mode, System_Action* onComplete, float duration, bool start);
static void Monocle_Alarm__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Alarm_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Alarm_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Alarm_* cached;
} Monocle_Alarm_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Alarm__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Alarm_TYPE_INITIALIZER_INFORMATION__, &Monocle_Alarm_STATIC_FIELDS__, Monocle_Alarm__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Stack_Alarm_** Monocle_Alarm_cached_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Alarm_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Alarm__TryIntialize__();
    }
    return &Monocle_Alarm_STATIC_FIELDS__.cached;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Alarm

///////////////////////////////////////
// [3] Monocle.Alarm.get_Mode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_get_Mode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
} Monocle_Alarm_get_Mode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Alarm_AlarmMode Monocle_Alarm_get_Mode(Monocle_Alarm* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Alarm_AlarmMode stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_get_Mode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Mode_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.set_Mode(Monocle.Alarm.AlarmMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_set_Mode__Monocle_Alarm_AlarmMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
} Monocle_Alarm_set_Mode__Monocle_Alarm_AlarmMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_set_Mode__Monocle_Alarm_AlarmMode(Monocle_Alarm* this__, Monocle_Alarm_AlarmMode value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Alarm_AlarmMode stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_set_Mode__Monocle_Alarm_AlarmMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Mode_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.get_Duration()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_get_Duration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
} Monocle_Alarm_get_Duration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Alarm_get_Duration(Monocle_Alarm* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_get_Duration_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Duration_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.set_Duration(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_set_Duration__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
} Monocle_Alarm_set_Duration__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_set_Duration__System_Single(Monocle_Alarm* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_set_Duration__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Duration_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.get_TimeLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_get_TimeLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
} Monocle_Alarm_get_TimeLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Alarm_get_TimeLeft(Monocle_Alarm* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_get_TimeLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TimeLeft_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.set_TimeLeft(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_set_TimeLeft__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
} Monocle_Alarm_set_TimeLeft__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_set_TimeLeft__System_Single(Monocle_Alarm* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_set_TimeLeft__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_TimeLeft_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.Create(Monocle.Alarm.AlarmMode,System.Action,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Alarm_* stack0_0__;
    Monocle_Alarm* stack0_2__;
    Monocle_Alarm* stack1_0__;
    System_Action* stack3_0__;
} Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Alarm* Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean(Monocle_Alarm_AlarmMode mode, System_Action* onComplete, float duration, bool start)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Alarm_AlarmMode stack2_0__;
    float stack4_0__;
    bool stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Alarm_cached_REF__;
    stack0_1__ = System_Collections_Generic_Stack_Alarm__get_Count(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0013;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_Alarm);
    Monocle_Alarm__ctor(frame__.stack0_2__);
    goto IL_001d;
IL_0013:
    frame__.stack0_0__ = *Monocle_Alarm_cached_REF__;
    frame__.stack0_2__ = System_Collections_Generic_Stack_Alarm__Pop(frame__.stack0_0__);
IL_001d:
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = mode;
    frame__.stack3_0__ = onComplete;
    stack4_0__ = duration;
    stack5_0__ = start;
    Monocle_Alarm_Init__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean(frame__.stack1_0__, stack2_0__, frame__.stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.Set(Monocle.Entity,System.Single,System.Action,Monocle.Alarm.AlarmMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* alarm;
    Monocle_Alarm* stack0_1__;
    Monocle_Entity* stack0_2__;
    System_Action* stack1_0__;
    Monocle_Alarm* stack1_1__;
} Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Alarm* Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode(Monocle_Entity* entity, float duration, System_Action* onComplete, Monocle_Alarm_AlarmMode alarmMode)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Alarm_AlarmMode stack0_0__;
    float stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = alarmMode;
    frame__.stack1_0__ = onComplete;
    stack2_0__ = duration;
    stack3_0__ = 1;
    frame__.stack0_1__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean(stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.alarm = frame__.stack0_1__;
    frame__.stack0_2__ = entity;
    frame__.stack1_1__ = frame__.alarm;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_1__ = frame__.alarm;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Alarm..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
} Monocle_Alarm__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm__ctor(Monocle_Alarm* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm__ctor_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Alarm.Init(Monocle.Alarm.AlarmMode,System.Action,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_Init__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
    System_Action* stack1_2__;
} Monocle_Alarm_Init__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_Init__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean(Monocle_Alarm* this__, Monocle_Alarm_AlarmMode mode, System_Action* onComplete, float duration, bool start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Monocle_Alarm_AlarmMode stack1_0__;
    float stack1_1__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_Init__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = mode;
    Monocle_Alarm_set_Mode__Monocle_Alarm_AlarmMode(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = duration;
    Monocle_Alarm_set_Duration__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = onComplete;
    frame__.stack0_0__->OnComplete = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    Monocle_Alarm_set_TimeLeft__System_Single(frame__.stack0_0__, stack1_1__);
    stack0_1__ = start;
    if (stack0_1__ == false) goto IL_0031;
    frame__.stack0_0__ = this__;
    Monocle_Alarm_Start(frame__.stack0_0__);
IL_0031:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Alarm.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
    System_Action* stack0_2__;
    Monocle_Alarm* stack1_0__;
} Monocle_Alarm_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_Update(Monocle_Alarm* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Monocle_Alarm_AlarmMode stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Alarm_get_TimeLeft(frame__.stack1_0__);
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Alarm_set_TimeLeft__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Alarm_get_TimeLeft(frame__.stack0_0__);
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0071;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    Monocle_Alarm_set_TimeLeft__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnComplete;
    if (frame__.stack0_2__ == NULL) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnComplete;
    System_Action_Invoke(frame__.stack0_2__);
IL_003d:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Alarm_get_Mode(frame__.stack0_0__);
    stack1_2__ = 2;
    if (stack0_3__ != stack1_2__) goto IL_004d;
    frame__.stack0_0__ = this__;
    Monocle_Alarm_Start(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_004d:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Alarm_get_Mode(frame__.stack0_0__);
    stack1_2__ = 1;
    if (stack0_3__ != stack1_2__) goto IL_005d;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_005d:
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Alarm_get_TimeLeft(frame__.stack0_0__);
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0071;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_2__;
IL_0071:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Alarm.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
    System_Collections_Generic_Stack_Alarm_* stack0_1__;
    Monocle_Entity* stack1_1__;
    Monocle_Alarm* stack1_2__;
} Monocle_Alarm_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_Removed__Monocle_Entity(Monocle_Alarm* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->OnComplete = (System_Action*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_1__ = *Monocle_Alarm_cached_REF__;
    frame__.stack1_2__ = this__;
    System_Collections_Generic_Stack_Alarm__Push__Monocle_Alarm(frame__.stack0_1__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Alarm* stack0_0__;
    Monocle_Alarm* stack1_1__;
} Monocle_Alarm_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_Start(Monocle_Alarm* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Alarm_get_Duration(frame__.stack1_1__);
    Monocle_Alarm_set_TimeLeft__System_Single(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.Start(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_Start__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Alarm_Start__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_Start__System_Single(Monocle_Alarm* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_Start__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string11__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Alarm.Stop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm_Stop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Alarm_Stop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm_Stop(Monocle_Alarm* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm_Stop_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string12__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Alarm..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Alarm__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Alarm_* stack0_0__;
} Monocle_Alarm__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Alarm__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Alarm__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Stack_Alarm_);
    System_Collections_Generic_Stack_Alarm___ctor(frame__.stack0_0__);
    Monocle_Alarm_STATIC_FIELDS__.cached = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Alarm_VTABLE_DECL__ Monocle_Alarm_VTABLE__ = {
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
    (void (*)(void*, Monocle_Entity*))Monocle_Alarm_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Alarm_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Alarm, "Monocle.Alarm", IL2C_TYPE_REFERENCE, sizeof(Monocle_Alarm), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Alarm, OnComplete)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Alarm, Monocle_Alarm_AlarmMode, _Mode_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
