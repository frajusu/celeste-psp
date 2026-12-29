// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PostUpdateHook Celeste_PostUpdateHook;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_PostUpdateHook_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PostUpdateHook

// [1-1-2] Class layout
/* public class */ struct Celeste_PostUpdateHook
{
    Celeste_PostUpdateHook_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Action* OnPostUpdate;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_PostUpdateHook_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PostUpdateHook);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PostUpdateHook

extern /* public */ void Celeste_PostUpdateHook__ctor__System_Action(Celeste_PostUpdateHook* this__, System_Action* onPostUpdate);

#endif

#ifdef __cplusplus
}
#endif
