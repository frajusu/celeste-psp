// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CoreModeListener Celeste_CoreModeListener;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_CoreModeListener_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CoreModeListener

// [1-1-2] Class layout
/* public class */ struct Celeste_CoreModeListener
{
    Celeste_CoreModeListener_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Action_Session_CoreModes_* OnChange;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_CoreModeListener_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CoreModeListener);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CoreModeListener

extern /* public */ void Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(Celeste_CoreModeListener* this__, System_Action_Session_CoreModes_* onChange);

#endif

#ifdef __cplusplus
}
#endif
