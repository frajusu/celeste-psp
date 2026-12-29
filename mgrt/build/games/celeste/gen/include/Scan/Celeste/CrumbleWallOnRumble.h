// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CrumbleWallOnRumble Celeste_CrumbleWallOnRumble;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_CrumbleWallOnRumble_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CrumbleWallOnRumble

// [1-1-2] Class layout
/* public class */ struct Celeste_CrumbleWallOnRumble
{
    Celeste_CrumbleWallOnRumble_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    bool permanent;
    Celeste_EntityID id;
    wchar_t tileType;
    bool blendIn;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_CrumbleWallOnRumble_VTABLE_DECL__ Celeste_CrumbleWallOnRumble_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrumbleWallOnRumble);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumbleWallOnRumble

extern /* public */ void Celeste_CrumbleWallOnRumble__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_Celeste_EntityID(Celeste_CrumbleWallOnRumble* this__, Microsoft_Xna_Framework_Vector2 position, wchar_t tileType, float width, float height, bool blendIn, bool persistent, Celeste_EntityID id);
extern /* public */ void Celeste_CrumbleWallOnRumble__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_CrumbleWallOnRumble* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public override */ void Celeste_CrumbleWallOnRumble_Awake__Monocle_Scene(Celeste_CrumbleWallOnRumble* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_CrumbleWallOnRumble_Break(Celeste_CrumbleWallOnRumble* this__);

#endif

#ifdef __cplusplus
}
#endif
