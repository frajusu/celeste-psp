// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DisplacementRenderer Celeste_DisplacementRenderer;
/* public class */ typedef struct Celeste_DisplacementRenderer_Burst Celeste_DisplacementRenderer_Burst;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Celeste_DisplacementRenderer_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DisplacementRenderer_Burst_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DisplacementRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_DisplacementRenderer
{
    Celeste_DisplacementRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    bool Enabled;
    float timer;
    System_Collections_Generic_List_DisplacementRenderer_Burst_* points;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_DisplacementRenderer_VTABLE_DECL__ Celeste_DisplacementRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DisplacementRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DisplacementRenderer

extern /* public */ bool Celeste_DisplacementRenderer_HasDisplacement__Monocle_Scene(Celeste_DisplacementRenderer* this__, Monocle_Scene* scene);
extern /* public */ Celeste_DisplacementRenderer_Burst* Celeste_DisplacementRenderer_Add__Celeste_DisplacementRenderer_Burst(Celeste_DisplacementRenderer* this__, Celeste_DisplacementRenderer_Burst* point);
extern /* public */ Celeste_DisplacementRenderer_Burst* Celeste_DisplacementRenderer_Remove__Celeste_DisplacementRenderer_Burst(Celeste_DisplacementRenderer* this__, Celeste_DisplacementRenderer_Burst* point);
extern /* public */ Celeste_DisplacementRenderer_Burst* Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(Celeste_DisplacementRenderer* this__, Microsoft_Xna_Framework_Vector2 position, float duration, float radiusFrom, float radiusTo, float alpha, Monocle_Ease_Easer* alphaEaser, Monocle_Ease_Easer* radiusEaser);
extern /* public override */ void Celeste_DisplacementRenderer_Update__Monocle_Scene(Celeste_DisplacementRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_DisplacementRenderer_Clear(Celeste_DisplacementRenderer* this__);
extern /* public override */ void Celeste_DisplacementRenderer_BeforeRender__Monocle_Scene(Celeste_DisplacementRenderer* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_DisplacementRenderer__ctor(Celeste_DisplacementRenderer* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.DisplacementRenderer.Burst

// [1-1-2] Class layout
/* public class */ struct Celeste_DisplacementRenderer_Burst
{
    Celeste_DisplacementRenderer_Burst_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* Texture;
    Monocle_Entity* Follow;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Origin;
    float Duration;
    float Percent;
    float ScaleFrom;
    float ScaleTo;
    Monocle_Ease_Easer* ScaleEaser;
    float AlphaFrom;
    float AlphaTo;
    Monocle_Ease_Easer* AlphaEaser;
    System_Nullable_Rectangle_ WorldClipRect;
    Monocle_Collider* WorldClipCollider;
    int32_t WorldClipPadding;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DisplacementRenderer_Burst_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DisplacementRenderer_Burst);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DisplacementRenderer.Burst

extern /* public */ void Celeste_DisplacementRenderer_Burst__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_DisplacementRenderer_Burst* this__, Monocle_MTexture* texture, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, float duration);
extern /* public */ void Celeste_DisplacementRenderer_Burst_Update(Celeste_DisplacementRenderer_Burst* this__);
extern /* public */ void Celeste_DisplacementRenderer_Burst_Render(Celeste_DisplacementRenderer_Burst* this__);

#endif

#ifdef __cplusplus
}
#endif
