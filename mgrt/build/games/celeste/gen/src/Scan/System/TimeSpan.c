// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.TimeSpan

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.TimeSpan

static void System_TimeSpan__cctor(void);
extern /* private sealed */ System_String* System_TimeSpan_Standard__System_Boolean_System_Boolean(System_TimeSpan* this__, bool shortFraction, bool shortHours);
extern /* private sealed */ System_String* System_TimeSpan_Custom__System_String(System_TimeSpan* this__, System_String* format);
extern /* private static sealed */ System_TimeSpan System_TimeSpan_Interval__System_Double_System_Int64(double value, int64_t scale);
extern /* private static sealed */ void System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* text, int32_t value, int32_t digits);
extern /* private static sealed */ void System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean(System_Text_StringBuilder* text, int32_t fraction, int32_t digits, bool trim);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_TimeSpan_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int64_t System_TimeSpan_TicksPerMillisecond = 0;
static int64_t System_TimeSpan_TicksPerSecond = 0;
static int64_t System_TimeSpan_TicksPerMinute = 0;
static int64_t System_TimeSpan_TicksPerHour = 0;
static int64_t System_TimeSpan_TicksPerDay = 0;
static System_TimeSpan System_TimeSpan_Zero = { };
static System_TimeSpan System_TimeSpan_MaxValue = { };
static System_TimeSpan System_TimeSpan_MinValue = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_TimeSpan__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__, NULL, System_TimeSpan__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int64_t* System_TimeSpan_TicksPerMillisecond_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__))
    {
        System_TimeSpan__TryIntialize__();
    }
    return &System_TimeSpan_TicksPerMillisecond;
}

int64_t* System_TimeSpan_TicksPerSecond_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__))
    {
        System_TimeSpan__TryIntialize__();
    }
    return &System_TimeSpan_TicksPerSecond;
}

int64_t* System_TimeSpan_TicksPerMinute_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__))
    {
        System_TimeSpan__TryIntialize__();
    }
    return &System_TimeSpan_TicksPerMinute;
}

int64_t* System_TimeSpan_TicksPerHour_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__))
    {
        System_TimeSpan__TryIntialize__();
    }
    return &System_TimeSpan_TicksPerHour;
}

int64_t* System_TimeSpan_TicksPerDay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__))
    {
        System_TimeSpan__TryIntialize__();
    }
    return &System_TimeSpan_TicksPerDay;
}

System_TimeSpan* System_TimeSpan_Zero_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__))
    {
        System_TimeSpan__TryIntialize__();
    }
    return &System_TimeSpan_Zero;
}

System_TimeSpan* System_TimeSpan_MaxValue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__))
    {
        System_TimeSpan__TryIntialize__();
    }
    return &System_TimeSpan_MaxValue;
}

System_TimeSpan* System_TimeSpan_MinValue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_TimeSpan_TYPE_INITIALIZER_INFORMATION__))
    {
        System_TimeSpan__TryIntialize__();
    }
    return &System_TimeSpan_MinValue;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.TimeSpan

///////////////////////////////////////
// [3] System.TimeSpan..cctor()

//-------------------
// [3-2] Function body:

void System_TimeSpan__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;
    System_TimeSpan stack0_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack0_1__ = (int64_t)stack0_0__;
    memset(&stack0_2__, 0x00, sizeof(System_TimeSpan));
    System_TimeSpan__ctor__System_Int64(&stack0_2__, stack0_1__);
    System_TimeSpan_Zero = stack0_2__;
    stack0_1__ = 9223372036854775807LL;
    memset(&stack0_2__, 0x00, sizeof(System_TimeSpan));
    System_TimeSpan__ctor__System_Int64(&stack0_2__, stack0_1__);
    System_TimeSpan_MaxValue = stack0_2__;
    stack0_1__ = -9223372036854775807LL - 1LL;
    memset(&stack0_2__, 0x00, sizeof(System_TimeSpan));
    System_TimeSpan__ctor__System_Int64(&stack0_2__, stack0_1__);
    System_TimeSpan_MinValue = stack0_2__;
    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: System.TimeSpan.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_TimeSpan_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} System_TimeSpan_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_TimeSpan_ToString(System_TimeSpan* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_TimeSpan_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string4363__;
    frame__.stack0_1__ = System_TimeSpan_ToString__System_String(stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.TimeSpan.Equals(System.TimeSpan)

//-------------------
// [3-2] Function body:

bool System_TimeSpan_Equals__System_TimeSpan(System_TimeSpan* this__, System_TimeSpan obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_TimeSpan stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = obj;
    stack1_1__ = stack1_0__._ticks;
    stack0_2__ = (int64_t)stack0_1__ == (int64_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.TimeSpan.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_TimeSpan_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
} System_TimeSpan_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_TimeSpan_Equals__System_Object(System_TimeSpan* this__, System_Object* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_2__;
    int64_t stack0_3__;
    int32_t stack0_4__;
    System_TimeSpan* stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_TimeSpan_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, System_TimeSpan);
    if (frame__.stack0_1__ == NULL) goto IL_001c;
    frame__.stack0_0__ = value;
    stack0_2__ = il2c_unbox(frame__.stack0_0__, System_TimeSpan);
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
// [3] Virtual: System.TimeSpan.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t System_TimeSpan_GetHashCode(System_TimeSpan* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_TimeSpan* stack1_0__;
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
// [3] System.TimeSpan.CompareTo(System.TimeSpan)

//-------------------
// [3-2] Function body:

int32_t System_TimeSpan_CompareTo__System_TimeSpan(System_TimeSpan* this__, System_TimeSpan value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    System_TimeSpan stack0_1__;
    int32_t stack0_2__;
    System_TimeSpan stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = *stack0_0__;
    stack1_0__ = value;
    stack0_2__ = System_TimeSpan_Compare__System_TimeSpan_System_TimeSpan(stack0_1__, stack1_0__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan.FromTicks(System.Int64)

//-------------------
// [3-2] Function body:

System_TimeSpan System_TimeSpan_FromTicks__System_Int64(int64_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;
    System_TimeSpan stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    memset(&stack0_1__, 0x00, sizeof(System_TimeSpan));
    System_TimeSpan__ctor__System_Int64(&stack0_1__, stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.TimeSpan.get_TotalHours()

//-------------------
// [3-2] Function body:

double System_TimeSpan_get_TotalHours(System_TimeSpan* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    int64_t stack0_1__;
    double stack0_2__;
    double stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack0_2__ = (double)stack0_1__;
    stack1_0__ = 36000000000.0;
    stack0_2__ = (double)stack0_2__ / (double)stack1_0__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan.ToString(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_TimeSpan_ToString__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} System_TimeSpan_ToString__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_TimeSpan_ToString__System_String(System_TimeSpan* this__, System_String* format)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    System_TimeSpan* stack0_3__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_TimeSpan_ToString__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = format;
    if (frame__.stack0_0__ == NULL) goto IL_0018;
    frame__.stack0_0__ = format;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    if (stack0_1__ == 0) goto IL_0018;
    frame__.stack0_0__ = format;
    frame__.stack1_0__ = Scan_string4363__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0021;
IL_0018:
    stack0_3__ = this__;
    stack1_1__ = 0;
    stack2_0__ = 0;
    frame__.stack0_0__ = System_TimeSpan_Standard__System_Boolean_System_Boolean(stack0_3__, (bool)stack1_1__, (bool)stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0021:
    frame__.stack0_0__ = format;
    frame__.stack1_0__ = Scan_string5822__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0037;
    stack0_3__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 1;
    frame__.stack0_0__ = System_TimeSpan_Standard__System_Boolean_System_Boolean(stack0_3__, (bool)stack1_1__, (bool)stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0037:
    frame__.stack0_0__ = format;
    frame__.stack1_0__ = Scan_string5823__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_004d;
    stack0_3__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    frame__.stack0_0__ = System_TimeSpan_Standard__System_Boolean_System_Boolean(stack0_3__, (bool)stack1_1__, (bool)stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_004d:
    stack0_3__ = this__;
    frame__.stack1_0__ = format;
    frame__.stack0_0__ = System_TimeSpan_Custom__System_String(stack0_3__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.TimeSpan.FromSeconds(System.Double)

//-------------------
// [3-2] Function body:

System_TimeSpan System_TimeSpan_FromSeconds__System_Double(double value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_0__;
    System_TimeSpan stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = 10000000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = System_TimeSpan_Interval__System_Double_System_Int64(stack0_0__, stack1_1__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.TimeSpan.get_Ticks()

//-------------------
// [3-2] Function body:

int64_t System_TimeSpan_get_Ticks(System_TimeSpan* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    int64_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.TimeSpan.get_Minutes()

//-------------------
// [3-2] Function body:

int32_t System_TimeSpan_get_Minutes(System_TimeSpan* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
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
// [3] System.TimeSpan.op_GreaterThan(System.TimeSpan,System.TimeSpan)

//-------------------
// [3-2] Function body:

bool System_TimeSpan_op_GreaterThan__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_TimeSpan stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t1;
    stack0_1__ = stack0_0__._ticks;
    stack1_0__ = t2;
    stack1_1__ = stack1_0__._ticks;
    stack0_2__ = (int64_t)stack0_1__ > (int64_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan.get_Milliseconds()

//-------------------
// [3-2] Function body:

int32_t System_TimeSpan_get_Milliseconds(System_TimeSpan* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack1_0__ = 10000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ / stack1_1__;
    stack1_0__ = 1000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ % stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan..ctor(System.Int64)

//-------------------
// [3-2] Function body:

void System_TimeSpan__ctor__System_Int64(System_TimeSpan* this__, int64_t ticks)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    int64_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = ticks;
    stack0_0__->_ticks = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.TimeSpan.FromMilliseconds(System.Double)

//-------------------
// [3-2] Function body:

System_TimeSpan System_TimeSpan_FromMilliseconds__System_Double(double value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_0__;
    System_TimeSpan stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = 10000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = System_TimeSpan_Interval__System_Double_System_Int64(stack0_0__, stack1_1__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.TimeSpan.get_TotalSeconds()

//-------------------
// [3-2] Function body:

double System_TimeSpan_get_TotalSeconds(System_TimeSpan* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    int64_t stack0_1__;
    double stack0_2__;
    double stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_ticks;
    stack0_2__ = (double)stack0_1__;
    stack1_0__ = 10000000.0;
    stack0_2__ = (double)stack0_2__ / (double)stack1_0__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan.op_Addition(System.TimeSpan,System.TimeSpan)

//-------------------
// [3-2] Function body:

System_TimeSpan System_TimeSpan_op_Addition__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_0__;
    int64_t stack0_1__;
    System_TimeSpan stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t1;
    stack0_1__ = stack0_0__._ticks;
    stack1_0__ = t2;
    stack1_1__ = stack1_0__._ticks;
    stack0_1__ = stack0_1__ + stack1_1__;
    memset(&stack0_0__, 0x00, sizeof(System_TimeSpan));
    System_TimeSpan__ctor__System_Int64(&stack0_0__, stack0_1__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] System.TimeSpan.op_GreaterThanOrEqual(System.TimeSpan,System.TimeSpan)

//-------------------
// [3-2] Function body:

bool System_TimeSpan_op_GreaterThanOrEqual__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_TimeSpan stack1_0__;
    int64_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t1;
    stack0_1__ = stack0_0__._ticks;
    stack1_0__ = t2;
    stack1_1__ = stack1_0__._ticks;
    stack0_2__ = (int64_t)stack0_1__ < (int64_t)stack1_1__;
    stack1_2__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan.op_Subtraction(System.TimeSpan,System.TimeSpan)

//-------------------
// [3-2] Function body:

System_TimeSpan System_TimeSpan_op_Subtraction__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_0__;
    int64_t stack0_1__;
    System_TimeSpan stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t1;
    stack0_1__ = stack0_0__._ticks;
    stack1_0__ = t2;
    stack1_1__ = stack1_0__._ticks;
    stack0_1__ = stack0_1__ - stack1_1__;
    memset(&stack0_0__, 0x00, sizeof(System_TimeSpan));
    System_TimeSpan__ctor__System_Int64(&stack0_0__, stack0_1__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] System.TimeSpan.Compare(System.TimeSpan,System.TimeSpan)

//-------------------
// [3-2] Function body:

int32_t System_TimeSpan_Compare__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_TimeSpan stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t1;
    stack0_1__ = stack0_0__._ticks;
    stack1_0__ = t2;
    stack1_1__ = stack1_0__._ticks;
    if (stack0_1__ < stack1_1__) goto IL_001d;
    stack0_0__ = t1;
    stack0_1__ = stack0_0__._ticks;
    stack1_0__ = t2;
    stack1_1__ = stack1_0__._ticks;
    stack0_2__ = (int64_t)stack0_1__ > (int64_t)stack1_1__;
    il2c_return_with_value(stack0_2__);
IL_001d:
    stack0_2__ = -1;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan.Standard(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_TimeSpan_Standard__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* local0__;
    System_Text_StringBuilder* stack0_0__;
    System_String* stack0_5__;
} System_TimeSpan_Standard__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_TimeSpan_Standard__System_Boolean_System_Boolean(System_TimeSpan* this__, bool shortFraction, bool shortHours)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local1__ = 0LL;
    int64_t local2__ = 0LL;
    int32_t local3__ = 0;
    int64_t local4__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_1__;
    int64_t stack0_2__;
    int32_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    int32_t stack2_0__;
    int64_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_TimeSpan_Standard__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->_ticks;
    stack1_0__ = 0;
    stack1_1__ = (int64_t)stack1_0__;
    if (stack0_2__ < stack1_1__) goto IL_0018;
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->_ticks;
    goto IL_001f;
IL_0018:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->_ticks;
    stack0_2__ = -stack0_2__;
IL_001f:
    local1__ = stack0_2__;
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->_ticks;
    stack1_0__ = 0;
    stack1_1__ = (int64_t)stack1_0__;
    if (stack0_2__ >= stack1_1__) goto IL_0033;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 45;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
IL_0033:
    stack0_2__ = local1__;
    stack1_1__ = 864000000000LL;
    stack0_2__ = stack0_2__ / stack1_1__;
    local2__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_1__ = 36000000000LL;
    stack0_2__ = stack0_2__ / stack1_1__;
    stack1_0__ = 24;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_2__ = stack0_2__ % stack1_1__;
    stack0_3__ = (int32_t)stack0_2__;
    local3__ = stack0_3__;
    stack0_4__ = shortHours;
    if (stack0_4__ == false) goto IL_0071;
    stack0_2__ = local2__;
    if (stack0_2__ == 0) goto IL_0067;
    frame__.stack0_0__ = frame__.local0__;
    stack1_1__ = local2__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Int64(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 58;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
IL_0067:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    goto IL_008d;
IL_0071:
    stack0_2__ = local2__;
    if (stack0_2__ == 0) goto IL_0085;
    frame__.stack0_0__ = frame__.local0__;
    stack1_1__ = local2__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Int64(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 46;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
IL_0085:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local3__;
    stack2_0__ = 2;
    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
IL_008d:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 58;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.stack0_0__ = frame__.local0__;
    stack1_1__ = local1__;
    stack2_0__ = 600000000;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_0__ = 60;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ % stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    stack2_0__ = 2;
    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 58;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.stack0_0__ = frame__.local0__;
    stack1_1__ = local1__;
    stack2_0__ = 10000000;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_0__ = 60;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ % stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    stack2_0__ = 2;
    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_2__ = local1__;
    stack1_0__ = 10000000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_2__ = stack0_2__ % stack1_1__;
    local4__ = stack0_2__;
    stack0_4__ = shortFraction;
    if (stack0_4__ == false) goto IL_00ee;
    stack0_2__ = local4__;
    if (stack0_2__ == 0) goto IL_0102;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 46;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.stack0_0__ = frame__.local0__;
    stack1_1__ = local4__;
    stack1_0__ = (int32_t)stack1_1__;
    stack2_0__ = 7;
    stack3_0__ = 1;
    System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    goto IL_0102;
IL_00ee:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 46;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.stack0_0__ = frame__.local0__;
    stack1_1__ = local4__;
    stack1_0__ = (int32_t)stack1_1__;
    stack2_0__ = 7;
    stack3_0__ = 0;
    System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
IL_0102:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_5__ = frame__.stack0_0__->vptr0__->ToString((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] System.TimeSpan.Custom(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_TimeSpan_Custom__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* local0__;
    System_Text_StringBuilder* stack0_0__;
    System_String* stack0_4__;
    System_Text_StringBuilder* stack1_3__;
    System_String* stack1_4__;
} System_TimeSpan_Custom__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_TimeSpan_Custom__System_String(System_TimeSpan* this__, System_String* format)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;
    wchar_t local7__ = L'\x0000';
    int32_t local8__ = 0;
    wchar_t local9__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_1__;
    int64_t stack0_2__;
    int32_t stack0_3__;
    wchar_t stack0_5__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    System_TimeSpan* stack1_2__;
    wchar_t stack1_5__;
    int32_t stack2_0__;
    int64_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_TimeSpan_Custom__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->_ticks;
    stack1_0__ = 0;
    stack1_1__ = (int64_t)stack1_0__;
    if (stack0_2__ < stack1_1__) goto IL_0018;
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->_ticks;
    goto IL_001f;
IL_0018:
    stack0_1__ = this__;
    stack0_2__ = stack0_1__->_ticks;
    stack0_2__ = -stack0_2__;
IL_001f:
    stack1_2__ = this__;
    stack1_1__ = stack1_2__->_ticks;
    stack2_0__ = 0;
    stack2_1__ = (int64_t)stack2_0__;
    if (stack1_1__ >= stack2_1__) goto IL_0032;
    frame__.stack1_3__ = frame__.local0__;
    stack2_0__ = 45;
    frame__.stack1_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack1_3__, (wchar_t)stack2_0__);
IL_0032:
    stack1_1__ = stack0_2__;
    stack2_1__ = 864000000000LL;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    local1__ = stack1_0__;
    stack1_1__ = stack0_2__;
    stack2_1__ = 36000000000LL;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_0__ = 24;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ % stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    local2__ = stack1_0__;
    stack1_1__ = stack0_2__;
    stack2_0__ = 600000000;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_0__ = 60;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ % stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    local3__ = stack1_0__;
    stack1_1__ = stack0_2__;
    stack2_0__ = 10000000;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_0__ = 60;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_1__ % stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    local4__ = stack1_0__;
    stack1_0__ = 10000000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_2__ = stack0_2__ % stack1_1__;
    stack0_3__ = (int32_t)stack0_2__;
    local5__ = stack0_3__;
    stack0_3__ = 0;
    local6__ = stack0_3__;
    goto IL_01c3;
IL_007f:
    frame__.stack0_4__ = format;
    stack1_0__ = local6__;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_0__);
    local7__ = stack0_5__;
    stack0_5__ = local7__;
    stack1_0__ = 92;
    if (stack0_5__ != stack1_0__) goto IL_00b9;
    stack0_3__ = local6__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local6__ = stack0_3__;
    stack0_3__ = local6__;
    frame__.stack1_4__ = format;
    stack1_0__ = System_String_get_Length(frame__.stack1_4__);
    if (stack0_3__ >= stack1_0__) goto IL_00ae;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_4__ = format;
    stack2_0__ = local6__;
    stack1_5__ = System_String_get_Chars__System_Int32(frame__.stack1_4__, stack2_0__);
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, stack1_5__);
IL_00ae:
    stack0_3__ = local6__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local6__ = stack0_3__;
    goto IL_01c3;
IL_00b9:
    stack0_5__ = local7__;
    stack1_0__ = 39;
    if (stack0_5__ == stack1_0__) goto IL_00c5;
    stack0_5__ = local7__;
    stack1_0__ = 34;
    if (stack0_5__ != stack1_0__) goto IL_0106;
IL_00c5:
    stack0_5__ = local7__;
    local9__ = stack0_5__;
    stack0_3__ = local6__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local6__ = stack0_3__;
    goto IL_00e5;
IL_00d1:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_4__ = format;
    stack2_0__ = local6__;
    stack3_0__ = stack2_0__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    local6__ = stack3_0__;
    stack1_5__ = System_String_get_Chars__System_Int32(frame__.stack1_4__, stack2_0__);
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, stack1_5__);
IL_00e5:
    stack0_3__ = local6__;
    frame__.stack1_4__ = format;
    stack1_0__ = System_String_get_Length(frame__.stack1_4__);
    if (stack0_3__ >= stack1_0__) goto IL_00fb;
    frame__.stack0_4__ = format;
    stack1_0__ = local6__;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_0__);
    stack1_5__ = local9__;
    if (stack0_5__ != stack1_5__) goto IL_00d1;
IL_00fb:
    stack0_3__ = local6__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local6__ = stack0_3__;
    goto IL_01c3;
IL_0106:
    stack0_3__ = 1;
    local8__ = stack0_3__;
    goto IL_0111;
IL_010b:
    stack0_3__ = local8__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local8__ = stack0_3__;
IL_0111:
    stack0_3__ = local6__;
    stack1_0__ = local8__;
    stack0_3__ = stack0_3__ + stack1_0__;
    frame__.stack1_4__ = format;
    stack1_0__ = System_String_get_Length(frame__.stack1_4__);
    if (stack0_3__ >= stack1_0__) goto IL_012d;
    frame__.stack0_4__ = format;
    stack1_0__ = local6__;
    stack2_0__ = local8__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_0__);
    stack1_5__ = local7__;
    if (stack0_5__ == stack1_5__) goto IL_010b;
IL_012d:
    stack0_5__ = local7__;
    stack1_0__ = 104;
    if ((uint32_t)stack0_5__ > (uint32_t)stack1_0__) goto IL_015c;
    stack0_5__ = local7__;
    stack1_0__ = 70;
    if (stack0_5__ == stack1_0__) goto IL_01a4;
    stack0_5__ = local7__;
    stack1_0__ = 100;
    stack0_3__ = stack0_5__ - stack1_0__;
    if ((uint32_t)stack0_3__ == 0u) goto IL_016a;
    if ((uint32_t)stack0_3__ == 1u) goto IL_01b1;
    if ((uint32_t)stack0_3__ == 2u) goto IL_0197;
    if ((uint32_t)stack0_3__ == 3u) goto IL_01b1;
    if ((uint32_t)stack0_3__ == 4u) goto IL_0175;
    goto IL_01b1;
IL_015c:
    stack0_5__ = local7__;
    stack1_0__ = 109;
    if (stack0_5__ == stack1_0__) goto IL_0180;
    stack0_5__ = local7__;
    stack1_0__ = 115;
    if (stack0_5__ == stack1_0__) goto IL_018b;
    goto IL_01b1;
IL_016a:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local1__;
    stack2_0__ = local8__;
    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    goto IL_01bc;
IL_0175:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local2__;
    stack2_0__ = local8__;
    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    goto IL_01bc;
IL_0180:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local3__;
    stack2_0__ = local8__;
    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    goto IL_01bc;
IL_018b:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local4__;
    stack2_0__ = local8__;
    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    goto IL_01bc;
IL_0197:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local5__;
    stack2_0__ = local8__;
    stack3_0__ = 0;
    System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    goto IL_01bc;
IL_01a4:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local5__;
    stack2_0__ = local8__;
    stack3_0__ = 1;
    System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    goto IL_01bc;
IL_01b1:
    frame__.stack0_0__ = frame__.local0__;
    stack1_5__ = local7__;
    stack2_0__ = local8__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char_System_Int32(frame__.stack0_0__, stack1_5__, stack2_0__);
IL_01bc:
    stack0_3__ = local6__;
    stack1_0__ = local8__;
    stack0_3__ = stack0_3__ + stack1_0__;
    local6__ = stack0_3__;
IL_01c3:
    stack0_3__ = local6__;
    frame__.stack1_4__ = format;
    stack1_0__ = System_String_get_Length(frame__.stack1_4__);
    if (stack0_3__ < stack1_0__) goto IL_007f;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_4__ = frame__.stack0_0__->vptr0__->ToString((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] System.TimeSpan.Interval(System.Double,System.Int64)

//-------------------
// [3-2] Function body:

System_TimeSpan System_TimeSpan_Interval__System_Double_System_Int64(double value, int64_t scale)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_0__;
    int64_t stack0_1__;
    System_TimeSpan stack0_2__;
    int64_t stack1_0__;
    double stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = scale;
    stack1_1__ = (double)stack1_0__;
    stack0_0__ = (double)stack0_0__ * (double)stack1_1__;
    stack0_1__ = (int64_t)stack0_0__;
    memset(&stack0_2__, 0x00, sizeof(System_TimeSpan));
    System_TimeSpan__ctor__System_Int64(&stack0_2__, stack0_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan.op_LessThan(System.TimeSpan,System.TimeSpan)

//-------------------
// [3-2] Function body:

bool System_TimeSpan_op_LessThan__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_2__;
    System_TimeSpan stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t1;
    stack0_1__ = stack0_0__._ticks;
    stack1_0__ = t2;
    stack1_1__ = stack1_0__._ticks;
    stack0_2__ = (int64_t)stack0_1__ < (int64_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.TimeSpan.AppendDigits(System.Text.StringBuilder,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
    System_Text_StringBuilder* stack0_3__;
    System_String* stack1_1__;
} System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* text, int32_t value, int32_t digits)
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

    System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_3__ = text;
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
    frame__.stack0_3__ = text;
    frame__.stack1_1__ = frame__.local0__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.TimeSpan.AppendFraction(System.Text.StringBuilder,System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Char)* local0__;
    il2c_arraytype(System_Char)* stack0_1__;
    System_Text_StringBuilder* stack0_4__;
    il2c_arraytype(System_Char)* stack1_1__;
} System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean(System_Text_StringBuilder* text, int32_t fraction, int32_t digits, bool trim)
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
    bool stack0_2__;
    uint16_t stack0_3__;
    int32_t stack1_0__;
    uint16_t stack1_2__;
    int32_t stack2_0__;
    uint16_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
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
    stack0_2__ = trim;
    if (stack0_2__ == false) goto IL_0044;
    goto IL_0037;
IL_0033:
    stack0_0__ = local2__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    local2__ = stack0_0__;
IL_0037:
    stack0_0__ = local2__;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_0044;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = local2__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_3__ = (uint16_t)il2c_array_item(frame__.stack0_1__, wchar_t, stack1_0__);
    stack1_0__ = 48;
    if (stack0_3__ == stack1_0__) goto IL_0033;
IL_0044:
    stack0_0__ = 0;
    local4__ = stack0_0__;
    goto IL_005a;
IL_0049:
    frame__.stack0_4__ = text;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = local4__;
    stack1_2__ = (uint16_t)il2c_array_item(frame__.stack1_1__, wchar_t, stack2_0__);
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_4__, (wchar_t)stack1_2__);
    stack0_0__ = local4__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local4__ = stack0_0__;
IL_005a:
    stack0_0__ = local4__;
    stack1_0__ = local2__;
    if (stack0_0__ < stack1_0__) goto IL_0049;
    stack0_0__ = digits;
    stack1_0__ = 7;
    if (stack0_0__ <= stack1_0__) goto IL_006f;
    frame__.stack0_4__ = text;
    stack1_0__ = 48;
    stack2_0__ = digits;
    stack3_0__ = 7;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_Char_System_Int32(frame__.stack0_4__, (wchar_t)stack1_0__, stack2_0__);
IL_006f:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.TimeSpan.ToString()
static System_String* System_TimeSpan_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.TimeSpan.Equals(System.TimeSpan)
static bool System_TimeSpan_Equals__System_TimeSpan__Trampoline_VFunc__(System_ValueType* this__, System_TimeSpan obj)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_Equals__System_TimeSpan(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: System.TimeSpan.Equals(System.Object)
static bool System_TimeSpan_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* value)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_Equals__System_Object(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: System.TimeSpan.GetHashCode()
static int32_t System_TimeSpan_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.TimeSpan.CompareTo(System.TimeSpan)
static int32_t System_TimeSpan_CompareTo__System_TimeSpan__Trampoline_VFunc__(System_ValueType* this__, System_TimeSpan value)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_CompareTo__System_TimeSpan(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: System.TimeSpan.get_TotalHours()
static double System_TimeSpan_get_TotalHours__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_get_TotalHours(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.TimeSpan.ToString(System.String)
static System_String* System_TimeSpan_ToString__System_String__Trampoline_VFunc__(System_ValueType* this__, System_String* format)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_ToString__System_String(pUnboxedValue__, format);
}

// [7-12] Trampoline virtual function: System.TimeSpan.get_Ticks()
static int64_t System_TimeSpan_get_Ticks__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_get_Ticks(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.TimeSpan.get_Minutes()
static int32_t System_TimeSpan_get_Minutes__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_get_Minutes(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.TimeSpan.get_Milliseconds()
static int32_t System_TimeSpan_get_Milliseconds__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_get_Milliseconds(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.TimeSpan.get_TotalSeconds()
static double System_TimeSpan_get_TotalSeconds__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_get_TotalSeconds(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.TimeSpan.Standard(System.Boolean,System.Boolean)
static System_String* System_TimeSpan_Standard__System_Boolean_System_Boolean__Trampoline_VFunc__(System_ValueType* this__, bool shortFraction, bool shortHours)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_Standard__System_Boolean_System_Boolean(pUnboxedValue__, shortFraction, shortHours);
}

// [7-12] Trampoline virtual function: System.TimeSpan.Custom(System.String)
static System_String* System_TimeSpan_Custom__System_String__Trampoline_VFunc__(System_ValueType* this__, System_String* format)
{
    il2c_assert(this__ != NULL);

    System_TimeSpan* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_TimeSpan);
    return System_TimeSpan_Custom__System_String(pUnboxedValue__, format);
}

// [7-10-2] VTable
System_TimeSpan_VTABLE_DECL__ System_TimeSpan_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_TimeSpan_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_TimeSpan_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_TimeSpan_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(TimeSpan)
System_IEquatable_TimeSpan__VTABLE_DECL__ System_TimeSpan_System_IEquatable_TimeSpan__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_TimeSpan) + 0 * sizeof(void*),
    .Equals__System_TimeSpan = (bool (*)(void*, System_TimeSpan))System_TimeSpan_Equals__System_TimeSpan__Trampoline_VFunc__,
};

// [7-13] VTable for System.IComparable(TimeSpan)
System_IComparable_TimeSpan__VTABLE_DECL__ System_TimeSpan_System_IComparable_TimeSpan__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_TimeSpan) + 1 * sizeof(void*),
    .CompareTo__System_TimeSpan = (int32_t (*)(void*, System_TimeSpan))System_TimeSpan_CompareTo__System_TimeSpan__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_TimeSpan, "System.TimeSpan", IL2C_TYPE_VALUE, sizeof(System_TimeSpan), System_ValueType, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(System_TimeSpan, System_IEquatable_TimeSpan_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_TimeSpan, System_IComparable_TimeSpan_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
