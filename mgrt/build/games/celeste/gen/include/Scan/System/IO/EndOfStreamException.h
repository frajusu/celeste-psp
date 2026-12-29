// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_IO_EndOfStreamException System_IO_EndOfStreamException;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_IO_IOException_VTABLE_DECL__ System_IO_EndOfStreamException_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.EndOfStreamException

// [1-1-2] Class layout
/* public class */ struct System_IO_EndOfStreamException
{
    System_IO_EndOfStreamException_VTABLE_DECL__* vptr0__;
    System_String* _message;
    System_Exception* baseField1__;
    System_String* baseField2__;
};

// [1-5-1] VTable (Same as System.IO.IOException)
#define System_IO_EndOfStreamException_VTABLE__ System_IO_IOException_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_EndOfStreamException);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.EndOfStreamException

extern /* public */ void System_IO_EndOfStreamException__ctor(System_IO_EndOfStreamException* this__);

#endif

#ifdef __cplusplus
}
#endif
