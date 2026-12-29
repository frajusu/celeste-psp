// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HeartGemDisplay Celeste_HeartGemDisplay;
/* private sealed class */ typedef struct Celeste_HeartGemDisplay___c__DisplayClass11_0 Celeste_HeartGemDisplay___c__DisplayClass11_0;
/* private sealed class */ typedef struct Celeste_HeartGemDisplay__AppearSequence_d__17 Celeste_HeartGemDisplay__AppearSequence_d__17;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_HeartGemDisplay_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_HeartGemDisplay___c__DisplayClass11_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_HeartGemDisplay__AppearSequence_d__17_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGemDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_HeartGemDisplay
{
    Celeste_HeartGemDisplay_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    il2c_arraytype(Monocle_Sprite)* Sprites;
    Microsoft_Xna_Framework_Vector2 TargetPosition;
    Monocle_Image* bg;
    Monocle_Wiggler* rotateWiggler;
    Monocle_Coroutine* routine;
    Microsoft_Xna_Framework_Vector2 bounce;
    Monocle_Tween* tween;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_HeartGemDisplay_VTABLE_DECL__ Celeste_HeartGemDisplay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGemDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDisplay

extern /* private */ Microsoft_Xna_Framework_Color Celeste_HeartGemDisplay_get_SpriteColor(Celeste_HeartGemDisplay* this__);
extern /* private */ void Celeste_HeartGemDisplay_set_SpriteColor__Microsoft_Xna_Framework_Color(Celeste_HeartGemDisplay* this__, Microsoft_Xna_Framework_Color value);
extern /* public */ void Celeste_HeartGemDisplay__ctor__System_Int32_System_Boolean(Celeste_HeartGemDisplay* this__, int32_t heartgem, bool hasGem);
extern /* public */ void Celeste_HeartGemDisplay_Wiggle(Celeste_HeartGemDisplay* this__);
extern /* public */ void Celeste_HeartGemDisplay_Appear__Celeste_AreaMode(Celeste_HeartGemDisplay* this__, Celeste_AreaMode mode);
extern /* public */ void Celeste_HeartGemDisplay_SetCurrentMode__Celeste_AreaMode_System_Boolean(Celeste_HeartGemDisplay* this__, Celeste_AreaMode mode, bool has);
extern /* public override */ void Celeste_HeartGemDisplay_Update(Celeste_HeartGemDisplay* this__);
extern /* public override */ void Celeste_HeartGemDisplay_Render(Celeste_HeartGemDisplay* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGemDisplay_AppearSequence__Monocle_Sprite(Celeste_HeartGemDisplay* this__, Monocle_Sprite* sprite);
extern /* private */ void Celeste_HeartGemDisplay___ctor_b__11_0__Monocle_Tween(Celeste_HeartGemDisplay* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGemDisplay.<>c__DisplayClass11_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_HeartGemDisplay___c__DisplayClass11_0
{
    Celeste_HeartGemDisplay___c__DisplayClass11_0_VTABLE_DECL__* vptr0__;
    Monocle_SimpleCurve curve;
    Celeste_HeartGemDisplay* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_HeartGemDisplay___c__DisplayClass11_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGemDisplay___c__DisplayClass11_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDisplay.<>c__DisplayClass11_0

extern /* public sealed */ void Celeste_HeartGemDisplay___c__DisplayClass11_0__ctor(Celeste_HeartGemDisplay___c__DisplayClass11_0* this__);
extern /* internal sealed */ void Celeste_HeartGemDisplay___c__DisplayClass11_0___ctor_b__1__Monocle_Tween(Celeste_HeartGemDisplay___c__DisplayClass11_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGemDisplay.<AppearSequence>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_HeartGemDisplay__AppearSequence_d__17
{
    Celeste_HeartGemDisplay__AppearSequence_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Sprite* sprite;
    Celeste_HeartGemDisplay* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_HeartGemDisplay__AppearSequence_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGemDisplay__AppearSequence_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDisplay.<AppearSequence>d__17

extern /* public sealed */ void Celeste_HeartGemDisplay__AppearSequence_d__17__ctor__System_Int32(Celeste_HeartGemDisplay__AppearSequence_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGemDisplay__AppearSequence_d__17_System_IDisposable_Dispose(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);
extern /* private sealed */ bool Celeste_HeartGemDisplay__AppearSequence_d__17_MoveNext(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);
extern /* private sealed */ System_Object* Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);
extern /* private sealed */ void Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_Reset(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);
extern /* private sealed */ System_Object* Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_get_Current(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);

#endif

#ifdef __cplusplus
}
#endif
