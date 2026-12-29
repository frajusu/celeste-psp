// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DetachStrawberryTrigger Celeste_DetachStrawberryTrigger;
/* private sealed class */ typedef struct Celeste_DetachStrawberryTrigger___c__DisplayClass4_0 Celeste_DetachStrawberryTrigger___c__DisplayClass4_0;
/* private sealed class */ typedef struct Celeste_DetachStrawberryTrigger__DetatchFollower_d__4 Celeste_DetachStrawberryTrigger__DetatchFollower_d__4;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Trigger_VTABLE_DECL___ Celeste_DetachStrawberryTrigger_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DetachStrawberryTrigger___c__DisplayClass4_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DetachStrawberryTrigger

// [1-1-2] Class layout
/* public class */ struct Celeste_DetachStrawberryTrigger
{
    Celeste_DetachStrawberryTrigger_VTABLE_DECL__* vptr0__;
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
    bool Global;
};

// [1-5-2] VTable (Derived from Celeste.Trigger)
extern Celeste_DetachStrawberryTrigger_VTABLE_DECL__ Celeste_DetachStrawberryTrigger_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DetachStrawberryTrigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DetachStrawberryTrigger

extern /* public */ void Celeste_DetachStrawberryTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DetachStrawberryTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_DetachStrawberryTrigger_OnEnter__Celeste_Player(Celeste_DetachStrawberryTrigger* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_DetachStrawberryTrigger_DetatchFollower__Celeste_Follower(Celeste_DetachStrawberryTrigger* this__, Celeste_Follower* follower);

////////////////////////////////////////////////////////////
// [1] Celeste.DetachStrawberryTrigger.<>c__DisplayClass4_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_DetachStrawberryTrigger___c__DisplayClass4_0
{
    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0_VTABLE_DECL__* vptr0__;
    Monocle_Entity* entity;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DetachStrawberryTrigger___c__DisplayClass4_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DetachStrawberryTrigger.<>c__DisplayClass4_0

extern /* public sealed */ void Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__ctor(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* this__);
extern /* internal sealed */ void Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__DetatchFollower_b__0(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_DetachStrawberryTrigger__DetatchFollower_d__4
{
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Follower* follower;
    Celeste_DetachStrawberryTrigger* __4__this;
    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* __8__1;
    float _time_5__2;
    Monocle_SimpleCurve _curve_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4

extern /* public sealed */ void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4__ctor__System_Int32(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_IDisposable_Dispose(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);
extern /* private sealed */ bool Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_MoveNext(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);
extern /* private sealed */ System_Object* Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);
extern /* private sealed */ void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_Reset(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);
extern /* private sealed */ System_Object* Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_get_Current(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);

#endif

#ifdef __cplusplus
}
#endif
