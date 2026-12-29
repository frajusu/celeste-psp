// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MirrorSurface Celeste_MirrorSurface;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_MirrorSurface_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MirrorSurface

// [1-1-2] Class layout
/* public class */ struct Celeste_MirrorSurface
{
    Celeste_MirrorSurface_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Action* OnRender;
    Microsoft_Xna_Framework_Vector2 reflectionOffset;
    Microsoft_Xna_Framework_Color _ReflectionColor_k__BackingField;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_MirrorSurface_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MirrorSurface);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MirrorSurface

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_MirrorSurface_get_ReflectionOffset(Celeste_MirrorSurface* this__);
extern /* public */ void Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(Celeste_MirrorSurface* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Color Celeste_MirrorSurface_get_ReflectionColor(Celeste_MirrorSurface* this__);
extern /* private */ void Celeste_MirrorSurface_set_ReflectionColor__Microsoft_Xna_Framework_Color(Celeste_MirrorSurface* this__, Microsoft_Xna_Framework_Color value);
extern /* public */ void Celeste_MirrorSurface__ctor__System_Action(Celeste_MirrorSurface* this__, System_Action* onRender);

#endif

#ifdef __cplusplus
}
#endif
