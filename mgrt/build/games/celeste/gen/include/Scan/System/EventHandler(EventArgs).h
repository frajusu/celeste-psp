// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed delegate */ typedef System_MulticastDelegate System_EventHandler_EventArgs_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_MulticastDelegate_VTABLE_DECL__ System_EventHandler_EventArgs__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.EventHandler(EventArgs)

// [1-5-1] VTable (Same as System.MulticastDelegate)
#define System_EventHandler_EventArgs__VTABLE__ System_MulticastDelegate_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_EventHandler_EventArgs_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.EventHandler(EventArgs)

extern /* public extern */ void System_EventHandler_EventArgs__Invoke__System_Object_System_EventArgs(System_EventHandler_EventArgs_* this__, System_Object* sender, System_EventArgs* e);

#endif

#ifdef __cplusplus
}
#endif
