// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_RidgeGate Celeste_RidgeGate;
/* private sealed class */ typedef struct Celeste_RidgeGate___c__DisplayClass4_0 Celeste_RidgeGate___c__DisplayClass4_0;
/* private sealed class */ typedef struct Celeste_RidgeGate__EnterSequence_d__4 Celeste_RidgeGate__EnterSequence_d__4;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_RidgeGate_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_RidgeGate___c__DisplayClass4_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_RidgeGate__EnterSequence_d__4_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.RidgeGate

// [1-1-2] Class layout
/* public class */ struct Celeste_RidgeGate
{
    Celeste_RidgeGate_VTABLE_DECL__* vptr0__;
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
    System_Nullable_Vector2_ node;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_RidgeGate_VTABLE_DECL__ Celeste_RidgeGate_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RidgeGate);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RidgeGate

extern /* public */ void Celeste_RidgeGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_RidgeGate* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_RidgeGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean(Celeste_RidgeGate* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, System_Nullable_Vector2_ node, bool ridgeImage);
extern /* public override */ void Celeste_RidgeGate_Awake__Monocle_Scene(Celeste_RidgeGate* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_RidgeGate_EnterSequence__Microsoft_Xna_Framework_Vector2(Celeste_RidgeGate* this__, Microsoft_Xna_Framework_Vector2 moveTo);

////////////////////////////////////////////////////////////
// [1] Celeste.RidgeGate.<>c__DisplayClass4_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_RidgeGate___c__DisplayClass4_0
{
    Celeste_RidgeGate___c__DisplayClass4_0_VTABLE_DECL__* vptr0__;
    Celeste_RidgeGate* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 moveTo;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_RidgeGate___c__DisplayClass4_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RidgeGate___c__DisplayClass4_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RidgeGate.<>c__DisplayClass4_0

extern /* public sealed */ void Celeste_RidgeGate___c__DisplayClass4_0__ctor(Celeste_RidgeGate___c__DisplayClass4_0* this__);
extern /* internal sealed */ void Celeste_RidgeGate___c__DisplayClass4_0__EnterSequence_b__0__Monocle_Tween(Celeste_RidgeGate___c__DisplayClass4_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.RidgeGate.<EnterSequence>d__4

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_RidgeGate__EnterSequence_d__4
{
    Celeste_RidgeGate__EnterSequence_d__4_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_RidgeGate* __4__this;
    Microsoft_Xna_Framework_Vector2 moveTo;
    Celeste_RidgeGate___c__DisplayClass4_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_RidgeGate__EnterSequence_d__4_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RidgeGate__EnterSequence_d__4);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RidgeGate.<EnterSequence>d__4

extern /* public sealed */ void Celeste_RidgeGate__EnterSequence_d__4__ctor__System_Int32(Celeste_RidgeGate__EnterSequence_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_RidgeGate__EnterSequence_d__4_System_IDisposable_Dispose(Celeste_RidgeGate__EnterSequence_d__4* this__);
extern /* private sealed */ bool Celeste_RidgeGate__EnterSequence_d__4_MoveNext(Celeste_RidgeGate__EnterSequence_d__4* this__);
extern /* private sealed */ System_Object* Celeste_RidgeGate__EnterSequence_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_RidgeGate__EnterSequence_d__4* this__);
extern /* private sealed */ void Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_Reset(Celeste_RidgeGate__EnterSequence_d__4* this__);
extern /* private sealed */ System_Object* Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_get_Current(Celeste_RidgeGate__EnterSequence_d__4* this__);

#endif

#ifdef __cplusplus
}
#endif
