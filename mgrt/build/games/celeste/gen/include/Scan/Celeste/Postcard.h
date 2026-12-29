// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Postcard Celeste_Postcard;
/* private sealed class */ typedef struct Celeste_Postcard__DisplayRoutine_d__13 Celeste_Postcard__DisplayRoutine_d__13;
/* private sealed class */ typedef struct Celeste_Postcard__EaseButtinIn_d__15 Celeste_Postcard__EaseButtinIn_d__15;
/* private sealed class */ typedef struct Celeste_Postcard__EaseIn_d__14 Celeste_Postcard__EaseIn_d__14;
/* private sealed class */ typedef struct Celeste_Postcard__EaseOut_d__16 Celeste_Postcard__EaseOut_d__16;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Postcard_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Postcard__DisplayRoutine_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Postcard__EaseButtinIn_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Postcard__EaseIn_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Postcard__EaseOut_d__16_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Postcard

// [1-1-2] Class layout
/* public class */ struct Celeste_Postcard
{
    Celeste_Postcard_VTABLE_DECL__* vptr0__;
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
    Monocle_MTexture* postcard;
    Monocle_VirtualRenderTarget* target;
    Celeste_FancyText_Text* text;
    float alpha;
    float scale;
    float rotation;
    float buttonEase;
    System_String* sfxEventIn;
    System_String* sfxEventOut;
    Monocle_Coroutine* easeButtonIn;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Postcard_VTABLE_DECL__ Celeste_Postcard_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Postcard);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Postcard

extern float* Celeste_Postcard_TextScale_HANDLER__(void);
/* private const */ #define Celeste_Postcard_TextScale_REF__ (Celeste_Postcard_TextScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard

extern /* public */ void Celeste_Postcard__ctor__System_String_System_Int32(Celeste_Postcard* this__, System_String* msg, int32_t area);
extern /* public */ void Celeste_Postcard__ctor__System_String_System_String_System_String(Celeste_Postcard* this__, System_String* msg, System_String* sfxEventIn, System_String* sfxEventOut);
extern /* public */ System_Collections_IEnumerator* Celeste_Postcard_DisplayRoutine(Celeste_Postcard* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Postcard_EaseIn(Celeste_Postcard* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Postcard_EaseButtinIn(Celeste_Postcard* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Postcard_EaseOut(Celeste_Postcard* this__);
extern /* public */ void Celeste_Postcard_BeforeRender(Celeste_Postcard* this__);
extern /* public override */ void Celeste_Postcard_Render(Celeste_Postcard* this__);
extern /* public override */ void Celeste_Postcard_Removed__Monocle_Scene(Celeste_Postcard* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Postcard_SceneEnd__Monocle_Scene(Celeste_Postcard* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Postcard_Dispose(Celeste_Postcard* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Postcard.<DisplayRoutine>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Postcard__DisplayRoutine_d__13
{
    Celeste_Postcard__DisplayRoutine_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Postcard* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Postcard__DisplayRoutine_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Postcard__DisplayRoutine_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard.<DisplayRoutine>d__13

extern /* public sealed */ void Celeste_Postcard__DisplayRoutine_d__13__ctor__System_Int32(Celeste_Postcard__DisplayRoutine_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Postcard__DisplayRoutine_d__13_System_IDisposable_Dispose(Celeste_Postcard__DisplayRoutine_d__13* this__);
extern /* private sealed */ bool Celeste_Postcard__DisplayRoutine_d__13_MoveNext(Celeste_Postcard__DisplayRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__DisplayRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__DisplayRoutine_d__13* this__);
extern /* private sealed */ void Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_Postcard__DisplayRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_Postcard__DisplayRoutine_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Postcard.<EaseButtinIn>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Postcard__EaseButtinIn_d__15
{
    Celeste_Postcard__EaseButtinIn_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Postcard* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Postcard__EaseButtinIn_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Postcard__EaseButtinIn_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard.<EaseButtinIn>d__15

extern /* public sealed */ void Celeste_Postcard__EaseButtinIn_d__15__ctor__System_Int32(Celeste_Postcard__EaseButtinIn_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Postcard__EaseButtinIn_d__15_System_IDisposable_Dispose(Celeste_Postcard__EaseButtinIn_d__15* this__);
extern /* private sealed */ bool Celeste_Postcard__EaseButtinIn_d__15_MoveNext(Celeste_Postcard__EaseButtinIn_d__15* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseButtinIn_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseButtinIn_d__15* this__);
extern /* private sealed */ void Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseButtinIn_d__15* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseButtinIn_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Postcard.<EaseIn>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Postcard__EaseIn_d__14
{
    Celeste_Postcard__EaseIn_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Postcard* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _rFrom_5__4;
    float _rTo_5__5;
    float _p_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Postcard__EaseIn_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Postcard__EaseIn_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard.<EaseIn>d__14

extern /* public sealed */ void Celeste_Postcard__EaseIn_d__14__ctor__System_Int32(Celeste_Postcard__EaseIn_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Postcard__EaseIn_d__14_System_IDisposable_Dispose(Celeste_Postcard__EaseIn_d__14* this__);
extern /* private sealed */ bool Celeste_Postcard__EaseIn_d__14_MoveNext(Celeste_Postcard__EaseIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseIn_d__14* this__);
extern /* private sealed */ void Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseIn_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Postcard.<EaseOut>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Postcard__EaseOut_d__16
{
    Celeste_Postcard__EaseOut_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Postcard* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _rFrom_5__4;
    float _rTo_5__5;
    float _p_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Postcard__EaseOut_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Postcard__EaseOut_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard.<EaseOut>d__16

extern /* public sealed */ void Celeste_Postcard__EaseOut_d__16__ctor__System_Int32(Celeste_Postcard__EaseOut_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Postcard__EaseOut_d__16_System_IDisposable_Dispose(Celeste_Postcard__EaseOut_d__16* this__);
extern /* private sealed */ bool Celeste_Postcard__EaseOut_d__16_MoveNext(Celeste_Postcard__EaseOut_d__16* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseOut_d__16* this__);
extern /* private sealed */ void Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseOut_d__16* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseOut_d__16* this__);

#endif

#ifdef __cplusplus
}
#endif
