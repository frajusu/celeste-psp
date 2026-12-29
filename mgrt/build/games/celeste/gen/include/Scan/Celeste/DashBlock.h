// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DashBlock Celeste_DashBlock;
/* public enum */ typedef int32_t Celeste_DashBlock_Modes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_DashBlock_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_DashBlock_Modes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DashBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_DashBlock
{
    Celeste_DashBlock_VTABLE_DECL__* vptr0__;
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
    float width;
    float height;
    bool blendIn;
    bool canDash;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_DashBlock_VTABLE_DECL__ Celeste_DashBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DashBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DashBlock

extern /* public */ void Celeste_DashBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_System_Boolean_System_Boolean_System_Boolean_Celeste_EntityID(Celeste_DashBlock* this__, Microsoft_Xna_Framework_Vector2 position, wchar_t tiletype, float width, float height, bool blendIn, bool permanent, bool canDash, Celeste_EntityID id);
extern /* public */ void Celeste_DashBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_DashBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public override */ void Celeste_DashBlock_Awake__Monocle_Scene(Celeste_DashBlock* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DashBlock_Removed__Monocle_Scene(Celeste_DashBlock* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_DashBlock* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 direction, bool playSound, bool playDebrisSound);
extern /* public */ void Celeste_DashBlock_RemoveAndFlagAsGone(Celeste_DashBlock* this__);
extern /* private */ Celeste_DashCollisionResults Celeste_DashBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_DashBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);

////////////////////////////////////////////////////////////
// [1] Celeste.DashBlock.Modes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_DashBlock_Modes Celeste_DashBlock_Modes_Dash = 0;
/* public enum */ static const Celeste_DashBlock_Modes Celeste_DashBlock_Modes_FinalBoss = 1;
/* public enum */ static const Celeste_DashBlock_Modes Celeste_DashBlock_Modes_Crusher = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_DashBlock_Modes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DashBlock_Modes);

#endif

#ifdef __cplusplus
}
#endif
