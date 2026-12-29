// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_InvalidOperationException System_InvalidOperationException;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_SystemException_VTABLE_DECL__ System_InvalidOperationException_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.InvalidOperationException

// [1-1-2] Class layout
/* public class */ struct System_InvalidOperationException
{
    System_InvalidOperationException_VTABLE_DECL__* vptr0__;
    System_String* _message;
    System_Exception* baseField1__;
    System_String* baseField2__;
};

// [1-5-1] VTable (Same as System.SystemException)
#define System_InvalidOperationException_VTABLE__ System_SystemException_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_InvalidOperationException);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.InvalidOperationException

extern /* public */ void System_InvalidOperationException__ctor__System_String(System_InvalidOperationException* this__, System_String* message);

#endif

#ifdef __cplusplus
}
#endif
