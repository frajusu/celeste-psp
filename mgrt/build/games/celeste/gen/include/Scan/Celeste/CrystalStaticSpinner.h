// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CrystalStaticSpinner Celeste_CrystalStaticSpinner;
/* private class */ typedef struct Celeste_CrystalStaticSpinner_CoreModeListener Celeste_CrystalStaticSpinner_CoreModeListener;
/* private class */ typedef struct Celeste_CrystalStaticSpinner_Border Celeste_CrystalStaticSpinner_Border;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CrystalStaticSpinner_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_CrystalStaticSpinner_CoreModeListener_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CrystalStaticSpinner_Border_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CrystalStaticSpinner

// [1-1-2] Class layout
/* public class */ struct Celeste_CrystalStaticSpinner
{
    Celeste_CrystalStaticSpinner_VTABLE_DECL__* vptr0__;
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
    bool AttachToSolid;
    Monocle_Entity* filler;
    Celeste_CrystalStaticSpinner_Border* border;
    float offset;
    bool expanded;
    int32_t randomSeed;
    Celeste_CrystalColor color;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CrystalStaticSpinner_VTABLE_DECL__ Celeste_CrystalStaticSpinner_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrystalStaticSpinner);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CrystalStaticSpinner

extern Monocle_ParticleType** Celeste_CrystalStaticSpinner_P_Move_HANDLER__(void);
/* public static */ #define Celeste_CrystalStaticSpinner_P_Move_REF__ (Celeste_CrystalStaticSpinner_P_Move_HANDLER__())

extern float* Celeste_CrystalStaticSpinner_ParticleInterval_HANDLER__(void);
/* public const */ #define Celeste_CrystalStaticSpinner_ParticleInterval_REF__ (Celeste_CrystalStaticSpinner_ParticleInterval_HANDLER__())

extern System_Collections_Generic_Dictionary_CrystalColor_String_** Celeste_CrystalStaticSpinner_fgTextureLookup_HANDLER__(void);
/* private static */ #define Celeste_CrystalStaticSpinner_fgTextureLookup_REF__ (Celeste_CrystalStaticSpinner_fgTextureLookup_HANDLER__())

extern System_Collections_Generic_Dictionary_CrystalColor_String_** Celeste_CrystalStaticSpinner_bgTextureLookup_HANDLER__(void);
/* private static */ #define Celeste_CrystalStaticSpinner_bgTextureLookup_REF__ (Celeste_CrystalStaticSpinner_bgTextureLookup_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrystalStaticSpinner

extern /* public */ void Celeste_CrystalStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_CrystalColor(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position, bool attachToSolid, Celeste_CrystalColor color);
extern /* public */ void Celeste_CrystalStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_CrystalColor(Celeste_CrystalStaticSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_CrystalColor color);
extern /* public override */ void Celeste_CrystalStaticSpinner_Awake__Monocle_Scene(Celeste_CrystalStaticSpinner* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_CrystalStaticSpinner_ForceInstantiate(Celeste_CrystalStaticSpinner* this__);
extern /* public override */ void Celeste_CrystalStaticSpinner_Update(Celeste_CrystalStaticSpinner* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_UpdateHue(Celeste_CrystalStaticSpinner* this__);
extern /* private */ bool Celeste_CrystalStaticSpinner_InView(Celeste_CrystalStaticSpinner* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_CreateSprites(Celeste_CrystalStaticSpinner* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_AddSprite__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ bool Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* private */ void Celeste_CrystalStaticSpinner_ClearSprites(Celeste_CrystalStaticSpinner* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* private */ bool Celeste_CrystalStaticSpinner_IsRiding__Celeste_Solid(Celeste_CrystalStaticSpinner* this__, Celeste_Solid* solid);
extern /* private */ void Celeste_CrystalStaticSpinner_OnPlayer__Celeste_Player(Celeste_CrystalStaticSpinner* this__, Celeste_Player* player);
extern /* private */ void Celeste_CrystalStaticSpinner_OnHoldable__Celeste_Holdable(Celeste_CrystalStaticSpinner* this__, Celeste_Holdable* h);
extern /* public override */ void Celeste_CrystalStaticSpinner_Removed__Monocle_Scene(Celeste_CrystalStaticSpinner* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_CrystalStaticSpinner_Destroy__System_Boolean(Celeste_CrystalStaticSpinner* this__, bool boss);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position);

////////////////////////////////////////////////////////////
// [1] Celeste.CrystalStaticSpinner.CoreModeListener

// [1-1-2] Class layout
/* private class */ struct Celeste_CrystalStaticSpinner_CoreModeListener
{
    Celeste_CrystalStaticSpinner_CoreModeListener_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Celeste_CrystalStaticSpinner* Parent;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_CrystalStaticSpinner_CoreModeListener_VTABLE_DECL__ Celeste_CrystalStaticSpinner_CoreModeListener_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrystalStaticSpinner_CoreModeListener);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrystalStaticSpinner.CoreModeListener

extern /* public */ void Celeste_CrystalStaticSpinner_CoreModeListener__ctor__Celeste_CrystalStaticSpinner(Celeste_CrystalStaticSpinner_CoreModeListener* this__, Celeste_CrystalStaticSpinner* parent);
extern /* public override */ void Celeste_CrystalStaticSpinner_CoreModeListener_Update(Celeste_CrystalStaticSpinner_CoreModeListener* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CrystalStaticSpinner.Border

// [1-1-2] Class layout
/* private class */ struct Celeste_CrystalStaticSpinner_Border
{
    Celeste_CrystalStaticSpinner_Border_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Monocle_Entity)* drawing;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CrystalStaticSpinner_Border_VTABLE_DECL__ Celeste_CrystalStaticSpinner_Border_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrystalStaticSpinner_Border);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrystalStaticSpinner.Border

extern /* public */ void Celeste_CrystalStaticSpinner_Border__ctor__Monocle_Entity_Monocle_Entity(Celeste_CrystalStaticSpinner_Border* this__, Monocle_Entity* parent, Monocle_Entity* filler);
extern /* public override */ void Celeste_CrystalStaticSpinner_Border_Render(Celeste_CrystalStaticSpinner_Border* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity(Celeste_CrystalStaticSpinner_Border* this__, Monocle_Entity* entity);

#endif

#ifdef __cplusplus
}
#endif
