// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiTitleScreen Celeste_OuiTitleScreen;
/* private sealed class */ typedef struct Celeste_OuiTitleScreen___c__DisplayClass14_0 Celeste_OuiTitleScreen___c__DisplayClass14_0;
/* private sealed class */ typedef struct Celeste_OuiTitleScreen___c__DisplayClass15_0 Celeste_OuiTitleScreen___c__DisplayClass15_0;
/* private sealed class */ typedef struct Celeste_OuiTitleScreen__Enter_d__14 Celeste_OuiTitleScreen__Enter_d__14;
/* private sealed class */ typedef struct Celeste_OuiTitleScreen__FadeBgTo_d__16 Celeste_OuiTitleScreen__FadeBgTo_d__16;
/* private sealed class */ typedef struct Celeste_OuiTitleScreen__Leave_d__15 Celeste_OuiTitleScreen__Leave_d__15;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiTitleScreen_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiTitleScreen___c__DisplayClass14_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiTitleScreen___c__DisplayClass15_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiTitleScreen__Enter_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiTitleScreen__FadeBgTo_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiTitleScreen__Leave_d__15_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiTitleScreen

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiTitleScreen
{
    Celeste_OuiTitleScreen_VTABLE_DECL__* vptr0__;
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
    bool Focused;
    float alpha;
    float fade;
    System_String* version;
    bool hideConfirmButton;
    Monocle_Image* logo;
    Monocle_MTexture* title;
    System_Collections_Generic_List_MTexture_* reflections;
    float textY;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiTitleScreen_VTABLE_DECL__ Celeste_OuiTitleScreen_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiTitleScreen);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiTitleScreen

extern Celeste_MountainCamera* Celeste_OuiTitleScreen_MountainTarget_HANDLER__(void);
/* public static readonly */ #define Celeste_OuiTitleScreen_MountainTarget_REF__ (Celeste_OuiTitleScreen_MountainTarget_HANDLER__())

extern float* Celeste_OuiTitleScreen_TextY_HANDLER__(void);
/* private const */ #define Celeste_OuiTitleScreen_TextY_REF__ (Celeste_OuiTitleScreen_TextY_HANDLER__())

extern float* Celeste_OuiTitleScreen_TextOutY_HANDLER__(void);
/* private const */ #define Celeste_OuiTitleScreen_TextOutY_REF__ (Celeste_OuiTitleScreen_TextOutY_HANDLER__())

extern int32_t* Celeste_OuiTitleScreen_ReflectionSliceSize_HANDLER__(void);
/* private const */ #define Celeste_OuiTitleScreen_ReflectionSliceSize_REF__ (Celeste_OuiTitleScreen_ReflectionSliceSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen

extern /* public */ void Celeste_OuiTitleScreen__ctor(Celeste_OuiTitleScreen* this__);
extern /* public override */ bool Celeste_OuiTitleScreen_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_OuiTitleScreen* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiTitleScreen_Enter__Celeste_Oui(Celeste_OuiTitleScreen* this__, Celeste_Oui* from);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiTitleScreen_Leave__Celeste_Oui(Celeste_OuiTitleScreen* this__, Celeste_Oui* next);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiTitleScreen_FadeBgTo__System_Single(Celeste_OuiTitleScreen* this__, float to);
extern /* public override */ void Celeste_OuiTitleScreen_Update(Celeste_OuiTitleScreen* this__);
extern /* public override */ void Celeste_OuiTitleScreen_Render(Celeste_OuiTitleScreen* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiTitleScreen.<>c__DisplayClass14_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiTitleScreen___c__DisplayClass14_0
{
    Celeste_OuiTitleScreen___c__DisplayClass14_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiTitleScreen* __4__this;
    float start;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiTitleScreen___c__DisplayClass14_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiTitleScreen___c__DisplayClass14_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<>c__DisplayClass14_0

extern /* public sealed */ void Celeste_OuiTitleScreen___c__DisplayClass14_0__ctor(Celeste_OuiTitleScreen___c__DisplayClass14_0* this__);
extern /* internal sealed */ void Celeste_OuiTitleScreen___c__DisplayClass14_0__Enter_b__0__Monocle_Tween(Celeste_OuiTitleScreen___c__DisplayClass14_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiTitleScreen.<>c__DisplayClass15_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiTitleScreen___c__DisplayClass15_0
{
    Celeste_OuiTitleScreen___c__DisplayClass15_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiTitleScreen* __4__this;
    float start;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiTitleScreen___c__DisplayClass15_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiTitleScreen___c__DisplayClass15_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_OuiTitleScreen___c__DisplayClass15_0__ctor(Celeste_OuiTitleScreen___c__DisplayClass15_0* this__);
extern /* internal sealed */ void Celeste_OuiTitleScreen___c__DisplayClass15_0__Leave_b__0__Monocle_Tween(Celeste_OuiTitleScreen___c__DisplayClass15_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiTitleScreen.<Enter>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiTitleScreen__Enter_d__14
{
    Celeste_OuiTitleScreen__Enter_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiTitleScreen* __4__this;
    Celeste_OuiTitleScreen___c__DisplayClass14_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiTitleScreen__Enter_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiTitleScreen__Enter_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<Enter>d__14

extern /* public sealed */ void Celeste_OuiTitleScreen__Enter_d__14__ctor__System_Int32(Celeste_OuiTitleScreen__Enter_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiTitleScreen__Enter_d__14_System_IDisposable_Dispose(Celeste_OuiTitleScreen__Enter_d__14* this__);
extern /* private sealed */ bool Celeste_OuiTitleScreen__Enter_d__14_MoveNext(Celeste_OuiTitleScreen__Enter_d__14* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__Enter_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__Enter_d__14* this__);
extern /* private sealed */ void Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__Enter_d__14* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__Enter_d__14_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__Enter_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiTitleScreen.<FadeBgTo>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiTitleScreen__FadeBgTo_d__16
{
    Celeste_OuiTitleScreen__FadeBgTo_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiTitleScreen* __4__this;
    float to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiTitleScreen__FadeBgTo_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiTitleScreen__FadeBgTo_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<FadeBgTo>d__16

extern /* public sealed */ void Celeste_OuiTitleScreen__FadeBgTo_d__16__ctor__System_Int32(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiTitleScreen__FadeBgTo_d__16_System_IDisposable_Dispose(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);
extern /* private sealed */ bool Celeste_OuiTitleScreen__FadeBgTo_d__16_MoveNext(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);
extern /* private sealed */ void Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__FadeBgTo_d__16_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__FadeBgTo_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiTitleScreen.<Leave>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiTitleScreen__Leave_d__15
{
    Celeste_OuiTitleScreen__Leave_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiTitleScreen* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiTitleScreen__Leave_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiTitleScreen__Leave_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiTitleScreen.<Leave>d__15

extern /* public sealed */ void Celeste_OuiTitleScreen__Leave_d__15__ctor__System_Int32(Celeste_OuiTitleScreen__Leave_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiTitleScreen__Leave_d__15_System_IDisposable_Dispose(Celeste_OuiTitleScreen__Leave_d__15* this__);
extern /* private sealed */ bool Celeste_OuiTitleScreen__Leave_d__15_MoveNext(Celeste_OuiTitleScreen__Leave_d__15* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__Leave_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiTitleScreen__Leave_d__15* this__);
extern /* private sealed */ void Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_Reset(Celeste_OuiTitleScreen__Leave_d__15* this__);
extern /* private sealed */ System_Object* Celeste_OuiTitleScreen__Leave_d__15_System_Collections_IEnumerator_get_Current(Celeste_OuiTitleScreen__Leave_d__15* this__);

#endif

#ifdef __cplusplus
}
#endif
