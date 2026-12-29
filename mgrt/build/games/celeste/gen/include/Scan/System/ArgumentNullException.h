// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_ArgumentNullException System_ArgumentNullException;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ArgumentException_VTABLE_DECL__ System_ArgumentNullException_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.ArgumentNullException

// [1-1-2] Class layout
/* public class */ struct System_ArgumentNullException
{
    System_ArgumentNullException_VTABLE_DECL__* vptr0__;
    System_String* _message;
    System_Exception* baseField1__;
    System_String* baseField2__;
    System_String* baseField3__;
};

// [1-5-1] VTable (Same as System.ArgumentException)
#define System_ArgumentNullException_VTABLE__ System_ArgumentException_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_ArgumentNullException);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.ArgumentNullException

extern /* public */ void System_ArgumentNullException__ctor__System_String(System_ArgumentNullException* this__, System_String* paramName);
extern /* public */ void System_ArgumentNullException__ctor__System_String_System_String(System_ArgumentNullException* this__, System_String* paramName, System_String* message);
extern /* public */ void System_ArgumentNullException__ctor(System_ArgumentNullException* this__);

#endif

#ifdef __cplusplus
}
#endif
