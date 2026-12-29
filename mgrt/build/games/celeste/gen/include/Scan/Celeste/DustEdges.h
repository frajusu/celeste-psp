// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DustEdges Celeste_DustEdges;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_DustEdges_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DustEdges

// [1-1-2] Class layout
/* public class */ struct Celeste_DustEdges
{
    Celeste_DustEdges_VTABLE_DECL__* vptr0__;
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
    bool hasDust;
    float noiseEase;
    Microsoft_Xna_Framework_Vector2 noiseFromPos;
    Microsoft_Xna_Framework_Vector2 noiseToPos;
    Monocle_VirtualTexture* DustNoiseFrom;
    Monocle_VirtualTexture* DustNoiseTo;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_DustEdges_VTABLE_DECL__ Celeste_DustEdges_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustEdges);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DustEdges

extern int32_t* Celeste_DustEdges_DustGraphicEstabledCounter_HANDLER__(void);
/* public static */ #define Celeste_DustEdges_DustGraphicEstabledCounter_REF__ (Celeste_DustEdges_DustGraphicEstabledCounter_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustEdges

extern /* public */ void Celeste_DustEdges__ctor(Celeste_DustEdges* this__);
extern /* private */ void Celeste_DustEdges_CreateTextures(Celeste_DustEdges* this__);
extern /* public override */ void Celeste_DustEdges_Update(Celeste_DustEdges* this__);
extern /* public override */ void Celeste_DustEdges_Removed__Monocle_Scene(Celeste_DustEdges* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DustEdges_SceneEnd__Monocle_Scene(Celeste_DustEdges* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DustEdges_HandleGraphicsReset(Celeste_DustEdges* this__);
extern /* private */ void Celeste_DustEdges_Dispose(Celeste_DustEdges* this__);
extern /* public */ void Celeste_DustEdges_BeforeRender(Celeste_DustEdges* this__);
extern /* public override */ void Celeste_DustEdges_Render(Celeste_DustEdges* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_DustEdges_FlooredCamera(Celeste_DustEdges* this__);

#endif

#ifdef __cplusplus
}
#endif
