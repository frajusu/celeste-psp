// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BadelineOldsite Celeste_BadelineOldsite;
/* private sealed class */ typedef struct Celeste_BadelineOldsite___c__DisplayClass19_0 Celeste_BadelineOldsite___c__DisplayClass19_0;
/* private sealed class */ typedef struct Celeste_BadelineOldsite__StartChasingRoutine_d__18 Celeste_BadelineOldsite__StartChasingRoutine_d__18;
/* private sealed class */ typedef struct Celeste_BadelineOldsite__StopChasing_d__20 Celeste_BadelineOldsite__StopChasing_d__20;
/* private sealed class */ typedef struct Celeste_BadelineOldsite__TweenToPlayer_d__19 Celeste_BadelineOldsite__TweenToPlayer_d__19;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BadelineOldsite_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineOldsite___c__DisplayClass19_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineOldsite__StartChasingRoutine_d__18_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineOldsite__StopChasing_d__20_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineOldsite__TweenToPlayer_d__19_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineOldsite

// [1-1-2] Class layout
/* public class */ struct Celeste_BadelineOldsite
{
    Celeste_BadelineOldsite_VTABLE_DECL__* vptr0__;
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
    Celeste_PlayerSprite* Sprite;
    Celeste_PlayerHair* Hair;
    Celeste_LightOcclude* occlude;
    bool ignorePlayerAnim;
    int32_t index;
    Celeste_Player* player;
    bool following;
    float followBehindTime;
    float followBehindIndexDelay;
    bool Hovering;
    float hoveringTimer;
    System_Collections_Generic_Dictionary_String_SoundSource_* loopingSounds;
    System_Collections_Generic_List_SoundSource_* inactiveLoopingSounds;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BadelineOldsite_VTABLE_DECL__ Celeste_BadelineOldsite_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineOldsite);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BadelineOldsite

extern Monocle_ParticleType** Celeste_BadelineOldsite_P_Vanish_HANDLER__(void);
/* public static */ #define Celeste_BadelineOldsite_P_Vanish_REF__ (Celeste_BadelineOldsite_P_Vanish_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_BadelineOldsite_HairColor_HANDLER__(void);
/* public static readonly */ #define Celeste_BadelineOldsite_HairColor_REF__ (Celeste_BadelineOldsite_HairColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite

extern /* public */ void Celeste_BadelineOldsite__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_BadelineOldsite* this__, Microsoft_Xna_Framework_Vector2 position, int32_t index);
extern /* public */ void Celeste_BadelineOldsite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_BadelineOldsite* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, int32_t index);
extern /* public override */ void Celeste_BadelineOldsite_Added__Monocle_Scene(Celeste_BadelineOldsite* this__, Monocle_Scene* scene);
extern /* public */ System_Collections_IEnumerator* Celeste_BadelineOldsite_StartChasingRoutine__Celeste_Level(Celeste_BadelineOldsite* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_BadelineOldsite_TweenToPlayer__Microsoft_Xna_Framework_Vector2(Celeste_BadelineOldsite* this__, Microsoft_Xna_Framework_Vector2 to);
extern /* private */ System_Collections_IEnumerator* Celeste_BadelineOldsite_StopChasing(Celeste_BadelineOldsite* this__);
extern /* public override */ void Celeste_BadelineOldsite_Update(Celeste_BadelineOldsite* this__);
extern /* private */ void Celeste_BadelineOldsite_Trail(Celeste_BadelineOldsite* this__);
extern /* private */ void Celeste_BadelineOldsite_OnPlayer__Celeste_Player(Celeste_BadelineOldsite* this__, Celeste_Player* player);
extern /* private */ void Celeste_BadelineOldsite_Die(Celeste_BadelineOldsite* this__);
extern /* private */ void Celeste_BadelineOldsite_PopIntoExistance__System_Single(Celeste_BadelineOldsite* this__, float duration);
extern /* private */ bool Celeste_BadelineOldsite_OnGround__System_Int32(Celeste_BadelineOldsite* this__, int32_t dist);
extern /* private */ void Celeste_BadelineOldsite__PopIntoExistance_b__25_0__Monocle_Tween(Celeste_BadelineOldsite* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineOldsite.<>c__DisplayClass19_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineOldsite___c__DisplayClass19_0
{
    Celeste_BadelineOldsite___c__DisplayClass19_0_VTABLE_DECL__* vptr0__;
    Celeste_BadelineOldsite* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineOldsite___c__DisplayClass19_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineOldsite___c__DisplayClass19_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite.<>c__DisplayClass19_0

extern /* public sealed */ void Celeste_BadelineOldsite___c__DisplayClass19_0__ctor(Celeste_BadelineOldsite___c__DisplayClass19_0* this__);
extern /* internal sealed */ void Celeste_BadelineOldsite___c__DisplayClass19_0__TweenToPlayer_b__0__Monocle_Tween(Celeste_BadelineOldsite___c__DisplayClass19_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineOldsite.<StartChasingRoutine>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineOldsite__StartChasingRoutine_d__18
{
    Celeste_BadelineOldsite__StartChasingRoutine_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BadelineOldsite* __4__this;
    Celeste_Level* level;
    Microsoft_Xna_Framework_Vector2 _to_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineOldsite__StartChasingRoutine_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineOldsite__StartChasingRoutine_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite.<StartChasingRoutine>d__18

extern /* public sealed */ void Celeste_BadelineOldsite__StartChasingRoutine_d__18__ctor__System_Int32(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_IDisposable_Dispose(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);
extern /* private sealed */ bool Celeste_BadelineOldsite__StartChasingRoutine_d__18_MoveNext(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);
extern /* private sealed */ void Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineOldsite.<StopChasing>d__20

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineOldsite__StopChasing_d__20
{
    Celeste_BadelineOldsite__StopChasing_d__20_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BadelineOldsite* __4__this;
    Celeste_Level* _level_5__2;
    int32_t _boundsRight_5__3;
    int32_t _boundsBottom_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineOldsite__StopChasing_d__20_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineOldsite__StopChasing_d__20);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite.<StopChasing>d__20

extern /* public sealed */ void Celeste_BadelineOldsite__StopChasing_d__20__ctor__System_Int32(Celeste_BadelineOldsite__StopChasing_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineOldsite__StopChasing_d__20_System_IDisposable_Dispose(Celeste_BadelineOldsite__StopChasing_d__20* this__);
extern /* private sealed */ bool Celeste_BadelineOldsite__StopChasing_d__20_MoveNext(Celeste_BadelineOldsite__StopChasing_d__20* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__StopChasing_d__20* this__);
extern /* private sealed */ void Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__StopChasing_d__20* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__StopChasing_d__20* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineOldsite.<TweenToPlayer>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineOldsite__TweenToPlayer_d__19
{
    Celeste_BadelineOldsite__TweenToPlayer_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BadelineOldsite* __4__this;
    Microsoft_Xna_Framework_Vector2 to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineOldsite__TweenToPlayer_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineOldsite__TweenToPlayer_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite.<TweenToPlayer>d__19

extern /* public sealed */ void Celeste_BadelineOldsite__TweenToPlayer_d__19__ctor__System_Int32(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineOldsite__TweenToPlayer_d__19_System_IDisposable_Dispose(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);
extern /* private sealed */ bool Celeste_BadelineOldsite__TweenToPlayer_d__19_MoveNext(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);
extern /* private sealed */ void Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);

#endif

#ifdef __cplusplus
}
#endif
