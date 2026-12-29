// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_CassetteBlock_Modes;
/* public class */ typedef struct Celeste_CassetteBlock Celeste_CassetteBlock;
/* private class */ typedef struct Celeste_CassetteBlock_BoxSide Celeste_CassetteBlock_BoxSide;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_CassetteBlock_Modes_VTABLE_DECL__;
typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_CassetteBlock_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CassetteBlock_BoxSide_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CassetteBlock.Modes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_CassetteBlock_Modes Celeste_CassetteBlock_Modes_Solid = 0;
/* public enum */ static const Celeste_CassetteBlock_Modes Celeste_CassetteBlock_Modes_Leaving = 1;
/* public enum */ static const Celeste_CassetteBlock_Modes Celeste_CassetteBlock_Modes_Disabled = 2;
/* public enum */ static const Celeste_CassetteBlock_Modes Celeste_CassetteBlock_Modes_Returning = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_CassetteBlock_Modes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CassetteBlock_Modes);

////////////////////////////////////////////////////////////
// [1] Celeste.CassetteBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_CassetteBlock
{
    Celeste_CassetteBlock_VTABLE_DECL__* vptr0__;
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
    int32_t Index;
    float Tempo;
    bool Activated;
    Celeste_CassetteBlock_Modes Mode;
    Celeste_EntityID ID;
    int32_t blockHeight;
    System_Collections_Generic_List_CassetteBlock_* group;
    bool groupLeader;
    Microsoft_Xna_Framework_Vector2 groupOrigin;
    Microsoft_Xna_Framework_Color color;
    System_Collections_Generic_List_Image_* pressed;
    System_Collections_Generic_List_Image_* solid;
    System_Collections_Generic_List_Image_* all;
    Celeste_LightOcclude* occluder;
    Monocle_Wiggler* wiggler;
    Microsoft_Xna_Framework_Vector2 wigglerScaler;
    Celeste_CassetteBlock_BoxSide* side;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_CassetteBlock_VTABLE_DECL__ Celeste_CassetteBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CassetteBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CassetteBlock

extern /* public */ void Celeste_CassetteBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Single_System_Single_System_Int32_System_Single(Celeste_CassetteBlock* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_EntityID id, float width, float height, int32_t index, float tempo);
extern /* public */ void Celeste_CassetteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_CassetteBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public override */ void Celeste_CassetteBlock_Awake__Monocle_Scene(Celeste_CassetteBlock* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock(Celeste_CassetteBlock* this__, Celeste_CassetteBlock* block);
extern /* private */ bool Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(Celeste_CassetteBlock* this__, float x, float y);
extern /* private */ void Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(Celeste_CassetteBlock* this__, float x, float y, int32_t tx, int32_t ty);
extern /* private */ Monocle_Image* Celeste_CassetteBlock_CreateImage__System_Single_System_Single_System_Int32_System_Int32_Monocle_MTexture(Celeste_CassetteBlock* this__, float x, float y, int32_t tx, int32_t ty, Monocle_MTexture* tex);
extern /* public override */ void Celeste_CassetteBlock_Update(Celeste_CassetteBlock* this__);
extern /* public */ bool Celeste_CassetteBlock_BlockedCheck(Celeste_CassetteBlock* this__);
extern /* private */ void Celeste_CassetteBlock_UpdateVisualState(Celeste_CassetteBlock* this__);
extern /* public */ void Celeste_CassetteBlock_SetActivatedSilently__System_Boolean(Celeste_CassetteBlock* this__, bool activated);
extern /* public */ void Celeste_CassetteBlock_Finish(Celeste_CassetteBlock* this__);
extern /* public */ void Celeste_CassetteBlock_WillToggle(Celeste_CassetteBlock* this__);
extern /* private */ void Celeste_CassetteBlock_ShiftSize__System_Int32(Celeste_CassetteBlock* this__, int32_t amount);
extern /* private */ bool Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity(Celeste_CassetteBlock* this__, Monocle_Entity* actor);

////////////////////////////////////////////////////////////
// [1] Celeste.CassetteBlock.BoxSide

// [1-1-2] Class layout
/* private class */ struct Celeste_CassetteBlock_BoxSide
{
    Celeste_CassetteBlock_BoxSide_VTABLE_DECL__* vptr0__;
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
    Celeste_CassetteBlock* block;
    Microsoft_Xna_Framework_Color color;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CassetteBlock_BoxSide_VTABLE_DECL__ Celeste_CassetteBlock_BoxSide_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CassetteBlock_BoxSide);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CassetteBlock.BoxSide

extern /* public */ void Celeste_CassetteBlock_BoxSide__ctor__Celeste_CassetteBlock_Microsoft_Xna_Framework_Color(Celeste_CassetteBlock_BoxSide* this__, Celeste_CassetteBlock* block, Microsoft_Xna_Framework_Color color);
extern /* public override */ void Celeste_CassetteBlock_BoxSide_Render(Celeste_CassetteBlock_BoxSide* this__);

#endif

#ifdef __cplusplus
}
#endif
