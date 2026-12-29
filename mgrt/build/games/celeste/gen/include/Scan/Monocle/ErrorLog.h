// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_ErrorLog Monocle_ErrorLog;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_ErrorLog_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.ErrorLog

// [1-1-2] Class layout
/* public static class */ struct Monocle_ErrorLog
{
    Monocle_ErrorLog_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_ErrorLog_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ErrorLog);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.ErrorLog

extern System_String** Monocle_ErrorLog_Filename_HANDLER__(void);
/* public const */ #define Monocle_ErrorLog_Filename_REF__ (Monocle_ErrorLog_Filename_HANDLER__())

extern System_String** Monocle_ErrorLog_Marker_HANDLER__(void);
/* public const */ #define Monocle_ErrorLog_Marker_REF__ (Monocle_ErrorLog_Marker_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ErrorLog

extern /* public static sealed */ void Monocle_ErrorLog_Write__System_Exception(System_Exception* e);
extern /* public static sealed */ void Monocle_ErrorLog_Write__System_String(System_String* str);
extern /* public static sealed */ void Monocle_ErrorLog_Open(void);

#endif

#ifdef __cplusplus
}
#endif
