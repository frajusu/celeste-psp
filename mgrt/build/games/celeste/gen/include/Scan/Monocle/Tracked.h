// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Tracked Monocle_Tracked;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Attribute_VTABLE_DECL___ Monocle_Tracked_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Tracked

// [1-1-2] Class layout
/* public class */ struct Monocle_Tracked
{
    Monocle_Tracked_VTABLE_DECL__* vptr0__;
    bool Inherited;
};

// [1-5-1] VTable (Same as System.Attribute)
#define Monocle_Tracked_VTABLE__ System_Attribute_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tracked);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tracked

extern /* public */ void Monocle_Tracked__ctor__System_Boolean(Monocle_Tracked* this__, bool inherited);

#endif

#ifdef __cplusplus
}
#endif
