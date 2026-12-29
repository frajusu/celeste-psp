// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC06_Badeline_Crying Celeste_NPC06_Badeline_Crying;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11 Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11;
/* private sealed class */ typedef struct Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10 Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10;
/* private sealed class */ typedef struct Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9 Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9;

/* private class */ typedef struct Celeste_NPC06_Badeline_Crying_Orb Celeste_NPC06_Badeline_Crying_Orb;
/* private sealed class */ typedef struct Celeste_NPC06_Badeline_Crying__Disperse_d__12 Celeste_NPC06_Badeline_Crying__Disperse_d__12;
/* private sealed class */ typedef struct Celeste_NPC06_Badeline_Crying__TurnWhite_d__11 Celeste_NPC06_Badeline_Crying__TurnWhite_d__11;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC06_Badeline_Crying_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC06_Badeline_Crying_Orb_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying__Disperse_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC06_Badeline_Crying

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC06_Badeline_Crying
{
    Celeste_NPC06_Badeline_Crying_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* Sprite;
    Celeste_TalkComponent* Talker;
    Celeste_VertexLight* Light;
    Celeste_Level* Level;
    Celeste_SoundSource* PhoneTapSfx;
    float Maxspeed;
    System_String* MoveAnim;
    System_String* IdleAnim;
    bool MoveY;
    bool UpdateLight;
    System_Collections_Generic_List_Entity_* baseField25__;
    bool started;
    Monocle_Image* white;
    Celeste_BloomPoint* bloom;
    Celeste_VertexLight* light;
    Celeste_SoundSource* LoopingSfx;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb_* orbs;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC06_Badeline_Crying_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC06_Badeline_Crying);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying

extern /* public */ void Celeste_NPC06_Badeline_Crying__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC06_Badeline_Crying* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_NPC06_Badeline_Crying_Awake__Monocle_Scene(Celeste_NPC06_Badeline_Crying* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NPC06_Badeline_Crying_Update(Celeste_NPC06_Badeline_Crying* this__);
extern /* public override */ void Celeste_NPC06_Badeline_Crying_Removed__Monocle_Scene(Celeste_NPC06_Badeline_Crying* this__, Monocle_Scene* scene);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_TurnWhite__System_Single(Celeste_NPC06_Badeline_Crying* this__, float duration);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Disperse(Celeste_NPC06_Badeline_Crying* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11
{
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC06_Badeline_Crying_Orb* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);
extern /* private sealed */ bool Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_MoveNext(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10
{
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC06_Badeline_Crying_Orb* __4__this;
    float offset;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    float _ease_5__3;
    Celeste_Player* _player_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);
extern /* private sealed */ bool Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_MoveNext(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9
{
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC06_Badeline_Crying_Orb* __4__this;
    Microsoft_Xna_Framework_Vector2 _speed_5__2;
    Microsoft_Xna_Framework_Vector2 _target_5__3;
    float _reset_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);
extern /* private sealed */ bool Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_MoveNext(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC06_Badeline_Crying.Orb

// [1-1-2] Class layout
/* private class */ struct Celeste_NPC06_Badeline_Crying_Orb
{
    Celeste_NPC06_Badeline_Crying_Orb_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* Sprite;
    Celeste_BloomPoint* Bloom;
    float ease;
    Microsoft_Xna_Framework_Vector2 Target;
    Monocle_Coroutine* Routine;
};

// [1-5-1] VTable (Same as Monocle.Entity)
#define Celeste_NPC06_Badeline_Crying_Orb_VTABLE__ Monocle_Entity_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC06_Badeline_Crying_Orb);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.Orb

extern /* public */ float Celeste_NPC06_Badeline_Crying_Orb_get_Ease(Celeste_NPC06_Badeline_Crying_Orb* this__);
extern /* public */ void Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single(Celeste_NPC06_Badeline_Crying_Orb* this__, float value);
extern /* public */ void Celeste_NPC06_Badeline_Crying_Orb__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC06_Badeline_Crying_Orb* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_FloatRoutine(Celeste_NPC06_Badeline_Crying_Orb* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_CircleRoutine__System_Single(Celeste_NPC06_Badeline_Crying_Orb* this__, float offset);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_AbsorbRoutine(Celeste_NPC06_Badeline_Crying_Orb* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC06_Badeline_Crying.<Disperse>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC06_Badeline_Crying__Disperse_d__12
{
    Celeste_NPC06_Badeline_Crying__Disperse_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC06_Badeline_Crying* __4__this;
    float _size_5__2;
    int32_t _i_5__3;
    float _to_5__4;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator __7__wrap4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC06_Badeline_Crying__Disperse_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC06_Badeline_Crying__Disperse_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.<Disperse>d__12

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying__Disperse_d__12__ctor__System_Int32(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ bool Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__Disperse_d__12___m__Finally1(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC06_Badeline_Crying__TurnWhite_d__11
{
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float duration;
    Celeste_NPC06_Badeline_Crying* __4__this;
    float _alpha_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11__ctor__System_Int32(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);
extern /* private sealed */ bool Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_MoveNext(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);

#endif

#ifdef __cplusplus
}
#endif
