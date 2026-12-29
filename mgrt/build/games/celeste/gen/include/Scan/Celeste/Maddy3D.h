// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Maddy3D Celeste_Maddy3D;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Maddy3D_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Maddy3D

// [1-1-2] Class layout
/* public class */ struct Celeste_Maddy3D
{
    Celeste_Maddy3D_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 baseField5__;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    Celeste_MountainRenderer* Renderer;
    Celeste_Billboard* Image;
    Monocle_Wiggler* Wiggler;
    Microsoft_Xna_Framework_Vector2 Scale;
    Microsoft_Xna_Framework_Vector3 Position;
    bool Show;
    bool Disabled;
    System_Collections_Generic_List_MTexture_* frames;
    float frame;
    float frameSpeed;
    float alpha;
    int32_t hideDown;
    bool running;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Maddy3D_VTABLE_DECL__ Celeste_Maddy3D_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Maddy3D);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Maddy3D

extern /* public */ void Celeste_Maddy3D__ctor__Celeste_MountainRenderer(Celeste_Maddy3D* this__, Celeste_MountainRenderer* renderer);
extern /* public */ void Celeste_Maddy3D_Running__System_Boolean(Celeste_Maddy3D* this__, bool backpack);
extern /* public */ void Celeste_Maddy3D_Falling(Celeste_Maddy3D* this__);
extern /* public */ void Celeste_Maddy3D_Hide__System_Boolean(Celeste_Maddy3D* this__, bool down);
extern /* private */ void Celeste_Maddy3D_SetRunAnim(Celeste_Maddy3D* this__);
extern /* public override */ void Celeste_Maddy3D_Update(Celeste_Maddy3D* this__);
extern /* private */ void Celeste_Maddy3D___ctor_b__13_0(Celeste_Maddy3D* this__);

#endif

#ifdef __cplusplus
}
#endif
