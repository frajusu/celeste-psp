// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Wiggler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Wiggler

extern System_Collections_Generic_Stack_Wiggler_** Monocle_Wiggler_cache_HANDLER__(void);
/* private static */ #define Monocle_Wiggler_cache_REF__ (Monocle_Wiggler_cache_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Wiggler

extern /* private */ void Monocle_Wiggler_set_Counter__System_Single(Monocle_Wiggler* this__, float value);
extern /* private */ void Monocle_Wiggler_set_Value__System_Single(Monocle_Wiggler* this__, float value);
extern /* private */ void Monocle_Wiggler__ctor(Monocle_Wiggler* this__);
extern /* private */ void Monocle_Wiggler_Init__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(Monocle_Wiggler* this__, float duration, float frequency, System_Action_Single_* onChange, bool start, bool removeSelfOnFinish);
static void Monocle_Wiggler__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Wiggler_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Wiggler_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Wiggler_* cache;
} Monocle_Wiggler_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Wiggler__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Wiggler_TYPE_INITIALIZER_INFORMATION__, &Monocle_Wiggler_STATIC_FIELDS__, Monocle_Wiggler__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Stack_Wiggler_** Monocle_Wiggler_cache_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Wiggler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Wiggler__TryIntialize__();
    }
    return &Monocle_Wiggler_STATIC_FIELDS__.cache;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Wiggler

///////////////////////////////////////
// [3] Monocle.Wiggler.get_Counter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_get_Counter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
} Monocle_Wiggler_get_Counter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Wiggler_get_Counter(Monocle_Wiggler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_get_Counter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Counter_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler.set_Counter(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_set_Counter__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
} Monocle_Wiggler_set_Counter__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_set_Counter__System_Single(Monocle_Wiggler* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_set_Counter__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Counter_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler.get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
} Monocle_Wiggler_get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Wiggler_get_Value(Monocle_Wiggler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Value_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler.set_Value(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_set_Value__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
} Monocle_Wiggler_set_Value__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_set_Value__System_Single(Monocle_Wiggler* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_set_Value__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Value_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler.Create(System.Single,System.Single,System.Action(Single),System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Wiggler_* stack0_0__;
    Monocle_Wiggler* stack0_2__;
    Monocle_Wiggler* stack1_1__;
    System_Action_Single_* stack4_0__;
} Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Wiggler* Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(float duration, float frequency, System_Action_Single_* onChange, bool start, bool removeSelfOnFinish)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_0__;
    float stack3_0__;
    bool stack5_0__;
    bool stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Wiggler_cache_REF__;
    stack0_1__ = System_Collections_Generic_Stack_Wiggler__get_Count(frame__.stack0_0__);
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0019;
    frame__.stack0_0__ = *Monocle_Wiggler_cache_REF__;
    frame__.stack0_2__ = System_Collections_Generic_Stack_Wiggler__Pop(frame__.stack0_0__);
    goto IL_001e;
IL_0019:
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_Wiggler);
    Monocle_Wiggler__ctor(frame__.stack0_2__);
IL_001e:
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = duration;
    stack3_0__ = frequency;
    frame__.stack4_0__ = onChange;
    stack5_0__ = start;
    stack6_0__ = removeSelfOnFinish;
    Monocle_Wiggler_Init__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(frame__.stack1_1__, stack2_0__, stack3_0__, frame__.stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
} Monocle_Wiggler__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler__ctor(Monocle_Wiggler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler__ctor_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Wiggler.Init(System.Single,System.Single,System.Action(Single),System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_Init__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
    Monocle_Wiggler* stack1_0__;
    System_Action_Single_* stack1_3__;
} Monocle_Wiggler_Init__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_Init__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(Monocle_Wiggler* this__, float duration, float frequency, System_Action_Single_* onChange, bool start, bool removeSelfOnFinish)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_4__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_Init__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 0.0f;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_0__->sineCounter = stack2_0__;
    stack1_1__ = local0__;
    Monocle_Wiggler_set_Counter__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->UseRawDeltaTime = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    stack2_0__ = duration;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack0_0__->increment = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 6.2831855f;
    stack2_0__ = frequency;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_0__->sineAdd = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = onChange;
    frame__.stack0_0__->onChange = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = removeSelfOnFinish;
    frame__.stack0_0__->removeSelfOnFinish = stack1_4__;
    stack0_1__ = start;
    if (stack0_1__ == false) goto IL_004f;
    frame__.stack0_0__ = this__;
    Monocle_Wiggler_Start(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_004f:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Wiggler.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
    System_Collections_Generic_Stack_Wiggler_* stack0_1__;
    Monocle_Entity* stack1_1__;
    Monocle_Wiggler* stack1_2__;
} Monocle_Wiggler_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_Removed__Monocle_Entity(Monocle_Wiggler* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->onChange = (System_Action_Single_*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_1__ = *Monocle_Wiggler_cache_REF__;
    frame__.stack1_2__ = this__;
    System_Collections_Generic_Stack_Wiggler__Push__Monocle_Wiggler(frame__.stack0_1__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler.Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
    System_Action_Single_* stack0_2__;
} Monocle_Wiggler_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_Start(Monocle_Wiggler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    Monocle_Wiggler_set_Counter__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->StartZero;
    if (stack0_1__ == false) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.5707964f;
    frame__.stack0_0__->sineCounter = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    Monocle_Wiggler_set_Value__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->onChange;
    if (frame__.stack0_2__ == NULL) goto IL_0071;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->onChange;
    stack1_0__ = 0.0f;
    System_Action_Single__Invoke__System_Single(frame__.stack0_2__, stack1_0__);
    goto IL_0071;
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->sineCounter = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    Monocle_Wiggler_set_Value__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->onChange;
    if (frame__.stack0_2__ == NULL) goto IL_0071;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->onChange;
    stack1_0__ = 1.0f;
    System_Action_Single__Invoke__System_Single(frame__.stack0_2__, stack1_0__);
IL_0071:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Active = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler.Start(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_Start__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Wiggler_Start__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_Start__System_Single_System_Single(Monocle_Wiggler* this__, float duration, float frequency)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_Start__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string749__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler.Stop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_Stop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
} Monocle_Wiggler_Stop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_Stop(Monocle_Wiggler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_Stop_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler.StopAndClear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_StopAndClear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Wiggler_StopAndClear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_StopAndClear(Monocle_Wiggler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_StopAndClear_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string750__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Wiggler.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* stack0_0__;
    System_Action_Single_* stack0_3__;
    Monocle_Wiggler* stack1_0__;
    Monocle_Wiggler* stack2_0__;
} Monocle_Wiggler_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler_Update(Monocle_Wiggler* this__)
{
    if (mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_1__;
    int32_t stack1_2__;
    double stack1_3__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->UseRawDeltaTime;
    if (stack0_1__ == false) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sineCounter;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->sineAdd;
    stack3_0__ = Monocle_Engine_get_RawDeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->sineCounter = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Wiggler_get_Counter(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->increment;
    stack3_0__ = Monocle_Engine_get_RawDeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_1__;
    Monocle_Wiggler_set_Counter__System_Single(frame__.stack0_0__, stack1_1__);
    goto IL_006e;
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sineCounter;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->sineAdd;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->sineCounter = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Wiggler_get_Counter(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->increment;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_1__;
    Monocle_Wiggler_set_Counter__System_Single(frame__.stack0_0__, stack1_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Wiggler_get_Counter(frame__.stack0_0__);
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_009b;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    Monocle_Wiggler_set_Counter__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->removeSelfOnFinish;
    if (stack0_1__ == false) goto IL_009b;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
IL_009b:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sineCounter;
    stack1_3__ = (double)stack1_1__;
    stack1_3__ = System_Math_Cos__System_Double(stack1_3__);
    stack1_1__ = (float)stack1_3__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Wiggler_get_Counter(frame__.stack2_0__);
    stack1_1__ = stack1_1__ * stack2_1__;
    Monocle_Wiggler_set_Value__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->onChange;
    if (frame__.stack0_3__ == NULL) goto IL_00ce;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->onChange;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Wiggler_get_Value(frame__.stack1_0__);
    System_Action_Single__Invoke__System_Single(frame__.stack0_3__, stack1_1__);
IL_00ce:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Wiggler..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Wiggler__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Wiggler_* stack0_0__;
} Monocle_Wiggler__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Wiggler__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Wiggler__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Stack_Wiggler_);
    System_Collections_Generic_Stack_Wiggler___ctor(frame__.stack0_0__);
    Monocle_Wiggler_STATIC_FIELDS__.cache = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Wiggler_VTABLE_DECL__ Monocle_Wiggler_VTABLE__ = {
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
    (void (*)(void*, Monocle_Entity*))Monocle_Wiggler_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Wiggler_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Wiggler, "Monocle.Wiggler", IL2C_TYPE_REFERENCE, sizeof(Monocle_Wiggler), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Wiggler, onChange)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
