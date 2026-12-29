// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ClutterDoor Celeste_ClutterDoor;
/* private sealed class */ typedef struct Celeste_ClutterDoor__UnlockRoutine_d__7 Celeste_ClutterDoor__UnlockRoutine_d__7;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_ClutterDoor_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterDoor__UnlockRoutine_d__7_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterDoor

// [1-1-2] Class layout
/* public class */ struct Celeste_ClutterDoor
{
    Celeste_ClutterDoor_VTABLE_DECL__* vptr0__;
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
    Celeste_ClutterBlock_Colors Color;
    Monocle_Sprite* sprite;
    Monocle_Wiggler* wiggler;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_ClutterDoor_VTABLE_DECL__ Celeste_ClutterDoor_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterDoor);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterDoor

extern /* public */ void Celeste_ClutterDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Session(Celeste_ClutterDoor* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_Session* session);
extern /* public override */ void Celeste_ClutterDoor_Update(Celeste_ClutterDoor* this__);
extern /* public */ bool Celeste_ClutterDoor_IsLocked__Celeste_Session(Celeste_ClutterDoor* this__, Celeste_Session* session);
extern /* public */ bool Celeste_ClutterDoor_IsComplete__Celeste_Session(Celeste_ClutterDoor* this__, Celeste_Session* session);
extern /* public */ System_Collections_IEnumerator* Celeste_ClutterDoor_UnlockRoutine(Celeste_ClutterDoor* this__);
extern /* public */ void Celeste_ClutterDoor_InstantUnlock(Celeste_ClutterDoor* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_ClutterDoor_CameraTarget(Celeste_ClutterDoor* this__);
extern /* private */ Celeste_DashCollisionResults Celeste_ClutterDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_ClutterDoor* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_ClutterDoor___ctor_b__3_0__System_Single(Celeste_ClutterDoor* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterDoor.<UnlockRoutine>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterDoor__UnlockRoutine_d__7
{
    Celeste_ClutterDoor__UnlockRoutine_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ClutterDoor* __4__this;
    Monocle_Camera* _camera_5__2;
    Microsoft_Xna_Framework_Vector2 _from_5__3;
    Microsoft_Xna_Framework_Vector2 _to_5__4;
    float _p2_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterDoor__UnlockRoutine_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterDoor__UnlockRoutine_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterDoor.<UnlockRoutine>d__7

extern /* public sealed */ void Celeste_ClutterDoor__UnlockRoutine_d__7__ctor__System_Int32(Celeste_ClutterDoor__UnlockRoutine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterDoor__UnlockRoutine_d__7_System_IDisposable_Dispose(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);
extern /* private sealed */ bool Celeste_ClutterDoor__UnlockRoutine_d__7_MoveNext(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);
extern /* private sealed */ void Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);

#endif

#ifdef __cplusplus
}
#endif
