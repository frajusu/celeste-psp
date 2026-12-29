// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ClutterAbsorbEffect Celeste_ClutterAbsorbEffect;
/* private sealed class */ typedef struct Celeste_ClutterAbsorbEffect___c Celeste_ClutterAbsorbEffect___c;
/* private sealed class */ typedef struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7 Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7;
/* private sealed class */ typedef struct Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5 Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ClutterAbsorbEffect_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterAbsorbEffect___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterAbsorbEffect

// [1-1-2] Class layout
/* public class */ struct Celeste_ClutterAbsorbEffect
{
    Celeste_ClutterAbsorbEffect_VTABLE_DECL__* vptr0__;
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
    Celeste_Level* level;
    System_Collections_Generic_List_ClutterCabinet_* cabinets;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ClutterAbsorbEffect_VTABLE_DECL__ Celeste_ClutterAbsorbEffect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterAbsorbEffect);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterAbsorbEffect

extern /* public */ void Celeste_ClutterAbsorbEffect__ctor(Celeste_ClutterAbsorbEffect* this__);
extern /* public override */ void Celeste_ClutterAbsorbEffect_Added__Monocle_Scene(Celeste_ClutterAbsorbEffect* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_ClutterAbsorbEffect_FlyClutter__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_System_Boolean_System_Single(Celeste_ClutterAbsorbEffect* this__, Microsoft_Xna_Framework_Vector2 position, Monocle_MTexture* texture, bool shake, float delay);
extern /* private */ System_Collections_IEnumerator* Celeste_ClutterAbsorbEffect_FlyClutterRoutine__Monocle_Image_System_Boolean_System_Single(Celeste_ClutterAbsorbEffect* this__, Monocle_Image* img, bool shake, float delay);
extern /* public */ void Celeste_ClutterAbsorbEffect_CloseCabinets(Celeste_ClutterAbsorbEffect* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ClutterAbsorbEffect_CloseCabinetsRoutine(Celeste_ClutterAbsorbEffect* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterAbsorbEffect.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterAbsorbEffect___c
{
    Celeste_ClutterAbsorbEffect___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterAbsorbEffect___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterAbsorbEffect___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterAbsorbEffect.<>c

extern Celeste_ClutterAbsorbEffect___c** Celeste_ClutterAbsorbEffect___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_ClutterAbsorbEffect___c___9_REF__ (Celeste_ClutterAbsorbEffect___c___9_HANDLER__())

extern System_Comparison_ClutterCabinet_** Celeste_ClutterAbsorbEffect___c___9__7_0_HANDLER__(void);
/* public static */ #define Celeste_ClutterAbsorbEffect___c___9__7_0_REF__ (Celeste_ClutterAbsorbEffect___c___9__7_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterAbsorbEffect.<>c

extern /* public sealed */ void Celeste_ClutterAbsorbEffect___c__ctor(Celeste_ClutterAbsorbEffect___c* this__);
extern /* internal sealed */ int32_t Celeste_ClutterAbsorbEffect___c__CloseCabinetsRoutine_b__7_0__Celeste_ClutterCabinet_Celeste_ClutterCabinet(Celeste_ClutterAbsorbEffect___c* this__, Celeste_ClutterCabinet* a, Celeste_ClutterCabinet* b);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7
{
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ClutterAbsorbEffect* __4__this;
    int32_t _i_5__2;
    System_Collections_Generic_List_ClutterCabinet__Enumerator __7__wrap2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7

extern /* public sealed */ void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7__ctor__System_Int32(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ bool Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_MoveNext(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7___m__Finally1(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5
{
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float delay;
    Celeste_ClutterAbsorbEffect* __4__this;
    Monocle_Image* img;
    bool shake;
    Celeste_ClutterCabinet* _cabinet_5__2;
    Microsoft_Xna_Framework_Vector2 _from_5__3;
    Monocle_SimpleCurve _curve_5__4;
    float _time2_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5

extern /* public sealed */ void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5__ctor__System_Int32(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_IDisposable_Dispose(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);
extern /* private sealed */ bool Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_MoveNext(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);
extern /* private sealed */ System_Object* Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_Reset(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);
extern /* private sealed */ System_Object* Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_get_Current(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);

#endif

#ifdef __cplusplus
}
#endif
