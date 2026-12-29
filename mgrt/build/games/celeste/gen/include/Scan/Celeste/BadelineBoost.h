// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BadelineBoost Celeste_BadelineBoost;
/* private sealed class */ typedef struct Celeste_BadelineBoost___c__DisplayClass22_0 Celeste_BadelineBoost___c__DisplayClass22_0;
/* private sealed class */ typedef struct Celeste_BadelineBoost___c__DisplayClass22_1 Celeste_BadelineBoost___c__DisplayClass22_1;
/* private sealed class */ typedef struct Celeste_BadelineBoost___c__DisplayClass23_0 Celeste_BadelineBoost___c__DisplayClass23_0;
/* private sealed class */ typedef struct Celeste_BadelineBoost__BoostRoutine_d__22 Celeste_BadelineBoost__BoostRoutine_d__22;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BadelineBoost_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineBoost___c__DisplayClass22_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineBoost___c__DisplayClass22_1_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineBoost___c__DisplayClass23_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineBoost__BoostRoutine_d__22_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineBoost

// [1-1-2] Class layout
/* public class */ struct Celeste_BadelineBoost
{
    Celeste_BadelineBoost_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* stretch;
    Monocle_Wiggler* wiggler;
    Celeste_VertexLight* light;
    Celeste_BloomPoint* bloom;
    bool canSkip;
    bool finalCh9Boost;
    bool finalCh9GoldenBoost;
    bool finalCh9Dialog;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    int32_t nodeIndex;
    bool travelling;
    Celeste_Player* holding;
    Celeste_SoundSource* relocateSfx;
    FMOD_Studio_EventInstance* Ch9FinalBoostSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BadelineBoost_VTABLE_DECL__ Celeste_BadelineBoost_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineBoost);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BadelineBoost

extern Monocle_ParticleType** Celeste_BadelineBoost_P_Ambience_HANDLER__(void);
/* public static */ #define Celeste_BadelineBoost_P_Ambience_REF__ (Celeste_BadelineBoost_P_Ambience_HANDLER__())

extern Monocle_ParticleType** Celeste_BadelineBoost_P_Move_HANDLER__(void);
/* public static */ #define Celeste_BadelineBoost_P_Move_REF__ (Celeste_BadelineBoost_P_Move_HANDLER__())

extern float* Celeste_BadelineBoost_MoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_BadelineBoost_MoveSpeed_REF__ (Celeste_BadelineBoost_MoveSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost

extern /* public */ void Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean(Celeste_BadelineBoost* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, bool lockCamera, bool canSkip, bool finalCh9Boost, bool finalCh9GoldenBoost, bool finalCh9Dialog);
extern /* public */ void Celeste_BadelineBoost__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BadelineBoost* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_BadelineBoost_Awake__Monocle_Scene(Celeste_BadelineBoost* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_BadelineBoost_OnPlayer__Celeste_Player(Celeste_BadelineBoost* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_BadelineBoost_BoostRoutine__Celeste_Player(Celeste_BadelineBoost* this__, Celeste_Player* player);
extern /* private */ void Celeste_BadelineBoost_Skip(Celeste_BadelineBoost* this__);
extern /* public */ void Celeste_BadelineBoost_Wiggle(Celeste_BadelineBoost* this__);
extern /* public override */ void Celeste_BadelineBoost_Update(Celeste_BadelineBoost* this__);
extern /* private */ void Celeste_BadelineBoost_Finish(Celeste_BadelineBoost* this__);
extern /* private */ void Celeste_BadelineBoost___ctor_b__18_0__System_Single(Celeste_BadelineBoost* this__, float _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineBoost.<>c__DisplayClass22_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineBoost___c__DisplayClass22_0
{
    Celeste_BadelineBoost___c__DisplayClass22_0_VTABLE_DECL__* vptr0__;
    Celeste_Player* player;
    Celeste_BadelineBoost* __4__this;
    Celeste_BadelineDummy* badeline;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineBoost___c__DisplayClass22_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineBoost___c__DisplayClass22_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost.<>c__DisplayClass22_0

extern /* public sealed */ void Celeste_BadelineBoost___c__DisplayClass22_0__ctor(Celeste_BadelineBoost___c__DisplayClass22_0* this__);
extern /* internal sealed */ void Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__0(Celeste_BadelineBoost___c__DisplayClass22_0* this__);
extern /* internal sealed */ void Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__2__Monocle_Tween(Celeste_BadelineBoost___c__DisplayClass22_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineBoost.<>c__DisplayClass22_1

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineBoost___c__DisplayClass22_1
{
    Celeste_BadelineBoost___c__DisplayClass22_1_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
    Celeste_BadelineBoost___c__DisplayClass22_0* CS___8__locals1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineBoost___c__DisplayClass22_1_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineBoost___c__DisplayClass22_1);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost.<>c__DisplayClass22_1

extern /* public sealed */ void Celeste_BadelineBoost___c__DisplayClass22_1__ctor(Celeste_BadelineBoost___c__DisplayClass22_1* this__);
extern /* internal sealed */ void Celeste_BadelineBoost___c__DisplayClass22_1__BoostRoutine_b__1__Monocle_Tween(Celeste_BadelineBoost___c__DisplayClass22_1* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineBoost.<>c__DisplayClass23_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineBoost___c__DisplayClass23_0
{
    Celeste_BadelineBoost___c__DisplayClass23_0_VTABLE_DECL__* vptr0__;
    Celeste_BadelineBoost* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineBoost___c__DisplayClass23_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineBoost___c__DisplayClass23_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost.<>c__DisplayClass23_0

extern /* public sealed */ void Celeste_BadelineBoost___c__DisplayClass23_0__ctor(Celeste_BadelineBoost___c__DisplayClass23_0* this__);
extern /* internal sealed */ void Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__0__Monocle_Tween(Celeste_BadelineBoost___c__DisplayClass23_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__1__Monocle_Tween(Celeste_BadelineBoost___c__DisplayClass23_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineBoost.<BoostRoutine>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineBoost__BoostRoutine_d__22
{
    Celeste_BadelineBoost__BoostRoutine_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* player;
    Celeste_BadelineBoost* __4__this;
    Celeste_BadelineBoost___c__DisplayClass22_0* __8__1;
    bool _finalBoost_5__2;
    bool _endLevel_5__3;
    System_Diagnostics_Stopwatch* _sw_5__4;
    Microsoft_Xna_Framework_Vector2 _playerFrom_5__5;
    Microsoft_Xna_Framework_Vector2 _playerTo_5__6;
    Microsoft_Xna_Framework_Vector2 _badelineFrom_5__7;
    Microsoft_Xna_Framework_Vector2 _badelineTo_5__8;
    float _p_5__9;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineBoost__BoostRoutine_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineBoost__BoostRoutine_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost.<BoostRoutine>d__22

extern /* public sealed */ void Celeste_BadelineBoost__BoostRoutine_d__22__ctor__System_Int32(Celeste_BadelineBoost__BoostRoutine_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineBoost__BoostRoutine_d__22_System_IDisposable_Dispose(Celeste_BadelineBoost__BoostRoutine_d__22* this__);
extern /* private sealed */ bool Celeste_BadelineBoost__BoostRoutine_d__22_MoveNext(Celeste_BadelineBoost__BoostRoutine_d__22* this__);
extern /* private sealed */ System_Object* Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineBoost__BoostRoutine_d__22* this__);
extern /* private sealed */ void Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_Reset(Celeste_BadelineBoost__BoostRoutine_d__22* this__);
extern /* private sealed */ System_Object* Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_get_Current(Celeste_BadelineBoost__BoostRoutine_d__22* this__);

#endif

#ifdef __cplusplus
}
#endif
