// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PlayerDeadBody Celeste_PlayerDeadBody;
/* private sealed class */ typedef struct Celeste_PlayerDeadBody___c__DisplayClass15_0 Celeste_PlayerDeadBody___c__DisplayClass15_0;
/* private sealed class */ typedef struct Celeste_PlayerDeadBody__DeathRoutine_d__15 Celeste_PlayerDeadBody__DeathRoutine_d__15;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_PlayerDeadBody_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PlayerDeadBody___c__DisplayClass15_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PlayerDeadBody__DeathRoutine_d__15_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerDeadBody

// [1-1-2] Class layout
/* public class */ struct Celeste_PlayerDeadBody
{
    Celeste_PlayerDeadBody_VTABLE_DECL__* vptr0__;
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
    System_Action* DeathAction;
    float ActionDelay;
    bool HasGolden;
    Microsoft_Xna_Framework_Color initialHairColor;
    Microsoft_Xna_Framework_Vector2 bounce;
    Celeste_Player* player;
    Celeste_PlayerHair* hair;
    Celeste_PlayerSprite* sprite;
    Celeste_VertexLight* light;
    Celeste_DeathEffect* deathEffect;
    Celeste_Facings facing;
    float scale;
    bool finished;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_PlayerDeadBody_VTABLE_DECL__ Celeste_PlayerDeadBody_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerDeadBody);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerDeadBody

extern /* public */ void Celeste_PlayerDeadBody__ctor__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_PlayerDeadBody* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* public override */ void Celeste_PlayerDeadBody_Awake__Monocle_Scene(Celeste_PlayerDeadBody* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_PlayerDeadBody_DeathRoutine(Celeste_PlayerDeadBody* this__);
extern /* private */ void Celeste_PlayerDeadBody_End(Celeste_PlayerDeadBody* this__);
extern /* public override */ void Celeste_PlayerDeadBody_Update(Celeste_PlayerDeadBody* this__);
extern /* public override */ void Celeste_PlayerDeadBody_Render(Celeste_PlayerDeadBody* this__);
extern /* private */ void Celeste_PlayerDeadBody__DeathRoutine_b__15_0__System_Single(Celeste_PlayerDeadBody* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerDeadBody.<>c__DisplayClass15_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PlayerDeadBody___c__DisplayClass15_0
{
    Celeste_PlayerDeadBody___c__DisplayClass15_0_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
    Celeste_PlayerDeadBody* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PlayerDeadBody___c__DisplayClass15_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerDeadBody___c__DisplayClass15_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerDeadBody.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_PlayerDeadBody___c__DisplayClass15_0__ctor(Celeste_PlayerDeadBody___c__DisplayClass15_0* this__);
extern /* internal sealed */ void Celeste_PlayerDeadBody___c__DisplayClass15_0__DeathRoutine_b__1__Monocle_Tween(Celeste_PlayerDeadBody___c__DisplayClass15_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerDeadBody.<DeathRoutine>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PlayerDeadBody__DeathRoutine_d__15
{
    Celeste_PlayerDeadBody__DeathRoutine_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_PlayerDeadBody* __4__this;
    Celeste_PlayerDeadBody___c__DisplayClass15_0* __8__1;
    Celeste_Level* _level_5__2;
    Monocle_Tween* _tween_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PlayerDeadBody__DeathRoutine_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerDeadBody__DeathRoutine_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerDeadBody.<DeathRoutine>d__15

extern /* public sealed */ void Celeste_PlayerDeadBody__DeathRoutine_d__15__ctor__System_Int32(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PlayerDeadBody__DeathRoutine_d__15_System_IDisposable_Dispose(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);
extern /* private sealed */ bool Celeste_PlayerDeadBody__DeathRoutine_d__15_MoveNext(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);
extern /* private sealed */ void Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_PlayerDeadBody__DeathRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_PlayerDeadBody__DeathRoutine_d__15* this__);

#endif

#ifdef __cplusplus
}
#endif
