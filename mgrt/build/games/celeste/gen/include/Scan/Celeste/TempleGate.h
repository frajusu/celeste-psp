// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_TempleGate_Types;
/* public class */ typedef struct Celeste_TempleGate Celeste_TempleGate;
/* private sealed class */ typedef struct Celeste_TempleGate__CheckTouchSwitches_d__29 Celeste_TempleGate__CheckTouchSwitches_d__29;
/* private sealed class */ typedef struct Celeste_TempleGate__CloseBehindPlayer_d__27 Celeste_TempleGate__CloseBehindPlayer_d__27;
/* private sealed class */ typedef struct Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28 Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_TempleGate_Types_VTABLE_DECL__;
typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_TempleGate_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TempleGate__CheckTouchSwitches_d__29_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TempleGate__CloseBehindPlayer_d__27_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TempleGate.Types

// [1-1-1] Enum layout
/* public enum */ static const Celeste_TempleGate_Types Celeste_TempleGate_Types_NearestSwitch = 0;
/* public enum */ static const Celeste_TempleGate_Types Celeste_TempleGate_Types_CloseBehindPlayer = 1;
/* public enum */ static const Celeste_TempleGate_Types Celeste_TempleGate_Types_CloseBehindPlayerAlways = 2;
/* public enum */ static const Celeste_TempleGate_Types Celeste_TempleGate_Types_HoldingTheo = 3;
/* public enum */ static const Celeste_TempleGate_Types Celeste_TempleGate_Types_TouchSwitches = 4;
/* public enum */ static const Celeste_TempleGate_Types Celeste_TempleGate_Types_CloseBehindPlayerAndTheo = 5;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_TempleGate_Types_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleGate_Types);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleGate

// [1-1-2] Class layout
/* public class */ struct Celeste_TempleGate
{
    Celeste_TempleGate_VTABLE_DECL__* vptr0__;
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
    System_String* LevelID;
    Celeste_TempleGate_Types Type;
    bool ClaimedByASwitch;
    bool theoGate;
    int32_t closedHeight;
    Monocle_Sprite* sprite;
    Monocle_Shaker* shaker;
    float drawHeight;
    float drawHeightMoveSpeed;
    bool open;
    float holdingWaitTimer;
    Microsoft_Xna_Framework_Vector2 holdingCheckFrom;
    bool lockState;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_TempleGate_VTABLE_DECL__ Celeste_TempleGate_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleGate);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TempleGate

extern int32_t* Celeste_TempleGate_OpenHeight_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_OpenHeight_REF__ (Celeste_TempleGate_OpenHeight_HANDLER__())

extern float* Celeste_TempleGate_HoldingWaitTime_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_HoldingWaitTime_REF__ (Celeste_TempleGate_HoldingWaitTime_HANDLER__())

extern float* Celeste_TempleGate_HoldingOpenDistSq_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_HoldingOpenDistSq_REF__ (Celeste_TempleGate_HoldingOpenDistSq_HANDLER__())

extern float* Celeste_TempleGate_HoldingCloseDistSq_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_HoldingCloseDistSq_REF__ (Celeste_TempleGate_HoldingCloseDistSq_HANDLER__())

extern int32_t* Celeste_TempleGate_MinDrawHeight_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_MinDrawHeight_REF__ (Celeste_TempleGate_MinDrawHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleGate

extern /* public */ void Celeste_TempleGate__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TempleGate_Types_System_String_System_String(Celeste_TempleGate* this__, Microsoft_Xna_Framework_Vector2 position, int32_t height, Celeste_TempleGate_Types type, System_String* spriteName, System_String* levelID);
extern /* public */ void Celeste_TempleGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_String(Celeste_TempleGate* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, System_String* levelID);
extern /* public override */ void Celeste_TempleGate_Awake__Monocle_Scene(Celeste_TempleGate* this__, Monocle_Scene* scene);
extern /* public */ bool Celeste_TempleGate_CloseBehindPlayerCheck(Celeste_TempleGate* this__);
extern /* public */ void Celeste_TempleGate_SwitchOpen(Celeste_TempleGate* this__);
extern /* public */ void Celeste_TempleGate_Open(Celeste_TempleGate* this__);
extern /* public */ void Celeste_TempleGate_StartOpen(Celeste_TempleGate* this__);
extern /* public */ void Celeste_TempleGate_Close(Celeste_TempleGate* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleGate_CloseBehindPlayer(Celeste_TempleGate* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleGate_CloseBehindPlayerAndTheo(Celeste_TempleGate* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleGate_CheckTouchSwitches(Celeste_TempleGate* this__);
extern /* public */ bool Celeste_TempleGate_TheoIsNearby(Celeste_TempleGate* this__);
extern /* private */ void Celeste_TempleGate_SetHeight__System_Int32(Celeste_TempleGate* this__, int32_t height);
extern /* public override */ void Celeste_TempleGate_Update(Celeste_TempleGate* this__);
extern /* public override */ void Celeste_TempleGate_Render(Celeste_TempleGate* this__);
extern /* private */ void Celeste_TempleGate__SwitchOpen_b__23_0(Celeste_TempleGate* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleGate.<CheckTouchSwitches>d__29

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TempleGate__CheckTouchSwitches_d__29
{
    Celeste_TempleGate__CheckTouchSwitches_d__29_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_TempleGate* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TempleGate__CheckTouchSwitches_d__29_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleGate__CheckTouchSwitches_d__29);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleGate.<CheckTouchSwitches>d__29

extern /* public sealed */ void Celeste_TempleGate__CheckTouchSwitches_d__29__ctor__System_Int32(Celeste_TempleGate__CheckTouchSwitches_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleGate__CheckTouchSwitches_d__29_System_IDisposable_Dispose(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);
extern /* private sealed */ bool Celeste_TempleGate__CheckTouchSwitches_d__29_MoveNext(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);
extern /* private sealed */ void Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleGate.<CloseBehindPlayer>d__27

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TempleGate__CloseBehindPlayer_d__27
{
    Celeste_TempleGate__CloseBehindPlayer_d__27_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_TempleGate* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TempleGate__CloseBehindPlayer_d__27_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleGate__CloseBehindPlayer_d__27);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleGate.<CloseBehindPlayer>d__27

extern /* public sealed */ void Celeste_TempleGate__CloseBehindPlayer_d__27__ctor__System_Int32(Celeste_TempleGate__CloseBehindPlayer_d__27* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleGate__CloseBehindPlayer_d__27_System_IDisposable_Dispose(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);
extern /* private sealed */ bool Celeste_TempleGate__CloseBehindPlayer_d__27_MoveNext(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);
extern /* private sealed */ void Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28
{
    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_TempleGate* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28

extern /* public sealed */ void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28__ctor__System_Int32(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_IDisposable_Dispose(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);
extern /* private sealed */ bool Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_MoveNext(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);
extern /* private sealed */ void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);

#endif

#ifdef __cplusplus
}
#endif
