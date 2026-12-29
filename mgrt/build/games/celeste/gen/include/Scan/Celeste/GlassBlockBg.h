// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_GlassBlockBg Celeste_GlassBlockBg;
/* private struct */ typedef struct Celeste_GlassBlockBg_Star Celeste_GlassBlockBg_Star;
/* private struct */ typedef struct Celeste_GlassBlockBg_Ray Celeste_GlassBlockBg_Ray;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_GlassBlockBg_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_GlassBlockBg_Star_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_GlassBlockBg_Ray_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GlassBlockBg

// [1-1-2] Class layout
/* public class */ struct Celeste_GlassBlockBg
{
    Celeste_GlassBlockBg_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_GlassBlockBg_Star)* stars;
    il2c_arraytype(Celeste_GlassBlockBg_Ray)* rays;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* verts;
    Microsoft_Xna_Framework_Vector2 rayNormal;
    Microsoft_Xna_Framework_Color bgColor;
    Monocle_VirtualRenderTarget* beamsTarget;
    Monocle_VirtualRenderTarget* starsTarget;
    bool hasBlocks;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_GlassBlockBg_VTABLE_DECL__ Celeste_GlassBlockBg_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GlassBlockBg);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GlassBlockBg

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_GlassBlockBg_starColors_HANDLER__(void);
/* private static readonly */ #define Celeste_GlassBlockBg_starColors_REF__ (Celeste_GlassBlockBg_starColors_HANDLER__())

extern int32_t* Celeste_GlassBlockBg_StarCount_HANDLER__(void);
/* private const */ #define Celeste_GlassBlockBg_StarCount_REF__ (Celeste_GlassBlockBg_StarCount_HANDLER__())

extern int32_t* Celeste_GlassBlockBg_RayCount_HANDLER__(void);
/* private const */ #define Celeste_GlassBlockBg_RayCount_REF__ (Celeste_GlassBlockBg_RayCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GlassBlockBg

extern /* public */ void Celeste_GlassBlockBg__ctor(Celeste_GlassBlockBg* this__);
extern /* private */ void Celeste_GlassBlockBg_BeforeRender(Celeste_GlassBlockBg* this__);
extern /* private */ void Celeste_GlassBlockBg_OnDisplacementRender(Celeste_GlassBlockBg* this__);
extern /* private */ void Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF(Celeste_GlassBlockBg* this__, Microsoft_Xna_Framework_Vector2 position, int32_t* vertex, Celeste_GlassBlockBg_Ray* ray);
extern /* private */ void Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Celeste_GlassBlockBg* this__, int32_t* vertex, Microsoft_Xna_Framework_Vector2 v0, Microsoft_Xna_Framework_Vector2 v1, Microsoft_Xna_Framework_Vector2 v2, Microsoft_Xna_Framework_Vector2 v3, Microsoft_Xna_Framework_Color c0, Microsoft_Xna_Framework_Color c1, Microsoft_Xna_Framework_Color c2, Microsoft_Xna_Framework_Color c3);
extern /* public override */ void Celeste_GlassBlockBg_Render(Celeste_GlassBlockBg* this__);
extern /* public override */ void Celeste_GlassBlockBg_Removed__Monocle_Scene(Celeste_GlassBlockBg* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_GlassBlockBg_SceneEnd__Monocle_Scene(Celeste_GlassBlockBg* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_GlassBlockBg_Dispose(Celeste_GlassBlockBg* this__);
extern /* private */ float Celeste_GlassBlockBg_Mod__System_Single_System_Single(Celeste_GlassBlockBg* this__, float x, float m);

////////////////////////////////////////////////////////////
// [1] Celeste.GlassBlockBg.Star

// [1-1-2] Struct layout
/* private struct */ struct Celeste_GlassBlockBg_Star
{
    Microsoft_Xna_Framework_Vector2 Position;
    Monocle_MTexture* Texture;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Vector2 Scroll;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_GlassBlockBg_Star_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GlassBlockBg_Star);

////////////////////////////////////////////////////////////
// [1] Celeste.GlassBlockBg.Ray

// [1-1-2] Struct layout
/* private struct */ struct Celeste_GlassBlockBg_Ray
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Width;
    float Length;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_GlassBlockBg_Ray_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GlassBlockBg_Ray);

#endif

#ifdef __cplusplus
}
#endif
