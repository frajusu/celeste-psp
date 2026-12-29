// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TempleCrackedBlock Celeste_TempleCrackedBlock;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_TempleCrackedBlock_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TempleCrackedBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_TempleCrackedBlock
{
    Celeste_TempleCrackedBlock_VTABLE_DECL__* vptr0__;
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
    Celeste_EntityID eid;
    bool persistent;
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* tiles;
    float frame;
    bool broken;
    int32_t frames;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_TempleCrackedBlock_VTABLE_DECL__ Celeste_TempleCrackedBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleCrackedBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleCrackedBlock

extern /* public */ void Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(Celeste_TempleCrackedBlock* this__, Celeste_EntityID eid, Microsoft_Xna_Framework_Vector2 position, float width, float height, bool persistent);
extern /* public */ void Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleCrackedBlock* this__, Celeste_EntityID eid, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_TempleCrackedBlock_Added__Monocle_Scene(Celeste_TempleCrackedBlock* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TempleCrackedBlock_Update(Celeste_TempleCrackedBlock* this__);
extern /* public override */ void Celeste_TempleCrackedBlock_Render(Celeste_TempleCrackedBlock* this__);
extern /* public */ void Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2(Celeste_TempleCrackedBlock* this__, Microsoft_Xna_Framework_Vector2 from);

#endif

#ifdef __cplusplus
}
#endif
