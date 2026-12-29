// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_ObjectDisposedException System_ObjectDisposedException;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_InvalidOperationException_VTABLE_DECL__ System_ObjectDisposedException_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.ObjectDisposedException

// [1-1-2] Class layout
/* public class */ struct System_ObjectDisposedException
{
    System_ObjectDisposedException_VTABLE_DECL__* vptr0__;
    System_String* _message;
    System_Exception* baseField1__;
    System_String* baseField2__;
};

// [1-5-1] VTable (Same as System.InvalidOperationException)
#define System_ObjectDisposedException_VTABLE__ System_InvalidOperationException_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_ObjectDisposedException);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.ObjectDisposedException

extern /* public */ void System_ObjectDisposedException__ctor__System_String_System_String(System_ObjectDisposedException* this__, System_String* objectName, System_String* message);
extern /* public */ void System_ObjectDisposedException__ctor__System_String(System_ObjectDisposedException* this__, System_String* objectName);

#endif

#ifdef __cplusplus
}
#endif
