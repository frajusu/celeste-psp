// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_MiniTextboxTrigger_Modes;
/* public class */ typedef struct Celeste_MiniTextboxTrigger Celeste_MiniTextboxTrigger;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_MiniTextboxTrigger_Modes_VTABLE_DECL__;
typedef const struct Celeste_Trigger_VTABLE_DECL___ Celeste_MiniTextboxTrigger_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MiniTextboxTrigger.Modes

// [1-1-1] Enum layout
/* private enum */ static const Celeste_MiniTextboxTrigger_Modes Celeste_MiniTextboxTrigger_Modes_OnPlayerEnter = 0;
/* private enum */ static const Celeste_MiniTextboxTrigger_Modes Celeste_MiniTextboxTrigger_Modes_OnLevelStart = 1;
/* private enum */ static const Celeste_MiniTextboxTrigger_Modes Celeste_MiniTextboxTrigger_Modes_OnTheoEnter = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_MiniTextboxTrigger_Modes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MiniTextboxTrigger_Modes);

////////////////////////////////////////////////////////////
// [1] Celeste.MiniTextboxTrigger

// [1-1-2] Class layout
/* public class */ struct Celeste_MiniTextboxTrigger
{
    Celeste_MiniTextboxTrigger_VTABLE_DECL__* vptr0__;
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
    bool Triggered;
    bool baseField16__;
    Celeste_EntityID id;
    il2c_arraytype(System_String)* dialogOptions;
    Celeste_MiniTextboxTrigger_Modes mode;
    bool triggered;
    bool onlyOnce;
    int32_t deathCount;
};

// [1-5-2] VTable (Derived from Celeste.Trigger)
extern Celeste_MiniTextboxTrigger_VTABLE_DECL__ Celeste_MiniTextboxTrigger_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MiniTextboxTrigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MiniTextboxTrigger

extern /* public */ void Celeste_MiniTextboxTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_MiniTextboxTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public override */ void Celeste_MiniTextboxTrigger_Awake__Monocle_Scene(Celeste_MiniTextboxTrigger* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_MiniTextboxTrigger_OnEnter__Celeste_Player(Celeste_MiniTextboxTrigger* this__, Celeste_Player* player);
extern /* private */ void Celeste_MiniTextboxTrigger_Trigger(Celeste_MiniTextboxTrigger* this__);
extern /* private */ void Celeste_MiniTextboxTrigger___ctor_b__7_0__Celeste_Holdable(Celeste_MiniTextboxTrigger* this__, Celeste_Holdable* _p0_);

#endif

#ifdef __cplusplus
}
#endif
