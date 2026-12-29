// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_RumbleTrigger Celeste_RumbleTrigger;
/* private sealed class */ typedef struct Celeste_RumbleTrigger___c Celeste_RumbleTrigger___c;
/* private sealed class */ typedef struct Celeste_RumbleTrigger__RumbleRoutine_d__13 Celeste_RumbleTrigger__RumbleRoutine_d__13;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Trigger_VTABLE_DECL___ Celeste_RumbleTrigger_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_RumbleTrigger___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_RumbleTrigger__RumbleRoutine_d__13_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.RumbleTrigger

// [1-1-2] Class layout
/* public class */ struct Celeste_RumbleTrigger
{
    Celeste_RumbleTrigger_VTABLE_DECL__* vptr0__;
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
    bool manualTrigger;
    bool started;
    bool persistent;
    Celeste_EntityID id;
    float rumble;
    float left;
    float right;
    System_Collections_Generic_List_Decal_* decals;
    System_Collections_Generic_List_CrumbleWallOnRumble_* crumbles;
};

// [1-5-2] VTable (Derived from Celeste.Trigger)
extern Celeste_RumbleTrigger_VTABLE_DECL__ Celeste_RumbleTrigger_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RumbleTrigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RumbleTrigger

extern /* public */ void Celeste_RumbleTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_RumbleTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public override */ void Celeste_RumbleTrigger_Awake__Monocle_Scene(Celeste_RumbleTrigger* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_RumbleTrigger_OnEnter__Celeste_Player(Celeste_RumbleTrigger* this__, Celeste_Player* player);
extern /* private */ void Celeste_RumbleTrigger_Invoke__System_Single(Celeste_RumbleTrigger* this__, float delay);
extern /* private */ System_Collections_IEnumerator* Celeste_RumbleTrigger_RumbleRoutine__System_Single(Celeste_RumbleTrigger* this__, float delay);
extern /* public override */ void Celeste_RumbleTrigger_Update(Celeste_RumbleTrigger* this__);
extern /* private */ void Celeste_RumbleTrigger_RenderDisplacement(Celeste_RumbleTrigger* this__);
extern /* public static */ void Celeste_RumbleTrigger_ManuallyTrigger__System_Single_System_Single(float x, float delay);

////////////////////////////////////////////////////////////
// [1] Celeste.RumbleTrigger.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_RumbleTrigger___c
{
    Celeste_RumbleTrigger___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_RumbleTrigger___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RumbleTrigger___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RumbleTrigger.<>c

extern Celeste_RumbleTrigger___c** Celeste_RumbleTrigger___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_RumbleTrigger___c___9_REF__ (Celeste_RumbleTrigger___c___9_HANDLER__())

extern System_Comparison_CrumbleWallOnRumble_** Celeste_RumbleTrigger___c___9__10_0_HANDLER__(void);
/* public static */ #define Celeste_RumbleTrigger___c___9__10_0_REF__ (Celeste_RumbleTrigger___c___9__10_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RumbleTrigger.<>c

extern /* public sealed */ void Celeste_RumbleTrigger___c__ctor(Celeste_RumbleTrigger___c* this__);
extern /* internal sealed */ int32_t Celeste_RumbleTrigger___c__Awake_b__10_0__Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble(Celeste_RumbleTrigger___c* this__, Celeste_CrumbleWallOnRumble* a, Celeste_CrumbleWallOnRumble* b);

////////////////////////////////////////////////////////////
// [1] Celeste.RumbleTrigger.<RumbleRoutine>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_RumbleTrigger__RumbleRoutine_d__13
{
    Celeste_RumbleTrigger__RumbleRoutine_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float delay;
    Celeste_RumbleTrigger* __4__this;
    System_Collections_Generic_List_CrumbleWallOnRumble__Enumerator __7__wrap1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_RumbleTrigger__RumbleRoutine_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RumbleTrigger__RumbleRoutine_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RumbleTrigger.<RumbleRoutine>d__13

extern /* public sealed */ void Celeste_RumbleTrigger__RumbleRoutine_d__13__ctor__System_Int32(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_RumbleTrigger__RumbleRoutine_d__13_System_IDisposable_Dispose(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ bool Celeste_RumbleTrigger__RumbleRoutine_d__13_MoveNext(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ void Celeste_RumbleTrigger__RumbleRoutine_d__13___m__Finally1(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ void Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_RumbleTrigger__RumbleRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_RumbleTrigger__RumbleRoutine_d__13* this__);

#endif

#ifdef __cplusplus
}
#endif
