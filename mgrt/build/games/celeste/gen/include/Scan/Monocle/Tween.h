// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Monocle_Tween_TweenMode;
/* public class */ typedef struct Monocle_Tween Monocle_Tween;
/* private sealed class */ typedef struct Monocle_Tween___c__DisplayClass37_0 Monocle_Tween___c__DisplayClass37_0;
/* private sealed class */ typedef struct Monocle_Tween__Wait_d__47 Monocle_Tween__Wait_d__47;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Monocle_Tween_TweenMode_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_Tween_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Tween___c__DisplayClass37_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Tween__Wait_d__47_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Tween.TweenMode

// [1-1-1] Enum layout
/* public enum */ static const Monocle_Tween_TweenMode Monocle_Tween_TweenMode_Persist = 0;
/* public enum */ static const Monocle_Tween_TweenMode Monocle_Tween_TweenMode_Oneshot = 1;
/* public enum */ static const Monocle_Tween_TweenMode Monocle_Tween_TweenMode_Looping = 2;
/* public enum */ static const Monocle_Tween_TweenMode Monocle_Tween_TweenMode_YoyoOneshot = 3;
/* public enum */ static const Monocle_Tween_TweenMode Monocle_Tween_TweenMode_YoyoLooping = 4;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_Tween_TweenMode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tween_TweenMode);

////////////////////////////////////////////////////////////
// [1] Monocle.Tween

// [1-1-2] Class layout
/* public class */ struct Monocle_Tween
{
    Monocle_Tween_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Monocle_Ease_Easer* Easer;
    System_Action_Tween_* OnUpdate;
    System_Action_Tween_* OnComplete;
    System_Action_Tween_* OnStart;
    bool UseRawDeltaTime;
    bool startedReversed;
    uint64_t cachedFrame;
    Monocle_Tween_TweenMode _Mode_k__BackingField;
    float _Duration_k__BackingField;
    float _TimeLeft_k__BackingField;
    float _Percent_k__BackingField;
    float _Eased_k__BackingField;
    bool _Reverse_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_Tween_VTABLE_DECL__ Monocle_Tween_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tween);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Tween

extern System_Collections_Generic_List_Tween_** Monocle_Tween_cached_HANDLER__(void);
/* private static */ #define Monocle_Tween_cached_REF__ (Monocle_Tween_cached_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tween

extern /* public */ Monocle_Tween_TweenMode Monocle_Tween_get_Mode(Monocle_Tween* this__);
extern /* private */ void Monocle_Tween_set_Mode__Monocle_Tween_TweenMode(Monocle_Tween* this__, Monocle_Tween_TweenMode value);
extern /* public */ float Monocle_Tween_get_Duration(Monocle_Tween* this__);
extern /* private */ void Monocle_Tween_set_Duration__System_Single(Monocle_Tween* this__, float value);
extern /* public */ float Monocle_Tween_get_TimeLeft(Monocle_Tween* this__);
extern /* private */ void Monocle_Tween_set_TimeLeft__System_Single(Monocle_Tween* this__, float value);
extern /* public */ float Monocle_Tween_get_Percent(Monocle_Tween* this__);
extern /* private */ void Monocle_Tween_set_Percent__System_Single(Monocle_Tween* this__, float value);
extern /* public */ float Monocle_Tween_get_Eased(Monocle_Tween* this__);
extern /* private */ void Monocle_Tween_set_Eased__System_Single(Monocle_Tween* this__, float value);
extern /* public */ bool Monocle_Tween_get_Reverse(Monocle_Tween* this__);
extern /* private */ void Monocle_Tween_set_Reverse__System_Boolean(Monocle_Tween* this__, bool value);
extern /* public */ float Monocle_Tween_get_Inverted(Monocle_Tween* this__);
extern /* public static */ Monocle_Tween* Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean(Monocle_Tween_TweenMode mode, Monocle_Ease_Easer* easer, float duration, bool start);
extern /* public static */ Monocle_Tween* Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween_(Monocle_Entity* entity, Monocle_Tween_TweenMode tweenMode, float duration, Monocle_Ease_Easer* easer, System_Action_Tween_* onUpdate, System_Action_Tween_* onComplete);
extern /* public static */ Monocle_Tween* Monocle_Tween_Position__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_Monocle_Tween_TweenMode(Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 targetPosition, float duration, Monocle_Ease_Easer* easer, Monocle_Tween_TweenMode tweenMode);
extern /* private */ void Monocle_Tween__ctor(Monocle_Tween* this__);
extern /* private */ void Monocle_Tween_Init__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean(Monocle_Tween* this__, Monocle_Tween_TweenMode mode, Monocle_Ease_Easer* easer, float duration, bool start);
extern /* public override */ void Monocle_Tween_Removed__Monocle_Entity(Monocle_Tween* this__, Monocle_Entity* entity);
extern /* public override */ void Monocle_Tween_Update(Monocle_Tween* this__);
extern /* public */ void Monocle_Tween_Start(Monocle_Tween* this__);
extern /* public */ void Monocle_Tween_Start__System_Boolean(Monocle_Tween* this__, bool reverse);
extern /* public */ void Monocle_Tween_Start__System_Single_System_Boolean(Monocle_Tween* this__, float duration, bool reverse);
extern /* public */ void Monocle_Tween_Stop(Monocle_Tween* this__);
extern /* public */ void Monocle_Tween_Reset(Monocle_Tween* this__);
extern /* public */ System_Collections_IEnumerator* Monocle_Tween_Wait(Monocle_Tween* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.Tween.<>c__DisplayClass37_0

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_Tween___c__DisplayClass37_0
{
    Monocle_Tween___c__DisplayClass37_0_VTABLE_DECL__* vptr0__;
    Monocle_Entity* entity;
    Microsoft_Xna_Framework_Vector2 startPosition;
    Microsoft_Xna_Framework_Vector2 targetPosition;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Tween___c__DisplayClass37_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tween___c__DisplayClass37_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tween.<>c__DisplayClass37_0

extern /* public sealed */ void Monocle_Tween___c__DisplayClass37_0__ctor(Monocle_Tween___c__DisplayClass37_0* this__);
extern /* internal sealed */ void Monocle_Tween___c__DisplayClass37_0__Position_b__0__Monocle_Tween(Monocle_Tween___c__DisplayClass37_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Monocle.Tween.<Wait>d__47

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_Tween__Wait_d__47
{
    Monocle_Tween__Wait_d__47_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Tween* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Tween__Wait_d__47_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tween__Wait_d__47);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tween.<Wait>d__47

extern /* public sealed */ void Monocle_Tween__Wait_d__47__ctor__System_Int32(Monocle_Tween__Wait_d__47* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_Tween__Wait_d__47_System_IDisposable_Dispose(Monocle_Tween__Wait_d__47* this__);
extern /* private sealed */ bool Monocle_Tween__Wait_d__47_MoveNext(Monocle_Tween__Wait_d__47* this__);
extern /* private sealed */ System_Object* Monocle_Tween__Wait_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Tween__Wait_d__47* this__);
extern /* private sealed */ void Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_Reset(Monocle_Tween__Wait_d__47* this__);
extern /* private sealed */ System_Object* Monocle_Tween__Wait_d__47_System_Collections_IEnumerator_get_Current(Monocle_Tween__Wait_d__47* this__);

#endif

#ifdef __cplusplus
}
#endif
