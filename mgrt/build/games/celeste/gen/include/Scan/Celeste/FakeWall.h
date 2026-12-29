// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_FakeWall_Modes;
/* public class */ typedef struct Celeste_FakeWall Celeste_FakeWall;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_FakeWall_Modes_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FakeWall_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FakeWall.Modes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_FakeWall_Modes Celeste_FakeWall_Modes_Wall = 0;
/* public enum */ static const Celeste_FakeWall_Modes Celeste_FakeWall_Modes_Block = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_FakeWall_Modes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FakeWall_Modes);

////////////////////////////////////////////////////////////
// [1] Celeste.FakeWall

// [1-1-2] Class layout
/* public class */ struct Celeste_FakeWall
{
    Celeste_FakeWall_VTABLE_DECL__* vptr0__;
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
    Celeste_FakeWall_Modes mode;
    wchar_t fillTile;
    Monocle_TileGrid* tiles;
    bool fade;
    Celeste_EffectCutout* cutout;
    float transitionStartAlpha;
    bool transitionFade;
    Celeste_EntityID eid;
    bool playRevealWhenTransitionedInto;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FakeWall_VTABLE_DECL__ Celeste_FakeWall_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FakeWall);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FakeWall

extern /* public */ void Celeste_FakeWall__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Char_System_Single_System_Single_Celeste_FakeWall_Modes(Celeste_FakeWall* this__, Celeste_EntityID eid, Microsoft_Xna_Framework_Vector2 position, wchar_t tile, float width, float height, Celeste_FakeWall_Modes mode);
extern /* public */ void Celeste_FakeWall__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_FakeWall_Modes(Celeste_FakeWall* this__, Celeste_EntityID eid, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_FakeWall_Modes mode);
extern /* public override */ void Celeste_FakeWall_Added__Monocle_Scene(Celeste_FakeWall* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FakeWall_Awake__Monocle_Scene(Celeste_FakeWall* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_FakeWall_OnTransitionOutBegin(Celeste_FakeWall* this__);
extern /* private */ void Celeste_FakeWall_OnTransitionOut__System_Single(Celeste_FakeWall* this__, float percent);
extern /* private */ void Celeste_FakeWall_OnTransitionInBegin(Celeste_FakeWall* this__);
extern /* private */ void Celeste_FakeWall_OnTransitionIn__System_Single(Celeste_FakeWall* this__, float percent);
extern /* public override */ void Celeste_FakeWall_Update(Celeste_FakeWall* this__);
extern /* public override */ void Celeste_FakeWall_Render(Celeste_FakeWall* this__);

#endif

#ifdef __cplusplus
}
#endif
