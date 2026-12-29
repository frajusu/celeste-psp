// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CoreModeToggle Celeste_CoreModeToggle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CoreModeToggle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CoreModeToggle

// [1-1-2] Class layout
/* public class */ struct Celeste_CoreModeToggle
{
    Celeste_CoreModeToggle_VTABLE_DECL__* vptr0__;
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
    bool iceMode;
    float cooldownTimer;
    bool onlyFire;
    bool onlyIce;
    bool persistent;
    bool playSounds;
    Monocle_Sprite* sprite;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CoreModeToggle_VTABLE_DECL__ Celeste_CoreModeToggle_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CoreModeToggle);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CoreModeToggle

extern float* Celeste_CoreModeToggle_Cooldown_HANDLER__(void);
/* private const */ #define Celeste_CoreModeToggle_Cooldown_REF__ (Celeste_CoreModeToggle_Cooldown_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CoreModeToggle

extern /* private */ bool Celeste_CoreModeToggle_get_Usable(Celeste_CoreModeToggle* this__);
extern /* public */ void Celeste_CoreModeToggle__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean(Celeste_CoreModeToggle* this__, Microsoft_Xna_Framework_Vector2 position, bool onlyFire, bool onlyIce, bool persistent);
extern /* public */ void Celeste_CoreModeToggle__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CoreModeToggle* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_CoreModeToggle_Added__Monocle_Scene(Celeste_CoreModeToggle* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_CoreModeToggle_OnChangeMode__Celeste_Session_CoreModes(Celeste_CoreModeToggle* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_CoreModeToggle_SetSprite__System_Boolean(Celeste_CoreModeToggle* this__, bool animate);
extern /* private */ void Celeste_CoreModeToggle_OnPlayer__Celeste_Player(Celeste_CoreModeToggle* this__, Celeste_Player* player);
extern /* public override */ void Celeste_CoreModeToggle_Update(Celeste_CoreModeToggle* this__);

#endif

#ifdef __cplusplus
}
#endif
