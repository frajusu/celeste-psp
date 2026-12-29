// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS03_Memo Celeste_CS03_Memo;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_CS03_Memo_MemoPage__EaseIn_d__14 Celeste_CS03_Memo_MemoPage__EaseIn_d__14;
/* private sealed class */ typedef struct Celeste_CS03_Memo_MemoPage__EaseOut_d__16 Celeste_CS03_Memo_MemoPage__EaseOut_d__16;
/* private sealed class */ typedef struct Celeste_CS03_Memo_MemoPage__Wait_d__15 Celeste_CS03_Memo_MemoPage__Wait_d__15;

/* private class */ typedef struct Celeste_CS03_Memo_MemoPage Celeste_CS03_Memo_MemoPage;
/* private sealed class */ typedef struct Celeste_CS03_Memo__Routine_d__6 Celeste_CS03_Memo__Routine_d__6;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS03_Memo_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__EaseIn_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__EaseOut_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__Wait_d__15_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CS03_Memo_MemoPage_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Memo__Routine_d__6_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Memo

// [1-1-2] Class layout
/* public class */ struct Celeste_CS03_Memo
{
    Celeste_CS03_Memo_VTABLE_DECL__* vptr0__;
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
    bool WasSkipped;
    bool RemoveOnSkipped;
    bool EndingChapterAfter;
    Celeste_Level* Level;
    bool baseField19__;
    bool baseField20__;
    Celeste_Player* player;
    Celeste_CS03_Memo_MemoPage* memo;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS03_Memo_VTABLE_DECL__ Celeste_CS03_Memo_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Memo);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_Memo

extern System_String** Celeste_CS03_Memo_ReadOnceFlag_HANDLER__(void);
/* private const */ #define Celeste_CS03_Memo_ReadOnceFlag_REF__ (Celeste_CS03_Memo_ReadOnceFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo

extern /* public */ void Celeste_CS03_Memo__ctor__Celeste_Player(Celeste_CS03_Memo* this__, Celeste_Player* player);
extern /* public override */ void Celeste_CS03_Memo_OnBegin__Celeste_Level(Celeste_CS03_Memo* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Memo_Routine(Celeste_CS03_Memo* this__);
extern /* public override */ void Celeste_CS03_Memo_OnEnd__Celeste_Level(Celeste_CS03_Memo* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Memo.MemoPage.<EaseIn>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Memo_MemoPage__EaseIn_d__14
{
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Memo_MemoPage* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _rFrom_5__4;
    float _rTo_5__5;
    float _p_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Memo_MemoPage__EaseIn_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Memo_MemoPage__EaseIn_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.MemoPage.<EaseIn>d__14

extern /* public sealed */ void Celeste_CS03_Memo_MemoPage__EaseIn_d__14__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);
extern /* private sealed */ bool Celeste_CS03_Memo_MemoPage__EaseIn_d__14_MoveNext(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Memo.MemoPage.<EaseOut>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Memo_MemoPage__EaseOut_d__16
{
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Memo_MemoPage* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _rFrom_5__4;
    float _rTo_5__5;
    float _p_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Memo_MemoPage__EaseOut_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Memo_MemoPage__EaseOut_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.MemoPage.<EaseOut>d__16

extern /* public sealed */ void Celeste_CS03_Memo_MemoPage__EaseOut_d__16__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);
extern /* private sealed */ bool Celeste_CS03_Memo_MemoPage__EaseOut_d__16_MoveNext(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Memo.MemoPage.<Wait>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Memo_MemoPage__Wait_d__15
{
    Celeste_CS03_Memo_MemoPage__Wait_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Memo_MemoPage* __4__this;
    float _start_5__2;
    int32_t _index_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Memo_MemoPage__Wait_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Memo_MemoPage__Wait_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.MemoPage.<Wait>d__15

extern /* public sealed */ void Celeste_CS03_Memo_MemoPage__Wait_d__15__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__Wait_d__15_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);
extern /* private sealed */ bool Celeste_CS03_Memo_MemoPage__Wait_d__15_MoveNext(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Memo.MemoPage

// [1-1-2] Class layout
/* private class */ struct Celeste_CS03_Memo_MemoPage
{
    Celeste_CS03_Memo_MemoPage_VTABLE_DECL__* vptr0__;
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
    Monocle_Atlas* atlas;
    Monocle_MTexture* paper;
    Monocle_MTexture* title;
    Monocle_VirtualRenderTarget* target;
    Celeste_FancyText_Text* text;
    float textDownscale;
    float alpha;
    float scale;
    float rotation;
    float timer;
    bool easingOut;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CS03_Memo_MemoPage_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Memo_MemoPage);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_Memo.MemoPage

extern float* Celeste_CS03_Memo_MemoPage_TextScale_HANDLER__(void);
/* private const */ #define Celeste_CS03_Memo_MemoPage_TextScale_REF__ (Celeste_CS03_Memo_MemoPage_TextScale_HANDLER__())

extern float* Celeste_CS03_Memo_MemoPage_PaperScale_HANDLER__(void);
/* private const */ #define Celeste_CS03_Memo_MemoPage_PaperScale_REF__ (Celeste_CS03_Memo_MemoPage_PaperScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.MemoPage

extern /* public */ void Celeste_CS03_Memo_MemoPage__ctor(Celeste_CS03_Memo_MemoPage* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_EaseIn(Celeste_CS03_Memo_MemoPage* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_Wait(Celeste_CS03_Memo_MemoPage* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_EaseOut(Celeste_CS03_Memo_MemoPage* this__);
extern /* public */ void Celeste_CS03_Memo_MemoPage_BeforeRender(Celeste_CS03_Memo_MemoPage* this__);
extern /* public override */ void Celeste_CS03_Memo_MemoPage_Removed__Monocle_Scene(Celeste_CS03_Memo_MemoPage* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS03_Memo_MemoPage_SceneEnd__Monocle_Scene(Celeste_CS03_Memo_MemoPage* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS03_Memo_MemoPage_Update(Celeste_CS03_Memo_MemoPage* this__);
extern /* public override */ void Celeste_CS03_Memo_MemoPage_Render(Celeste_CS03_Memo_MemoPage* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Memo.<Routine>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Memo__Routine_d__6
{
    Celeste_CS03_Memo__Routine_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Memo* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Memo__Routine_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Memo__Routine_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.<Routine>d__6

extern /* public sealed */ void Celeste_CS03_Memo__Routine_d__6__ctor__System_Int32(Celeste_CS03_Memo__Routine_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Memo__Routine_d__6_System_IDisposable_Dispose(Celeste_CS03_Memo__Routine_d__6* this__);
extern /* private sealed */ bool Celeste_CS03_Memo__Routine_d__6_MoveNext(Celeste_CS03_Memo__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo__Routine_d__6* this__);
extern /* private sealed */ void Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo__Routine_d__6* this__);

#endif

#ifdef __cplusplus
}
#endif
