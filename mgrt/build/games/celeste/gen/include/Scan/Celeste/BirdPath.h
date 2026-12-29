// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BirdPath Celeste_BirdPath;
/* private sealed class */ typedef struct Celeste_BirdPath__Routine_d__18 Celeste_BirdPath__Routine_d__18;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BirdPath_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BirdPath__Routine_d__18_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BirdPath

// [1-1-2] Class layout
/* public class */ struct Celeste_BirdPath
{
    Celeste_BirdPath_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 start;
    Monocle_Sprite* sprite;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    Microsoft_Xna_Framework_Color trailColor;
    Microsoft_Xna_Framework_Vector2 target;
    Microsoft_Xna_Framework_Vector2 speed;
    float maxspeed;
    Microsoft_Xna_Framework_Vector2 lastTrail;
    float speedMult;
    Celeste_EntityID ID;
    bool onlyOnce;
    bool onlyIfLeft;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BirdPath_VTABLE_DECL__ Celeste_BirdPath_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdPath);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdPath

extern /* public */ void Celeste_BirdPath__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BirdPath* this__, Celeste_EntityID id, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_BirdPath__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single(Celeste_BirdPath* this__, Celeste_EntityID id, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, bool onlyOnce, bool onlyIfLeft, float speedMult);
extern /* public */ void Celeste_BirdPath_WaitForTrigger(Celeste_BirdPath* this__);
extern /* public */ void Celeste_BirdPath_Trigger(Celeste_BirdPath* this__);
extern /* public override */ void Celeste_BirdPath_Added__Monocle_Scene(Celeste_BirdPath* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_BirdPath_Awake__Monocle_Scene(Celeste_BirdPath* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdPath_Routine(Celeste_BirdPath* this__);
extern /* public override */ void Celeste_BirdPath_Update(Celeste_BirdPath* this__);
extern /* public override */ void Celeste_BirdPath_Render(Celeste_BirdPath* this__);
extern /* public override */ void Celeste_BirdPath_DebugRender__Monocle_Camera(Celeste_BirdPath* this__, Monocle_Camera* camera);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdPath.<Routine>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BirdPath__Routine_d__18
{
    Celeste_BirdPath__Routine_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BirdPath* __4__this;
    int32_t _i_5__2;
    Microsoft_Xna_Framework_Vector2 _next_5__3;
    Monocle_SimpleCurve _curve_5__4;
    float _duration_5__5;
    bool _playedSfx_5__6;
    float _p_5__7;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BirdPath__Routine_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdPath__Routine_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdPath.<Routine>d__18

extern /* public sealed */ void Celeste_BirdPath__Routine_d__18__ctor__System_Int32(Celeste_BirdPath__Routine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdPath__Routine_d__18_System_IDisposable_Dispose(Celeste_BirdPath__Routine_d__18* this__);
extern /* private sealed */ bool Celeste_BirdPath__Routine_d__18_MoveNext(Celeste_BirdPath__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_BirdPath__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdPath__Routine_d__18* this__);
extern /* private sealed */ void Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_BirdPath__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_BirdPath__Routine_d__18* this__);

#endif

#ifdef __cplusplus
}
#endif
