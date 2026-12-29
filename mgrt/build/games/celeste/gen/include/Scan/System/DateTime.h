// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_DateTime System_DateTime;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_DateTime_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.DateTime

// [1-1-2] Struct layout
/* public struct */ struct System_DateTime
{
    int64_t _ticks;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern System_DateTime_VTABLE_DECL__ System_DateTime_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_DateTime);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.DateTime

extern int64_t* System_DateTime_TicksPerMillisecond_HANDLER__(void);
/* public const */ #define System_DateTime_TicksPerMillisecond_REF__ (System_DateTime_TicksPerMillisecond_HANDLER__())

extern int64_t* System_DateTime_TicksPerSecond_HANDLER__(void);
/* public const */ #define System_DateTime_TicksPerSecond_REF__ (System_DateTime_TicksPerSecond_HANDLER__())

extern int64_t* System_DateTime_TicksPerMinute_HANDLER__(void);
/* public const */ #define System_DateTime_TicksPerMinute_REF__ (System_DateTime_TicksPerMinute_HANDLER__())

extern int64_t* System_DateTime_TicksPerHour_HANDLER__(void);
/* public const */ #define System_DateTime_TicksPerHour_REF__ (System_DateTime_TicksPerHour_HANDLER__())

extern int64_t* System_DateTime_TicksPerDay_HANDLER__(void);
/* public const */ #define System_DateTime_TicksPerDay_REF__ (System_DateTime_TicksPerDay_HANDLER__())

extern System_DateTime* System_DateTime_MinValue_HANDLER__(void);
/* public static readonly */ #define System_DateTime_MinValue_REF__ (System_DateTime_MinValue_HANDLER__())

extern System_DateTime* System_DateTime_MaxValue_HANDLER__(void);
/* public static readonly */ #define System_DateTime_MaxValue_REF__ (System_DateTime_MaxValue_HANDLER__())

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

extern /* public override sealed */ System_String* System_DateTime_ToString(System_DateTime* this__);
extern /* public sealed */ int32_t System_DateTime_CompareTo__System_DateTime(System_DateTime* this__, System_DateTime value);
extern /* public sealed */ bool System_DateTime_Equals__System_DateTime(System_DateTime* this__, System_DateTime value);
extern /* public override sealed */ bool System_DateTime_Equals__System_Object(System_DateTime* this__, System_Object* value);
extern /* public override sealed */ int32_t System_DateTime_GetHashCode(System_DateTime* this__);
extern /* public static sealed */ System_DateTime System_DateTime_get_Now(void);
extern /* public sealed */ System_String* System_DateTime_ToString__System_String_System_IFormatProvider(System_DateTime* this__, System_String* format, System_IFormatProvider* provider);
extern /* public sealed */ int64_t System_DateTime_get_Ticks(System_DateTime* this__);
extern /* public sealed */ void System_DateTime__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(System_DateTime* this__, int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second);
extern /* public sealed */ void System_DateTime__ctor__System_Int64(System_DateTime* this__, int64_t ticks);
extern /* private static sealed */ int32_t System_DateTime_ElapsedMs(void);
extern /* private sealed */ void System_DateTime_GetDate__System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF(System_DateTime* this__, int32_t* year, int32_t* month, int32_t* day, int32_t* dayOfYear);
extern /* public sealed */ int32_t System_DateTime_get_Hour(System_DateTime* this__);
extern /* public sealed */ int32_t System_DateTime_get_Minute(System_DateTime* this__);
extern /* public sealed */ int32_t System_DateTime_get_Second(System_DateTime* this__);
extern /* private static sealed */ void System_DateTime_AppendNumber__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* sb, int32_t value, int32_t digits);
extern /* public sealed */ System_DayOfWeek System_DateTime_get_DayOfWeek(System_DateTime* this__);
extern /* private static sealed */ System_String* System_DateTime_DayName__System_Int32_System_Boolean(int32_t dayOfWeek, bool full);
extern /* private static sealed */ void System_DateTime_AppendFraction__System_Text_StringBuilder_System_Int32_System_Int32(System_Text_StringBuilder* sb, int32_t fraction, int32_t digits);
extern /* private static sealed */ int64_t System_DateTime_ToTicks__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second);
extern /* private static sealed */ bool System_DateTime_IsLeap__System_Int32(int32_t year);
extern /* public static sealed */ int32_t System_DateTime_DaysInMonth__System_Int32_System_Int32(int32_t year, int32_t month);
extern /* private static sealed */ int64_t System_DateTime_DaysBeforeYear__System_Int32(int32_t year);
extern /* private static sealed */ int32_t System_DateTime_DaysBeforeMonth__System_Int32_System_Int32(int32_t year, int32_t month);

#endif

#ifdef __cplusplus
}
#endif
