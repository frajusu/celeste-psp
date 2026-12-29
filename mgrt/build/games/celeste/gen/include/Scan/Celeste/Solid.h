// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Solid Celeste_Solid;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_Solid_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Solid

// [1-1-2] Class layout
/* public class */ struct Celeste_Solid
{
    Celeste_Solid_VTABLE_DECL__* vptr0__;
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
};

// [1-5-2] VTable (Derived from Celeste.Platform)
extern Celeste_Solid_VTABLE_DECL__ Celeste_Solid_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Solid);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Solid

extern System_Collections_Generic_HashSet_Actor_** Celeste_Solid_riders_HANDLER__(void);
/* private static */ #define Celeste_Solid_riders_REF__ (Celeste_Solid_riders_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Solid

extern /* public */ void Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(Celeste_Solid* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, bool safe);
extern /* public override */ void Celeste_Solid_Awake__Monocle_Scene(Celeste_Solid* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Solid_Update(Celeste_Solid* this__);
extern /* public */ bool Celeste_Solid_HasRider(Celeste_Solid* this__);
extern /* public */ Celeste_Player* Celeste_Solid_GetPlayerRider(Celeste_Solid* this__);
extern /* public */ bool Celeste_Solid_HasPlayerRider(Celeste_Solid* this__);
extern /* public */ bool Celeste_Solid_HasPlayerOnTop(Celeste_Solid* this__);
extern /* public */ Celeste_Player* Celeste_Solid_GetPlayerOnTop(Celeste_Solid* this__);
extern /* public */ bool Celeste_Solid_HasPlayerClimbing(Celeste_Solid* this__);
extern /* public */ Celeste_Player* Celeste_Solid_GetPlayerClimbing(Celeste_Solid* this__);
extern /* public */ void Celeste_Solid_GetRiders(Celeste_Solid* this__);
extern /* public override */ void Celeste_Solid_MoveHExact__System_Int32(Celeste_Solid* this__, int32_t move);
extern /* public override */ void Celeste_Solid_MoveVExact__System_Int32(Celeste_Solid* this__, int32_t move);

#endif

#ifdef __cplusplus
}
#endif
