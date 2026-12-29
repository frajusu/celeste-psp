// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BadelineDummy Celeste_BadelineDummy;
/* private sealed class */ typedef struct Celeste_BadelineDummy__FloatTo_d__13 Celeste_BadelineDummy__FloatTo_d__13;
/* private sealed class */ typedef struct Celeste_BadelineDummy__SmashBlock_d__15 Celeste_BadelineDummy__SmashBlock_d__15;
/* private sealed class */ typedef struct Celeste_BadelineDummy__WalkTo_d__14 Celeste_BadelineDummy__WalkTo_d__14;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BadelineDummy_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineDummy__FloatTo_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineDummy__SmashBlock_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BadelineDummy__WalkTo_d__14_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineDummy

// [1-1-2] Class layout
/* public class */ struct Celeste_BadelineDummy
{
    Celeste_BadelineDummy_VTABLE_DECL__* vptr0__;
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
    Celeste_BadelineAutoAnimator* AutoAnimator;
    Monocle_SineWave* Wave;
    Celeste_VertexLight* Light;
    float FloatSpeed;
    float FloatAccel;
    float Floatness;
    Microsoft_Xna_Framework_Vector2 floatNormal;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BadelineDummy_VTABLE_DECL__ Celeste_BadelineDummy_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineDummy);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineDummy

extern /* public */ void Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(Celeste_BadelineDummy* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_BadelineDummy_Appear__Celeste_Level_System_Boolean(Celeste_BadelineDummy* this__, Celeste_Level* level, bool silent);
extern /* public */ void Celeste_BadelineDummy_Vanish(Celeste_BadelineDummy* this__);
extern /* private */ void Celeste_BadelineDummy_Shockwave(Celeste_BadelineDummy* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(Celeste_BadelineDummy* this__, Microsoft_Xna_Framework_Vector2 target, System_Nullable_Int32_ turnAtEndTo, bool faceDirection, bool fadeLight, bool quickEnd);
extern /* public */ System_Collections_IEnumerator* Celeste_BadelineDummy_WalkTo__System_Single_System_Single(Celeste_BadelineDummy* this__, float x, float speed);
extern /* public */ System_Collections_IEnumerator* Celeste_BadelineDummy_SmashBlock__Microsoft_Xna_Framework_Vector2(Celeste_BadelineDummy* this__, Microsoft_Xna_Framework_Vector2 target);
extern /* public override */ void Celeste_BadelineDummy_Update(Celeste_BadelineDummy* this__);
extern /* public override */ void Celeste_BadelineDummy_Render(Celeste_BadelineDummy* this__);
extern /* private */ void Celeste_BadelineDummy___ctor_b__9_0__System_String(Celeste_BadelineDummy* this__, System_String* anim);
extern /* private */ void Celeste_BadelineDummy___ctor_b__9_1__System_Single(Celeste_BadelineDummy* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineDummy.<FloatTo>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineDummy__FloatTo_d__13
{
    Celeste_BadelineDummy__FloatTo_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BadelineDummy* __4__this;
    bool faceDirection;
    Microsoft_Xna_Framework_Vector2 target;
    bool fadeLight;
    bool quickEnd;
    System_Nullable_Int32_ turnAtEndTo;
    Microsoft_Xna_Framework_Vector2 _perp_5__2;
    float _speed_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineDummy__FloatTo_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineDummy__FloatTo_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineDummy.<FloatTo>d__13

extern /* public sealed */ void Celeste_BadelineDummy__FloatTo_d__13__ctor__System_Int32(Celeste_BadelineDummy__FloatTo_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineDummy__FloatTo_d__13_System_IDisposable_Dispose(Celeste_BadelineDummy__FloatTo_d__13* this__);
extern /* private sealed */ bool Celeste_BadelineDummy__FloatTo_d__13_MoveNext(Celeste_BadelineDummy__FloatTo_d__13* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__FloatTo_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__FloatTo_d__13* this__);
extern /* private sealed */ void Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__FloatTo_d__13* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__FloatTo_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineDummy.<SmashBlock>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineDummy__SmashBlock_d__15
{
    Celeste_BadelineDummy__SmashBlock_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BadelineDummy* __4__this;
    Microsoft_Xna_Framework_Vector2 target;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    float _p2_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineDummy__SmashBlock_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineDummy__SmashBlock_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineDummy.<SmashBlock>d__15

extern /* public sealed */ void Celeste_BadelineDummy__SmashBlock_d__15__ctor__System_Int32(Celeste_BadelineDummy__SmashBlock_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineDummy__SmashBlock_d__15_System_IDisposable_Dispose(Celeste_BadelineDummy__SmashBlock_d__15* this__);
extern /* private sealed */ bool Celeste_BadelineDummy__SmashBlock_d__15_MoveNext(Celeste_BadelineDummy__SmashBlock_d__15* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__SmashBlock_d__15* this__);
extern /* private sealed */ void Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__SmashBlock_d__15* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__SmashBlock_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineDummy.<WalkTo>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BadelineDummy__WalkTo_d__14
{
    Celeste_BadelineDummy__WalkTo_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BadelineDummy* __4__this;
    float x;
    float speed;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BadelineDummy__WalkTo_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineDummy__WalkTo_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineDummy.<WalkTo>d__14

extern /* public sealed */ void Celeste_BadelineDummy__WalkTo_d__14__ctor__System_Int32(Celeste_BadelineDummy__WalkTo_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineDummy__WalkTo_d__14_System_IDisposable_Dispose(Celeste_BadelineDummy__WalkTo_d__14* this__);
extern /* private sealed */ bool Celeste_BadelineDummy__WalkTo_d__14_MoveNext(Celeste_BadelineDummy__WalkTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__WalkTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__WalkTo_d__14* this__);
extern /* private sealed */ void Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__WalkTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__WalkTo_d__14* this__);

#endif

#ifdef __cplusplus
}
#endif
