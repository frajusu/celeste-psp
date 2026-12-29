// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Gondola Celeste_Gondola;
/* private class */ typedef struct Celeste_Gondola_Rope Celeste_Gondola_Rope;
/* private sealed class */ typedef struct Celeste_Gondola__BreakLeverRoutine_d__30 Celeste_Gondola__BreakLeverRoutine_d__30;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_Gondola_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Gondola_Rope_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Gondola__BreakLeverRoutine_d__30_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Gondola

// [1-1-2] Class layout
/* public class */ struct Celeste_Gondola
{
    Celeste_Gondola_VTABLE_DECL__* vptr0__;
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
    float Rotation;
    float RotationSpeed;
    Monocle_Entity* LeftCliffside;
    Monocle_Entity* RightCliffside;
    Monocle_Entity* back;
    Monocle_Image* backImg;
    Monocle_Sprite* front;
    Monocle_Sprite* Lever;
    Monocle_Image* top;
    bool brokenLever;
    bool inCliffside;
    Microsoft_Xna_Framework_Vector2 _Start_k__BackingField;
    Microsoft_Xna_Framework_Vector2 _Destination_k__BackingField;
    Microsoft_Xna_Framework_Vector2 _Halfway_k__BackingField;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_Gondola_VTABLE_DECL__ Celeste_Gondola_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Gondola);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Gondola

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Gondola_get_Start(Celeste_Gondola* this__);
extern /* private */ void Celeste_Gondola_set_Start__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Gondola_get_Destination(Celeste_Gondola* this__);
extern /* private */ void Celeste_Gondola_set_Destination__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Gondola_get_Halfway(Celeste_Gondola* this__);
extern /* private */ void Celeste_Gondola_set_Halfway__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ void Celeste_Gondola__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Gondola_Added__Monocle_Scene(Celeste_Gondola* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Gondola_Update(Celeste_Gondola* this__);
extern /* private */ void Celeste_Gondola_UpdatePositions(Celeste_Gondola* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Gondola_GetRotatedFloorPositionAt__System_Single_System_Single(Celeste_Gondola* this__, float x, float y);
extern /* public */ void Celeste_Gondola_BreakLever(Celeste_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Gondola_BreakLeverRoutine(Celeste_Gondola* this__);
extern /* public */ void Celeste_Gondola_PullSides(Celeste_Gondola* this__);
extern /* public */ void Celeste_Gondola_CancelPullSides(Celeste_Gondola* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Gondola.Rope

// [1-1-2] Class layout
/* private class */ struct Celeste_Gondola_Rope
{
    Celeste_Gondola_Rope_VTABLE_DECL__* vptr0__;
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
    Celeste_Gondola* Gondola;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Gondola_Rope_VTABLE_DECL__ Celeste_Gondola_Rope_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Gondola_Rope);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Gondola.Rope

extern /* public */ void Celeste_Gondola_Rope__ctor(Celeste_Gondola_Rope* this__);
extern /* public override */ void Celeste_Gondola_Rope_Render(Celeste_Gondola_Rope* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Gondola.<BreakLeverRoutine>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Gondola__BreakLeverRoutine_d__30
{
    Celeste_Gondola__BreakLeverRoutine_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Gondola* __4__this;
    Microsoft_Xna_Framework_Vector2 _speed_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Gondola__BreakLeverRoutine_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Gondola__BreakLeverRoutine_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Gondola.<BreakLeverRoutine>d__30

extern /* public sealed */ void Celeste_Gondola__BreakLeverRoutine_d__30__ctor__System_Int32(Celeste_Gondola__BreakLeverRoutine_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Gondola__BreakLeverRoutine_d__30_System_IDisposable_Dispose(Celeste_Gondola__BreakLeverRoutine_d__30* this__);
extern /* private sealed */ bool Celeste_Gondola__BreakLeverRoutine_d__30_MoveNext(Celeste_Gondola__BreakLeverRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Gondola__BreakLeverRoutine_d__30* this__);
extern /* private sealed */ void Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_Gondola__BreakLeverRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_Gondola__BreakLeverRoutine_d__30* this__);

#endif

#ifdef __cplusplus
}
#endif
