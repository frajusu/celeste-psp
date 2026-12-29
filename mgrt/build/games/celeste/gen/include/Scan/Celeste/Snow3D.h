// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Snow3D Celeste_Snow3D;
/* public class */ typedef struct Celeste_Snow3D_Particle Celeste_Snow3D_Particle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Snow3D_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Snow3D_Particle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Snow3D

// [1-1-2] Class layout
/* public class */ struct Celeste_Snow3D
{
    Celeste_Snow3D_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_Snow3D_Particle_* particles;
    Microsoft_Xna_Framework_BoundingFrustum* Frustum;
    Microsoft_Xna_Framework_BoundingFrustum* LastFrustum;
    Celeste_MountainModel* Model;
    float Range;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Snow3D_VTABLE_DECL__ Celeste_Snow3D_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Snow3D);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Snow3D

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Snow3D_alphas_HANDLER__(void);
/* private static */ #define Celeste_Snow3D_alphas_REF__ (Celeste_Snow3D_alphas_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snow3D

extern /* public */ void Celeste_Snow3D__ctor__Celeste_MountainModel(Celeste_Snow3D* this__, Celeste_MountainModel* model);
extern /* public override */ void Celeste_Snow3D_Update(Celeste_Snow3D* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Snow3D.Particle

// [1-1-2] Class layout
/* public class */ struct Celeste_Snow3D_Particle
{
    Celeste_Snow3D_Particle_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_MTexture* Texture;
    Microsoft_Xna_Framework_Vector3 Position;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Vector2 Size;
    Microsoft_Xna_Framework_Vector2 Scale;
    System_Action* BeforeRender;
    Celeste_Snow3D* Manager;
    Microsoft_Xna_Framework_Vector2 Float;
    float Percent;
    float Duration;
    float Speed;
    float size;
};

// [1-5-2] VTable (Derived from Celeste.Billboard)
extern Celeste_Snow3D_Particle_VTABLE_DECL__ Celeste_Snow3D_Particle_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Snow3D_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snow3D.Particle

extern /* public */ void Celeste_Snow3D_Particle__ctor__Celeste_Snow3D_System_Single(Celeste_Snow3D_Particle* this__, Celeste_Snow3D* manager, float size);
extern /* public */ void Celeste_Snow3D_Particle_ResetPosition(Celeste_Snow3D_Particle* this__);
extern /* public */ void Celeste_Snow3D_Particle_Reset__System_Single(Celeste_Snow3D_Particle* this__, float percent);
extern /* public override */ void Celeste_Snow3D_Particle_Update(Celeste_Snow3D_Particle* this__);
extern /* private */ bool Celeste_Snow3D_Particle_InView(Celeste_Snow3D_Particle* this__);
extern /* private */ bool Celeste_Snow3D_Particle_InLastView(Celeste_Snow3D_Particle* this__);

#endif

#ifdef __cplusplus
}
#endif
