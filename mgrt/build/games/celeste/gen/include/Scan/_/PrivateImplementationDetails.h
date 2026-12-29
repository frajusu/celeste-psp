// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct _PrivateImplementationDetails _PrivateImplementationDetails;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ _PrivateImplementationDetails_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] .PrivateImplementationDetails

// [1-1-2] Class layout
/* internal static class */ struct _PrivateImplementationDetails
{
    _PrivateImplementationDetails_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define _PrivateImplementationDetails_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(_PrivateImplementationDetails);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: .PrivateImplementationDetails

extern /* internal static sealed */ uint32_t _PrivateImplementationDetails_ComputeStringHash__System_String(System_String* s);

#endif

#ifdef __cplusplus
}
#endif
