// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_JumpThru Celeste_JumpThru;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_JumpThru_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.JumpThru

// [1-1-2] Class layout
/* public class */ struct Celeste_JumpThru
{
    Celeste_JumpThru_VTABLE_DECL__* vptr0__;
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
};

// [1-5-2] VTable (Derived from Celeste.Platform)
extern Celeste_JumpThru_VTABLE_DECL__ Celeste_JumpThru_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_JumpThru);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.JumpThru

extern /* public */ void Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(Celeste_JumpThru* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, bool safe);
extern /* public override */ void Celeste_JumpThru_Awake__Monocle_Scene(Celeste_JumpThru* this__, Monocle_Scene* scene);
extern /* public */ bool Celeste_JumpThru_HasRider(Celeste_JumpThru* this__);
extern /* public */ bool Celeste_JumpThru_HasPlayerRider(Celeste_JumpThru* this__);
extern /* public */ Celeste_Player* Celeste_JumpThru_GetPlayerRider(Celeste_JumpThru* this__);
extern /* public override */ void Celeste_JumpThru_MoveHExact__System_Int32(Celeste_JumpThru* this__, int32_t move);
extern /* public override */ void Celeste_JumpThru_MoveVExact__System_Int32(Celeste_JumpThru* this__, int32_t move);

#endif

#ifdef __cplusplus
}
#endif
