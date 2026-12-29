// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Lookout Celeste_Lookout;
/* private class */ typedef struct Celeste_Lookout_Hud Celeste_Lookout_Hud;
/* private sealed class */ typedef struct Celeste_Lookout__LookRoutine_d__17 Celeste_Lookout__LookRoutine_d__17;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Lookout_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Lookout_Hud_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Lookout__LookRoutine_d__17_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Lookout

// [1-1-2] Class layout
/* public class */ struct Celeste_Lookout
{
    Celeste_Lookout_VTABLE_DECL__* vptr0__;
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
    Celeste_TalkComponent* talk;
    Celeste_Lookout_Hud* hud;
    Monocle_Sprite* sprite;
    Monocle_Tween* lightTween;
    bool interacting;
    bool onlyY;
    System_Collections_Generic_List_Vector2_* nodes;
    int32_t node;
    float nodePercent;
    bool summit;
    System_String* animPrefix;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Lookout_VTABLE_DECL__ Celeste_Lookout_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Lookout);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lookout

extern /* public */ void Celeste_Lookout__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Lookout* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Lookout_Removed__Monocle_Scene(Celeste_Lookout* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Lookout_Interact__Celeste_Player(Celeste_Lookout* this__, Celeste_Player* player);
extern /* public */ void Celeste_Lookout_StopInteracting(Celeste_Lookout* this__);
extern /* public override */ void Celeste_Lookout_Update(Celeste_Lookout* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Lookout_LookRoutine__Celeste_Player(Celeste_Lookout* this__, Celeste_Player* player);
extern /* private */ void Celeste_Lookout___ctor_b__12_0__System_String(Celeste_Lookout* this__, System_String* s);

////////////////////////////////////////////////////////////
// [1] Celeste.Lookout.Hud

// [1-1-2] Class layout
/* private class */ struct Celeste_Lookout_Hud
{
    Celeste_Lookout_Hud_VTABLE_DECL__* vptr0__;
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
    bool TrackMode;
    float TrackPercent;
    bool OnlyY;
    float Easer;
    float timerUp;
    float timerDown;
    float timerLeft;
    float timerRight;
    float multUp;
    float multDown;
    float multLeft;
    float multRight;
    float left;
    float right;
    float up;
    float down;
    Microsoft_Xna_Framework_Vector2 aim;
    Monocle_MTexture* halfDot;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Lookout_Hud_VTABLE_DECL__ Celeste_Lookout_Hud_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Lookout_Hud);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lookout.Hud

extern /* public */ void Celeste_Lookout_Hud__ctor(Celeste_Lookout_Hud* this__);
extern /* public override */ void Celeste_Lookout_Hud_Update(Celeste_Lookout_Hud* this__);
extern /* public override */ void Celeste_Lookout_Hud_Render(Celeste_Lookout_Hud* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Lookout.<LookRoutine>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Lookout__LookRoutine_d__17
{
    Celeste_Lookout__LookRoutine_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Lookout* __4__this;
    Celeste_Player* player;
    Celeste_Level* _level_5__2;
    float _accel_5__3;
    float _maxspd_5__4;
    Microsoft_Xna_Framework_Vector2 _cam_5__5;
    Microsoft_Xna_Framework_Vector2 _speed_5__6;
    Microsoft_Xna_Framework_Vector2 _lastDir_5__7;
    Microsoft_Xna_Framework_Vector2 _camStart_5__8;
    Microsoft_Xna_Framework_Vector2 _camStartCenter_5__9;
    bool _atSummitTop_5__10;
    float _duration2_5__11;
    float _approach2_5__12;
    Microsoft_Xna_Framework_Vector2 _was_5__13;
    Microsoft_Xna_Framework_Vector2 _direction_5__14;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Lookout__LookRoutine_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Lookout__LookRoutine_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lookout.<LookRoutine>d__17

extern /* public sealed */ void Celeste_Lookout__LookRoutine_d__17__ctor__System_Int32(Celeste_Lookout__LookRoutine_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lookout__LookRoutine_d__17_System_IDisposable_Dispose(Celeste_Lookout__LookRoutine_d__17* this__);
extern /* private sealed */ bool Celeste_Lookout__LookRoutine_d__17_MoveNext(Celeste_Lookout__LookRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_Lookout__LookRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lookout__LookRoutine_d__17* this__);
extern /* private sealed */ void Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_Lookout__LookRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_Lookout__LookRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_Lookout__LookRoutine_d__17* this__);

#endif

#ifdef __cplusplus
}
#endif
