// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Tween

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Tween.TweenMode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Tween_TweenMode, "Monocle.Tween+TweenMode", IL2C_TYPE_INTEGER, sizeof(Monocle_Tween_TweenMode), System_Enum, 0, 0)
    (uintptr_t)5,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Persist",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Oneshot",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Looping",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"YoyoOneshot",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"YoyoLooping",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Tween

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Tween

extern System_Collections_Generic_List_Tween_** Monocle_Tween_cached_HANDLER__(void);
/* private static */ #define Monocle_Tween_cached_REF__ (Monocle_Tween_cached_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tween

extern /* private */ void Monocle_Tween_set_Mode__Monocle_Tween_TweenMode(Monocle_Tween* this__, Monocle_Tween_TweenMode value);
extern /* private */ void Monocle_Tween_set_Duration__System_Single(Monocle_Tween* this__, float value);
extern /* private */ void Monocle_Tween_set_TimeLeft__System_Single(Monocle_Tween* this__, float value);
extern /* private */ void Monocle_Tween_set_Percent__System_Single(Monocle_Tween* this__, float value);
extern /* private */ void Monocle_Tween_set_Eased__System_Single(Monocle_Tween* this__, float value);
extern /* private */ void Monocle_Tween_set_Reverse__System_Boolean(Monocle_Tween* this__, bool value);
extern /* private */ void Monocle_Tween__ctor(Monocle_Tween* this__);
extern /* private */ void Monocle_Tween_Init__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean(Monocle_Tween* this__, Monocle_Tween_TweenMode mode, Monocle_Ease_Easer* easer, float duration, bool start);
static void Monocle_Tween__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Tween_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Tween_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Tween_* cached;
} Monocle_Tween_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Tween__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Tween_TYPE_INITIALIZER_INFORMATION__, &Monocle_Tween_STATIC_FIELDS__, Monocle_Tween__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_List_Tween_** Monocle_Tween_cached_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tween_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tween__TryIntialize__();
    }
    return &Monocle_Tween_STATIC_FIELDS__.cached;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Tween

///////////////////////////////////////
// [3] Monocle.Tween.get_Mode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_get_Mode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_get_Mode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Tween_TweenMode Monocle_Tween_get_Mode(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Tween_TweenMode stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_get_Mode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Mode_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.set_Mode(Monocle.Tween.TweenMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_set_Mode__Monocle_Tween_TweenMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_set_Mode__Monocle_Tween_TweenMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_set_Mode__Monocle_Tween_TweenMode(Monocle_Tween* this__, Monocle_Tween_TweenMode value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Tween_TweenMode stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_set_Mode__Monocle_Tween_TweenMode_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Tween.get_Duration()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_get_Duration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_get_Duration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Tween_get_Duration(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_get_Duration_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Duration_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.set_Duration(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_set_Duration__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_set_Duration__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_set_Duration__System_Single(Monocle_Tween* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_set_Duration__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Tween.get_TimeLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_get_TimeLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_get_TimeLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Tween_get_TimeLeft(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_get_TimeLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TimeLeft_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.set_TimeLeft(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_set_TimeLeft__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_set_TimeLeft__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_set_TimeLeft__System_Single(Monocle_Tween* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_set_TimeLeft__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Tween.get_Percent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_get_Percent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_get_Percent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Tween_get_Percent(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_get_Percent_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Percent_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.set_Percent(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_set_Percent__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_set_Percent__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_set_Percent__System_Single(Monocle_Tween* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_set_Percent__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Percent_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tween.get_Eased()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_get_Eased_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_get_Eased_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Tween_get_Eased(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_get_Eased_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Eased_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.set_Eased(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_set_Eased__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_set_Eased__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_set_Eased__System_Single(Monocle_Tween* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_set_Eased__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Eased_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tween.get_Reverse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_get_Reverse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_get_Reverse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Tween_get_Reverse(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_get_Reverse_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Reverse_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.set_Reverse(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_set_Reverse__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_set_Reverse__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_set_Reverse__System_Boolean(Monocle_Tween* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_set_Reverse__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Reverse_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tween.get_Inverted()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_get_Inverted_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tween_get_Inverted_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Tween_get_Inverted(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_get_Inverted_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string726__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.Create(Monocle.Tween.TweenMode,Monocle.Ease.Easer,System.Single,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* tween;
    Monocle_Tween* item;
    System_Action_Tween_* local3__;
    System_Collections_Generic_List_Tween_* stack0_1__;
    Monocle_Tween* stack0_5__;
    Monocle_Tween* stack1_0__;
    System_Action_Tween_* stack1_3__;
    Monocle_Tween* stack2_2__;
    System_Action_Tween_* stack2_3__;
    Monocle_Ease_Easer* stack2_4__;
    System_Action_Tween_* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Tween__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Tween__Enumerator* stack0_2___value_ptr__;
} Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Tween* Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean(Monocle_Tween_TweenMode mode, Monocle_Ease_Easer* easer, float duration, bool start)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Tween__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Tween__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Tween__Enumerator* stack0_3__;
    bool stack0_4__;
    uint64_t stack0_6__;
    uint64_t stack1_1__;
    int64_t stack1_2__;
    Monocle_Tween_TweenMode stack1_4__;
    int32_t stack2_0__;
    int64_t stack2_1__;
    untyped_ptr stack3_0__;
    float stack3_2__;
    untyped_ptr stack4_0__;
    bool stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Tween__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Tween__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.tween = (Monocle_Tween*)stack0_0__;
    frame__.stack0_1__ = *Monocle_Tween_cached_REF__;
    stack0_2__ = System_Collections_Generic_List_Tween__GetEnumerator(frame__.stack0_1__);
    local1__ = stack0_2__;
    il2c_try(nest0, Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean_ExceptionFilter0__)
    {
        goto IL_0037;
    IL_000f:
        stack0_3__ = &local1__;
        frame__.stack0_5__ = System_Collections_Generic_List_Tween__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_5__;
        stack0_6__ = Monocle_Engine_get_FrameCounter();
        frame__.stack1_0__ = frame__.item;
        stack1_1__ = frame__.stack1_0__->cachedFrame;
        stack2_0__ = 3;
        stack2_1__ = (int64_t)stack2_0__;
        stack1_2__ = stack1_1__ + stack2_1__;
        if ((uint64_t)stack0_6__ <= (uint64_t)stack1_2__) goto IL_0037;
        frame__.stack0_5__ = frame__.item;
        frame__.tween = frame__.stack0_5__;
        frame__.stack0_1__ = *Monocle_Tween_cached_REF__;
        frame__.stack1_0__ = frame__.item;
        stack0_4__ = System_Collections_Generic_List_Tween__Remove__Monocle_Tween(frame__.stack0_1__, frame__.stack1_0__);
        il2c_leave(nest0, 0);
    IL_0037:
        stack0_3__ = &local1__;
        stack0_4__ = System_Collections_Generic_List_Tween__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_Tween__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0050);
    }
    il2c_end_try(nest0);
IL_0050:
    frame__.stack0_5__ = frame__.tween;
    if (frame__.stack0_5__ != NULL) goto IL_0059;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Monocle_Tween);
    Monocle_Tween__ctor(frame__.stack0_5__);
    frame__.tween = frame__.stack0_5__;
IL_0059:
    frame__.stack0_5__ = frame__.tween;
    frame__.stack1_0__ = frame__.tween;
    frame__.stack2_2__ = frame__.tween;
    stack3_0__ = NULL;
    stack4_0__ = stack3_0__;
    frame__.local3__ = (System_Action_Tween_*)stack4_0__;
    frame__.stack2_2__->OnStart = (System_Action_Tween_*)stack3_0__;
    frame__.stack2_3__ = frame__.local3__;
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_0__->OnComplete = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local3__;
    frame__.stack0_5__->OnUpdate = frame__.stack1_3__;
    frame__.stack0_5__ = frame__.tween;
    stack1_4__ = mode;
    frame__.stack2_4__ = easer;
    stack3_2__ = duration;
    stack4_1__ = start;
    Monocle_Tween_Init__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean(frame__.stack0_5__, stack1_4__, frame__.stack2_4__, stack3_2__, stack4_1__);
    frame__.stack0_5__ = frame__.tween;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Tween.Set(Monocle.Entity,Monocle.Tween.TweenMode,System.Single,Monocle.Ease.Easer,System.Action(Tween),System.Action(Tween))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* tween;
    Monocle_Tween* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Ease_Easer* stack1_0__;
    Monocle_Tween* stack1_1__;
    System_Action_Tween_* stack1_2__;
    System_Delegate* stack1_3__;
    System_Action_Tween_* stack2_1__;
} Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Tween* Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween_(Monocle_Entity* entity, Monocle_Tween_TweenMode tweenMode, float duration, Monocle_Ease_Easer* easer, System_Action_Tween_* onUpdate, System_Action_Tween_* onComplete)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Tween_TweenMode stack0_0__;
    float stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = tweenMode;
    frame__.stack1_0__ = easer;
    stack2_0__ = duration;
    stack3_0__ = 1;
    frame__.stack0_1__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean(stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.tween;
    frame__.stack1_1__ = frame__.tween;
    frame__.stack1_2__ = frame__.stack1_1__->OnUpdate;
    frame__.stack2_1__ = onUpdate;
    frame__.stack1_3__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack1_2__, (System_Delegate*)frame__.stack2_1__);
    frame__.stack1_2__ = il2c_castclass(frame__.stack1_3__, System_Action_Tween_);
    frame__.stack0_1__->OnUpdate = frame__.stack1_2__;
    frame__.stack0_1__ = frame__.tween;
    frame__.stack1_1__ = frame__.tween;
    frame__.stack1_2__ = frame__.stack1_1__->OnComplete;
    frame__.stack2_1__ = onComplete;
    frame__.stack1_3__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack1_2__, (System_Delegate*)frame__.stack2_1__);
    frame__.stack1_2__ = il2c_castclass(frame__.stack1_3__, System_Action_Tween_);
    frame__.stack0_1__->OnComplete = frame__.stack1_2__;
    frame__.stack0_2__ = entity;
    frame__.stack1_1__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_1__ = frame__.tween;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.Position(Monocle.Entity,Microsoft.Xna.Framework.Vector2,System.Single,Monocle.Ease.Easer,Monocle.Tween.TweenMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Position__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_Monocle_Tween_TweenMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tween_Position__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_Monocle_Tween_TweenMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Tween* Monocle_Tween_Position__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_Monocle_Tween_TweenMode(Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 targetPosition, float duration, Monocle_Ease_Easer* easer, Monocle_Tween_TweenMode tweenMode)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Position__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_Monocle_Tween_TweenMode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string727__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween__ctor(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween__ctor_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Tween.Init(Monocle.Tween.TweenMode,Monocle.Ease.Easer,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Init__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_1__;
    Monocle_Ease_Easer* stack1_3__;
} Monocle_Tween_Init__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_Init__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean(Monocle_Tween* this__, Monocle_Tween_TweenMode mode, Monocle_Ease_Easer* easer, float duration, bool start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack0_2__;
    float stack1_0__;
    int32_t stack1_1__;
    Monocle_Tween_TweenMode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Init__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = duration;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ <= stack1_0__)) goto IL_0010;
    stack0_0__ = 1E-06f;
    local0__ = stack0_0__;
IL_0010:
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->UseRawDeltaTime = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = mode;
    Monocle_Tween_set_Mode__Monocle_Tween_TweenMode(frame__.stack0_1__, stack1_2__);
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = easer;
    frame__.stack0_1__->Easer = frame__.stack1_3__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    Monocle_Tween_set_Duration__System_Single(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_0__ = 0.0f;
    Monocle_Tween_set_TimeLeft__System_Single(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_0__ = 0.0f;
    Monocle_Tween_set_Percent__System_Single(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->Active = (bool)stack1_1__;
    stack0_2__ = start;
    if (stack0_2__ == false) goto IL_0053;
    frame__.stack0_1__ = this__;
    Monocle_Tween_Start(frame__.stack0_1__);
IL_0053:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Tween.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
    System_Collections_Generic_List_Tween_* stack0_1__;
    Monocle_Entity* stack1_1__;
    Monocle_Tween* stack1_2__;
} Monocle_Tween_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_Removed__Monocle_Entity(Monocle_Tween* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    uint64_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->OnUpdate = (System_Action_Tween_*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->OnComplete = (System_Action_Tween_*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->OnStart = (System_Action_Tween_*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->Easer = (Monocle_Ease_Easer*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_1__ = *Monocle_Tween_cached_REF__;
    frame__.stack1_2__ = this__;
    System_Collections_Generic_List_Tween__Add__Monocle_Tween(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = Monocle_Engine_get_FrameCounter();
    frame__.stack0_0__->cachedFrame = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Tween.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
    Monocle_Ease_Easer* stack0_2__;
    System_Action_Tween_* stack0_3__;
    Monocle_Tween* stack1_0__;
    Monocle_Ease_Easer* stack1_2__;
    Monocle_Tween* stack2_0__;
} Monocle_Tween_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_Update(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Monocle_Tween_TweenMode local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_4__;
    Monocle_Tween_TweenMode stack0_5__;
    float stack1_1__;
    int32_t stack1_3__;
    bool stack1_4__;
    bool stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Tween_get_TimeLeft(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->UseRawDeltaTime;
    if (stack2_1__ != false) goto IL_0016;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    goto IL_001b;
IL_0016:
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
IL_001b:
    stack1_1__ = stack1_1__ - stack2_2__;
    Monocle_Tween_set_TimeLeft__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Tween_get_TimeLeft(frame__.stack2_0__);
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_2__);
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Tween_get_Duration(frame__.stack2_0__);
    stack1_1__ = stack1_1__ / stack2_2__;
    Monocle_Tween_set_Percent__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Tween_get_Reverse(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0058;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Tween_get_Percent(frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_2__;
    Monocle_Tween_set_Percent__System_Single(frame__.stack0_0__, stack1_1__);
IL_0058:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Easer;
    if (frame__.stack0_2__ == NULL) goto IL_0079;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Easer;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Tween_get_Percent(frame__.stack2_0__);
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_2__, stack2_2__);
    Monocle_Tween_set_Eased__System_Single(frame__.stack0_0__, stack1_1__);
    goto IL_0085;
IL_0079:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Tween_get_Percent(frame__.stack1_0__);
    Monocle_Tween_set_Eased__System_Single(frame__.stack0_0__, stack1_1__);
IL_0085:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnUpdate;
    if (frame__.stack0_3__ == NULL) goto IL_0099;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnUpdate;
    frame__.stack1_0__ = this__;
    System_Action_Tween__Invoke__Monocle_Tween(frame__.stack0_3__, frame__.stack1_0__);
IL_0099:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Tween_get_TimeLeft(frame__.stack0_0__);
    stack1_1__ = 0.0f;
    if (stack0_4__ <= stack1_1__) goto IL_00a7;
    il2c_return_unlink(&frame__);
IL_00a7:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    Monocle_Tween_set_TimeLeft__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnComplete;
    if (frame__.stack0_3__ == NULL) goto IL_00c6;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnComplete;
    frame__.stack1_0__ = this__;
    System_Action_Tween__Invoke__Monocle_Tween(frame__.stack0_3__, frame__.stack1_0__);
IL_00c6:
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Tween_get_Mode(frame__.stack0_0__);
    local0__ = stack0_5__;
    stack0_5__ = local0__;
    if ((uint32_t)stack0_5__ == 0u) goto IL_00e8;
    if ((uint32_t)stack0_5__ == 1u) goto IL_00f0;
    if ((uint32_t)stack0_5__ == 2u) goto IL_00fe;
    if ((uint32_t)stack0_5__ == 3u) goto IL_010b;
    if ((uint32_t)stack0_5__ == 4u) goto IL_0146;
    il2c_return_unlink(&frame__);
IL_00e8:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
IL_00f0:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_00fe:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Tween_get_Reverse(frame__.stack1_0__);
    Monocle_Tween_Start__System_Boolean(frame__.stack0_0__, stack1_4__);
    il2c_return_unlink(&frame__);
IL_010b:
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Tween_get_Reverse(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->startedReversed;
    if (stack0_1__ != stack1_4__) goto IL_0138;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Tween_get_Reverse(frame__.stack1_0__);
    stack2_3__ = 0;
    stack1_3__ = (int32_t)stack1_4__ == (int32_t)stack2_3__;
    Monocle_Tween_Start__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Tween_get_Reverse(frame__.stack1_0__);
    stack2_3__ = 0;
    stack1_3__ = (int32_t)stack1_4__ == (int32_t)stack2_3__;
    frame__.stack0_0__->startedReversed = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
IL_0138:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0146:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Tween_get_Reverse(frame__.stack1_0__);
    stack2_3__ = 0;
    stack1_3__ = (int32_t)stack1_4__ == (int32_t)stack2_3__;
    Monocle_Tween_Start__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tween.Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_Start(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_Tween_Start__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tween.Start(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Start__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
    System_Action_Tween_* stack0_3__;
    Monocle_Tween* stack1_1__;
} Monocle_Tween_Start__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_Start__System_Boolean(Monocle_Tween* this__, bool reverse)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag2 = false;
    float eased = 0.0f;
    bool local2__ = false;
    float local3__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    bool stack1_0__;
    float stack1_2__;
    int32_t stack1_3__;
    bool stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Start__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = reverse;
    stack2_0__ = stack1_0__;
    local2__ = stack2_0__;
    Monocle_Tween_set_Reverse__System_Boolean(frame__.stack0_0__, stack1_0__);
    stack0_1__ = local2__;
    flag2 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = flag2;
    frame__.stack0_0__->startedReversed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Tween_get_Duration(frame__.stack1_1__);
    Monocle_Tween_set_TimeLeft__System_Single(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Tween_get_Reverse(frame__.stack1_1__);
    stack2_1__ = 0;
    stack1_3__ = (uint32_t)stack1_0__ > (uint32_t)stack2_1__;
    stack1_2__ = (float)stack1_3__;
    stack2_2__ = stack1_2__;
    local3__ = stack2_2__;
    Monocle_Tween_set_Percent__System_Single(frame__.stack0_0__, stack1_2__);
    stack0_2__ = local3__;
    eased = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = eased;
    Monocle_Tween_set_Eased__System_Single(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Active = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnStart;
    if (frame__.stack0_3__ == NULL) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnStart;
    frame__.stack1_1__ = this__;
    System_Action_Tween__Invoke__Monocle_Tween(frame__.stack0_3__, frame__.stack1_1__);
IL_0054:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tween.Start(System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Start__System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tween_Start__System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_Start__System_Single_System_Boolean(Monocle_Tween* this__, float duration, bool reverse)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Start__System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string728__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.Stop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Stop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} Monocle_Tween_Stop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_Stop(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Stop_EXECUTION_FRAME__ frame__ =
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
// [3] Monocle.Tween.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tween_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween_Reset(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string729__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.Wait()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween_Wait_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween__Wait_d__47* stack0_1__;
    Monocle_Tween__Wait_d__47* stack1_0__;
    Monocle_Tween* stack2_0__;
} Monocle_Tween_Wait_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_Tween_Wait(Monocle_Tween* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween_Wait_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_Tween__Wait_d__47);
    Monocle_Tween__Wait_d__47__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Monocle_Tween__Wait_d__47, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Monocle.Tween..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Tween_* stack0_0__;
} Monocle_Tween__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Tween_);
    System_Collections_Generic_List_Tween___ctor(frame__.stack0_0__);
    Monocle_Tween_STATIC_FIELDS__.cached = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Tween_VTABLE_DECL__ Monocle_Tween_VTABLE__ = {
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
    (void (*)(void*, Monocle_Entity*))Monocle_Tween_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Tween_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Tween, "Monocle.Tween", IL2C_TYPE_REFERENCE, sizeof(Monocle_Tween), Monocle_Component, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tween, Easer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tween, OnUpdate)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tween, OnComplete)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tween, OnStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Tween, Monocle_Tween_TweenMode, _Mode_k__BackingField)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Tween

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tween.<>c__DisplayClass37_0

extern /* public sealed */ void Monocle_Tween___c__DisplayClass37_0__ctor(Monocle_Tween___c__DisplayClass37_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Tween.<>c__DisplayClass37_0

///////////////////////////////////////
// [3] Monocle.Tween.<>c__DisplayClass37_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween___c__DisplayClass37_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween___c__DisplayClass37_0* stack0_0__;
} Monocle_Tween___c__DisplayClass37_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween___c__DisplayClass37_0__ctor(Monocle_Tween___c__DisplayClass37_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween___c__DisplayClass37_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tween.<>c__DisplayClass37_0.<Position>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween___c__DisplayClass37_0__Position_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween___c__DisplayClass37_0* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Tween___c__DisplayClass37_0* stack1_0__;
    Monocle_Tween___c__DisplayClass37_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Monocle_Tween___c__DisplayClass37_0__Position_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween___c__DisplayClass37_0__Position_b__0__Monocle_Tween(Monocle_Tween___c__DisplayClass37_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween___c__DisplayClass37_0__Position_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entity;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startPosition;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->targetPosition;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Tween___c__DisplayClass37_0, "Monocle.Tween+<>c__DisplayClass37_0", IL2C_TYPE_REFERENCE, sizeof(Monocle_Tween___c__DisplayClass37_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tween___c__DisplayClass37_0, entity)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Tween___c__DisplayClass37_0, Microsoft_Xna_Framework_Vector2, startPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Tween___c__DisplayClass37_0, Microsoft_Xna_Framework_Vector2, targetPosition)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Tween

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tween.<Wait>d__47

extern /* public sealed */ void Monocle_Tween__Wait_d__47__ctor__System_Int32(Monocle_Tween__Wait_d__47* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_Tween__Wait_d__47_System_IDisposable_Dispose(Monocle_Tween__Wait_d__47* this__);
extern /* private sealed */ System_Object* Monocle_Tween__Wait_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Tween__Wait_d__47* this__);
extern /* private sealed */ void Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_Reset(Monocle_Tween__Wait_d__47* this__);
extern /* private sealed */ System_Object* Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_get_Current(Monocle_Tween__Wait_d__47* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Tween.<Wait>d__47

///////////////////////////////////////
// [3] Monocle.Tween.<Wait>d__47..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween__Wait_d__47__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween__Wait_d__47* stack0_0__;
} Monocle_Tween__Wait_d__47__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween__Wait_d__47__ctor__System_Int32(Monocle_Tween__Wait_d__47* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween__Wait_d__47__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Tween.<Wait>d__47.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Monocle_Tween__Wait_d__47_System_IDisposable_Dispose(Monocle_Tween__Wait_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Tween.<Wait>d__47.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween__Wait_d__47_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* local1__;
    Monocle_Tween__Wait_d__47* stack0_0__;
    Monocle_Tween* stack0_2__;
} Monocle_Tween__Wait_d__47_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Tween__Wait_d__47_MoveNext(Monocle_Tween__Wait_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween__Wait_d__47_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0037;
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0037:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->Active;
    if (stack0_3__ != false) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.<Wait>d__47.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween__Wait_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween__Wait_d__47* stack0_0__;
    System_Object* stack0_1__;
} Monocle_Tween__Wait_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_Tween__Wait_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Tween__Wait_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween__Wait_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tween.<Wait>d__47.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_Reset(Monocle_Tween__Wait_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tween.<Wait>d__47.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween__Wait_d__47* stack0_0__;
    System_Object* stack0_1__;
} Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_get_Current(Monocle_Tween__Wait_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Monocle_Tween__Wait_d__47_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Tween__Wait_d__47, System_IDisposable),
    .Dispose = (void (*)(void*))Monocle_Tween__Wait_d__47_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Tween__Wait_d__47, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Monocle_Tween__Wait_d__47_MoveNext,
    .Reset = (void (*)(void*))Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Monocle_Tween__Wait_d__47_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Tween__Wait_d__47, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Monocle_Tween__Wait_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Tween__Wait_d__47, "Monocle.Tween+<Wait>d__47", IL2C_TYPE_REFERENCE, sizeof(Monocle_Tween__Wait_d__47), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tween__Wait_d__47, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Tween__Wait_d__47, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Tween__Wait_d__47, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Tween__Wait_d__47, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Tween__Wait_d__47, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
