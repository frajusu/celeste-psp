// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MirrorSurfaces Celeste_MirrorSurfaces;
/* private sealed class */ typedef struct Celeste_MirrorSurfaces___c Celeste_MirrorSurfaces___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_MirrorSurfaces_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MirrorSurfaces___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MirrorSurfaces

// [1-1-2] Class layout
/* public class */ struct Celeste_MirrorSurfaces
{
    Celeste_MirrorSurfaces_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    bool hasReflections;
    Monocle_VirtualRenderTarget* target;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_MirrorSurfaces_VTABLE_DECL__ Celeste_MirrorSurfaces_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MirrorSurfaces);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MirrorSurfaces

extern int32_t* Celeste_MirrorSurfaces_MaxMirrorOffset_HANDLER__(void);
/* public const */ #define Celeste_MirrorSurfaces_MaxMirrorOffset_REF__ (Celeste_MirrorSurfaces_MaxMirrorOffset_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MirrorSurfaces

extern /* public */ void Celeste_MirrorSurfaces__ctor(Celeste_MirrorSurfaces* this__);
extern /* public */ void Celeste_MirrorSurfaces_BeforeRender(Celeste_MirrorSurfaces* this__);
extern /* public override */ void Celeste_MirrorSurfaces_Render(Celeste_MirrorSurfaces* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_MirrorSurfaces_FlooredCamera(Celeste_MirrorSurfaces* this__);
extern /* public override */ void Celeste_MirrorSurfaces_Removed__Monocle_Scene(Celeste_MirrorSurfaces* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_MirrorSurfaces_SceneEnd__Monocle_Scene(Celeste_MirrorSurfaces* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_MirrorSurfaces_Dispose(Celeste_MirrorSurfaces* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MirrorSurfaces.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MirrorSurfaces___c
{
    Celeste_MirrorSurfaces___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MirrorSurfaces___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MirrorSurfaces___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MirrorSurfaces.<>c

extern Celeste_MirrorSurfaces___c** Celeste_MirrorSurfaces___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_MirrorSurfaces___c___9_REF__ (Celeste_MirrorSurfaces___c___9_HANDLER__())

extern System_Comparison_Component_** Celeste_MirrorSurfaces___c___9__4_0_HANDLER__(void);
/* public static */ #define Celeste_MirrorSurfaces___c___9__4_0_REF__ (Celeste_MirrorSurfaces___c___9__4_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MirrorSurfaces.<>c

extern /* public sealed */ void Celeste_MirrorSurfaces___c__ctor(Celeste_MirrorSurfaces___c* this__);
extern /* internal sealed */ int32_t Celeste_MirrorSurfaces___c__BeforeRender_b__4_0__Monocle_Component_Monocle_Component(Celeste_MirrorSurfaces___c* this__, Monocle_Component* a, Monocle_Component* b);

#endif

#ifdef __cplusplus
}
#endif
