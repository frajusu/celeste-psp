// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_EventTrigger Celeste_EventTrigger;
/* private sealed class */ typedef struct Celeste_EventTrigger___c__DisplayClass10_0 Celeste_EventTrigger___c__DisplayClass10_0;
/* private sealed class */ typedef struct Celeste_EventTrigger__Brighten_d__13 Celeste_EventTrigger__Brighten_d__13;
/* private sealed class */ typedef struct Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14 Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Trigger_VTABLE_DECL___ Celeste_EventTrigger_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_EventTrigger___c__DisplayClass10_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_EventTrigger__Brighten_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.EventTrigger

// [1-1-2] Class layout
/* public class */ struct Celeste_EventTrigger
{
    Celeste_EventTrigger_VTABLE_DECL__* vptr0__;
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
    System_String* Event;
    bool OnSpawnHack;
    bool triggered;
    FMOD_Studio_EventInstance* snapshot;
    float _Time_k__BackingField;
};

// [1-5-2] VTable (Derived from Celeste.Trigger)
extern Celeste_EventTrigger_VTABLE_DECL__ Celeste_EventTrigger_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_EventTrigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EventTrigger

extern /* public */ float Celeste_EventTrigger_get_Time(Celeste_EventTrigger* this__);
extern /* private */ void Celeste_EventTrigger_set_Time__System_Single(Celeste_EventTrigger* this__, float value);
extern /* public */ void Celeste_EventTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_EventTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_EventTrigger_Awake__Monocle_Scene(Celeste_EventTrigger* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_EventTrigger_OnEnter__Celeste_Player(Celeste_EventTrigger* this__, Celeste_Player* player);
extern /* public override */ void Celeste_EventTrigger_Removed__Monocle_Scene(Celeste_EventTrigger* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_EventTrigger_SceneEnd__Monocle_Scene(Celeste_EventTrigger* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_EventTrigger_Brighten(Celeste_EventTrigger* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_EventTrigger_Ch9HubTransitionBackgroundToBright__Celeste_Player(Celeste_EventTrigger* this__, Celeste_Player* player);

////////////////////////////////////////////////////////////
// [1] Celeste.EventTrigger.<>c__DisplayClass10_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_EventTrigger___c__DisplayClass10_0
{
    Celeste_EventTrigger___c__DisplayClass10_0_VTABLE_DECL__* vptr0__;
    Celeste_Level* level;
    Celeste_Player* player;
    Celeste_EventTrigger* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_EventTrigger___c__DisplayClass10_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_EventTrigger___c__DisplayClass10_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EventTrigger.<>c__DisplayClass10_0

extern /* public sealed */ void Celeste_EventTrigger___c__DisplayClass10_0__ctor(Celeste_EventTrigger___c__DisplayClass10_0* this__);
extern /* internal sealed */ void Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__0(Celeste_EventTrigger___c__DisplayClass10_0* this__);
extern /* internal sealed */ void Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__1(Celeste_EventTrigger___c__DisplayClass10_0* this__);
extern /* internal sealed */ void Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__2(Celeste_EventTrigger___c__DisplayClass10_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.EventTrigger.<Brighten>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_EventTrigger__Brighten_d__13
{
    Celeste_EventTrigger__Brighten_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_EventTrigger* __4__this;
    Celeste_Level* _level_5__2;
    float _darkness_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_EventTrigger__Brighten_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_EventTrigger__Brighten_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EventTrigger.<Brighten>d__13

extern /* public sealed */ void Celeste_EventTrigger__Brighten_d__13__ctor__System_Int32(Celeste_EventTrigger__Brighten_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_EventTrigger__Brighten_d__13_System_IDisposable_Dispose(Celeste_EventTrigger__Brighten_d__13* this__);
extern /* private sealed */ bool Celeste_EventTrigger__Brighten_d__13_MoveNext(Celeste_EventTrigger__Brighten_d__13* this__);
extern /* private sealed */ System_Object* Celeste_EventTrigger__Brighten_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_EventTrigger__Brighten_d__13* this__);
extern /* private sealed */ void Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_Reset(Celeste_EventTrigger__Brighten_d__13* this__);
extern /* private sealed */ System_Object* Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_get_Current(Celeste_EventTrigger__Brighten_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14
{
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_EventTrigger* __4__this;
    Celeste_Player* player;
    Celeste_Level* _level_5__2;
    float _start_5__3;
    float _end_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14

extern /* public sealed */ void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14__ctor__System_Int32(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_IDisposable_Dispose(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);
extern /* private sealed */ bool Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_MoveNext(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);
extern /* private sealed */ System_Object* Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);
extern /* private sealed */ void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_Reset(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);
extern /* private sealed */ System_Object* Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_get_Current(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);

#endif

#ifdef __cplusplus
}
#endif
