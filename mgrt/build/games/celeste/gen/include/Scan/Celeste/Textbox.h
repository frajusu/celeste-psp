// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Textbox Celeste_Textbox;
/* private sealed class */ typedef struct Celeste_Textbox__EaseClose_d__73 Celeste_Textbox__EaseClose_d__73;
/* private sealed class */ typedef struct Celeste_Textbox__EaseOpen_d__72 Celeste_Textbox__EaseOpen_d__72;
/* private sealed class */ typedef struct Celeste_Textbox__RunRoutine_d__67 Celeste_Textbox__RunRoutine_d__67;
/* private sealed class */ typedef struct Celeste_Textbox__Say_d__83 Celeste_Textbox__Say_d__83;
/* private sealed class */ typedef struct Celeste_Textbox__SayWhileFrozen_d__84 Celeste_Textbox__SayWhileFrozen_d__84;
/* private sealed class */ typedef struct Celeste_Textbox__SkipDialog_d__74 Celeste_Textbox__SkipDialog_d__74;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Textbox_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Textbox__EaseClose_d__73_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Textbox__EaseOpen_d__72_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Textbox__RunRoutine_d__67_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Textbox__Say_d__83_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Textbox__SayWhileFrozen_d__84_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Textbox__SkipDialog_d__74_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Textbox

// [1-1-2] Class layout
/* public class */ struct Celeste_Textbox
{
    Celeste_Textbox_VTABLE_DECL__* vptr0__;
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
    Monocle_MTexture* textbox;
    Monocle_MTexture* textboxOverlay;
    float innerTextPadding;
    float maxLineWidthNoPortrait;
    float maxLineWidth;
    int32_t linesPerPage;
    float ease;
    Celeste_FancyText_Text* text;
    il2c_arraytype(System_Func_IEnumerator_)* events;
    Monocle_Coroutine* runRoutine;
    Monocle_Coroutine* skipRoutine;
    Monocle_PixelFont* font;
    float lineHeight;
    Celeste_FancyText_Anchors anchor;
    Celeste_FancyText_Portrait* portrait;
    int32_t index;
    bool waitingForInput;
    bool disableInput;
    int32_t shakeSeed;
    float timer;
    float gradientFade;
    bool isInTrigger;
    bool canSkip;
    bool easingClose;
    bool easingOpen;
    Microsoft_Xna_Framework_Vector2 RenderOffset;
    bool autoPressContinue;
    wchar_t lastChar;
    Monocle_Sprite* portraitSprite;
    bool portraitExists;
    bool portraitIdling;
    float portraitScale;
    Monocle_Wiggler* portraitWiggle;
    Monocle_Sprite* portraitGlitchy;
    bool isPortraitGlitchy;
    System_Collections_Generic_Dictionary_String_SoundSource_* talkers;
    Celeste_SoundSource* activeTalker;
    Celeste_SoundSource* phonestatic;
    bool _Opened_k__BackingField;
    int32_t _Page_k__BackingField;
    int32_t _Start_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Textbox_VTABLE_DECL__ Celeste_Textbox_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Textbox);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Textbox

extern int32_t* Celeste_Textbox_textboxInnerWidth_HANDLER__(void);
/* private const */ #define Celeste_Textbox_textboxInnerWidth_REF__ (Celeste_Textbox_textboxInnerWidth_HANDLER__())

extern int32_t* Celeste_Textbox_textboxInnerHeight_HANDLER__(void);
/* private const */ #define Celeste_Textbox_textboxInnerHeight_REF__ (Celeste_Textbox_textboxInnerHeight_HANDLER__())

extern float* Celeste_Textbox_portraitPadding_HANDLER__(void);
/* private const */ #define Celeste_Textbox_portraitPadding_REF__ (Celeste_Textbox_portraitPadding_HANDLER__())

extern float* Celeste_Textbox_tweenDuration_HANDLER__(void);
/* private const */ #define Celeste_Textbox_tweenDuration_REF__ (Celeste_Textbox_tweenDuration_HANDLER__())

extern float* Celeste_Textbox_switchToIdleAnimationDelay_HANDLER__(void);
/* private const */ #define Celeste_Textbox_switchToIdleAnimationDelay_REF__ (Celeste_Textbox_switchToIdleAnimationDelay_HANDLER__())

extern int32_t* Celeste_Textbox_stopVoiceCharactersEarly_HANDLER__(void);
/* private const */ #define Celeste_Textbox_stopVoiceCharactersEarly_REF__ (Celeste_Textbox_stopVoiceCharactersEarly_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox

extern /* public */ bool Celeste_Textbox_get_Opened(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_set_Opened__System_Boolean(Celeste_Textbox* this__, bool value);
extern /* public */ int32_t Celeste_Textbox_get_Page(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_set_Page__System_Int32(Celeste_Textbox* this__, int32_t value);
extern /* public */ System_Collections_Generic_List_FancyText_Node_* Celeste_Textbox_get_Nodes(Celeste_Textbox* this__);
extern /* public */ void Celeste_Textbox_set_UseRawDeltaTime__System_Boolean(Celeste_Textbox* this__, bool value);
extern /* public */ int32_t Celeste_Textbox_get_Start(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_set_Start__System_Int32(Celeste_Textbox* this__, int32_t value);
extern /* public */ System_String* Celeste_Textbox_get_PortraitName(Celeste_Textbox* this__);
extern /* public */ System_String* Celeste_Textbox_get_PortraitAnimation(Celeste_Textbox* this__);
extern /* public */ void Celeste_Textbox__ctor__System_String_System_Array__System_Func_IEnumerator_(Celeste_Textbox* this__, System_String* dialog, il2c_arraytype(System_Func_IEnumerator_)* events);
extern /* public */ void Celeste_Textbox__ctor__System_String_Celeste_Language_System_Array__System_Func_IEnumerator_(Celeste_Textbox* this__, System_String* dialog, Celeste_Language* language, il2c_arraytype(System_Func_IEnumerator_)* events);
extern /* public */ void Celeste_Textbox_SetStart__System_Int32(Celeste_Textbox* this__, int32_t value);
extern /* private */ System_Collections_IEnumerator* Celeste_Textbox_RunRoutine(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_PlayIdleAnimation(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_StopTalker(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_PlayTalkAnimation(Celeste_Textbox* this__);
extern /* private */ void Celeste_Textbox_StartTalker(Celeste_Textbox* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Textbox_EaseOpen(Celeste_Textbox* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Textbox_EaseClose__System_Boolean(Celeste_Textbox* this__, bool final);
extern /* private */ System_Collections_IEnumerator* Celeste_Textbox_SkipDialog(Celeste_Textbox* this__);
extern /* public */ bool Celeste_Textbox_SkipToPage__System_Int32(Celeste_Textbox* this__, int32_t page);
extern /* public */ void Celeste_Textbox_Close(Celeste_Textbox* this__);
extern /* private */ bool Celeste_Textbox_ContinuePressed(Celeste_Textbox* this__);
extern /* public override */ void Celeste_Textbox_Update(Celeste_Textbox* this__);
extern /* public override */ void Celeste_Textbox_Render(Celeste_Textbox* this__);
extern /* public */ int32_t Celeste_Textbox_PortraitSide__Celeste_FancyText_Portrait(Celeste_Textbox* this__, Celeste_FancyText_Portrait* portrait);
extern /* public override */ void Celeste_Textbox_Removed__Monocle_Scene(Celeste_Textbox* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Textbox_SceneEnd__Monocle_Scene(Celeste_Textbox* this__, Monocle_Scene* scene);
extern /* public static */ System_Collections_IEnumerator* Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(System_String* dialog, il2c_arraytype(System_Func_IEnumerator_)* events);
extern /* public static */ System_Collections_IEnumerator* Celeste_Textbox_SayWhileFrozen__System_String_System_Array__System_Func_IEnumerator_(System_String* dialog, il2c_arraytype(System_Func_IEnumerator_)* events);

////////////////////////////////////////////////////////////
// [1] Celeste.Textbox.<EaseClose>d__73

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Textbox__EaseClose_d__73
{
    Celeste_Textbox__EaseClose_d__73_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Textbox* __4__this;
    bool final;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Textbox__EaseClose_d__73_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Textbox__EaseClose_d__73);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<EaseClose>d__73

extern /* public sealed */ void Celeste_Textbox__EaseClose_d__73__ctor__System_Int32(Celeste_Textbox__EaseClose_d__73* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__EaseClose_d__73_System_IDisposable_Dispose(Celeste_Textbox__EaseClose_d__73* this__);
extern /* private sealed */ bool Celeste_Textbox__EaseClose_d__73_MoveNext(Celeste_Textbox__EaseClose_d__73* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__EaseClose_d__73_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__EaseClose_d__73* this__);
extern /* private sealed */ void Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_Reset(Celeste_Textbox__EaseClose_d__73* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__EaseClose_d__73_System_Collections_IEnumerator_get_Current(Celeste_Textbox__EaseClose_d__73* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Textbox.<EaseOpen>d__72

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Textbox__EaseOpen_d__72
{
    Celeste_Textbox__EaseOpen_d__72_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Textbox* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Textbox__EaseOpen_d__72_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Textbox__EaseOpen_d__72);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<EaseOpen>d__72

extern /* public sealed */ void Celeste_Textbox__EaseOpen_d__72__ctor__System_Int32(Celeste_Textbox__EaseOpen_d__72* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__EaseOpen_d__72_System_IDisposable_Dispose(Celeste_Textbox__EaseOpen_d__72* this__);
extern /* private sealed */ bool Celeste_Textbox__EaseOpen_d__72_MoveNext(Celeste_Textbox__EaseOpen_d__72* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__EaseOpen_d__72_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__EaseOpen_d__72* this__);
extern /* private sealed */ void Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_Reset(Celeste_Textbox__EaseOpen_d__72* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__EaseOpen_d__72_System_Collections_IEnumerator_get_Current(Celeste_Textbox__EaseOpen_d__72* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Textbox.<RunRoutine>d__67

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Textbox__RunRoutine_d__67
{
    Celeste_Textbox__RunRoutine_d__67_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Textbox* __4__this;
    Celeste_FancyText_Node* _last_5__2;
    float _delayBuildup_5__3;
    Celeste_FancyText_Node* _current_5__4;
    float _delay_5__5;
    Celeste_FancyText_Anchors _next_5__6;
    Celeste_FancyText_Portrait* _next2_5__7;
    Celeste_FancyText_Trigger* _trigger_5__8;
    Celeste_FancyText_Char* _ch_5__9;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Textbox__RunRoutine_d__67_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Textbox__RunRoutine_d__67);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<RunRoutine>d__67

extern /* public sealed */ void Celeste_Textbox__RunRoutine_d__67__ctor__System_Int32(Celeste_Textbox__RunRoutine_d__67* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__RunRoutine_d__67_System_IDisposable_Dispose(Celeste_Textbox__RunRoutine_d__67* this__);
extern /* private sealed */ bool Celeste_Textbox__RunRoutine_d__67_MoveNext(Celeste_Textbox__RunRoutine_d__67* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__RunRoutine_d__67_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__RunRoutine_d__67* this__);
extern /* private sealed */ void Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_Reset(Celeste_Textbox__RunRoutine_d__67* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__RunRoutine_d__67_System_Collections_IEnumerator_get_Current(Celeste_Textbox__RunRoutine_d__67* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Textbox.<Say>d__83

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Textbox__Say_d__83
{
    Celeste_Textbox__Say_d__83_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    System_String* dialog;
    il2c_arraytype(System_Func_IEnumerator_)* events;
    Celeste_Textbox* _textbox_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Textbox__Say_d__83_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Textbox__Say_d__83);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<Say>d__83

extern /* public sealed */ void Celeste_Textbox__Say_d__83__ctor__System_Int32(Celeste_Textbox__Say_d__83* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__Say_d__83_System_IDisposable_Dispose(Celeste_Textbox__Say_d__83* this__);
extern /* private sealed */ bool Celeste_Textbox__Say_d__83_MoveNext(Celeste_Textbox__Say_d__83* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__Say_d__83_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__Say_d__83* this__);
extern /* private sealed */ void Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_Reset(Celeste_Textbox__Say_d__83* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__Say_d__83_System_Collections_IEnumerator_get_Current(Celeste_Textbox__Say_d__83* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Textbox.<SayWhileFrozen>d__84

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Textbox__SayWhileFrozen_d__84
{
    Celeste_Textbox__SayWhileFrozen_d__84_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    System_String* dialog;
    il2c_arraytype(System_Func_IEnumerator_)* events;
    Celeste_Textbox* _textbox_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Textbox__SayWhileFrozen_d__84_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Textbox__SayWhileFrozen_d__84);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<SayWhileFrozen>d__84

extern /* public sealed */ void Celeste_Textbox__SayWhileFrozen_d__84__ctor__System_Int32(Celeste_Textbox__SayWhileFrozen_d__84* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__SayWhileFrozen_d__84_System_IDisposable_Dispose(Celeste_Textbox__SayWhileFrozen_d__84* this__);
extern /* private sealed */ bool Celeste_Textbox__SayWhileFrozen_d__84_MoveNext(Celeste_Textbox__SayWhileFrozen_d__84* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__SayWhileFrozen_d__84* this__);
extern /* private sealed */ void Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_Reset(Celeste_Textbox__SayWhileFrozen_d__84* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__SayWhileFrozen_d__84_System_Collections_IEnumerator_get_Current(Celeste_Textbox__SayWhileFrozen_d__84* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Textbox.<SkipDialog>d__74

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Textbox__SkipDialog_d__74
{
    Celeste_Textbox__SkipDialog_d__74_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Textbox* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Textbox__SkipDialog_d__74_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Textbox__SkipDialog_d__74);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Textbox.<SkipDialog>d__74

extern /* public sealed */ void Celeste_Textbox__SkipDialog_d__74__ctor__System_Int32(Celeste_Textbox__SkipDialog_d__74* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Textbox__SkipDialog_d__74_System_IDisposable_Dispose(Celeste_Textbox__SkipDialog_d__74* this__);
extern /* private sealed */ bool Celeste_Textbox__SkipDialog_d__74_MoveNext(Celeste_Textbox__SkipDialog_d__74* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__SkipDialog_d__74_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Textbox__SkipDialog_d__74* this__);
extern /* private sealed */ void Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_Reset(Celeste_Textbox__SkipDialog_d__74* this__);
extern /* private sealed */ System_Object* Celeste_Textbox__SkipDialog_d__74_System_Collections_IEnumerator_get_Current(Celeste_Textbox__SkipDialog_d__74* this__);

#endif

#ifdef __cplusplus
}
#endif
