// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LevelEnter Celeste_LevelEnter;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_LevelEnter_BSideTitle__EaseIn_d__10 Celeste_LevelEnter_BSideTitle__EaseIn_d__10;
/* private sealed class */ typedef struct Celeste_LevelEnter_BSideTitle__EaseOut_d__11 Celeste_LevelEnter_BSideTitle__EaseOut_d__11;
/* private sealed class */ typedef struct Celeste_LevelEnter_BSideTitle__FadeTo_d__12 Celeste_LevelEnter_BSideTitle__FadeTo_d__12;

/* private class */ typedef struct Celeste_LevelEnter_BSideTitle Celeste_LevelEnter_BSideTitle;
/* private sealed class */ typedef struct Celeste_LevelEnter__Routine_d__6 Celeste_LevelEnter__Routine_d__6;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_LevelEnter_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__EaseIn_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__EaseOut_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle__FadeTo_d__12_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_LevelEnter_BSideTitle_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LevelEnter__Routine_d__6_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LevelEnter

// [1-1-2] Class layout
/* public class */ struct Celeste_LevelEnter
{
    Celeste_LevelEnter_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Paused;
    float TimeActive;
    float RawTimeActive;
    System_Collections_Generic_Dictionary_Int32_Double_* baseField5__;
    bool baseField6__;
    Monocle_EntityList* baseField7__;
    Monocle_TagLists* baseField8__;
    Monocle_RendererList* baseField9__;
    Monocle_Entity* baseField10__;
    Monocle_Tracker* baseField11__;
    System_Action* baseField12__;
    Celeste_Session* session;
    Celeste_Postcard* postcard;
    bool fromSaveData;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_LevelEnter_VTABLE_DECL__ Celeste_LevelEnter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelEnter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter

extern /* public static */ void Celeste_LevelEnter_Go__Celeste_Session_System_Boolean(Celeste_Session* session, bool fromSaveData);
extern /* private */ void Celeste_LevelEnter__ctor__Celeste_Session_System_Boolean(Celeste_LevelEnter* this__, Celeste_Session* session, bool fromSaveData);
extern /* private */ System_Collections_IEnumerator* Celeste_LevelEnter_Routine(Celeste_LevelEnter* this__);
extern /* public override */ void Celeste_LevelEnter_BeforeRender(Celeste_LevelEnter* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LevelEnter.BSideTitle.<EaseIn>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LevelEnter_BSideTitle__EaseIn_d__10
{
    Celeste_LevelEnter_BSideTitle__EaseIn_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_LevelEnter_BSideTitle* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LevelEnter_BSideTitle__EaseIn_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelEnter_BSideTitle__EaseIn_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.BSideTitle.<EaseIn>d__10

extern /* public sealed */ void Celeste_LevelEnter_BSideTitle__EaseIn_d__10__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);
extern /* private sealed */ bool Celeste_LevelEnter_BSideTitle__EaseIn_d__10_MoveNext(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__EaseIn_d__10_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__EaseIn_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LevelEnter.BSideTitle.<EaseOut>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LevelEnter_BSideTitle__EaseOut_d__11
{
    Celeste_LevelEnter_BSideTitle__EaseOut_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_LevelEnter_BSideTitle* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LevelEnter_BSideTitle__EaseOut_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelEnter_BSideTitle__EaseOut_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.BSideTitle.<EaseOut>d__11

extern /* public sealed */ void Celeste_LevelEnter_BSideTitle__EaseOut_d__11__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);
extern /* private sealed */ bool Celeste_LevelEnter_BSideTitle__EaseOut_d__11_MoveNext(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__EaseOut_d__11_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__EaseOut_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LevelEnter.BSideTitle.<FadeTo>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LevelEnter_BSideTitle__FadeTo_d__12
{
    Celeste_LevelEnter_BSideTitle__FadeTo_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float target;
    Celeste_LevelEnter_BSideTitle* __4__this;
    int32_t index;
    float duration;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LevelEnter_BSideTitle__FadeTo_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelEnter_BSideTitle__FadeTo_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.BSideTitle.<FadeTo>d__12

extern /* public sealed */ void Celeste_LevelEnter_BSideTitle__FadeTo_d__12__ctor__System_Int32(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_IDisposable_Dispose(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);
extern /* private sealed */ bool Celeste_LevelEnter_BSideTitle__FadeTo_d__12_MoveNext(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);
extern /* private sealed */ void Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_Reset(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter_BSideTitle__FadeTo_d__12_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter_BSideTitle__FadeTo_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LevelEnter.BSideTitle

// [1-1-2] Class layout
/* private class */ struct Celeste_LevelEnter_BSideTitle
{
    Celeste_LevelEnter_BSideTitle_VTABLE_DECL__* vptr0__;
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
    System_String* title;
    System_String* musicBy;
    System_String* artist;
    Monocle_MTexture* artistImage;
    System_String* album;
    float musicByWidth;
    il2c_arraytype(System_Single)* fade;
    il2c_arraytype(System_Single)* offsets;
    float offset;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_LevelEnter_BSideTitle_VTABLE_DECL__ Celeste_LevelEnter_BSideTitle_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelEnter_BSideTitle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.BSideTitle

extern /* public */ void Celeste_LevelEnter_BSideTitle__ctor__Celeste_Session(Celeste_LevelEnter_BSideTitle* this__, Celeste_Session* session);
extern /* public */ System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_EaseIn(Celeste_LevelEnter_BSideTitle* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_EaseOut(Celeste_LevelEnter_BSideTitle* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_LevelEnter_BSideTitle_FadeTo__System_Int32_System_Single_System_Single(Celeste_LevelEnter_BSideTitle* this__, int32_t index, float target, float duration);
extern /* public override */ void Celeste_LevelEnter_BSideTitle_Update(Celeste_LevelEnter_BSideTitle* this__);
extern /* public override */ void Celeste_LevelEnter_BSideTitle_Render(Celeste_LevelEnter_BSideTitle* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LevelEnter.<Routine>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LevelEnter__Routine_d__6
{
    Celeste_LevelEnter__Routine_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_LevelEnter* __4__this;
    int32_t _area_5__2;
    Celeste_LevelEnter_BSideTitle* _title_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LevelEnter__Routine_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelEnter__Routine_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelEnter.<Routine>d__6

extern /* public sealed */ void Celeste_LevelEnter__Routine_d__6__ctor__System_Int32(Celeste_LevelEnter__Routine_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelEnter__Routine_d__6_System_IDisposable_Dispose(Celeste_LevelEnter__Routine_d__6* this__);
extern /* private sealed */ bool Celeste_LevelEnter__Routine_d__6_MoveNext(Celeste_LevelEnter__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelEnter__Routine_d__6* this__);
extern /* private sealed */ void Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_LevelEnter__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_LevelEnter__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_LevelEnter__Routine_d__6* this__);

#endif

#ifdef __cplusplus
}
#endif
