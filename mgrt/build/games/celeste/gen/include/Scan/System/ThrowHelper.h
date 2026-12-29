// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct System_ThrowHelper System_ThrowHelper;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_ThrowHelper_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.ThrowHelper

// [1-1-2] Class layout
/* internal static class */ struct System_ThrowHelper
{
    System_ThrowHelper_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_ThrowHelper_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_ThrowHelper);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.ThrowHelper

extern /* public static sealed */ void System_ThrowHelper_ArgumentOutOfRange(void);
extern /* public static sealed */ void System_ThrowHelper_Argument(void);
extern /* public static sealed */ void System_ThrowHelper_ArgumentNull(void);
extern /* public static sealed */ void System_ThrowHelper_CollectionModified(void);
extern /* public static sealed */ void System_ThrowHelper_NotSupported(void);
extern /* public static sealed */ void System_ThrowHelper_DuplicateKey(void);

#endif

#ifdef __cplusplus
}
#endif
