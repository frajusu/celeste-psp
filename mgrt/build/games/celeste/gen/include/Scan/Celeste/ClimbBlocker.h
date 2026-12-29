// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ClimbBlocker Celeste_ClimbBlocker;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_ClimbBlocker_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ClimbBlocker

// [1-1-2] Class layout
/* public class */ struct Celeste_ClimbBlocker
{
    Celeste_ClimbBlocker_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool Blocking;
    bool Edge;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_ClimbBlocker_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClimbBlocker);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClimbBlocker

extern /* public */ void Celeste_ClimbBlocker__ctor__System_Boolean(Celeste_ClimbBlocker* this__, bool edge);
extern /* public static */ bool Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Scene* scene, Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 at);
extern /* public static */ bool Celeste_ClimbBlocker_Check__Monocle_Scene_Monocle_Entity(Monocle_Scene* scene, Monocle_Entity* entity);
extern /* public static */ bool Celeste_ClimbBlocker_EdgeCheck__Monocle_Scene_Monocle_Entity_System_Int32(Monocle_Scene* scene, Monocle_Entity* entity, int32_t dir);

#endif

#ifdef __cplusplus
}
#endif
