// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CameraTargetTrigger Celeste_CameraTargetTrigger;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Trigger_VTABLE_DECL___ Celeste_CameraTargetTrigger_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CameraTargetTrigger

// [1-1-2] Class layout
/* public class */ struct Celeste_CameraTargetTrigger
{
    Celeste_CameraTargetTrigger_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 Target;
    float LerpStrength;
    Celeste_Trigger_PositionModes PositionMode;
    bool XOnly;
    bool YOnly;
    System_String* DeleteFlag;
};

// [1-5-2] VTable (Derived from Celeste.Trigger)
extern Celeste_CameraTargetTrigger_VTABLE_DECL__ Celeste_CameraTargetTrigger_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CameraTargetTrigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CameraTargetTrigger

extern /* public */ void Celeste_CameraTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CameraTargetTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_CameraTargetTrigger_OnStay__Celeste_Player(Celeste_CameraTargetTrigger* this__, Celeste_Player* player);
extern /* public override */ void Celeste_CameraTargetTrigger_OnLeave__Celeste_Player(Celeste_CameraTargetTrigger* this__, Celeste_Player* player);

#endif

#ifdef __cplusplus
}
#endif
