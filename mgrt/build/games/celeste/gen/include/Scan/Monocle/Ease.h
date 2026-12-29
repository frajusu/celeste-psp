// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_Ease Monocle_Ease;
/* public sealed delegate */ typedef System_MulticastDelegate Monocle_Ease_Easer;
/* private sealed class */ typedef struct Monocle_Ease___c Monocle_Ease___c;
/* private sealed class */ typedef struct Monocle_Ease___c__DisplayClass35_0 Monocle_Ease___c__DisplayClass35_0;
/* private sealed class */ typedef struct Monocle_Ease___c__DisplayClass36_0 Monocle_Ease___c__DisplayClass36_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Ease_VTABLE_DECL__;
typedef System_MulticastDelegate_VTABLE_DECL__ Monocle_Ease_Easer_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Ease___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Ease___c__DisplayClass35_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Ease___c__DisplayClass36_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Ease

// [1-1-2] Class layout
/* public static class */ struct Monocle_Ease
{
    Monocle_Ease_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Ease_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Ease);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Ease

extern Monocle_Ease_Easer** Monocle_Ease_Linear_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_Linear_REF__ (Monocle_Ease_Linear_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_SineIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_SineIn_REF__ (Monocle_Ease_SineIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_SineOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_SineOut_REF__ (Monocle_Ease_SineOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_SineInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_SineInOut_REF__ (Monocle_Ease_SineInOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_QuadIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_QuadIn_REF__ (Monocle_Ease_QuadIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_QuadOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_QuadOut_REF__ (Monocle_Ease_QuadOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_QuadInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_QuadInOut_REF__ (Monocle_Ease_QuadInOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_CubeIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_CubeIn_REF__ (Monocle_Ease_CubeIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_CubeOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_CubeOut_REF__ (Monocle_Ease_CubeOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_CubeInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_CubeInOut_REF__ (Monocle_Ease_CubeInOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_QuintIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_QuintIn_REF__ (Monocle_Ease_QuintIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_QuintOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_QuintOut_REF__ (Monocle_Ease_QuintOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_QuintInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_QuintInOut_REF__ (Monocle_Ease_QuintInOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_ExpoIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_ExpoIn_REF__ (Monocle_Ease_ExpoIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_ExpoOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_ExpoOut_REF__ (Monocle_Ease_ExpoOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_ExpoInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_ExpoInOut_REF__ (Monocle_Ease_ExpoInOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BackIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BackIn_REF__ (Monocle_Ease_BackIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BackOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BackOut_REF__ (Monocle_Ease_BackOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BackInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BackInOut_REF__ (Monocle_Ease_BackInOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BigBackIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BigBackIn_REF__ (Monocle_Ease_BigBackIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BigBackOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BigBackOut_REF__ (Monocle_Ease_BigBackOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BigBackInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BigBackInOut_REF__ (Monocle_Ease_BigBackInOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_ElasticIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_ElasticIn_REF__ (Monocle_Ease_ElasticIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_ElasticOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_ElasticOut_REF__ (Monocle_Ease_ElasticOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_ElasticInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_ElasticInOut_REF__ (Monocle_Ease_ElasticInOut_HANDLER__())

extern float* Monocle_Ease_B1_HANDLER__(void);
/* private const */ #define Monocle_Ease_B1_REF__ (Monocle_Ease_B1_HANDLER__())

extern float* Monocle_Ease_B2_HANDLER__(void);
/* private const */ #define Monocle_Ease_B2_REF__ (Monocle_Ease_B2_HANDLER__())

extern float* Monocle_Ease_B3_HANDLER__(void);
/* private const */ #define Monocle_Ease_B3_REF__ (Monocle_Ease_B3_HANDLER__())

extern float* Monocle_Ease_B4_HANDLER__(void);
/* private const */ #define Monocle_Ease_B4_REF__ (Monocle_Ease_B4_HANDLER__())

extern float* Monocle_Ease_B5_HANDLER__(void);
/* private const */ #define Monocle_Ease_B5_REF__ (Monocle_Ease_B5_HANDLER__())

extern float* Monocle_Ease_B6_HANDLER__(void);
/* private const */ #define Monocle_Ease_B6_REF__ (Monocle_Ease_B6_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BounceIn_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BounceIn_REF__ (Monocle_Ease_BounceIn_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BounceOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BounceOut_REF__ (Monocle_Ease_BounceOut_HANDLER__())

extern Monocle_Ease_Easer** Monocle_Ease_BounceInOut_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease_BounceInOut_REF__ (Monocle_Ease_BounceInOut_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease

extern /* public static sealed */ Monocle_Ease_Easer* Monocle_Ease_Invert__Monocle_Ease_Easer(Monocle_Ease_Easer* easer);
extern /* public static sealed */ Monocle_Ease_Easer* Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(Monocle_Ease_Easer* first, Monocle_Ease_Easer* second);
extern /* public static sealed */ float Monocle_Ease_UpDown__System_Single(float eased);

////////////////////////////////////////////////////////////
// [1] Monocle.Ease.Easer

// [1-5-1] VTable (Same as System.MulticastDelegate)
#define Monocle_Ease_Easer_VTABLE__ System_MulticastDelegate_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Ease_Easer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease.Easer

extern /* public extern */ float Monocle_Ease_Easer_Invoke__System_Single(Monocle_Ease_Easer* this__, float t);

////////////////////////////////////////////////////////////
// [1] Monocle.Ease.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_Ease___c
{
    Monocle_Ease___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Ease___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Ease___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Ease.<>c

extern Monocle_Ease___c** Monocle_Ease___c___9_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease___c___9_REF__ (Monocle_Ease___c___9_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease.<>c

extern /* public sealed */ void Monocle_Ease___c__ctor(Monocle_Ease___c* this__);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_0__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_1__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_2__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_3__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_4__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_5__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_6__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_7__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_8__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_9__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_10__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_11__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_12__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_13__System_Single(Monocle_Ease___c* this__, float t);
extern /* internal sealed */ float Monocle_Ease___c___cctor_b__38_14__System_Single(Monocle_Ease___c* this__, float t);

////////////////////////////////////////////////////////////
// [1] Monocle.Ease.<>c__DisplayClass35_0

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_Ease___c__DisplayClass35_0
{
    Monocle_Ease___c__DisplayClass35_0_VTABLE_DECL__* vptr0__;
    Monocle_Ease_Easer* easer;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Ease___c__DisplayClass35_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Ease___c__DisplayClass35_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease.<>c__DisplayClass35_0

extern /* public sealed */ void Monocle_Ease___c__DisplayClass35_0__ctor(Monocle_Ease___c__DisplayClass35_0* this__);
extern /* internal sealed */ float Monocle_Ease___c__DisplayClass35_0__Invert_b__0__System_Single(Monocle_Ease___c__DisplayClass35_0* this__, float t);

////////////////////////////////////////////////////////////
// [1] Monocle.Ease.<>c__DisplayClass36_0

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_Ease___c__DisplayClass36_0
{
    Monocle_Ease___c__DisplayClass36_0_VTABLE_DECL__* vptr0__;
    Monocle_Ease_Easer* second;
    Monocle_Ease_Easer* first;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Ease___c__DisplayClass36_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Ease___c__DisplayClass36_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease.<>c__DisplayClass36_0

extern /* public sealed */ void Monocle_Ease___c__DisplayClass36_0__ctor(Monocle_Ease___c__DisplayClass36_0* this__);
extern /* internal sealed */ float Monocle_Ease___c__DisplayClass36_0__Follow_b__0__System_Single(Monocle_Ease___c__DisplayClass36_0* this__, float t);

#endif

#ifdef __cplusplus
}
#endif
