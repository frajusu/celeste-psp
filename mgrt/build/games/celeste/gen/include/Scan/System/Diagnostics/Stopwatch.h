// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Diagnostics_Stopwatch System_Diagnostics_Stopwatch;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Diagnostics_Stopwatch_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Diagnostics.Stopwatch

// [1-1-2] Class layout
/* public class */ struct System_Diagnostics_Stopwatch
{
    System_Diagnostics_Stopwatch_VTABLE_DECL__* vptr0__;
    int64_t _elapsed;
    int64_t _startTimeStamp;
    bool _isRunning;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Diagnostics_Stopwatch_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Diagnostics_Stopwatch);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Diagnostics.Stopwatch

extern int64_t* System_Diagnostics_Stopwatch_Frequency_HANDLER__(void);
/* public static readonly */ #define System_Diagnostics_Stopwatch_Frequency_REF__ (System_Diagnostics_Stopwatch_Frequency_HANDLER__())

extern bool* System_Diagnostics_Stopwatch_IsHighResolution_HANDLER__(void);
/* public static readonly */ #define System_Diagnostics_Stopwatch_IsHighResolution_REF__ (System_Diagnostics_Stopwatch_IsHighResolution_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Diagnostics.Stopwatch

extern /* public static */ int64_t System_Diagnostics_Stopwatch_GetTimestamp(void);
extern /* public static */ System_Diagnostics_Stopwatch* System_Diagnostics_Stopwatch_StartNew(void);
extern /* public */ int64_t System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(System_Diagnostics_Stopwatch* this__);
extern /* public */ void System_Diagnostics_Stopwatch_Stop(System_Diagnostics_Stopwatch* this__);
extern /* public */ void System_Diagnostics_Stopwatch__ctor(System_Diagnostics_Stopwatch* this__);
extern /* public */ void System_Diagnostics_Stopwatch_Start(System_Diagnostics_Stopwatch* this__);
extern /* private */ int64_t System_Diagnostics_Stopwatch_get_RawElapsedTicks(System_Diagnostics_Stopwatch* this__);

#endif

#ifdef __cplusplus
}
#endif
