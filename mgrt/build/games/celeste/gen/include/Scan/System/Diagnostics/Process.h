// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Diagnostics_Process System_Diagnostics_Process;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Diagnostics_Process_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Diagnostics.Process

// [1-1-2] Class layout
/* public class */ struct System_Diagnostics_Process
{
    System_Diagnostics_Process_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Diagnostics_Process_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Diagnostics_Process);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Diagnostics.Process

extern /* public static */ System_Diagnostics_Process* System_Diagnostics_Process_Start__System_String(System_String* fileName);
extern /* public */ void System_Diagnostics_Process__ctor(System_Diagnostics_Process* this__);

#endif

#ifdef __cplusplus
}
#endif
