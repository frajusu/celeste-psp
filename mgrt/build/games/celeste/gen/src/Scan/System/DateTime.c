// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.DateTime

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.DateTime

extern il2c_arraytype(System_Int32)** System_DateTime_s_daysInMonth_HANDLER__(void);
/* private static readonly */ #define System_DateTime_s_daysInMonth_REF__ (System_DateTime_s_daysInMonth_HANDLER__())

extern System_DateTime* System_DateTime_s_fakeStart_HANDLER__(void);
/* private static readonly */ #define System_DateTime_s_fakeStart_REF__ (System_DateTime_s_fakeStart_HANDLER__())

extern int32_t* System_DateTime_s_nowBaseMs_HANDLER__(void);
/* private static */ #define System_DateTime_s_nowBaseMs_REF__ (System_DateTime_s_nowBaseMs_HANDLER__())

extern bool* System_DateTime_s_nowStarted_HANDLER__(void);
/* private static */ #define System_DateTime_s_nowStarted_REF__ (System_DateTime_s_nowStarted_HANDLER__())

extern il2c_arraytype(System_String)** System_DateTime_s_dayNames_HANDLER__(void);
/* private static readonly */ #define System_DateTime_s_dayNames_REF__ (System_DateTime_s_dayNames_HANDLER__())

extern il2c_arraytype(System_String)** System_DateTime_s_monthNames_HANDLER__(void);
/* private static readonly */ #define System_DateTime_s_monthNames_REF__ (System_DateTime_s_monthNames_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.DateTime

static void System_DateTime__cctor(void);
extern /* private static sealed */ int32_t System_DateTime_ElapsedMs(void);
extern /* private sealed */ void System_DateTime_GetDate__System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF(System_DateTime* this__, int32_t* year, int32_t* month, int32_t* day, int32_t* dayOfYear);
extern /* private static sealed */ void System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* sb, int32_t value, int32_t digits);
extern /* private static sealed */ System_String* System_DateTime_DayName__System_Int32_System_Boolean(int32_t dayOfWeek, bool full);
extern /* private static sealed */ void System_DateTime_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* sb, int32_t fraction, int32_t digits);
extern /* private static sealed */ int64_t System_DateTime_ToTicks__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second);
extern /* private static sealed */ bool System_DateTime_IsLeap__System_Int32(int32_t year);
extern /* private static sealed */ int64_t System_DateTime_DaysBeforeYear__System_Int32(int32_t year);
extern /* private static sealed */ int32_t System_DateTime_DaysBeforeMonth__System_Int32_System_Int32(int32_t year, int32_t month);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_DateTime_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_DateTime_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* s_daysInMonth;
    il2c_arraytype(System_String)* s_dayNames;
    il2c_arraytype(System_String)* s_monthNames;
    //-------------------- value type
    System_DateTime MinValue;
    System_DateTime MaxValue;
    System_DateTime s_fakeStart;
} System_DateTime_STATIC_FIELDS__ = { NULL, 3, 3 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int64_t System_DateTime_TicksPerMillisecond = 0;
static int64_t System_DateTime_TicksPerSecond = 0;
static int64_t System_DateTime_TicksPerMinute = 0;
static int64_t System_DateTime_TicksPerHour = 0;
static int64_t System_DateTime_TicksPerDay = 0;
static int32_t System_DateTime_s_nowBaseMs = 0;
static bool System_DateTime_s_nowStarted = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_DateTime__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__, &System_DateTime_STATIC_FIELDS__, System_DateTime__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int64_t* System_DateTime_TicksPerMillisecond_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_TicksPerMillisecond;
}

int64_t* System_DateTime_TicksPerSecond_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_TicksPerSecond;
}

int64_t* System_DateTime_TicksPerMinute_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_TicksPerMinute;
}

int64_t* System_DateTime_TicksPerHour_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_TicksPerHour;
}

int64_t* System_DateTime_TicksPerDay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_TicksPerDay;
}

System_DateTime* System_DateTime_MinValue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_STATIC_FIELDS__.MinValue;
}

System_DateTime* System_DateTime_MaxValue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_STATIC_FIELDS__.MaxValue;
}

il2c_arraytype(System_Int32)** System_DateTime_s_daysInMonth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_STATIC_FIELDS__.s_daysInMonth;
}

System_DateTime* System_DateTime_s_fakeStart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_STATIC_FIELDS__.s_fakeStart;
}

int32_t* System_DateTime_s_nowBaseMs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_s_nowBaseMs;
}

bool* System_DateTime_s_nowStarted_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_s_nowStarted;
}

il2c_arraytype(System_String)** System_DateTime_s_dayNames_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_STATIC_FIELDS__.s_dayNames;
}

il2c_arraytype(System_String)** System_DateTime_s_monthNames_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_DateTime_TYPE_INITIALIZER_INFORMATION__))
    {
        System_DateTime__TryIntialize__();
    }
    return &System_DateTime_STATIC_FIELDS__.s_monthNames;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.DateTime

///////////////////////////////////////
// [3] System.DateTime..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_3__;
    il2c_arraytype(System_String)* stack0_4__;
    il2c_arraytype(System_Int32)* stack1_0__;
    il2c_arraytype(System_String)* stack1_2__;
    System_String* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_DateTime* stack0_2___value_ptr__;
} System_DateTime__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_DateTime__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;
    System_DateTime stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    int32_t stack1_1__;
    System_RuntimeFieldHandle stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_DateTime), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack0_1__ = (int64_t)stack0_0__;
    memset(&stack0_2__, 0x00, sizeof(System_DateTime));
    System_DateTime__ctor__System_Int64(&stack0_2__, stack0_1__);
    System_DateTime_STATIC_FIELDS__.MinValue = stack0_2__;
    stack0_1__ = 3155378975999999999LL;
    memset(&stack0_2__, 0x00, sizeof(System_DateTime));
    System_DateTime__ctor__System_Int64(&stack0_2__, stack0_1__);
    System_DateTime_STATIC_FIELDS__.MaxValue = stack0_2__;
    stack0_0__ = 12;
    frame__.stack0_3__ = il2c_new_array(System_Int32, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_3__;
    stack2_0__.size__ = sizeof(Scan_declaredValue23__);
    stack2_0__.field__ = Scan_declaredValue23__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    System_DateTime_STATIC_FIELDS__.s_daysInMonth = frame__.stack0_3__;
    stack0_0__ = 2026;
    stack1_1__ = 1;
    stack2_1__ = 1;
    stack3_0__ = 9;
    stack4_0__ = 0;
    stack5_0__ = 0;
    memset(&stack0_2__, 0x00, sizeof(System_DateTime));
    System_DateTime__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(&stack0_2__, stack0_0__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    System_DateTime_STATIC_FIELDS__.s_fakeStart = stack0_2__;
    stack0_0__ = 7;
    frame__.stack0_4__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 0;
    frame__.stack3_1__ = Scan_string5838__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 1;
    frame__.stack3_1__ = Scan_string5839__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 2;
    frame__.stack3_1__ = Scan_string5840__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 3;
    frame__.stack3_1__ = Scan_string5841__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 4;
    frame__.stack3_1__ = Scan_string5842__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 5;
    frame__.stack3_1__ = Scan_string5843__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 6;
    frame__.stack3_1__ = Scan_string5844__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    System_DateTime_STATIC_FIELDS__.s_dayNames = frame__.stack0_4__;
    stack0_0__ = 12;
    frame__.stack0_4__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 0;
    frame__.stack3_1__ = Scan_string5845__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 1;
    frame__.stack3_1__ = Scan_string5846__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 2;
    frame__.stack3_1__ = Scan_string5847__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 3;
    frame__.stack3_1__ = Scan_string5848__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 4;
    frame__.stack3_1__ = Scan_string5849__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 5;
    frame__.stack3_1__ = Scan_string5850__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 6;
    frame__.stack3_1__ = Scan_string5851__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 7;
    frame__.stack3_1__ = Scan_string5852__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 8;
    frame__.stack3_1__ = Scan_string5853__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 9;
    frame__.stack3_1__ = Scan_string5854__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 10;
    frame__.stack3_1__ = Scan_string5855__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 11;
    frame__.stack3_1__ = Scan_string5856__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_1__;
    System_DateTime_STATIC_FIELDS__.s_monthNames = frame__.stack0_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.DateTime.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} System_DateTime_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_DateTime_ToString(System_DateTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5857__;
    stack2_0__ = NULL;
    frame__.stack0_1__ = System_DateTime_ToString__System_String_System_IFormatProvider(stack0_0__, frame__.stack1_0__, (System_IFormatProvider*)stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.DateTime.CompareTo(System.DateTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_CompareTo__System_DateTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const System_DateTime* stack1_0___value_ptr__;
} System_DateTime_CompareTo__System_DateTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_DateTime_CompareTo__System_DateTime(System_DateTime* this__, System_DateTime value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_DateTime stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int64_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_CompareTo__System_DateTime_EXECUTION_FRAME__ frame__ =
        { NULL, 0, 1, il2c_typeof(System_DateTime), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = value;
    stack1_1__ = stack1_0__._ticks;
    if (stack0_1__ < stack1_1__) goto IL_001d;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = value;
    stack1_1__ = stack1_0__._ticks;
    stack0_2__ = (int64_t)stack0_1__ > (int64_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_001d:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.DateTime.Equals(System.DateTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_Equals__System_DateTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const System_DateTime* stack1_0___value_ptr__;
} System_DateTime_Equals__System_DateTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_DateTime_Equals__System_DateTime(System_DateTime* this__, System_DateTime value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_DateTime stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int64_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_Equals__System_DateTime_EXECUTION_FRAME__ frame__ =
        { NULL, 0, 1, il2c_typeof(System_DateTime), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = value;
    stack1_1__ = stack1_0__._ticks;
    stack0_2__ = (int64_t)stack0_1__ == (int64_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.DateTime.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
} System_DateTime_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_DateTime_Equals__System_Object(System_DateTime* this__, System_Object* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_2__;
    int64_t stack0_3__;
    int32_t stack0_4__;
    System_DateTime* stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, System_DateTime);
    if (frame__.stack0_1__ == NULL) goto IL_001c;
    frame__.stack0_0__ = value;
    stack0_2__ = il2c_unbox(frame__.stack0_0__, System_DateTime);
    stack0_3__ = stack0_2__->_ticks;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->_ticks;
    stack0_4__ = (int64_t)stack0_3__ == (int64_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_001c:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: System.DateTime.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t System_DateTime_GetHashCode(System_DateTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_DateTime* stack1_0__;
    int64_t stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack0_2__ = (int32_t)stack0_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->_ticks;
    stack2_0__ = 32;
    stack1_1__ = (int64_t)((int64_t)stack1_1__ >> (int32_t)stack2_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack0_2__ = stack0_2__ ^ stack1_2__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.DateTime.get_Now()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_get_Now_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_DateTime* stack0_2___value_ptr__;
} System_DateTime_get_Now_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_DateTime System_DateTime_get_Now(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    System_DateTime stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    int32_t stack1_0__;
    int64_t stack1_1__;
    int32_t stack2_0__;
    int64_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_get_Now_EXECUTION_FRAME__ frame__ =
        { NULL, 0, 1, il2c_typeof(System_DateTime), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = System_DateTime_s_fakeStart_REF__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = System_DateTime_ElapsedMs();
    stack1_1__ = (int64_t)stack1_0__;
    stack2_0__ = 10000;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    memset(&stack0_2__, 0x00, sizeof(System_DateTime));
    System_DateTime__ctor__System_Int64(&stack0_2__, stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.DateTime.ToString(System.String,System.IFormatProvider)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_ToString__System_String_System_IFormatProvider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* local7__;
    System_String* local13__;
    System_String* stack0_0__;
    System_Text_StringBuilder* stack0_4__;
    System_String* stack1_2__;
} System_DateTime_ToString__System_String_System_IFormatProvider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_DateTime_ToString__System_String_System_IFormatProvider(System_DateTime* this__, System_String* format, System_IFormatProvider* provider)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;
    int32_t local8__ = 0;
    wchar_t local9__ = L'\x0000';
    wchar_t local10__ = L'\x0000';
    int32_t local11__ = 0;
    wchar_t local12__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_2__;
    System_DateTime* stack0_3__;
    int32_t stack1_0__;
    int32_t* stack1_1__;
    wchar_t stack1_3__;
    System_DateTime* stack1_4__;
    int64_t stack1_5__;
    System_DayOfWeek stack1_6__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int64_t stack2_2__;
    int32_t* stack3_0__;
    int32_t stack3_1__;
    int32_t* stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_ToString__System_String_System_IFormatProvider_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = format;
    frame__.local13__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local13__;
    if (frame__.stack0_0__ == NULL) goto IL_0010;
    frame__.stack0_0__ = frame__.local13__;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0017;
IL_0010:
    frame__.stack0_0__ = Scan_string5823__;
    frame__.local13__ = frame__.stack0_0__;
IL_0017:
    frame__.stack0_0__ = frame__.local13__;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_00ec;
    frame__.stack0_0__ = frame__.local13__;
    stack1_0__ = 0;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    local9__ = stack0_2__;
    stack0_2__ = local9__;
    stack1_0__ = 84;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_0__) goto IL_0059;
    stack0_2__ = local9__;
    stack1_0__ = 68;
    stack0_1__ = stack0_2__ - stack1_0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0094;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00e5;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ca;
    stack0_2__ = local9__;
    stack1_0__ = 84;
    if (stack0_2__ == stack1_0__) goto IL_00a6;
    goto IL_00e5;
IL_0059:
    stack0_2__ = local9__;
    stack1_0__ = 100;
    stack0_1__ = stack0_2__ - stack1_0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_008b;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00e5;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00af;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c1;
    stack0_2__ = local9__;
    stack1_0__ = 115;
    stack0_1__ = stack0_2__ - stack1_0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_00d3;
    if ((uint32_t)stack0_1__ == 1u) goto IL_009d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00dc;
    goto IL_00e5;
IL_008b:
    frame__.stack0_0__ = Scan_string5861__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_0094:
    frame__.stack0_0__ = Scan_string5858__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_009d:
    frame__.stack0_0__ = Scan_string5864__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_00a6:
    frame__.stack0_0__ = Scan_string5860__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_00af:
    frame__.stack0_0__ = Scan_string5862__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_00b8:
    frame__.stack0_0__ = Scan_string5859__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_00c1:
    frame__.stack0_0__ = Scan_string5863__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_00ca:
    frame__.stack0_0__ = Scan_string5857__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_00d3:
    frame__.stack0_0__ = Scan_string1801__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_00dc:
    frame__.stack0_0__ = Scan_string5865__;
    frame__.local13__ = frame__.stack0_0__;
    goto IL_00ec;
IL_00e5:
    frame__.stack0_0__ = Scan_string5857__;
    frame__.local13__ = frame__.stack0_0__;
IL_00ec:
    stack0_3__ = this__;
    stack1_1__ = &local0__;
    stack2_0__ = &local1__;
    stack3_0__ = &local2__;
    stack4_0__ = &local3__;
    System_DateTime_GetDate__System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF(stack0_3__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    stack0_3__ = this__;
    stack0_1__ = System_DateTime_get_Hour(stack0_3__);
    local4__ = stack0_1__;
    stack0_3__ = this__;
    stack0_1__ = System_DateTime_get_Minute(stack0_3__);
    local5__ = stack0_1__;
    stack0_3__ = this__;
    stack0_1__ = System_DateTime_get_Second(stack0_3__);
    local6__ = stack0_1__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_4__);
    frame__.local7__ = frame__.stack0_4__;
    stack0_1__ = 0;
    local8__ = stack0_1__;
    goto IL_03b1;
IL_0121:
    frame__.stack0_0__ = frame__.local13__;
    stack1_0__ = local8__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    local10__ = stack0_2__;
    stack0_2__ = local10__;
    stack1_0__ = 92;
    if (stack0_2__ != stack1_0__) goto IL_015f;
    stack0_1__ = local8__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local8__ = stack0_1__;
    stack0_1__ = local8__;
    frame__.stack1_2__ = frame__.local13__;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_1__ >= stack1_0__) goto IL_0154;
    frame__.stack0_4__ = frame__.local7__;
    frame__.stack1_2__ = frame__.local13__;
    stack2_1__ = local8__;
    stack1_3__ = System_String_get_Chars__System_Int32(frame__.stack1_2__, stack2_1__);
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_4__, stack1_3__);
IL_0154:
    stack0_1__ = local8__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local8__ = stack0_1__;
    goto IL_03b1;
IL_015f:
    stack0_2__ = local10__;
    stack1_0__ = 39;
    if (stack0_2__ == stack1_0__) goto IL_016b;
    stack0_2__ = local10__;
    stack1_0__ = 34;
    if (stack0_2__ != stack1_0__) goto IL_01b0;
IL_016b:
    stack0_2__ = local10__;
    local12__ = stack0_2__;
    stack0_1__ = local8__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local8__ = stack0_1__;
    goto IL_018d;
IL_0177:
    frame__.stack0_4__ = frame__.local7__;
    frame__.stack1_2__ = frame__.local13__;
    stack2_1__ = local8__;
    stack3_1__ = stack2_1__;
    stack4_1__ = 1;
    stack3_1__ = stack3_1__ + stack4_1__;
    local8__ = stack3_1__;
    stack1_3__ = System_String_get_Chars__System_Int32(frame__.stack1_2__, stack2_1__);
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_4__, stack1_3__);
IL_018d:
    stack0_1__ = local8__;
    frame__.stack1_2__ = frame__.local13__;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_1__ >= stack1_0__) goto IL_01a5;
    frame__.stack0_0__ = frame__.local13__;
    stack1_0__ = local8__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_3__ = local12__;
    if (stack0_2__ != stack1_3__) goto IL_0177;
IL_01a5:
    stack0_1__ = local8__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local8__ = stack0_1__;
    goto IL_03b1;
IL_01b0:
    stack0_1__ = 1;
    local11__ = stack0_1__;
    goto IL_01bb;
IL_01b5:
    stack0_1__ = local11__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local11__ = stack0_1__;
IL_01bb:
    stack0_1__ = local8__;
    stack1_0__ = local11__;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_2__ = frame__.local13__;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_1__ >= stack1_0__) goto IL_01d9;
    frame__.stack0_0__ = frame__.local13__;
    stack1_0__ = local8__;
    stack2_1__ = local11__;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_3__ = local10__;
    if (stack0_2__ == stack1_3__) goto IL_01b5;
IL_01d9:
    stack0_2__ = local10__;
    stack1_0__ = 104;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_0__) goto IL_0228;
    stack0_2__ = local10__;
    stack1_0__ = 72;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_0__) goto IL_01fc;
    stack0_2__ = local10__;
    stack1_0__ = 70;
    if (stack0_2__ == stack1_0__) goto IL_034e;
    stack0_2__ = local10__;
    stack1_0__ = 72;
    if (stack0_2__ == stack1_0__) goto IL_02e7;
    goto IL_039e;
IL_01fc:
    stack0_2__ = local10__;
    stack1_0__ = 77;
    if (stack0_2__ == stack1_0__) goto IL_0292;
    stack0_2__ = local10__;
    stack1_0__ = 100;
    stack0_1__ = stack0_2__ - stack1_0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_02a1;
    if ((uint32_t)stack0_1__ == 1u) goto IL_039e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0335;
    if ((uint32_t)stack0_1__ == 3u) goto IL_039e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_02f7;
    goto IL_039e;
IL_0228:
    stack0_2__ = local10__;
    stack1_0__ = 115;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_0__) goto IL_0245;
    stack0_2__ = local10__;
    stack1_0__ = 109;
    if (stack0_2__ == stack1_0__) goto IL_0315;
    stack0_2__ = local10__;
    stack1_0__ = 115;
    if (stack0_2__ == stack1_0__) goto IL_0325;
    goto IL_039e;
IL_0245:
    stack0_2__ = local10__;
    stack1_0__ = 116;
    if (stack0_2__ == stack1_0__) goto IL_0367;
    stack0_2__ = local10__;
    stack1_0__ = 121;
    if (stack0_2__ != stack1_0__) goto IL_039e;
    stack0_1__ = local11__;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_026d;
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local0__;
    stack2_1__ = 100;
    stack1_0__ = stack1_0__ % stack2_1__;
    stack2_1__ = 1;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_026d:
    stack0_1__ = local11__;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_0283;
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local0__;
    stack2_1__ = 100;
    stack1_0__ = stack1_0__ % stack2_1__;
    stack2_1__ = 2;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_0283:
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local0__;
    stack2_1__ = local11__;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_0292:
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local1__;
    stack2_1__ = local11__;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_02a1:
    stack0_1__ = local11__;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_02b4;
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local2__;
    stack2_1__ = 1;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_02b4:
    stack0_1__ = local11__;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_02c7;
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local2__;
    stack2_1__ = 2;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_02c7:
    frame__.stack0_4__ = frame__.local7__;
    stack1_4__ = this__;
    stack1_6__ = System_DateTime_get_DayOfWeek(stack1_4__);
    stack2_1__ = local11__;
    stack3_1__ = 4;
    stack2_1__ = (int32_t)stack2_1__ < (int32_t)stack3_1__;
    stack3_1__ = 0;
    stack2_1__ = (int32_t)stack2_1__ == (int32_t)stack3_1__;
    frame__.stack1_2__ = System_DateTime_DayName__System_Int32_System_Boolean((int32_t)stack1_6__, (bool)stack2_1__);
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_4__, frame__.stack1_2__);
    goto IL_03aa;
IL_02e7:
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local4__;
    stack2_1__ = local11__;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_02f7:
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local4__;
    stack2_1__ = 12;
    stack1_0__ = stack1_0__ % stack2_1__;
    if (stack1_0__ == 0) goto IL_0307;
    stack1_0__ = local4__;
    stack2_1__ = 12;
    stack1_0__ = stack1_0__ % stack2_1__;
    goto IL_0309;
IL_0307:
    stack1_0__ = 12;
IL_0309:
    stack2_1__ = local11__;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_0315:
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local5__;
    stack2_1__ = local11__;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_0325:
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local6__;
    stack2_1__ = local11__;
    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_0335:
    frame__.stack0_4__ = frame__.local7__;
    stack1_4__ = this__;
    stack1_5__ = stack1_4__->_ticks;
    stack2_1__ = 10000000;
    stack2_2__ = (int64_t)stack2_1__;
    stack1_5__ = stack1_5__ % stack2_2__;
    stack1_0__ = (int32_t)stack1_5__;
    stack2_1__ = local11__;
    System_DateTime_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_034e:
    frame__.stack0_4__ = frame__.local7__;
    stack1_4__ = this__;
    stack1_5__ = stack1_4__->_ticks;
    stack2_1__ = 10000000;
    stack2_2__ = (int64_t)stack2_1__;
    stack1_5__ = stack1_5__ % stack2_2__;
    stack1_0__ = (int32_t)stack1_5__;
    stack2_1__ = local11__;
    System_DateTime_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
    goto IL_03aa;
IL_0367:
    stack0_1__ = local11__;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0382;
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local4__;
    stack2_1__ = 12;
    if (stack1_0__ < stack2_1__) goto IL_0378;
    stack1_0__ = 80;
    goto IL_037a;
IL_0378:
    stack1_0__ = 65;
IL_037a:
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_4__, (wchar_t)stack1_0__);
    goto IL_03aa;
IL_0382:
    frame__.stack0_4__ = frame__.local7__;
    stack1_0__ = local4__;
    stack2_1__ = 12;
    if (stack1_0__ < stack2_1__) goto IL_0391;
    frame__.stack1_2__ = Scan_string5866__;
    goto IL_0396;
IL_0391:
    frame__.stack1_2__ = Scan_string5867__;
IL_0396:
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_4__, frame__.stack1_2__);
    goto IL_03aa;
IL_039e:
    frame__.stack0_4__ = frame__.local7__;
    stack1_3__ = local10__;
    stack2_1__ = local11__;
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_Char_System_Int32(frame__.stack0_4__, stack1_3__, stack2_1__);
IL_03aa:
    stack0_1__ = local8__;
    stack1_0__ = local11__;
    stack0_1__ = stack0_1__ + stack1_0__;
    local8__ = stack0_1__;
IL_03b1:
    stack0_1__ = local8__;
    frame__.stack1_2__ = frame__.local13__;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_0121;
    frame__.stack0_4__ = frame__.local7__;
    frame__.stack0_0__ = frame__.stack0_4__->vptr0__->ToString((System_Object*)frame__.stack0_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.DateTime.get_Ticks()

//-------------------
// [3-2] Function body:

int64_t System_DateTime_get_Ticks(System_DateTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.DateTime..ctor(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

void System_DateTime__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(System_DateTime* this__, int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = year;
    stack2_0__ = month;
    stack3_0__ = day;
    stack4_0__ = hour;
    stack5_0__ = minute;
    stack6_0__ = second;
    stack1_1__ = System_DateTime_ToTicks__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    stack0_0__->_ticks = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.DateTime..ctor(System.Int64)

//-------------------
// [3-2] Function body:

void System_DateTime__ctor__System_Int64(System_DateTime* this__, int64_t ticks)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;
    System_DateTime* stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = ticks;
    stack1_0__ = 0;
    stack1_1__ = (int64_t)stack1_0__;
    if (stack0_0__ < stack1_1__) goto IL_0011;
    stack0_0__ = ticks;
    stack1_1__ = 3155378975999999999LL;
    if (stack0_0__ <= stack1_1__) goto IL_0016;
IL_0011:
    System_ThrowHelper_ArgumentOutOfRange();
IL_0016:
    stack0_1__ = this__;
    stack1_1__ = ticks;
    stack0_1__->_ticks = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.DateTime.ElapsedMs()

//-------------------
// [3-2] Function body:

int32_t System_DateTime_ElapsedMs(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_DateTime_s_nowStarted_REF__;
    if (stack0_0__ != false) goto IL_0017;
    stack0_1__ = 1;
    *System_DateTime_s_nowStarted_REF__ = (bool)stack0_1__;
    stack0_1__ = System_Environment_get_TickCount();
    *System_DateTime_s_nowBaseMs_REF__ = stack0_1__;
IL_0017:
    stack0_1__ = System_Environment_get_TickCount();
    stack1_0__ = *System_DateTime_s_nowBaseMs_REF__;
    stack0_1__ = stack0_1__ - stack1_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.DateTime.GetDate(System.Int32&,System.Int32&,System.Int32&,System.Int32&)

//-------------------
// [3-2] Function body:

void System_DateTime_GetDate__System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF(System_DateTime* this__, int32_t* year, int32_t* month, int32_t* day, int32_t* dayOfYear)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local0__ = 0LL;
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    int32_t* stack0_2__;
    int32_t stack0_3__;
    bool stack0_4__;
    int64_t stack1_0__;
    int32_t stack1_1__;
    int32_t* stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = 864000000000LL;
    stack0_1__ = stack0_1__ / stack1_0__;
    local0__ = stack0_1__;
    stack0_2__ = year;
    stack1_1__ = 1;
    *stack0_2__ = stack1_1__;
IL_0014:
    stack0_2__ = year;
    stack0_3__ = *stack0_2__;
    stack0_4__ = System_DateTime_IsLeap__System_Int32(stack0_3__);
    if (stack0_4__ != false) goto IL_0024;
    stack0_3__ = 365;
    goto IL_0029;
IL_0024:
    stack0_3__ = 366;
IL_0029:
    local1__ = stack0_3__;
    stack0_1__ = local0__;
    stack1_1__ = local1__;
    stack1_0__ = (int64_t)stack1_1__;
    if (stack0_1__ < stack1_0__) goto IL_003c;
    stack0_1__ = local0__;
    stack1_1__ = local1__;
    stack1_0__ = (int64_t)stack1_1__;
    stack0_1__ = stack0_1__ - stack1_0__;
    local0__ = stack0_1__;
    stack0_2__ = year;
    stack1_2__ = year;
    stack1_1__ = *stack1_2__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_2__ = stack1_1__;
    goto IL_0014;
IL_003c:
    stack0_2__ = dayOfYear;
    stack1_0__ = local0__;
    stack1_1__ = (int32_t)stack1_0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_2__ = stack1_1__;
    stack0_2__ = month;
    stack1_1__ = 1;
    *stack0_2__ = stack1_1__;
IL_0046:
    stack0_2__ = year;
    stack0_3__ = *stack0_2__;
    stack1_2__ = month;
    stack1_1__ = *stack1_2__;
    stack0_3__ = System_DateTime_DaysInMonth__System_Int32_System_Int32(stack0_3__, stack1_1__);
    local2__ = stack0_3__;
    stack0_1__ = local0__;
    stack1_1__ = local2__;
    stack1_0__ = (int64_t)stack1_1__;
    if (stack0_1__ < stack1_0__) goto IL_0062;
    stack0_1__ = local0__;
    stack1_1__ = local2__;
    stack1_0__ = (int64_t)stack1_1__;
    stack0_1__ = stack0_1__ - stack1_0__;
    local0__ = stack0_1__;
    stack0_2__ = month;
    stack1_2__ = month;
    stack1_1__ = *stack1_2__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_2__ = stack1_1__;
    goto IL_0046;
IL_0062:
    stack0_2__ = day;
    stack1_0__ = local0__;
    stack1_1__ = (int32_t)stack1_0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_2__ = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.DateTime.get_Hour()

//-------------------
// [3-2] Function body:

int32_t System_DateTime_get_Hour(System_DateTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    int64_t stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = 36000000000LL;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack1_1__ = 24;
    stack1_0__ = (int64_t)stack1_1__;
    stack0_1__ = stack0_1__ % stack1_0__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.DateTime.get_Minute()

//-------------------
// [3-2] Function body:

int32_t System_DateTime_get_Minute(System_DateTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = 600000000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ / stack1_1__;
    stack1_0__ = 60;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ % stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.DateTime.get_Second()

//-------------------
// [3-2] Function body:

int32_t System_DateTime_get_Second(System_DateTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = 10000000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ / stack1_1__;
    stack1_0__ = 60;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ % stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.DateTime.AppendNumber(System.Text.StringBuilder,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
    System_Text_StringBuilder* stack0_3__;
    System_String* stack1_1__;
} System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* sb, int32_t value, int32_t digits)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value;
    frame__.stack0_1__ = System_Int32_ToString(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = System_String_get_Length(frame__.stack0_1__);
    local1__ = stack0_2__;
    goto IL_001e;
IL_0011:
    frame__.stack0_3__ = sb;
    stack1_0__ = 48;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, (wchar_t)stack1_0__);
    stack0_2__ = local1__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local1__ = stack0_2__;
IL_001e:
    stack0_2__ = local1__;
    stack1_0__ = digits;
    if (stack0_2__ < stack1_0__) goto IL_0011;
    frame__.stack0_3__ = sb;
    frame__.stack1_1__ = frame__.local0__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.DateTime.get_DayOfWeek()

//-------------------
// [3-2] Function body:

System_DayOfWeek System_DateTime_get_DayOfWeek(System_DateTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    int64_t stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = 864000000000LL;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack1_1__ = 1;
    stack1_0__ = (int64_t)stack1_1__;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_1__ = 7;
    stack1_0__ = (int64_t)stack1_1__;
    stack0_1__ = stack0_1__ % stack1_0__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_with_value((System_DayOfWeek)stack0_2__);
}

///////////////////////////////////////
// [3] System.DateTime.DayName(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_DayName__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    il2c_arraytype(System_String)* stack0_0__;
    System_String* stack0_1__;
} System_DateTime_DayName__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_DateTime_DayName__System_Int32_System_Boolean(int32_t dayOfWeek, bool full)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_DayName__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_DateTime_s_dayNames_REF__;
    stack1_0__ = dayOfWeek;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_0__, System_String*, stack1_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_2__ = full;
    if (stack0_2__ != false) goto IL_0014;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = 0;
    stack2_0__ = 3;
    frame__.stack0_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0014:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.DateTime.AppendFraction(System.Text.StringBuilder,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Char)* local0__;
    il2c_arraytype(System_Char)* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    il2c_arraytype(System_Char)* stack1_1__;
} System_DateTime_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_DateTime_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* sb, int32_t fraction, int32_t digits)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uint16_t stack1_2__;
    int32_t stack2_0__;
    uint16_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 7;
    frame__.stack0_1__ = il2c_new_array(System_Char, stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_0__ = fraction;
    local1__ = stack0_0__;
    stack0_0__ = 6;
    local3__ = stack0_0__;
    goto IL_0021;
IL_000d:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = local3__;
    stack2_0__ = 48;
    stack3_0__ = local1__;
    stack4_0__ = 10;
    stack3_0__ = stack3_0__ % stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (uint16_t)stack2_0__;
    il2c_array_item(frame__.stack0_1__, System_Char, stack1_0__) = (wchar_t)stack2_1__;
    stack0_0__ = local1__;
    stack1_0__ = 10;
    stack0_0__ = stack0_0__ / stack1_0__;
    local1__ = stack0_0__;
    stack0_0__ = local3__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    local3__ = stack0_0__;
IL_0021:
    stack0_0__ = local3__;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_000d;
    stack0_0__ = digits;
    stack1_0__ = 7;
    if (stack0_0__ < stack1_0__) goto IL_002c;
    stack0_0__ = 7;
    goto IL_002d;
IL_002c:
    stack0_0__ = digits;
IL_002d:
    local2__ = stack0_0__;
    stack0_0__ = 0;
    local4__ = stack0_0__;
    goto IL_0044;
IL_0033:
    frame__.stack0_2__ = sb;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = local4__;
    stack1_2__ = (uint16_t)il2c_array_item(frame__.stack1_1__, wchar_t, stack2_0__);
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_2__, (wchar_t)stack1_2__);
    stack0_0__ = local4__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local4__ = stack0_0__;
IL_0044:
    stack0_0__ = local4__;
    stack1_0__ = local2__;
    if (stack0_0__ < stack1_0__) goto IL_0033;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.DateTime.ToTicks(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

int64_t System_DateTime_ToTicks__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    int32_t stack2_0__;
    int64_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = year;
    stack1_0__ = 1;
    if (stack0_0__ < stack1_0__) goto IL_0042;
    stack0_0__ = year;
    stack1_0__ = 9999;
    if (stack0_0__ > stack1_0__) goto IL_0042;
    stack0_0__ = month;
    stack1_0__ = 1;
    if (stack0_0__ < stack1_0__) goto IL_0042;
    stack0_0__ = month;
    stack1_0__ = 12;
    if (stack0_0__ > stack1_0__) goto IL_0042;
    stack0_0__ = day;
    stack1_0__ = 1;
    if (stack0_0__ < stack1_0__) goto IL_0042;
    stack0_0__ = day;
    stack1_0__ = year;
    stack2_0__ = month;
    stack1_0__ = System_DateTime_DaysInMonth__System_Int32_System_Int32(stack1_0__, stack2_0__);
    if (stack0_0__ > stack1_0__) goto IL_0042;
    stack0_0__ = hour;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0042;
    stack0_0__ = hour;
    stack1_0__ = 23;
    if (stack0_0__ > stack1_0__) goto IL_0042;
    stack0_0__ = minute;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0042;
    stack0_0__ = minute;
    stack1_0__ = 59;
    if (stack0_0__ > stack1_0__) goto IL_0042;
    stack0_0__ = second;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0042;
    stack0_0__ = second;
    stack1_0__ = 59;
    if (stack0_0__ <= stack1_0__) goto IL_0047;
IL_0042:
    System_ThrowHelper_ArgumentOutOfRange();
IL_0047:
    stack0_0__ = year;
    stack0_1__ = System_DateTime_DaysBeforeYear__System_Int32(stack0_0__);
    stack1_0__ = year;
    stack2_0__ = month;
    stack1_0__ = System_DateTime_DaysBeforeMonth__System_Int32_System_Int32(stack1_0__, stack2_0__);
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = day;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = 1;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 864000000000LL;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = hour;
    stack1_1__ = (int64_t)stack1_0__;
    stack2_0__ = 3600;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_0__ = minute;
    stack3_0__ = 60;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_0__ = second;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_0__ = 10000000;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.DateTime.IsLeap(System.Int32)

//-------------------
// [3-2] Function body:

bool System_DateTime_IsLeap__System_Int32(int32_t year)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = year;
    stack1_0__ = 4;
    stack0_0__ = stack0_0__ % stack1_0__;
    if (stack0_0__ != 0) goto IL_000b;
    stack0_0__ = year;
    stack1_0__ = 100;
    stack0_0__ = stack0_0__ % stack1_0__;
    if (stack0_0__ != 0) goto IL_0016;
IL_000b:
    stack0_0__ = year;
    stack1_0__ = 400;
    stack0_0__ = stack0_0__ % stack1_0__;
    stack1_0__ = 0;
    stack0_0__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_0__);
IL_0016:
    stack0_0__ = 1;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.DateTime.DaysInMonth(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_DateTime_DaysInMonth__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_2__;
} System_DateTime_DaysInMonth__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_DateTime_DaysInMonth__System_Int32_System_Int32(int32_t year, int32_t month)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_DateTime_DaysInMonth__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = month;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_000f;
    stack0_0__ = year;
    stack0_1__ = System_DateTime_IsLeap__System_Int32(stack0_0__);
    if (stack0_1__ == false) goto IL_000f;
    stack0_0__ = 29;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_000f:
    frame__.stack0_2__ = *System_DateTime_s_daysInMonth_REF__;
    stack1_0__ = month;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = il2c_array_item(frame__.stack0_2__, int32_t, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] System.DateTime.DaysBeforeYear(System.Int32)

//-------------------
// [3-2] Function body:

int64_t System_DateTime_DaysBeforeYear__System_Int32(int32_t year)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local0__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    int32_t stack2_0__;
    int64_t stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = year;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack0_1__ = (int64_t)stack0_0__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 365;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_1__ = local0__;
    stack2_0__ = 4;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_1__ = local0__;
    stack2_0__ = 100;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = local0__;
    stack2_0__ = 400;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.DateTime.DaysBeforeMonth(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

int32_t System_DateTime_DaysBeforeMonth__System_Int32_System_Int32(int32_t year, int32_t month)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    stack0_0__ = 1;
    local1__ = stack0_0__;
    goto IL_0014;
IL_0006:
    stack0_0__ = local0__;
    stack1_0__ = year;
    stack2_0__ = local1__;
    stack1_0__ = System_DateTime_DaysInMonth__System_Int32_System_Int32(stack1_0__, stack2_0__);
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local1__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local1__ = stack0_0__;
IL_0014:
    stack0_0__ = local1__;
    stack1_0__ = month;
    if (stack0_0__ < stack1_0__) goto IL_0006;
    stack0_0__ = local0__;
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.DateTime.ToString()
static System_String* System_DateTime_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.DateTime.CompareTo(System.DateTime)
static int32_t System_DateTime_CompareTo__System_DateTime__Trampoline_VFunc__(System_ValueType* this__, System_DateTime value)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_CompareTo__System_DateTime(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: System.DateTime.Equals(System.DateTime)
static bool System_DateTime_Equals__System_DateTime__Trampoline_VFunc__(System_ValueType* this__, System_DateTime value)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_Equals__System_DateTime(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: System.DateTime.Equals(System.Object)
static bool System_DateTime_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* value)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_Equals__System_Object(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: System.DateTime.GetHashCode()
static int32_t System_DateTime_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.DateTime.ToString(System.String,System.IFormatProvider)
static System_String* System_DateTime_ToString__System_String_System_IFormatProvider__Trampoline_VFunc__(System_ValueType* this__, System_String* format, System_IFormatProvider* provider)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_ToString__System_String_System_IFormatProvider(pUnboxedValue__, format, provider);
}

// [7-12] Trampoline virtual function: System.DateTime.get_Ticks()
static int64_t System_DateTime_get_Ticks__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_get_Ticks(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.DateTime.GetDate(System.Int32&,System.Int32&,System.Int32&,System.Int32&)
static void System_DateTime_GetDate__System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF__Trampoline_VFunc__(System_ValueType* this__, int32_t* year, int32_t* month, int32_t* day, int32_t* dayOfYear)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_GetDate__System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF(pUnboxedValue__, year, month, day, dayOfYear);
}

// [7-12] Trampoline virtual function: System.DateTime.get_Hour()
static int32_t System_DateTime_get_Hour__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_get_Hour(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.DateTime.get_Minute()
static int32_t System_DateTime_get_Minute__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_get_Minute(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.DateTime.get_Second()
static int32_t System_DateTime_get_Second__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_get_Second(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.DateTime.get_DayOfWeek()
static System_DayOfWeek System_DateTime_get_DayOfWeek__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_DateTime* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_DateTime);
    return System_DateTime_get_DayOfWeek(pUnboxedValue__);
}

// [7-10-2] VTable
System_DateTime_VTABLE_DECL__ System_DateTime_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_DateTime_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_DateTime_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_DateTime_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(DateTime)
System_IEquatable_DateTime__VTABLE_DECL__ System_DateTime_System_IEquatable_DateTime__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_DateTime) + 0 * sizeof(void*),
    .Equals__System_DateTime = (bool (*)(void*, System_DateTime))System_DateTime_Equals__System_DateTime__Trampoline_VFunc__,
};

// [7-13] VTable for System.IComparable(DateTime)
System_IComparable_DateTime__VTABLE_DECL__ System_DateTime_System_IComparable_DateTime__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_DateTime) + 1 * sizeof(void*),
    .CompareTo__System_DateTime = (int32_t (*)(void*, System_DateTime))System_DateTime_CompareTo__System_DateTime__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_DateTime, "System.DateTime", IL2C_TYPE_VALUE, sizeof(System_DateTime), System_ValueType, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(System_DateTime, System_IEquatable_DateTime_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_DateTime, System_IComparable_DateTime_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
