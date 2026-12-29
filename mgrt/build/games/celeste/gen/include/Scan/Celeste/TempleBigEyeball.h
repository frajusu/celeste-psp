// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TempleBigEyeball Celeste_TempleBigEyeball;
/* private class */ typedef struct Celeste_TempleBigEyeball_Fader Celeste_TempleBigEyeball_Fader;
/* private sealed class */ typedef struct Celeste_TempleBigEyeball___c Celeste_TempleBigEyeball___c;
/* private sealed class */ typedef struct Celeste_TempleBigEyeball___c__DisplayClass15_0 Celeste_TempleBigEyeball___c__DisplayClass15_0;
/* private sealed class */ typedef struct Celeste_TempleBigEyeball__Burst_d__15 Celeste_TempleBigEyeball__Burst_d__15;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TempleBigEyeball_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TempleBigEyeball_Fader_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TempleBigEyeball___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TempleBigEyeball___c__DisplayClass15_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TempleBigEyeball__Burst_d__15_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TempleBigEyeball

// [1-1-2] Class layout
/* public class */ struct Celeste_TempleBigEyeball
{
    Celeste_TempleBigEyeball_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Monocle_Image* pupil;
    bool triggered;
    Microsoft_Xna_Framework_Vector2 pupilTarget;
    float pupilDelay;
    Monocle_Wiggler* bounceWiggler;
    Monocle_Wiggler* pupilWiggler;
    float shockwaveTimer;
    bool shockwaveFlag;
    float pupilSpeed;
    bool bursting;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TempleBigEyeball_VTABLE_DECL__ Celeste_TempleBigEyeball_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleBigEyeball);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball

extern /* public */ void Celeste_TempleBigEyeball__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleBigEyeball* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ void Celeste_TempleBigEyeball_OnPlayer__Celeste_Player(Celeste_TempleBigEyeball* this__, Celeste_Player* player);
extern /* private */ void Celeste_TempleBigEyeball_OnHoldable__Celeste_Holdable(Celeste_TempleBigEyeball* this__, Celeste_Holdable* h);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleBigEyeball_Burst(Celeste_TempleBigEyeball* this__);
extern /* private */ void Celeste_TempleBigEyeball_OnSkip__Celeste_Level(Celeste_TempleBigEyeball* this__, Celeste_Level* level);
extern /* public override */ void Celeste_TempleBigEyeball_Update(Celeste_TempleBigEyeball* this__);
extern /* public override */ void Celeste_TempleBigEyeball_Render(Celeste_TempleBigEyeball* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleBigEyeball.Fader

// [1-1-2] Class layout
/* private class */ struct Celeste_TempleBigEyeball_Fader
{
    Celeste_TempleBigEyeball_Fader_VTABLE_DECL__* vptr0__;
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
    float Fade;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TempleBigEyeball_Fader_VTABLE_DECL__ Celeste_TempleBigEyeball_Fader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleBigEyeball_Fader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball.Fader

extern /* public */ void Celeste_TempleBigEyeball_Fader__ctor(Celeste_TempleBigEyeball_Fader* this__);
extern /* public override */ void Celeste_TempleBigEyeball_Fader_Render(Celeste_TempleBigEyeball_Fader* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleBigEyeball.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TempleBigEyeball___c
{
    Celeste_TempleBigEyeball___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TempleBigEyeball___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleBigEyeball___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TempleBigEyeball.<>c

extern Celeste_TempleBigEyeball___c** Celeste_TempleBigEyeball___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_TempleBigEyeball___c___9_REF__ (Celeste_TempleBigEyeball___c___9_HANDLER__())

extern System_Action** Celeste_TempleBigEyeball___c___9__14_0_HANDLER__(void);
/* public static */ #define Celeste_TempleBigEyeball___c___9__14_0_REF__ (Celeste_TempleBigEyeball___c___9__14_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball.<>c

extern /* public sealed */ void Celeste_TempleBigEyeball___c__ctor(Celeste_TempleBigEyeball___c* this__);
extern /* internal sealed */ void Celeste_TempleBigEyeball___c__OnHoldable_b__14_0(Celeste_TempleBigEyeball___c* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleBigEyeball.<>c__DisplayClass15_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TempleBigEyeball___c__DisplayClass15_0
{
    Celeste_TempleBigEyeball___c__DisplayClass15_0_VTABLE_DECL__* vptr0__;
    float start;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TempleBigEyeball___c__DisplayClass15_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleBigEyeball___c__DisplayClass15_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_TempleBigEyeball___c__DisplayClass15_0__ctor(Celeste_TempleBigEyeball___c__DisplayClass15_0* this__);
extern /* internal sealed */ void Celeste_TempleBigEyeball___c__DisplayClass15_0__Burst_b__0__Monocle_Tween(Celeste_TempleBigEyeball___c__DisplayClass15_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleBigEyeball.<Burst>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TempleBigEyeball__Burst_d__15
{
    Celeste_TempleBigEyeball__Burst_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_TempleBigEyeball* __4__this;
    Celeste_TempleBigEyeball___c__DisplayClass15_0* __8__1;
    Celeste_Level* _level_5__2;
    Celeste_Player* _player_5__3;
    Celeste_TempleBigEyeball_Fader* _fade_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TempleBigEyeball__Burst_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleBigEyeball__Burst_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeball.<Burst>d__15

extern /* public sealed */ void Celeste_TempleBigEyeball__Burst_d__15__ctor__System_Int32(Celeste_TempleBigEyeball__Burst_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleBigEyeball__Burst_d__15_System_IDisposable_Dispose(Celeste_TempleBigEyeball__Burst_d__15* this__);
extern /* private sealed */ bool Celeste_TempleBigEyeball__Burst_d__15_MoveNext(Celeste_TempleBigEyeball__Burst_d__15* this__);
extern /* private sealed */ System_Object* Celeste_TempleBigEyeball__Burst_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleBigEyeball__Burst_d__15* this__);
extern /* private sealed */ void Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_Reset(Celeste_TempleBigEyeball__Burst_d__15* this__);
extern /* private sealed */ System_Object* Celeste_TempleBigEyeball__Burst_d__15_System_Collections_IEnumerator_get_Current(Celeste_TempleBigEyeball__Burst_d__15* this__);

#endif

#ifdef __cplusplus
}
#endif
