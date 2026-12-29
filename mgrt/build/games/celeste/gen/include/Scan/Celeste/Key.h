// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Key Celeste_Key;
/* private sealed class */ typedef struct Celeste_Key___c__DisplayClass28_0 Celeste_Key___c__DisplayClass28_0;
/* private sealed class */ typedef struct Celeste_Key__NodeRoutine_d__26 Celeste_Key__NodeRoutine_d__26;
/* private sealed class */ typedef struct Celeste_Key__UseRoutine_d__28 Celeste_Key__UseRoutine_d__28;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Key_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Key___c__DisplayClass28_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Key__NodeRoutine_d__26_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Key__UseRoutine_d__28_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Key

// [1-1-2] Class layout
/* public class */ struct Celeste_Key
{
    Celeste_Key_VTABLE_DECL__* vptr0__;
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
    Celeste_EntityID ID;
    bool IsUsed;
    bool StartedUsing;
    Celeste_Follower* follower;
    Monocle_Sprite* sprite;
    Monocle_Wiggler* wiggler;
    Celeste_VertexLight* light;
    Monocle_ParticleEmitter* shimmerParticles;
    float wobble;
    bool wobbleActive;
    Monocle_Tween* tween;
    Monocle_Alarm* alarm;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    bool _Turning_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Key_VTABLE_DECL__ Celeste_Key_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Key);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Key

extern Monocle_ParticleType** Celeste_Key_P_Shimmer_HANDLER__(void);
/* public static */ #define Celeste_Key_P_Shimmer_REF__ (Celeste_Key_P_Shimmer_HANDLER__())

extern Monocle_ParticleType** Celeste_Key_P_Insert_HANDLER__(void);
/* public static */ #define Celeste_Key_P_Insert_REF__ (Celeste_Key_P_Insert_HANDLER__())

extern Monocle_ParticleType** Celeste_Key_P_Collect_HANDLER__(void);
/* public static */ #define Celeste_Key_P_Collect_REF__ (Celeste_Key_P_Collect_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Key

extern /* public */ bool Celeste_Key_get_Turning(Celeste_Key* this__);
extern /* private */ void Celeste_Key_set_Turning__System_Boolean(Celeste_Key* this__, bool value);
extern /* public */ void Celeste_Key__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Array__Microsoft_Xna_Framework_Vector2(Celeste_Key* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_EntityID id, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes);
extern /* public */ void Celeste_Key__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_Key* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public */ void Celeste_Key__ctor__Celeste_Player_Celeste_EntityID(Celeste_Key* this__, Celeste_Player* player, Celeste_EntityID id);
extern /* public override */ void Celeste_Key_Added__Monocle_Scene(Celeste_Key* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Key_Update(Celeste_Key* this__);
extern /* private */ void Celeste_Key_OnPlayer__Celeste_Player(Celeste_Key* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Key_NodeRoutine__Celeste_Player(Celeste_Key* this__, Celeste_Player* player);
extern /* public */ void Celeste_Key_RegisterUsed(Celeste_Key* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Key_UseRoutine__Microsoft_Xna_Framework_Vector2(Celeste_Key* this__, Microsoft_Xna_Framework_Vector2 target);
extern /* private */ void Celeste_Key___ctor_b__20_1__System_Single(Celeste_Key* this__, float _p0_);
extern /* private */ void Celeste_Key___ctor_b__20_0__System_Single(Celeste_Key* this__, float v);

////////////////////////////////////////////////////////////
// [1] Celeste.Key.<>c__DisplayClass28_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Key___c__DisplayClass28_0
{
    Celeste_Key___c__DisplayClass28_0_VTABLE_DECL__* vptr0__;
    Celeste_Key* __4__this;
    Monocle_SimpleCurve curve;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Key___c__DisplayClass28_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Key___c__DisplayClass28_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Key.<>c__DisplayClass28_0

extern /* public sealed */ void Celeste_Key___c__DisplayClass28_0__ctor(Celeste_Key___c__DisplayClass28_0* this__);
extern /* internal sealed */ void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__0__Monocle_Tween(Celeste_Key___c__DisplayClass28_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__1__Monocle_Tween(Celeste_Key___c__DisplayClass28_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__2(Celeste_Key___c__DisplayClass28_0* this__);
extern /* internal sealed */ void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__3__Monocle_Tween(Celeste_Key___c__DisplayClass28_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__4__Monocle_Tween(Celeste_Key___c__DisplayClass28_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.Key.<NodeRoutine>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Key__NodeRoutine_d__26
{
    Celeste_Key__NodeRoutine_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* player;
    Celeste_Key* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Key__NodeRoutine_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Key__NodeRoutine_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Key.<NodeRoutine>d__26

extern /* public sealed */ void Celeste_Key__NodeRoutine_d__26__ctor__System_Int32(Celeste_Key__NodeRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Key__NodeRoutine_d__26_System_IDisposable_Dispose(Celeste_Key__NodeRoutine_d__26* this__);
extern /* private sealed */ bool Celeste_Key__NodeRoutine_d__26_MoveNext(Celeste_Key__NodeRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_Key__NodeRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Key__NodeRoutine_d__26* this__);
extern /* private sealed */ void Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_Key__NodeRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_Key__NodeRoutine_d__26* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Key.<UseRoutine>d__28

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Key__UseRoutine_d__28
{
    Celeste_Key__UseRoutine_d__28_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Key* __4__this;
    Microsoft_Xna_Framework_Vector2 target;
    Celeste_Key___c__DisplayClass28_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Key__UseRoutine_d__28_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Key__UseRoutine_d__28);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Key.<UseRoutine>d__28

extern /* public sealed */ void Celeste_Key__UseRoutine_d__28__ctor__System_Int32(Celeste_Key__UseRoutine_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Key__UseRoutine_d__28_System_IDisposable_Dispose(Celeste_Key__UseRoutine_d__28* this__);
extern /* private sealed */ bool Celeste_Key__UseRoutine_d__28_MoveNext(Celeste_Key__UseRoutine_d__28* this__);
extern /* private sealed */ System_Object* Celeste_Key__UseRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Key__UseRoutine_d__28* this__);
extern /* private sealed */ void Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_Reset(Celeste_Key__UseRoutine_d__28* this__);
extern /* private sealed */ System_Object* Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_get_Current(Celeste_Key__UseRoutine_d__28* this__);

#endif

#ifdef __cplusplus
}
#endif
