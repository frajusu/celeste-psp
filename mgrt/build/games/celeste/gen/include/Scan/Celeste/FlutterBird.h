// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FlutterBird Celeste_FlutterBird;
/* private sealed class */ typedef struct Celeste_FlutterBird__FlyAwayRoutine_d__10 Celeste_FlutterBird__FlyAwayRoutine_d__10;
/* private sealed class */ typedef struct Celeste_FlutterBird__IdleRoutine_d__9 Celeste_FlutterBird__IdleRoutine_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FlutterBird_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlutterBird__FlyAwayRoutine_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlutterBird__IdleRoutine_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FlutterBird

// [1-1-2] Class layout
/* public class */ struct Celeste_FlutterBird
{
    Celeste_FlutterBird_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 start;
    Monocle_Coroutine* routine;
    bool flyingAway;
    Celeste_SoundSource* tweetingSfx;
    Celeste_SoundSource* flyawaySfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FlutterBird_VTABLE_DECL__ Celeste_FlutterBird_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlutterBird);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FlutterBird

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FlutterBird_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_FlutterBird_colors_REF__ (Celeste_FlutterBird_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlutterBird

extern /* public */ void Celeste_FlutterBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FlutterBird* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_FlutterBird_Update(Celeste_FlutterBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FlutterBird_IdleRoutine(Celeste_FlutterBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FlutterBird_FlyAwayRoutine__System_Int32_System_Single(Celeste_FlutterBird* this__, int32_t direction, float delay);
extern /* public */ void Celeste_FlutterBird_FlyAway__System_Int32_System_Single(Celeste_FlutterBird* this__, int32_t direction, float delay);

////////////////////////////////////////////////////////////
// [1] Celeste.FlutterBird.<FlyAwayRoutine>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlutterBird__FlyAwayRoutine_d__10
{
    Celeste_FlutterBird__FlyAwayRoutine_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FlutterBird* __4__this;
    float delay;
    int32_t direction;
    Celeste_Level* _level_5__2;
    Microsoft_Xna_Framework_Vector2 _from_5__3;
    Microsoft_Xna_Framework_Vector2 _to2_5__4;
    float _p_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlutterBird__FlyAwayRoutine_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlutterBird__FlyAwayRoutine_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlutterBird.<FlyAwayRoutine>d__10

extern /* public sealed */ void Celeste_FlutterBird__FlyAwayRoutine_d__10__ctor__System_Int32(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlutterBird__FlyAwayRoutine_d__10_System_IDisposable_Dispose(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);
extern /* private sealed */ bool Celeste_FlutterBird__FlyAwayRoutine_d__10_MoveNext(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);
extern /* private sealed */ System_Object* Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);
extern /* private sealed */ void Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_Reset(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);
extern /* private sealed */ System_Object* Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_get_Current(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FlutterBird.<IdleRoutine>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlutterBird__IdleRoutine_d__9
{
    Celeste_FlutterBird__IdleRoutine_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FlutterBird* __4__this;
    Celeste_Player* _player_5__2;
    float _delay_5__3;
    Microsoft_Xna_Framework_Vector2 _target_5__4;
    Monocle_SimpleCurve _bezier_5__5;
    float _p2_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlutterBird__IdleRoutine_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlutterBird__IdleRoutine_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlutterBird.<IdleRoutine>d__9

extern /* public sealed */ void Celeste_FlutterBird__IdleRoutine_d__9__ctor__System_Int32(Celeste_FlutterBird__IdleRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlutterBird__IdleRoutine_d__9_System_IDisposable_Dispose(Celeste_FlutterBird__IdleRoutine_d__9* this__);
extern /* private sealed */ bool Celeste_FlutterBird__IdleRoutine_d__9_MoveNext(Celeste_FlutterBird__IdleRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlutterBird__IdleRoutine_d__9* this__);
extern /* private sealed */ void Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_FlutterBird__IdleRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_FlutterBird__IdleRoutine_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
