// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TransitionListener Celeste_TransitionListener;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_TransitionListener_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TransitionListener

// [1-1-2] Class layout
/* public class */ struct Celeste_TransitionListener
{
    Celeste_TransitionListener_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Action* OnInBegin;
    System_Action* OnInEnd;
    System_Action_Single_* OnIn;
    System_Action* OnOutBegin;
    System_Action_Single_* OnOut;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_TransitionListener_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TransitionListener);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TransitionListener

extern /* public */ void Celeste_TransitionListener__ctor(Celeste_TransitionListener* this__);

#endif

#ifdef __cplusplus
}
#endif
