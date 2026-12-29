// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TempleMirror Celeste_TempleMirror;
/* private class */ typedef struct Celeste_TempleMirror_Frame Celeste_TempleMirror_Frame;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TempleMirror_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TempleMirror_Frame_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TempleMirror

// [1-1-2] Class layout
/* public class */ struct Celeste_TempleMirror
{
    Celeste_TempleMirror_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Color color;
    Microsoft_Xna_Framework_Vector2 size;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* frame;
    Celeste_MirrorSurface* surface;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TempleMirror_VTABLE_DECL__ Celeste_TempleMirror_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleMirror);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirror

extern /* public */ void Celeste_TempleMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleMirror* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_TempleMirror_Added__Monocle_Scene(Celeste_TempleMirror* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TempleMirror_Render(Celeste_TempleMirror* this__);
extern /* private */ void Celeste_TempleMirror___ctor_b__5_0(Celeste_TempleMirror* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleMirror.Frame

// [1-1-2] Class layout
/* private class */ struct Celeste_TempleMirror_Frame
{
    Celeste_TempleMirror_Frame_VTABLE_DECL__* vptr0__;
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
    Celeste_TempleMirror* mirror;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TempleMirror_Frame_VTABLE_DECL__ Celeste_TempleMirror_Frame_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleMirror_Frame);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirror.Frame

extern /* public */ void Celeste_TempleMirror_Frame__ctor__Celeste_TempleMirror(Celeste_TempleMirror_Frame* this__, Celeste_TempleMirror* mirror);
extern /* public override */ void Celeste_TempleMirror_Frame_Render(Celeste_TempleMirror_Frame* this__);

#endif

#ifdef __cplusplus
}
#endif
