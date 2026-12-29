// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_ArgumentException System_ArgumentException;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_SystemException_VTABLE_DECL__ System_ArgumentException_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.ArgumentException

// [1-1-2] Class layout
/* public class */ struct System_ArgumentException
{
    System_ArgumentException_VTABLE_DECL__* vptr0__;
    System_String* _message;
    System_Exception* baseField1__;
    System_String* baseField2__;
    System_String* _paramName;
};

// [1-5-1] VTable (Same as System.SystemException)
#define System_ArgumentException_VTABLE__ System_SystemException_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_ArgumentException);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.ArgumentException

extern /* public */ void System_ArgumentException__ctor__System_String(System_ArgumentException* this__, System_String* message);
extern /* public */ void System_ArgumentException__ctor(System_ArgumentException* this__);
extern /* public */ void System_ArgumentException__ctor__System_String_System_String(System_ArgumentException* this__, System_String* message, System_String* paramName);

#endif

#ifdef __cplusplus
}
#endif
