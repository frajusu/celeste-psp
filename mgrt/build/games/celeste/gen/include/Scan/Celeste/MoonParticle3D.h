// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MoonParticle3D Celeste_MoonParticle3D;
/* public class */ typedef struct Celeste_MoonParticle3D_Particle Celeste_MoonParticle3D_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_MoonParticle3D_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_MoonParticle3D_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MoonParticle3D

// [1-1-2] Class layout
/* public class */ struct Celeste_MoonParticle3D
{
    Celeste_MoonParticle3D_VTABLE_DECL__* vptr0__;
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
    Celeste_MountainModel* model;
    System_Collections_Generic_List_MoonParticle3D_Particle_* particles;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_MoonParticle3D_VTABLE_DECL__ Celeste_MoonParticle3D_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoonParticle3D);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonParticle3D

extern /* public */ void Celeste_MoonParticle3D__ctor__Celeste_MountainModel_Microsoft_Xna_Framework_Vector3(Celeste_MoonParticle3D* this__, Celeste_MountainModel* model, Microsoft_Xna_Framework_Vector3 center);
extern /* public override */ void Celeste_MoonParticle3D_Update(Celeste_MoonParticle3D* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MoonParticle3D.Particle

// [1-1-2] Class layout
/* public class */ struct Celeste_MoonParticle3D_Particle
{
    Celeste_MoonParticle3D_Particle_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_MTexture* Texture;
    Microsoft_Xna_Framework_Vector3 Position;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Vector2 Size;
    Microsoft_Xna_Framework_Vector2 Scale;
    System_Action* BeforeRender;
    Microsoft_Xna_Framework_Vector3 Center;
    Microsoft_Xna_Framework_Matrix Matrix;
    float Rotation;
    float Distance;
    float YOff;
    float Spd;
};

// [1-5-2] VTable (Derived from Celeste.Billboard)
extern Celeste_MoonParticle3D_Particle_VTABLE_DECL__ Celeste_MoonParticle3D_Particle_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoonParticle3D_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonParticle3D.Particle

extern /* public */ void Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix(Celeste_MoonParticle3D_Particle* this__, Monocle_MTexture* texture, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector3 center, float size, Microsoft_Xna_Framework_Matrix matrix);
extern /* public override */ void Celeste_MoonParticle3D_Particle_Update(Celeste_MoonParticle3D_Particle* this__);

#endif

#ifdef __cplusplus
}
#endif
