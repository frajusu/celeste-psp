// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_TimeSpan System_TimeSpan;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_TimeSpan_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.TimeSpan

// [1-1-2] Struct layout
/* public struct */ struct System_TimeSpan
{
    int64_t _ticks;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern System_TimeSpan_VTABLE_DECL__ System_TimeSpan_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_TimeSpan);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.TimeSpan

extern int64_t* System_TimeSpan_TicksPerMillisecond_HANDLER__(void);
/* public const */ #define System_TimeSpan_TicksPerMillisecond_REF__ (System_TimeSpan_TicksPerMillisecond_HANDLER__())

extern int64_t* System_TimeSpan_TicksPerSecond_HANDLER__(void);
/* public const */ #define System_TimeSpan_TicksPerSecond_REF__ (System_TimeSpan_TicksPerSecond_HANDLER__())

extern int64_t* System_TimeSpan_TicksPerMinute_HANDLER__(void);
/* public const */ #define System_TimeSpan_TicksPerMinute_REF__ (System_TimeSpan_TicksPerMinute_HANDLER__())

extern int64_t* System_TimeSpan_TicksPerHour_HANDLER__(void);
/* public const */ #define System_TimeSpan_TicksPerHour_REF__ (System_TimeSpan_TicksPerHour_HANDLER__())

extern int64_t* System_TimeSpan_TicksPerDay_HANDLER__(void);
/* public const */ #define System_TimeSpan_TicksPerDay_REF__ (System_TimeSpan_TicksPerDay_HANDLER__())

extern System_TimeSpan* System_TimeSpan_Zero_HANDLER__(void);
/* public static readonly */ #define System_TimeSpan_Zero_REF__ (System_TimeSpan_Zero_HANDLER__())

extern System_TimeSpan* System_TimeSpan_MaxValue_HANDLER__(void);
/* public static readonly */ #define System_TimeSpan_MaxValue_REF__ (System_TimeSpan_MaxValue_HANDLER__())

extern System_TimeSpan* System_TimeSpan_MinValue_HANDLER__(void);
/* public static readonly */ #define System_TimeSpan_MinValue_REF__ (System_TimeSpan_MinValue_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.TimeSpan

extern /* public override sealed */ System_String* System_TimeSpan_ToString(System_TimeSpan* this__);
extern /* public sealed */ bool System_TimeSpan_Equals__System_TimeSpan(System_TimeSpan* this__, System_TimeSpan obj);
extern /* public override sealed */ bool System_TimeSpan_Equals__System_Object(System_TimeSpan* this__, System_Object* value);
extern /* public override sealed */ int32_t System_TimeSpan_GetHashCode(System_TimeSpan* this__);
extern /* public sealed */ int32_t System_TimeSpan_CompareTo__System_TimeSpan(System_TimeSpan* this__, System_TimeSpan value);
extern /* public static sealed */ System_TimeSpan System_TimeSpan_FromTicks__System_Int64(int64_t value);
extern /* public sealed */ double System_TimeSpan_get_TotalHours(System_TimeSpan* this__);
extern /* public sealed */ System_String* System_TimeSpan_ToString__System_String(System_TimeSpan* this__, System_String* format);
extern /* public static sealed */ System_TimeSpan System_TimeSpan_FromSeconds__System_Double(double value);
extern /* public sealed */ int64_t System_TimeSpan_get_Ticks(System_TimeSpan* this__);
extern /* public sealed */ int32_t System_TimeSpan_get_Minutes(System_TimeSpan* this__);
extern /* public static sealed */ bool System_TimeSpan_op_GreaterThan__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2);
extern /* public sealed */ int32_t System_TimeSpan_get_Milliseconds(System_TimeSpan* this__);
extern /* public sealed */ void System_TimeSpan__ctor__System_Int64(System_TimeSpan* this__, int64_t ticks);
extern /* public static sealed */ System_TimeSpan System_TimeSpan_FromMilliseconds__System_Double(double value);
extern /* public sealed */ double System_TimeSpan_get_TotalSeconds(System_TimeSpan* this__);
extern /* public static sealed */ System_TimeSpan System_TimeSpan_op_Addition__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2);
extern /* public static sealed */ bool System_TimeSpan_op_GreaterThanOrEqual__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2);
extern /* public static sealed */ System_TimeSpan System_TimeSpan_op_Subtraction__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2);
extern /* public static sealed */ int32_t System_TimeSpan_Compare__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2);
extern /* private sealed */ System_String* System_TimeSpan_Standard__System_Boolean_System_Boolean(System_TimeSpan* this__, bool shortFraction, bool shortHours);
extern /* private sealed */ System_String* System_TimeSpan_Custom__System_String(System_TimeSpan* this__, System_String* format);
extern /* private static sealed */ System_TimeSpan System_TimeSpan_Interval__System_Double_System_Int64(double value, int64_t scale);
extern /* public static sealed */ bool System_TimeSpan_op_LessThan__System_TimeSpan_System_TimeSpan(System_TimeSpan t1, System_TimeSpan t2);
extern /* private static sealed */ void System_TimeSpan_AppendDigits__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* text, int32_t value, int32_t digits);
extern /* private static sealed */ void System_TimeSpan_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32_System_Boolean(System_Text_StringBuilder* text, int32_t fraction, int32_t digits, bool trim);

#endif

#ifdef __cplusplus
}
#endif
