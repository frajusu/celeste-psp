// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_FlingBird_States;
/* public class */ typedef struct Celeste_FlingBird Celeste_FlingBird;
/* private sealed class */ typedef struct Celeste_FlingBird___c Celeste_FlingBird___c;
/* private sealed class */ typedef struct Celeste_FlingBird__DoFlingRoutine_d__23 Celeste_FlingBird__DoFlingRoutine_d__23;
/* private sealed class */ typedef struct Celeste_FlingBird__LeaveRoutine_d__25 Celeste_FlingBird__LeaveRoutine_d__25;
/* private sealed class */ typedef struct Celeste_FlingBird__MoveOnCurve_d__26 Celeste_FlingBird__MoveOnCurve_d__26;
/* private sealed class */ typedef struct Celeste_FlingBird__MoveRoutine_d__24 Celeste_FlingBird__MoveRoutine_d__24;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_FlingBird_States_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FlingBird_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlingBird___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlingBird__DoFlingRoutine_d__23_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlingBird__LeaveRoutine_d__25_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlingBird__MoveOnCurve_d__26_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlingBird__MoveRoutine_d__24_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBird.States

// [1-1-1] Enum layout
/* private enum */ static const Celeste_FlingBird_States Celeste_FlingBird_States_Wait = 0;
/* private enum */ static const Celeste_FlingBird_States Celeste_FlingBird_States_Fling = 1;
/* private enum */ static const Celeste_FlingBird_States Celeste_FlingBird_States_Move = 2;
/* private enum */ static const Celeste_FlingBird_States Celeste_FlingBird_States_WaitForLightningClear = 3;
/* private enum */ static const Celeste_FlingBird_States Celeste_FlingBird_States_Leaving = 4;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_FlingBird_States_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBird_States);

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBird

// [1-1-2] Class layout
/* public class */ struct Celeste_FlingBird
{
    Celeste_FlingBird_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 spriteOffset;
    Monocle_Sprite* sprite;
    Celeste_FlingBird_States state;
    Microsoft_Xna_Framework_Vector2 flingSpeed;
    Microsoft_Xna_Framework_Vector2 flingTargetSpeed;
    float flingAccel;
    Microsoft_Xna_Framework_Color trailColor;
    Celeste_EntityData* entityData;
    Celeste_SoundSource* moveSfx;
    int32_t segmentIndex;
    System_Collections_Generic_List_Vector2___* NodeSegments;
    System_Collections_Generic_List_Boolean_* SegmentsWaiting;
    bool LightningRemoved;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FlingBird_VTABLE_DECL__ Celeste_FlingBird_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBird);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FlingBird

extern Monocle_ParticleType** Celeste_FlingBird_P_Feather_HANDLER__(void);
/* public static */ #define Celeste_FlingBird_P_Feather_REF__ (Celeste_FlingBird_P_Feather_HANDLER__())

extern float* Celeste_FlingBird_SkipDist_HANDLER__(void);
/* public const */ #define Celeste_FlingBird_SkipDist_REF__ (Celeste_FlingBird_SkipDist_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Celeste_FlingBird_FlingSpeed_HANDLER__(void);
/* public static readonly */ #define Celeste_FlingBird_FlingSpeed_REF__ (Celeste_FlingBird_FlingSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird

extern /* public */ void Celeste_FlingBird__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_FlingBird* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, bool skippable);
extern /* public */ void Celeste_FlingBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FlingBird* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 levelOffset);
extern /* public override */ void Celeste_FlingBird_Awake__Monocle_Scene(Celeste_FlingBird* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_FlingBird_Skip(Celeste_FlingBird* this__);
extern /* private */ void Celeste_FlingBird_OnPlayer__Celeste_Player(Celeste_FlingBird* this__, Celeste_Player* player);
extern /* public override */ void Celeste_FlingBird_Update(Celeste_FlingBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBird_DoFlingRoutine__Celeste_Player(Celeste_FlingBird* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBird_MoveRoutine(Celeste_FlingBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBird_LeaveRoutine(Celeste_FlingBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_FlingBird* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 anchor, Microsoft_Xna_Framework_Vector2 to);
extern /* public override */ void Celeste_FlingBird_Render(Celeste_FlingBird* this__);
extern /* private */ void Celeste_FlingBird_DrawLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_FlingBird* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 anchor, Microsoft_Xna_Framework_Vector2 b);
extern /* private */ void Celeste_FlingBird___ctor_b__17_0__System_String(Celeste_FlingBird* this__, System_String* _p0_);
extern /* private */ void Celeste_FlingBird___ctor_b__17_1__System_Single(Celeste_FlingBird* this__, float t);

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBird.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlingBird___c
{
    Celeste_FlingBird___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlingBird___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBird___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FlingBird.<>c

extern Celeste_FlingBird___c** Celeste_FlingBird___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_FlingBird___c___9_REF__ (Celeste_FlingBird___c___9_HANDLER__())

extern System_Comparison_FlingBird_** Celeste_FlingBird___c___9__19_0_HANDLER__(void);
/* public static */ #define Celeste_FlingBird___c___9__19_0_REF__ (Celeste_FlingBird___c___9__19_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<>c

extern /* public sealed */ void Celeste_FlingBird___c__ctor(Celeste_FlingBird___c* this__);
extern /* internal sealed */ int32_t Celeste_FlingBird___c__Awake_b__19_0__Celeste_FlingBird_Celeste_FlingBird(Celeste_FlingBird___c* this__, Celeste_FlingBird* a, Celeste_FlingBird* b);

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBird.<DoFlingRoutine>d__23

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlingBird__DoFlingRoutine_d__23
{
    Celeste_FlingBird__DoFlingRoutine_d__23_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FlingBird* __4__this;
    Celeste_Player* player;
    Celeste_Level* _level_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlingBird__DoFlingRoutine_d__23_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBird__DoFlingRoutine_d__23);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<DoFlingRoutine>d__23

extern /* public sealed */ void Celeste_FlingBird__DoFlingRoutine_d__23__ctor__System_Int32(Celeste_FlingBird__DoFlingRoutine_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBird__DoFlingRoutine_d__23_System_IDisposable_Dispose(Celeste_FlingBird__DoFlingRoutine_d__23* this__);
extern /* private sealed */ bool Celeste_FlingBird__DoFlingRoutine_d__23_MoveNext(Celeste_FlingBird__DoFlingRoutine_d__23* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__DoFlingRoutine_d__23* this__);
extern /* private sealed */ void Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_Reset(Celeste_FlingBird__DoFlingRoutine_d__23* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__DoFlingRoutine_d__23* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBird.<LeaveRoutine>d__25

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlingBird__LeaveRoutine_d__25
{
    Celeste_FlingBird__LeaveRoutine_d__25_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FlingBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlingBird__LeaveRoutine_d__25_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBird__LeaveRoutine_d__25);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<LeaveRoutine>d__25

extern /* public sealed */ void Celeste_FlingBird__LeaveRoutine_d__25__ctor__System_Int32(Celeste_FlingBird__LeaveRoutine_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBird__LeaveRoutine_d__25_System_IDisposable_Dispose(Celeste_FlingBird__LeaveRoutine_d__25* this__);
extern /* private sealed */ bool Celeste_FlingBird__LeaveRoutine_d__25_MoveNext(Celeste_FlingBird__LeaveRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__LeaveRoutine_d__25* this__);
extern /* private sealed */ void Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_FlingBird__LeaveRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__LeaveRoutine_d__25* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBird.<MoveOnCurve>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlingBird__MoveOnCurve_d__26
{
    Celeste_FlingBird__MoveOnCurve_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
    Microsoft_Xna_Framework_Vector2 anchor;
    Celeste_FlingBird* __4__this;
    Monocle_SimpleCurve _curve_5__2;
    float _duration_5__3;
    Microsoft_Xna_Framework_Vector2 _was_5__4;
    float _t_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlingBird__MoveOnCurve_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBird__MoveOnCurve_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<MoveOnCurve>d__26

extern /* public sealed */ void Celeste_FlingBird__MoveOnCurve_d__26__ctor__System_Int32(Celeste_FlingBird__MoveOnCurve_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBird__MoveOnCurve_d__26_System_IDisposable_Dispose(Celeste_FlingBird__MoveOnCurve_d__26* this__);
extern /* private sealed */ bool Celeste_FlingBird__MoveOnCurve_d__26_MoveNext(Celeste_FlingBird__MoveOnCurve_d__26* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__MoveOnCurve_d__26* this__);
extern /* private sealed */ void Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_Reset(Celeste_FlingBird__MoveOnCurve_d__26* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__MoveOnCurve_d__26* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBird.<MoveRoutine>d__24

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlingBird__MoveRoutine_d__24
{
    Celeste_FlingBird__MoveRoutine_d__24_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FlingBird* __4__this;
    bool _atEnding_5__2;
    int32_t _nodeIndex_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlingBird__MoveRoutine_d__24_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBird__MoveRoutine_d__24);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<MoveRoutine>d__24

extern /* public sealed */ void Celeste_FlingBird__MoveRoutine_d__24__ctor__System_Int32(Celeste_FlingBird__MoveRoutine_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBird__MoveRoutine_d__24_System_IDisposable_Dispose(Celeste_FlingBird__MoveRoutine_d__24* this__);
extern /* private sealed */ bool Celeste_FlingBird__MoveRoutine_d__24_MoveNext(Celeste_FlingBird__MoveRoutine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__MoveRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__MoveRoutine_d__24* this__);
extern /* private sealed */ void Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_Reset(Celeste_FlingBird__MoveRoutine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__MoveRoutine_d__24* this__);

#endif

#ifdef __cplusplus
}
#endif
