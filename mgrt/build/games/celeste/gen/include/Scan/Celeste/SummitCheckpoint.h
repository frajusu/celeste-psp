// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SummitCheckpoint Celeste_SummitCheckpoint;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private struct */ typedef struct Celeste_SummitCheckpoint_ConfettiRenderer_Particle Celeste_SummitCheckpoint_ConfettiRenderer_Particle;

/* public class */ typedef struct Celeste_SummitCheckpoint_ConfettiRenderer Celeste_SummitCheckpoint_ConfettiRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SummitCheckpoint_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Celeste_SummitCheckpoint_ConfettiRenderer_Particle_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SummitCheckpoint_ConfettiRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SummitCheckpoint

// [1-1-2] Class layout
/* public class */ struct Celeste_SummitCheckpoint
{
    Celeste_SummitCheckpoint_VTABLE_DECL__* vptr0__;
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
    bool Activated;
    int32_t Number;
    System_String* numberString;
    Microsoft_Xna_Framework_Vector2 respawn;
    Monocle_MTexture* baseEmpty;
    Monocle_MTexture* baseToggle;
    Monocle_MTexture* baseActive;
    System_Collections_Generic_List_MTexture_* numbersEmpty;
    System_Collections_Generic_List_MTexture_* numbersActive;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SummitCheckpoint_VTABLE_DECL__ Celeste_SummitCheckpoint_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitCheckpoint);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SummitCheckpoint

extern System_String** Celeste_SummitCheckpoint_Flag_HANDLER__(void);
/* private const */ #define Celeste_SummitCheckpoint_Flag_REF__ (Celeste_SummitCheckpoint_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitCheckpoint

extern /* public */ void Celeste_SummitCheckpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SummitCheckpoint* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_SummitCheckpoint_Added__Monocle_Scene(Celeste_SummitCheckpoint* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SummitCheckpoint_Awake__Monocle_Scene(Celeste_SummitCheckpoint* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SummitCheckpoint_Update(Celeste_SummitCheckpoint* this__);
extern /* public override */ void Celeste_SummitCheckpoint_Render(Celeste_SummitCheckpoint* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.SummitCheckpoint.ConfettiRenderer.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_SummitCheckpoint_ConfettiRenderer_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Vector2 Speed;
    float Timer;
    float Percent;
    float Duration;
    float Alpha;
    float Approach;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_SummitCheckpoint_ConfettiRenderer_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitCheckpoint_ConfettiRenderer_Particle);

////////////////////////////////////////////////////////////
// [1] Celeste.SummitCheckpoint.ConfettiRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_SummitCheckpoint_ConfettiRenderer
{
    Celeste_SummitCheckpoint_ConfettiRenderer_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_SummitCheckpoint_ConfettiRenderer_Particle)* particles;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SummitCheckpoint_ConfettiRenderer_VTABLE_DECL__ Celeste_SummitCheckpoint_ConfettiRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitCheckpoint_ConfettiRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SummitCheckpoint.ConfettiRenderer

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_SummitCheckpoint_ConfettiRenderer_confettiColors_HANDLER__(void);
/* private static readonly */ #define Celeste_SummitCheckpoint_ConfettiRenderer_confettiColors_REF__ (Celeste_SummitCheckpoint_ConfettiRenderer_confettiColors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitCheckpoint.ConfettiRenderer

extern /* public */ void Celeste_SummitCheckpoint_ConfettiRenderer__ctor__Microsoft_Xna_Framework_Vector2(Celeste_SummitCheckpoint_ConfettiRenderer* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_SummitCheckpoint_ConfettiRenderer_Update(Celeste_SummitCheckpoint_ConfettiRenderer* this__);
extern /* public override */ void Celeste_SummitCheckpoint_ConfettiRenderer_Render(Celeste_SummitCheckpoint_ConfettiRenderer* this__);

#endif

#ifdef __cplusplus
}
#endif
