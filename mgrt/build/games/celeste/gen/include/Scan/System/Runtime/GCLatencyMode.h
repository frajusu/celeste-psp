// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t System_Runtime_GCLatencyMode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ System_Runtime_GCLatencyMode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.GCLatencyMode

// [1-1-1] Enum layout
/* public enum */ static const System_Runtime_GCLatencyMode System_Runtime_GCLatencyMode_Batch = 0;
/* public enum */ static const System_Runtime_GCLatencyMode System_Runtime_GCLatencyMode_Interactive = 1;
/* public enum */ static const System_Runtime_GCLatencyMode System_Runtime_GCLatencyMode_LowLatency = 2;
/* public enum */ static const System_Runtime_GCLatencyMode System_Runtime_GCLatencyMode_SustainedLowLatency = 3;
/* public enum */ static const System_Runtime_GCLatencyMode System_Runtime_GCLatencyMode_NoGCRegion = 4;

// [1-5-1] VTable (Same as System.Enum)
#define System_Runtime_GCLatencyMode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_GCLatencyMode);

#endif

#ifdef __cplusplus
}
#endif
