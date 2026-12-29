// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_DashSwitch_Sides;
/* public class */ typedef struct Celeste_DashSwitch Celeste_DashSwitch;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_DashSwitch_Sides_VTABLE_DECL__;
typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_DashSwitch_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DashSwitch.Sides

// [1-1-1] Enum layout
/* public enum */ static const Celeste_DashSwitch_Sides Celeste_DashSwitch_Sides_Up = 0;
/* public enum */ static const Celeste_DashSwitch_Sides Celeste_DashSwitch_Sides_Down = 1;
/* public enum */ static const Celeste_DashSwitch_Sides Celeste_DashSwitch_Sides_Left = 2;
/* public enum */ static const Celeste_DashSwitch_Sides Celeste_DashSwitch_Sides_Right = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_DashSwitch_Sides_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DashSwitch_Sides);

////////////////////////////////////////////////////////////
// [1] Celeste.DashSwitch

// [1-1-2] Class layout
/* public class */ struct Celeste_DashSwitch
{
    Celeste_DashSwitch_VTABLE_DECL__* vptr0__;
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
    Celeste_DashSwitch_Sides side;
    Microsoft_Xna_Framework_Vector2 pressedTarget;
    bool pressed;
    Microsoft_Xna_Framework_Vector2 pressDirection;
    float speedY;
    float startY;
    bool persistent;
    Celeste_EntityID id;
    bool mirrorMode;
    bool playerWasOn;
    bool allGates;
    Monocle_Sprite* sprite;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_DashSwitch_VTABLE_DECL__ Celeste_DashSwitch_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DashSwitch);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DashSwitch

extern Monocle_ParticleType** Celeste_DashSwitch_P_PressA_HANDLER__(void);
/* public static */ #define Celeste_DashSwitch_P_PressA_REF__ (Celeste_DashSwitch_P_PressA_HANDLER__())

extern Monocle_ParticleType** Celeste_DashSwitch_P_PressB_HANDLER__(void);
/* public static */ #define Celeste_DashSwitch_P_PressB_REF__ (Celeste_DashSwitch_P_PressB_HANDLER__())

extern Monocle_ParticleType** Celeste_DashSwitch_P_PressAMirror_HANDLER__(void);
/* public static */ #define Celeste_DashSwitch_P_PressAMirror_REF__ (Celeste_DashSwitch_P_PressAMirror_HANDLER__())

extern Monocle_ParticleType** Celeste_DashSwitch_P_PressBMirror_HANDLER__(void);
/* public static */ #define Celeste_DashSwitch_P_PressBMirror_REF__ (Celeste_DashSwitch_P_PressBMirror_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DashSwitch

extern /* private */ System_String* Celeste_DashSwitch_get_FlagName(Celeste_DashSwitch* this__);
extern /* public */ void Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String(Celeste_DashSwitch* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_DashSwitch_Sides side, bool persistent, bool allGates, Celeste_EntityID id, System_String* spriteName);
extern /* public static */ Celeste_DashSwitch* Celeste_DashSwitch_Create__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public override */ void Celeste_DashSwitch_Awake__Monocle_Scene(Celeste_DashSwitch* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DashSwitch_Update(Celeste_DashSwitch* this__);
extern /* public */ Celeste_DashCollisionResults Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_DashSwitch* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ Celeste_TempleGate* Celeste_DashSwitch_GetGate(Celeste_DashSwitch* this__);
extern /* public static */ System_String* Celeste_DashSwitch_GetFlagName__Celeste_EntityID(Celeste_EntityID id);

#endif

#ifdef __cplusplus
}
#endif
