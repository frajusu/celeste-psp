// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DustStaticSpinner Celeste_DustStaticSpinner;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_DustStaticSpinner_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DustStaticSpinner

// [1-1-2] Class layout
/* public class */ struct Celeste_DustStaticSpinner
{
    Celeste_DustStaticSpinner_VTABLE_DECL__* vptr0__;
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
    Celeste_DustGraphic* Sprite;
    float offset;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_DustStaticSpinner_VTABLE_DECL__ Celeste_DustStaticSpinner_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustStaticSpinner);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DustStaticSpinner

extern Monocle_ParticleType** Celeste_DustStaticSpinner_P_Move_HANDLER__(void);
/* public static */ #define Celeste_DustStaticSpinner_P_Move_REF__ (Celeste_DustStaticSpinner_P_Move_HANDLER__())

extern float* Celeste_DustStaticSpinner_ParticleInterval_HANDLER__(void);
/* public const */ #define Celeste_DustStaticSpinner_ParticleInterval_REF__ (Celeste_DustStaticSpinner_ParticleInterval_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustStaticSpinner

extern /* public */ void Celeste_DustStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_DustStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position, bool attachToSolid, bool ignoreSolids);
extern /* public */ void Celeste_DustStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DustStaticSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_DustStaticSpinner_ForceInstantiate(Celeste_DustStaticSpinner* this__);
extern /* public override */ void Celeste_DustStaticSpinner_Update(Celeste_DustStaticSpinner* this__);
extern /* private */ void Celeste_DustStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_DustStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* private */ bool Celeste_DustStaticSpinner_IsRiding__Celeste_Solid(Celeste_DustStaticSpinner* this__, Celeste_Solid* solid);
extern /* private */ void Celeste_DustStaticSpinner_OnPlayer__Celeste_Player(Celeste_DustStaticSpinner* this__, Celeste_Player* player);
extern /* private */ void Celeste_DustStaticSpinner_OnHoldable__Celeste_Holdable(Celeste_DustStaticSpinner* this__, Celeste_Holdable* h);

#endif

#ifdef __cplusplus
}
#endif
