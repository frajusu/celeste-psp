// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Mgrt_Entry Mgrt_Entry;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Mgrt_Entry_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Mgrt.Entry

// [1-1-2] Class layout
/* public static class */ struct Mgrt_Entry
{
    Mgrt_Entry_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Mgrt_Entry_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Mgrt_Entry);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Mgrt.Entry

extern /* public static sealed */ void Mgrt_Entry_Run(void);

#endif

#ifdef __cplusplus
}
#endif
