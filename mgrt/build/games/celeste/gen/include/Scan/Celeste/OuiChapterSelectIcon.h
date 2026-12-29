// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiChapterSelectIcon Celeste_OuiChapterSelectIcon;
/* private sealed class */ typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass31_0 Celeste_OuiChapterSelectIcon___c__DisplayClass31_0;
/* private sealed class */ typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass33_0 Celeste_OuiChapterSelectIcon___c__DisplayClass33_0;
/* private sealed class */ typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass34_0 Celeste_OuiChapterSelectIcon___c__DisplayClass34_0;
/* private sealed class */ typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass35_0 Celeste_OuiChapterSelectIcon___c__DisplayClass35_0;
/* private sealed class */ typedef struct Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37 Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37;
/* private sealed class */ typedef struct Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39 Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_OuiChapterSelectIcon_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelectIcon___c__DisplayClass31_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelectIcon___c__DisplayClass33_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelectIcon___c__DisplayClass34_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelectIcon___c__DisplayClass35_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelectIcon

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiChapterSelectIcon
{
    Celeste_OuiChapterSelectIcon_VTABLE_DECL__* vptr0__;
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
    int32_t Area;
    bool New;
    Microsoft_Xna_Framework_Vector2 Scale;
    float Rotation;
    float sizeEase;
    bool AssistModeUnlockable;
    bool HideIcon;
    Monocle_Wiggler* newWiggle;
    bool hidden;
    bool selected;
    Monocle_Tween* tween;
    Monocle_Wiggler* wiggler;
    bool wiggleLeft;
    int32_t rotateDir;
    Microsoft_Xna_Framework_Vector2 shake;
    float spotlightAlpha;
    float spotlightRadius;
    Monocle_MTexture* front;
    Monocle_MTexture* back;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_OuiChapterSelectIcon_VTABLE_DECL__ Celeste_OuiChapterSelectIcon_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelectIcon);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiChapterSelectIcon

extern float* Celeste_OuiChapterSelectIcon_IdleSize_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterSelectIcon_IdleSize_REF__ (Celeste_OuiChapterSelectIcon_IdleSize_HANDLER__())

extern float* Celeste_OuiChapterSelectIcon_HoverSize_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterSelectIcon_HoverSize_REF__ (Celeste_OuiChapterSelectIcon_HoverSize_HANDLER__())

extern float* Celeste_OuiChapterSelectIcon_HoverSpacing_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterSelectIcon_HoverSpacing_REF__ (Celeste_OuiChapterSelectIcon_HoverSpacing_HANDLER__())

extern float* Celeste_OuiChapterSelectIcon_IdleY_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterSelectIcon_IdleY_REF__ (Celeste_OuiChapterSelectIcon_IdleY_HANDLER__())

extern float* Celeste_OuiChapterSelectIcon_HoverY_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterSelectIcon_HoverY_REF__ (Celeste_OuiChapterSelectIcon_HoverY_HANDLER__())

extern float* Celeste_OuiChapterSelectIcon_Spacing_HANDLER__(void);
/* public const */ #define Celeste_OuiChapterSelectIcon_Spacing_REF__ (Celeste_OuiChapterSelectIcon_Spacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterSelectIcon_get_IdlePosition(Celeste_OuiChapterSelectIcon* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterSelectIcon_get_HiddenPosition(Celeste_OuiChapterSelectIcon* this__);
extern /* public */ void Celeste_OuiChapterSelectIcon__ctor__System_Int32_Monocle_MTexture_Monocle_MTexture(Celeste_OuiChapterSelectIcon* this__, int32_t area, Monocle_MTexture* front, Monocle_MTexture* back);
extern /* public */ void Celeste_OuiChapterSelectIcon_Hovered__System_Int32(Celeste_OuiChapterSelectIcon* this__, int32_t dir);
extern /* public */ void Celeste_OuiChapterSelectIcon_Select(Celeste_OuiChapterSelectIcon* this__);
extern /* public */ void Celeste_OuiChapterSelectIcon_SnapToSelected(Celeste_OuiChapterSelectIcon* this__);
extern /* public */ void Celeste_OuiChapterSelectIcon_Unselect(Celeste_OuiChapterSelectIcon* this__);
extern /* public */ void Celeste_OuiChapterSelectIcon_Hide(Celeste_OuiChapterSelectIcon* this__);
extern /* public */ void Celeste_OuiChapterSelectIcon_Show(Celeste_OuiChapterSelectIcon* this__);
extern /* public */ void Celeste_OuiChapterSelectIcon_AssistModeUnlock__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelectIcon_AssistModeUnlockRoutine__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete);
extern /* public */ void Celeste_OuiChapterSelectIcon_HighlightUnlock__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelectIcon_HighlightUnlockRoutine__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete);
extern /* private */ void Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween_(Celeste_OuiChapterSelectIcon* this__, float duration, System_Action_Tween_* callback);
extern /* private */ void Celeste_OuiChapterSelectIcon_StopTween(Celeste_OuiChapterSelectIcon* this__);
extern /* private */ void Celeste_OuiChapterSelectIcon_SetSelectedPercent__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiChapterSelectIcon* this__, Microsoft_Xna_Framework_Vector2 from, float p);
extern /* public override */ void Celeste_OuiChapterSelectIcon_Update(Celeste_OuiChapterSelectIcon* this__);
extern /* public override */ void Celeste_OuiChapterSelectIcon_Render(Celeste_OuiChapterSelectIcon* this__);
extern /* private */ void Celeste_OuiChapterSelectIcon___ctor_b__29_0__System_Single(Celeste_OuiChapterSelectIcon* this__, float f);
extern /* private */ void Celeste_OuiChapterSelectIcon__StartTween_b__40_0__Monocle_Tween(Celeste_OuiChapterSelectIcon* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelectIcon.<>c__DisplayClass31_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelectIcon___c__DisplayClass31_0
{
    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiChapterSelectIcon* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelectIcon___c__DisplayClass31_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<>c__DisplayClass31_0

extern /* public sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* this__);
extern /* internal sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__Select_b__0__Monocle_Tween(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelectIcon.<>c__DisplayClass33_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelectIcon___c__DisplayClass33_0
{
    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiChapterSelectIcon* __4__this;
    Microsoft_Xna_Framework_Vector2 to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelectIcon___c__DisplayClass33_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<>c__DisplayClass33_0

extern /* public sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* this__);
extern /* internal sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__Unselect_b__0__Monocle_Tween(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelectIcon.<>c__DisplayClass34_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelectIcon___c__DisplayClass34_0
{
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiChapterSelectIcon* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelectIcon___c__DisplayClass34_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<>c__DisplayClass34_0

extern /* public sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* this__);
extern /* internal sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__Hide_b__0__Monocle_Tween(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelectIcon.<>c__DisplayClass35_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelectIcon___c__DisplayClass35_0
{
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiChapterSelectIcon* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelectIcon___c__DisplayClass35_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<>c__DisplayClass35_0

extern /* public sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* this__);
extern /* internal sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__Show_b__0__Monocle_Tween(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37
{
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterSelectIcon* __4__this;
    System_Action* onComplete;
    float _p3_5__2;
    int32_t _i_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37

extern /* public sealed */ void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37__ctor__System_Int32(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_IDisposable_Dispose(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_MoveNext(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);
extern /* private sealed */ void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39
{
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterSelectIcon* __4__this;
    System_Action* onComplete;
    float _p2_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39

extern /* public sealed */ void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39__ctor__System_Int32(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_IDisposable_Dispose(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_MoveNext(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);
extern /* private sealed */ void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);

#endif

#ifdef __cplusplus
}
#endif
