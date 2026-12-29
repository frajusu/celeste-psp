// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TouchSwitch Celeste_TouchSwitch;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TouchSwitch_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TouchSwitch

// [1-1-2] Class layout
/* public class */ struct Celeste_TouchSwitch
{
    Celeste_TouchSwitch_VTABLE_DECL__* vptr0__;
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
    Celeste_Switch* Switch;
    Celeste_SoundSource* touchSfx;
    Monocle_MTexture* border;
    Monocle_Sprite* icon;
    Microsoft_Xna_Framework_Color inactiveColor;
    Microsoft_Xna_Framework_Color activeColor;
    Microsoft_Xna_Framework_Color finishColor;
    float ease;
    Monocle_Wiggler* wiggler;
    Microsoft_Xna_Framework_Vector2 pulse;
    float timer;
    Celeste_BloomPoint* bloom;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TouchSwitch_VTABLE_DECL__ Celeste_TouchSwitch_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TouchSwitch);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TouchSwitch

extern Monocle_ParticleType** Celeste_TouchSwitch_P_Fire_HANDLER__(void);
/* public static */ #define Celeste_TouchSwitch_P_Fire_REF__ (Celeste_TouchSwitch_P_Fire_HANDLER__())

extern Monocle_ParticleType** Celeste_TouchSwitch_P_FireWhite_HANDLER__(void);
/* public static */ #define Celeste_TouchSwitch_P_FireWhite_REF__ (Celeste_TouchSwitch_P_FireWhite_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TouchSwitch

extern /* private */ Celeste_Level* Celeste_TouchSwitch_get_level(Celeste_TouchSwitch* this__);
extern /* public */ void Celeste_TouchSwitch__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TouchSwitch* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_TouchSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TouchSwitch* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_TouchSwitch_TurnOn(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch_OnPlayer__Celeste_Player(Celeste_TouchSwitch* this__, Celeste_Player* player);
extern /* private */ void Celeste_TouchSwitch_OnHoldable__Celeste_Holdable(Celeste_TouchSwitch* this__, Celeste_Holdable* h);
extern /* private */ void Celeste_TouchSwitch_OnSeeker__Celeste_Seeker(Celeste_TouchSwitch* this__, Celeste_Seeker* seeker);
extern /* public override */ void Celeste_TouchSwitch_Update(Celeste_TouchSwitch* this__);
extern /* public override */ void Celeste_TouchSwitch_Render(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch___ctor_b__16_0(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch___ctor_b__16_1(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch___ctor_b__16_2(Celeste_TouchSwitch* this__);
extern /* private */ void Celeste_TouchSwitch___ctor_b__16_3__System_Single(Celeste_TouchSwitch* this__, float v);

#endif

#ifdef __cplusplus
}
#endif
