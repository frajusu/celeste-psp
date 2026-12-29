// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DisperseImage Celeste_DisperseImage;
/* private class */ typedef struct Celeste_DisperseImage_Particle Celeste_DisperseImage_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_DisperseImage_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DisperseImage_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DisperseImage

// [1-1-2] Class layout
/* public class */ struct Celeste_DisperseImage
{
    Celeste_DisperseImage_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_DisperseImage_Particle_* particles;
    Microsoft_Xna_Framework_Vector2 scale;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_DisperseImage_VTABLE_DECL__ Celeste_DisperseImage_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DisperseImage);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DisperseImage

extern /* public */ void Celeste_DisperseImage__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture(Celeste_DisperseImage* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 direction, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, Monocle_MTexture* texture);
extern /* public override */ void Celeste_DisperseImage_Update(Celeste_DisperseImage* this__);
extern /* public override */ void Celeste_DisperseImage_Render(Celeste_DisperseImage* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.DisperseImage.Particle

// [1-1-2] Class layout
/* private class */ struct Celeste_DisperseImage_Particle
{
    Celeste_DisperseImage_Particle_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Direction;
    float Speed;
    float Sin;
    float Alpha;
    float Percent;
    float Duration;
    Monocle_MTexture* Image;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DisperseImage_Particle_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DisperseImage_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DisperseImage.Particle

extern /* public */ void Celeste_DisperseImage_Particle__ctor(Celeste_DisperseImage_Particle* this__);

#endif

#ifdef __cplusplus
}
#endif
