// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_KeyNotFoundException System_Collections_Generic_KeyNotFoundException;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_SystemException_VTABLE_DECL__ System_Collections_Generic_KeyNotFoundException_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.KeyNotFoundException

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_KeyNotFoundException
{
    System_Collections_Generic_KeyNotFoundException_VTABLE_DECL__* vptr0__;
    System_String* _message;
    System_Exception* baseField1__;
    System_String* baseField2__;
};

// [1-5-1] VTable (Same as System.SystemException)
#define System_Collections_Generic_KeyNotFoundException_VTABLE__ System_SystemException_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_KeyNotFoundException);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.KeyNotFoundException

extern /* public */ void System_Collections_Generic_KeyNotFoundException__ctor__System_String(System_Collections_Generic_KeyNotFoundException* this__, System_String* message);

#endif

#ifdef __cplusplus
}
#endif
