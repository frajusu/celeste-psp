// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SeekerBarrierRenderer Celeste_SeekerBarrierRenderer;
/* private class */ typedef struct Celeste_SeekerBarrierRenderer_Edge Celeste_SeekerBarrierRenderer_Edge;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SeekerBarrierRenderer_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_SeekerBarrierRenderer_Edge_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SeekerBarrierRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_SeekerBarrierRenderer
{
    Celeste_SeekerBarrierRenderer_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_SeekerBarrier_* list;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* edges;
    Monocle_VirtualMap_Boolean_* tiles;
    Microsoft_Xna_Framework_Rectangle levelTileBounds;
    bool dirty;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SeekerBarrierRenderer_VTABLE_DECL__ Celeste_SeekerBarrierRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SeekerBarrierRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SeekerBarrierRenderer

extern /* public */ void Celeste_SeekerBarrierRenderer__ctor(Celeste_SeekerBarrierRenderer* this__);
extern /* public */ void Celeste_SeekerBarrierRenderer_Track__Celeste_SeekerBarrier(Celeste_SeekerBarrierRenderer* this__, Celeste_SeekerBarrier* block);
extern /* public */ void Celeste_SeekerBarrierRenderer_Untrack__Celeste_SeekerBarrier(Celeste_SeekerBarrierRenderer* this__, Celeste_SeekerBarrier* block);
extern /* public override */ void Celeste_SeekerBarrierRenderer_Update(Celeste_SeekerBarrierRenderer* this__);
extern /* public */ void Celeste_SeekerBarrierRenderer_UpdateEdges(Celeste_SeekerBarrierRenderer* this__);
extern /* private */ void Celeste_SeekerBarrierRenderer_RebuildEdges(Celeste_SeekerBarrierRenderer* this__);
extern /* private */ bool Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32(Celeste_SeekerBarrierRenderer* this__, int32_t tx, int32_t ty);
extern /* private */ void Celeste_SeekerBarrierRenderer_OnRenderBloom(Celeste_SeekerBarrierRenderer* this__);
extern /* public override */ void Celeste_SeekerBarrierRenderer_Render(Celeste_SeekerBarrierRenderer* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.SeekerBarrierRenderer.Edge

// [1-1-2] Class layout
/* private class */ struct Celeste_SeekerBarrierRenderer_Edge
{
    Celeste_SeekerBarrierRenderer_Edge_VTABLE_DECL__* vptr0__;
    Celeste_SeekerBarrier* Parent;
    bool Visible;
    Microsoft_Xna_Framework_Vector2 A;
    Microsoft_Xna_Framework_Vector2 B;
    Microsoft_Xna_Framework_Vector2 Min;
    Microsoft_Xna_Framework_Vector2 Max;
    Microsoft_Xna_Framework_Vector2 Normal;
    Microsoft_Xna_Framework_Vector2 Perpendicular;
    il2c_arraytype(System_Single)* Wave;
    float Length;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SeekerBarrierRenderer_Edge_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SeekerBarrierRenderer_Edge);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SeekerBarrierRenderer.Edge

extern /* public */ void Celeste_SeekerBarrierRenderer_Edge__ctor__Celeste_SeekerBarrier_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_SeekerBarrierRenderer_Edge* this__, Celeste_SeekerBarrier* parent, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b);
extern /* public */ void Celeste_SeekerBarrierRenderer_Edge_UpdateWave__System_Single(Celeste_SeekerBarrierRenderer_Edge* this__, float time);
extern /* private */ float Celeste_SeekerBarrierRenderer_Edge_GetWaveAt__System_Single_System_Single_System_Single(Celeste_SeekerBarrierRenderer_Edge* this__, float offset, float along, float length);
extern /* public */ bool Celeste_SeekerBarrierRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(Celeste_SeekerBarrierRenderer_Edge* this__, Microsoft_Xna_Framework_Rectangle* view);

#endif

#ifdef __cplusplus
}
#endif
