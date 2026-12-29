// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_GrannyLaughSfx Celeste_GrannyLaughSfx;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_GrannyLaughSfx_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GrannyLaughSfx

// [1-1-2] Class layout
/* public class */ struct Celeste_GrannyLaughSfx
{
    Celeste_GrannyLaughSfx_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool FirstPlay;
    Monocle_Sprite* sprite;
    bool ready;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_GrannyLaughSfx_VTABLE_DECL__ Celeste_GrannyLaughSfx_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GrannyLaughSfx);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GrannyLaughSfx

extern /* public */ void Celeste_GrannyLaughSfx__ctor__Monocle_Sprite(Celeste_GrannyLaughSfx* this__, Monocle_Sprite* sprite);
extern /* public override */ void Celeste_GrannyLaughSfx_Update(Celeste_GrannyLaughSfx* this__);

#endif

#ifdef __cplusplus
}
#endif
