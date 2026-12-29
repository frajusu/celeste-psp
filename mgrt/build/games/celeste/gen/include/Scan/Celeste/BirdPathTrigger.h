// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BirdPathTrigger Celeste_BirdPathTrigger;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Trigger_VTABLE_DECL___ Celeste_BirdPathTrigger_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BirdPathTrigger

// [1-1-2] Class layout
/* public class */ struct Celeste_BirdPathTrigger
{
    Celeste_BirdPathTrigger_VTABLE_DECL__* vptr0__;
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
    Celeste_BirdPath* bird;
    bool triggered;
};

// [1-5-2] VTable (Derived from Celeste.Trigger)
extern Celeste_BirdPathTrigger_VTABLE_DECL__ Celeste_BirdPathTrigger_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdPathTrigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdPathTrigger

extern /* public */ void Celeste_BirdPathTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BirdPathTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_BirdPathTrigger_Awake__Monocle_Scene(Celeste_BirdPathTrigger* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_BirdPathTrigger_OnEnter__Celeste_Player(Celeste_BirdPathTrigger* this__, Celeste_Player* player);

#endif

#ifdef __cplusplus
}
#endif
