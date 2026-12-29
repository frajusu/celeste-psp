// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_Spring_Orientations;
/* public class */ typedef struct Celeste_Spring Celeste_Spring;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Spring_Orientations_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Spring_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Spring.Orientations

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Spring_Orientations Celeste_Spring_Orientations_Floor = 0;
/* public enum */ static const Celeste_Spring_Orientations Celeste_Spring_Orientations_WallLeft = 1;
/* public enum */ static const Celeste_Spring_Orientations Celeste_Spring_Orientations_WallRight = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Spring_Orientations_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Spring_Orientations);

////////////////////////////////////////////////////////////
// [1] Celeste.Spring

// [1-1-2] Class layout
/* public class */ struct Celeste_Spring
{
    Celeste_Spring_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Monocle_Wiggler* wiggler;
    Celeste_StaticMover* staticMover;
    Celeste_Spring_Orientations Orientation;
    bool playerCanUse;
    Microsoft_Xna_Framework_Color DisabledColor;
    bool VisibleWhenDisabled;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Spring_VTABLE_DECL__ Celeste_Spring_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Spring);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Spring

extern /* public */ void Celeste_Spring__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations_System_Boolean(Celeste_Spring* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_Spring_Orientations orientation, bool playerCanUse);
extern /* public */ void Celeste_Spring__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spring_Orientations(Celeste_Spring* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_Spring_Orientations orientation);
extern /* private */ void Celeste_Spring_OnEnable(Celeste_Spring* this__);
extern /* private */ void Celeste_Spring_OnDisable(Celeste_Spring* this__);
extern /* private */ void Celeste_Spring_OnCollide__Celeste_Player(Celeste_Spring* this__, Celeste_Player* player);
extern /* private */ void Celeste_Spring_BounceAnimate(Celeste_Spring* this__);
extern /* private */ void Celeste_Spring_OnHoldable__Celeste_Holdable(Celeste_Spring* this__, Celeste_Holdable* h);
extern /* private */ void Celeste_Spring_OnPuffer__Celeste_Puffer(Celeste_Spring* this__, Celeste_Puffer* p);
extern /* private */ void Celeste_Spring_OnSeeker__Celeste_Seeker(Celeste_Spring* this__, Celeste_Seeker* seeker);
extern /* public override */ void Celeste_Spring_Render(Celeste_Spring* this__);
extern /* private */ void Celeste_Spring___ctor_b__8_0__Celeste_Platform(Celeste_Spring* this__, Celeste_Platform* p);
extern /* private */ bool Celeste_Spring___ctor_b__8_1__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s);
extern /* private */ bool Celeste_Spring___ctor_b__8_2__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt);
extern /* private */ bool Celeste_Spring___ctor_b__8_3__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s);
extern /* private */ bool Celeste_Spring___ctor_b__8_4__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt);
extern /* private */ bool Celeste_Spring___ctor_b__8_5__Celeste_Solid(Celeste_Spring* this__, Celeste_Solid* s);
extern /* private */ bool Celeste_Spring___ctor_b__8_6__Celeste_JumpThru(Celeste_Spring* this__, Celeste_JumpThru* jt);
extern /* private */ void Celeste_Spring___ctor_b__8_7__System_Single(Celeste_Spring* this__, float v);

#endif

#ifdef __cplusplus
}
#endif
