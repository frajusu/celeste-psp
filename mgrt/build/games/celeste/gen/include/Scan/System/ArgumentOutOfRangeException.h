// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_ArgumentOutOfRangeException System_ArgumentOutOfRangeException;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ArgumentException_VTABLE_DECL__ System_ArgumentOutOfRangeException_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.ArgumentOutOfRangeException

// [1-1-2] Class layout
/* public class */ struct System_ArgumentOutOfRangeException
{
    System_ArgumentOutOfRangeException_VTABLE_DECL__* vptr0__;
    System_String* _message;
    System_Exception* baseField1__;
    System_String* baseField2__;
    System_String* baseField3__;
};

// [1-5-1] VTable (Same as System.ArgumentException)
#define System_ArgumentOutOfRangeException_VTABLE__ System_ArgumentException_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_ArgumentOutOfRangeException);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.ArgumentOutOfRangeException

extern /* public */ void System_ArgumentOutOfRangeException__ctor__System_String(System_ArgumentOutOfRangeException* this__, System_String* paramName);
extern /* public */ void System_ArgumentOutOfRangeException__ctor(System_ArgumentOutOfRangeException* this__);
extern /* public */ void System_ArgumentOutOfRangeException__ctor__System_String_System_String(System_ArgumentOutOfRangeException* this__, System_String* paramName, System_String* message);

#endif

#ifdef __cplusplus
}
#endif
