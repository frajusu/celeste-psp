// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Decal Celeste_Decal;
/* private class */ typedef struct Celeste_Decal_Banner Celeste_Decal_Banner;
/* private class */ typedef struct Celeste_Decal_DecalImage Celeste_Decal_DecalImage;
/* private class */ typedef struct Celeste_Decal_FinalFlagDecalImage Celeste_Decal_FinalFlagDecalImage;
/* private class */ typedef struct Celeste_Decal_CoreSwapImage Celeste_Decal_CoreSwapImage;
/* private sealed class */ typedef struct Celeste_Decal___c__DisplayClass24_0 Celeste_Decal___c__DisplayClass24_0;
/* private sealed class */ typedef struct Celeste_Decal___c__DisplayClass25_0 Celeste_Decal___c__DisplayClass25_0;
/* private sealed class */ typedef struct Celeste_Decal___c__DisplayClass26_0 Celeste_Decal___c__DisplayClass26_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Decal_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Decal_Banner_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Decal_DecalImage_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Decal_FinalFlagDecalImage_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Decal_CoreSwapImage_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Decal___c__DisplayClass24_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Decal___c__DisplayClass25_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Decal___c__DisplayClass26_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Decal

// [1-1-2] Class layout
/* public class */ struct Celeste_Decal
{
    Celeste_Decal_VTABLE_DECL__* vptr0__;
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
    System_String* Name;
    float AnimationSpeed;
    Monocle_Component* image;
    bool IsCrack;
    System_Collections_Generic_List_MTexture_* textures;
    Microsoft_Xna_Framework_Vector2 scale;
    float frame;
    bool animated;
    bool parallax;
    float parallaxAmount;
    bool scaredAnimal;
    Monocle_SineWave* wave;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Decal_VTABLE_DECL__ Celeste_Decal_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Decal);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Decal

extern System_String** Celeste_Decal_Root_HANDLER__(void);
/* public const */ #define Celeste_Decal_Root_REF__ (Celeste_Decal_Root_HANDLER__())

extern System_String** Celeste_Decal_MirrorMaskRoot_HANDLER__(void);
/* public const */ #define Celeste_Decal_MirrorMaskRoot_REF__ (Celeste_Decal_MirrorMaskRoot_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal

extern /* public */ void Celeste_Decal__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_Decal* this__, System_String* texture, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 scale, int32_t depth);
extern /* public override */ void Celeste_Decal_Added__Monocle_Scene(Celeste_Decal* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean(Celeste_Decal* this__, float speed, float amplitude, int32_t sliceSize, float sliceSinIncrement, bool easeDown, float offset, bool onlyIfWindy);
extern /* private */ void Celeste_Decal_MakeFloaty(Celeste_Decal* this__);
extern /* private */ void Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(Celeste_Decal* this__, float x, float y, float w, float h, int32_t surfaceSoundIndex, bool blockWaterfalls);
extern /* private */ void Celeste_Decal_CreateSmoke__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Decal* this__, Microsoft_Xna_Framework_Vector2 offset, bool inbg);
extern /* private */ void Celeste_Decal_MakeMirror__System_String_System_Boolean(Celeste_Decal* this__, System_String* path, bool keepOffsetsClose);
extern /* private */ void Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2(Celeste_Decal* this__, System_String* path, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ void Celeste_Decal_MakeMirrorSpecialCase__System_String_Microsoft_Xna_Framework_Vector2(Celeste_Decal* this__, System_String* path, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Decal_GetMirrorOffset(Celeste_Decal* this__);
extern /* private */ void Celeste_Decal_MakeParallax__System_Single(Celeste_Decal* this__, float amount);
extern /* private */ void Celeste_Decal_MakeScaredAnimation(Celeste_Decal* this__);
extern /* public override */ void Celeste_Decal_Update(Celeste_Decal* this__);
extern /* public override */ void Celeste_Decal_Render(Celeste_Decal* this__);
extern /* public */ void Celeste_Decal_FinalFlagTrigger(Celeste_Decal* this__);
extern /* private */ void Celeste_Decal__FinalFlagTrigger_b__32_0__System_Single(Celeste_Decal* this__, float v);

////////////////////////////////////////////////////////////
// [1] Celeste.Decal.Banner

// [1-1-2] Class layout
/* private class */ struct Celeste_Decal_Banner
{
    Celeste_Decal_Banner_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    float WaveSpeed;
    float WaveAmplitude;
    int32_t SliceSize;
    float SliceSinIncrement;
    bool EaseDown;
    float Offset;
    bool OnlyIfWindy;
    float WindMultiplier;
    float sineTimer;
    System_Collections_Generic_List_List_MTexture__* Segments;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Decal_Banner_VTABLE_DECL__ Celeste_Decal_Banner_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Decal_Banner);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.Banner

extern /* public */ Celeste_Decal* Celeste_Decal_Banner_get_Decal(Celeste_Decal_Banner* this__);
extern /* public */ void Celeste_Decal_Banner__ctor(Celeste_Decal_Banner* this__);
extern /* public override */ void Celeste_Decal_Banner_Update(Celeste_Decal_Banner* this__);
extern /* public override */ void Celeste_Decal_Banner_Render(Celeste_Decal_Banner* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Decal.DecalImage

// [1-1-2] Class layout
/* private class */ struct Celeste_Decal_DecalImage
{
    Celeste_Decal_DecalImage_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Decal_DecalImage_VTABLE_DECL__ Celeste_Decal_DecalImage_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Decal_DecalImage);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.DecalImage

extern /* public */ Celeste_Decal* Celeste_Decal_DecalImage_get_Decal(Celeste_Decal_DecalImage* this__);
extern /* public */ void Celeste_Decal_DecalImage__ctor(Celeste_Decal_DecalImage* this__);
extern /* public override */ void Celeste_Decal_DecalImage_Render(Celeste_Decal_DecalImage* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Decal.FinalFlagDecalImage

// [1-1-2] Class layout
/* private class */ struct Celeste_Decal_FinalFlagDecalImage
{
    Celeste_Decal_FinalFlagDecalImage_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    float Rotation;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Decal_FinalFlagDecalImage_VTABLE_DECL__ Celeste_Decal_FinalFlagDecalImage_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Decal_FinalFlagDecalImage);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.FinalFlagDecalImage

extern /* public */ Celeste_Decal* Celeste_Decal_FinalFlagDecalImage_get_Decal(Celeste_Decal_FinalFlagDecalImage* this__);
extern /* public */ void Celeste_Decal_FinalFlagDecalImage__ctor(Celeste_Decal_FinalFlagDecalImage* this__);
extern /* public override */ void Celeste_Decal_FinalFlagDecalImage_Render(Celeste_Decal_FinalFlagDecalImage* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Decal.CoreSwapImage

// [1-1-2] Class layout
/* private class */ struct Celeste_Decal_CoreSwapImage
{
    Celeste_Decal_CoreSwapImage_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_MTexture* hot;
    Monocle_MTexture* cold;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Decal_CoreSwapImage_VTABLE_DECL__ Celeste_Decal_CoreSwapImage_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Decal_CoreSwapImage);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.CoreSwapImage

extern /* public */ Celeste_Decal* Celeste_Decal_CoreSwapImage_get_Decal(Celeste_Decal_CoreSwapImage* this__);
extern /* public */ void Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture(Celeste_Decal_CoreSwapImage* this__, Monocle_MTexture* hot, Monocle_MTexture* cold);
extern /* public override */ void Celeste_Decal_CoreSwapImage_Render(Celeste_Decal_CoreSwapImage* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Decal.<>c__DisplayClass24_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Decal___c__DisplayClass24_0
{
    Celeste_Decal___c__DisplayClass24_0_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* mask;
    Celeste_MirrorSurface* surface;
    Celeste_Decal* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Decal___c__DisplayClass24_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Decal___c__DisplayClass24_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.<>c__DisplayClass24_0

extern /* public sealed */ void Celeste_Decal___c__DisplayClass24_0__ctor(Celeste_Decal___c__DisplayClass24_0* this__);
extern /* internal sealed */ void Celeste_Decal___c__DisplayClass24_0__MakeMirror_b__0(Celeste_Decal___c__DisplayClass24_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Decal.<>c__DisplayClass25_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Decal___c__DisplayClass25_0
{
    Celeste_Decal___c__DisplayClass25_0_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* mask;
    Celeste_MirrorSurface* surface;
    Celeste_Decal* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Decal___c__DisplayClass25_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Decal___c__DisplayClass25_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.<>c__DisplayClass25_0

extern /* public sealed */ void Celeste_Decal___c__DisplayClass25_0__ctor(Celeste_Decal___c__DisplayClass25_0* this__);
extern /* internal sealed */ void Celeste_Decal___c__DisplayClass25_0__MakeMirror_b__0(Celeste_Decal___c__DisplayClass25_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Decal.<>c__DisplayClass26_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Decal___c__DisplayClass26_0
{
    Celeste_Decal___c__DisplayClass26_0_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* mask;
    Celeste_MirrorSurface* surface;
    Celeste_Decal* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Decal___c__DisplayClass26_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Decal___c__DisplayClass26_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.<>c__DisplayClass26_0

extern /* public sealed */ void Celeste_Decal___c__DisplayClass26_0__ctor(Celeste_Decal___c__DisplayClass26_0* this__);
extern /* internal sealed */ void Celeste_Decal___c__DisplayClass26_0__MakeMirrorSpecialCase_b__0(Celeste_Decal___c__DisplayClass26_0* this__);

#endif

#ifdef __cplusplus
}
#endif
