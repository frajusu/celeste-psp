// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Billboard Celeste_Billboard;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Billboard_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Billboard

// [1-1-2] Class layout
/* public class */ struct Celeste_Billboard
{
    Celeste_Billboard_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_MTexture* Texture;
    Microsoft_Xna_Framework_Vector3 Position;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Vector2 Size;
    Microsoft_Xna_Framework_Vector2 Scale;
    System_Action* BeforeRender;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_Billboard_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Billboard);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Billboard

extern /* public */ void Celeste_Billboard__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector3_System_Nullable_Vector2__System_Nullable_Color__System_Nullable_Vector2_(Celeste_Billboard* this__, Monocle_MTexture* texture, Microsoft_Xna_Framework_Vector3 position, System_Nullable_Vector2_ size, System_Nullable_Color_ color, System_Nullable_Vector2_ scale);

#endif

#ifdef __cplusplus
}
#endif
