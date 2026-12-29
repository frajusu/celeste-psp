// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LightningRenderer Celeste_LightningRenderer;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_LightningRenderer_Bolt__Run_d__14 Celeste_LightningRenderer_Bolt__Run_d__14;

/* private class */ typedef struct Celeste_LightningRenderer_Bolt Celeste_LightningRenderer_Bolt;
/* private class */ typedef struct Celeste_LightningRenderer_Edge Celeste_LightningRenderer_Edge;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_LightningRenderer_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_LightningRenderer_Bolt__Run_d__14_VTABLE_DECL__;

typedef System_Object_VTABLE_DECL__ Celeste_LightningRenderer_Bolt_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LightningRenderer_Edge_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LightningRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_LightningRenderer
{
    Celeste_LightningRenderer_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_Lightning_* list;
    System_Collections_Generic_List_LightningRenderer_Edge_* edges;
    System_Collections_Generic_List_LightningRenderer_Bolt_* bolts;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* edgeVerts;
    Monocle_VirtualMap_Boolean_* tiles;
    Microsoft_Xna_Framework_Rectangle levelTileBounds;
    uint32_t edgeSeed;
    uint32_t leapSeed;
    bool dirty;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* electricityColors;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* electricityColorsLerped;
    float Fade;
    bool UpdateSeeds;
    bool DrawEdges;
    Celeste_SoundSource* AmbientSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_LightningRenderer_VTABLE_DECL__ Celeste_LightningRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightningRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LightningRenderer

extern int32_t* Celeste_LightningRenderer_BoltBufferSize_HANDLER__(void);
/* public const */ #define Celeste_LightningRenderer_BoltBufferSize_REF__ (Celeste_LightningRenderer_BoltBufferSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningRenderer

extern /* public */ void Celeste_LightningRenderer__ctor(Celeste_LightningRenderer* this__);
extern /* public override */ void Celeste_LightningRenderer_Awake__Monocle_Scene(Celeste_LightningRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_LightningRenderer_StartAmbience(Celeste_LightningRenderer* this__);
extern /* public */ void Celeste_LightningRenderer_StopAmbience(Celeste_LightningRenderer* this__);
extern /* public */ void Celeste_LightningRenderer_Reset(Celeste_LightningRenderer* this__);
extern /* public */ void Celeste_LightningRenderer_Track__Celeste_Lightning(Celeste_LightningRenderer* this__, Celeste_Lightning* block);
extern /* public */ void Celeste_LightningRenderer_Untrack__Celeste_Lightning(Celeste_LightningRenderer* this__, Celeste_Lightning* block);
extern /* public override */ void Celeste_LightningRenderer_Update(Celeste_LightningRenderer* this__);
extern /* public */ void Celeste_LightningRenderer_ToggleEdges__System_Boolean(Celeste_LightningRenderer* this__, bool immediate);
extern /* private */ void Celeste_LightningRenderer_RebuildEdges(Celeste_LightningRenderer* this__);
extern /* private */ bool Celeste_LightningRenderer_Inside__System_Int32_System_Int32(Celeste_LightningRenderer* this__, int32_t tx, int32_t ty);
extern /* private */ void Celeste_LightningRenderer_OnRenderBloom(Celeste_LightningRenderer* this__);
extern /* private */ void Celeste_LightningRenderer_OnBeforeRender(Celeste_LightningRenderer* this__);
extern /* public override */ void Celeste_LightningRenderer_Render(Celeste_LightningRenderer* this__);
extern /* private static */ void Celeste_LightningRenderer_DrawSimpleLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(int32_t* index, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** verts, uint32_t seed, Microsoft_Xna_Framework_Vector2 pos, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Color color, float thickness);
extern /* private static */ void Celeste_LightningRenderer_DrawBezierLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Microsoft_Xna_Framework_Color(int32_t* index, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** verts, uint32_t seed, Microsoft_Xna_Framework_Vector2 pos, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float anchor, int32_t steps, Microsoft_Xna_Framework_Color color);
extern /* private static */ void Celeste_LightningRenderer_DrawFatLightning__System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(uint32_t seed, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float size, float gap, Microsoft_Xna_Framework_Color color);
extern /* private static */ uint32_t Celeste_LightningRenderer_PseudoRand__System_UInt32_REF(uint32_t* seed);
extern /* public static */ float Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(uint32_t* seed, float min, float max);

////////////////////////////////////////////////////////////
// [1] Celeste.LightningRenderer.Bolt.<Run>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LightningRenderer_Bolt__Run_d__14
{
    Celeste_LightningRenderer_Bolt__Run_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_LightningRenderer_Bolt* __4__this;
    int32_t _j_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LightningRenderer_Bolt__Run_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightningRenderer_Bolt__Run_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningRenderer.Bolt.<Run>d__14

extern /* public sealed */ void Celeste_LightningRenderer_Bolt__Run_d__14__ctor__System_Int32(Celeste_LightningRenderer_Bolt__Run_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LightningRenderer_Bolt__Run_d__14_System_IDisposable_Dispose(Celeste_LightningRenderer_Bolt__Run_d__14* this__);
extern /* private sealed */ bool Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext(Celeste_LightningRenderer_Bolt__Run_d__14* this__);
extern /* private sealed */ System_Object* Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LightningRenderer_Bolt__Run_d__14* this__);
extern /* private sealed */ void Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_Reset(Celeste_LightningRenderer_Bolt__Run_d__14* this__);
extern /* private sealed */ System_Object* Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_get_Current(Celeste_LightningRenderer_Bolt__Run_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LightningRenderer.Bolt

// [1-1-2] Class layout
/* private class */ struct Celeste_LightningRenderer_Bolt
{
    Celeste_LightningRenderer_Bolt_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Vector2_* nodes;
    Monocle_Coroutine* routine;
    bool visible;
    float size;
    float gap;
    float alpha;
    uint32_t seed;
    float flash;
    Microsoft_Xna_Framework_Color color;
    float scale;
    int32_t width;
    int32_t height;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LightningRenderer_Bolt_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightningRenderer_Bolt);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningRenderer.Bolt

extern /* public */ void Celeste_LightningRenderer_Bolt__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(Celeste_LightningRenderer_Bolt* this__, Microsoft_Xna_Framework_Color color, float scale, int32_t width, int32_t height);
extern /* public */ void Celeste_LightningRenderer_Bolt_Update__Monocle_Scene(Celeste_LightningRenderer_Bolt* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_LightningRenderer_Bolt_Run(Celeste_LightningRenderer_Bolt* this__);
extern /* public */ void Celeste_LightningRenderer_Bolt_Render(Celeste_LightningRenderer_Bolt* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LightningRenderer.Edge

// [1-1-2] Class layout
/* private class */ struct Celeste_LightningRenderer_Edge
{
    Celeste_LightningRenderer_Edge_VTABLE_DECL__* vptr0__;
    Celeste_Lightning* Parent;
    bool Visible;
    Microsoft_Xna_Framework_Vector2 A;
    Microsoft_Xna_Framework_Vector2 B;
    Microsoft_Xna_Framework_Vector2 Min;
    Microsoft_Xna_Framework_Vector2 Max;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LightningRenderer_Edge_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightningRenderer_Edge);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningRenderer.Edge

extern /* public */ void Celeste_LightningRenderer_Edge__ctor__Celeste_Lightning_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_LightningRenderer_Edge* this__, Celeste_Lightning* parent, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b);
extern /* public */ bool Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(Celeste_LightningRenderer_Edge* this__, Microsoft_Xna_Framework_Rectangle* view);

#endif

#ifdef __cplusplus
}
#endif
