// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS10_HubIntro Celeste_CS10_HubIntro;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4 Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4;
/* private sealed class */ typedef struct Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3 Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3;

/* private class */ typedef struct Celeste_CS10_HubIntro_Bird Celeste_CS10_HubIntro_Bird;
/* private sealed class */ typedef struct Celeste_CS10_HubIntro___c Celeste_CS10_HubIntro___c;
/* private sealed class */ typedef struct Celeste_CS10_HubIntro__Cutscene_d__11 Celeste_CS10_HubIntro__Cutscene_d__11;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS10_HubIntro_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CS10_HubIntro_Bird_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_HubIntro___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_HubIntro__Cutscene_d__11_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_HubIntro

// [1-1-2] Class layout
/* public class */ struct Celeste_CS10_HubIntro
{
    Celeste_CS10_HubIntro_VTABLE_DECL__* vptr0__;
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
    bool WasSkipped;
    bool RemoveOnSkipped;
    bool EndingChapterAfter;
    Celeste_Level* Level;
    bool baseField19__;
    bool baseField20__;
    Celeste_Player* player;
    System_Collections_Generic_List_LockBlock_* locks;
    Celeste_Booster* booster;
    Celeste_CS10_HubIntro_Bird* bird;
    Microsoft_Xna_Framework_Vector2 spawn;
    System_Collections_Generic_List_EventInstance_* sfxs;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS10_HubIntro_VTABLE_DECL__ Celeste_CS10_HubIntro_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_HubIntro);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS10_HubIntro

extern System_String** Celeste_CS10_HubIntro_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS10_HubIntro_Flag_REF__ (Celeste_CS10_HubIntro_Flag_HANDLER__())

extern float* Celeste_CS10_HubIntro_BirdOffset_HANDLER__(void);
/* public const */ #define Celeste_CS10_HubIntro_BirdOffset_REF__ (Celeste_CS10_HubIntro_BirdOffset_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro

extern /* public */ void Celeste_CS10_HubIntro__ctor__Monocle_Scene_Celeste_Player(Celeste_CS10_HubIntro* this__, Monocle_Scene* scene, Celeste_Player* player);
extern /* public override */ void Celeste_CS10_HubIntro_OnBegin__Celeste_Level(Celeste_CS10_HubIntro* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_HubIntro_Cutscene__Celeste_Level(Celeste_CS10_HubIntro* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS10_HubIntro_OnEnd__Celeste_Level(Celeste_CS10_HubIntro* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4
{
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_HubIntro_Bird* __4__this;
    Celeste_Level* _level_5__2;
    float _spd_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4

extern /* public sealed */ void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4__ctor__System_Int32(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_IDisposable_Dispose(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);
extern /* private sealed */ bool Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_MoveNext(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);
extern /* private sealed */ void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3
{
    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3

extern /* public sealed */ void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3__ctor__System_Int32(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_IDisposable_Dispose(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);
extern /* private sealed */ bool Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_MoveNext(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);
extern /* private sealed */ void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_HubIntro.Bird

// [1-1-2] Class layout
/* private class */ struct Celeste_CS10_HubIntro_Bird
{
    Celeste_CS10_HubIntro_Bird_VTABLE_DECL__* vptr0__;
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
    FMOD_Studio_EventInstance* sfx;
};

// [1-5-1] VTable (Same as Monocle.Entity)
#define Celeste_CS10_HubIntro_Bird_VTABLE__ Monocle_Entity_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_HubIntro_Bird);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.Bird

extern /* public */ void Celeste_CS10_HubIntro_Bird__ctor__Microsoft_Xna_Framework_Vector2(Celeste_CS10_HubIntro_Bird* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ System_Collections_IEnumerator* Celeste_CS10_HubIntro_Bird_IdleRoutine(Celeste_CS10_HubIntro_Bird* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_CS10_HubIntro_Bird_FlyAwayRoutine(Celeste_CS10_HubIntro_Bird* this__);
extern /* private */ void Celeste_CS10_HubIntro_Bird___ctor_b__2_0__System_String(Celeste_CS10_HubIntro_Bird* this__, System_String* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_HubIntro.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_HubIntro___c
{
    Celeste_CS10_HubIntro___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_HubIntro___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_HubIntro___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS10_HubIntro.<>c

extern Celeste_CS10_HubIntro___c** Celeste_CS10_HubIntro___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_CS10_HubIntro___c___9_REF__ (Celeste_CS10_HubIntro___c___9_HANDLER__())

extern System_Comparison_LockBlock_** Celeste_CS10_HubIntro___c___9__9_0_HANDLER__(void);
/* public static */ #define Celeste_CS10_HubIntro___c___9__9_0_REF__ (Celeste_CS10_HubIntro___c___9__9_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.<>c

extern /* public sealed */ void Celeste_CS10_HubIntro___c__ctor(Celeste_CS10_HubIntro___c* this__);
extern /* internal sealed */ int32_t Celeste_CS10_HubIntro___c___ctor_b__9_0__Celeste_LockBlock_Celeste_LockBlock(Celeste_CS10_HubIntro___c* this__, Celeste_LockBlock* a, Celeste_LockBlock* b);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_HubIntro.<Cutscene>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_HubIntro__Cutscene_d__11
{
    Celeste_CS10_HubIntro__Cutscene_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_HubIntro* __4__this;
    Celeste_Level* level;
    float _duration_5__2;
    System_String* _sfx_5__3;
    int32_t _doorIndex_5__4;
    float _t_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_HubIntro__Cutscene_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_HubIntro__Cutscene_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.<Cutscene>d__11

extern /* public sealed */ void Celeste_CS10_HubIntro__Cutscene_d__11__ctor__System_Int32(Celeste_CS10_HubIntro__Cutscene_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_HubIntro__Cutscene_d__11_System_IDisposable_Dispose(Celeste_CS10_HubIntro__Cutscene_d__11* this__);
extern /* private sealed */ bool Celeste_CS10_HubIntro__Cutscene_d__11_MoveNext(Celeste_CS10_HubIntro__Cutscene_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro__Cutscene_d__11* this__);
extern /* private sealed */ void Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro__Cutscene_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro__Cutscene_d__11* this__);

#endif

#ifdef __cplusplus
}
#endif
