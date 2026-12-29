// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_GameLoader Celeste_GameLoader;
/* private sealed class */ typedef struct Celeste_GameLoader__FadeInOut_d__17 Celeste_GameLoader__FadeInOut_d__17;
/* private sealed class */ typedef struct Celeste_GameLoader__IntroRoutine_d__16 Celeste_GameLoader__IntroRoutine_d__16;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_GameLoader_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_GameLoader__FadeInOut_d__17_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_GameLoader__IntroRoutine_d__16_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GameLoader

// [1-1-2] Class layout
/* public class */ struct Celeste_GameLoader
{
    Celeste_GameLoader_VTABLE_DECL__* vptr0__;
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
    Celeste_HiresSnow* Snow;
    Monocle_Atlas* opening;
    bool loaded;
    bool audioLoaded;
    bool audioStarted;
    bool dialogLoaded;
    Monocle_Entity* handler;
    System_Threading_Thread* activeThread;
    bool skipped;
    bool ready;
    System_Collections_Generic_List_MTexture_* loadingTextures;
    float loadingFrame;
    float loadingAlpha;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_GameLoader_VTABLE_DECL__ Celeste_GameLoader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GameLoader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameLoader

extern /* public */ void Celeste_GameLoader__ctor(Celeste_GameLoader* this__);
extern /* public override */ void Celeste_GameLoader_Begin(Celeste_GameLoader* this__);
extern /* private */ void Celeste_GameLoader_LoadThread(Celeste_GameLoader* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_GameLoader_IntroRoutine(Celeste_GameLoader* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_GameLoader_FadeInOut__Monocle_Image(Celeste_GameLoader* this__, Monocle_Image* img);
extern /* public override */ void Celeste_GameLoader_Update(Celeste_GameLoader* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.GameLoader.<FadeInOut>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_GameLoader__FadeInOut_d__17
{
    Celeste_GameLoader__FadeInOut_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Image* img;
    Celeste_GameLoader* __4__this;
    float _alpha_5__2;
    float _i_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_GameLoader__FadeInOut_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GameLoader__FadeInOut_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameLoader.<FadeInOut>d__17

extern /* public sealed */ void Celeste_GameLoader__FadeInOut_d__17__ctor__System_Int32(Celeste_GameLoader__FadeInOut_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GameLoader__FadeInOut_d__17_System_IDisposable_Dispose(Celeste_GameLoader__FadeInOut_d__17* this__);
extern /* private sealed */ bool Celeste_GameLoader__FadeInOut_d__17_MoveNext(Celeste_GameLoader__FadeInOut_d__17* this__);
extern /* private sealed */ System_Object* Celeste_GameLoader__FadeInOut_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GameLoader__FadeInOut_d__17* this__);
extern /* private sealed */ void Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_Reset(Celeste_GameLoader__FadeInOut_d__17* this__);
extern /* private sealed */ System_Object* Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_get_Current(Celeste_GameLoader__FadeInOut_d__17* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.GameLoader.<IntroRoutine>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_GameLoader__IntroRoutine_d__16
{
    Celeste_GameLoader__IntroRoutine_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_GameLoader* __4__this;
    float _p2_5__2;
    Celeste_AutoSavingNotice* _notice_5__3;
    Monocle_Image* _img_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_GameLoader__IntroRoutine_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GameLoader__IntroRoutine_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameLoader.<IntroRoutine>d__16

extern /* public sealed */ void Celeste_GameLoader__IntroRoutine_d__16__ctor__System_Int32(Celeste_GameLoader__IntroRoutine_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GameLoader__IntroRoutine_d__16_System_IDisposable_Dispose(Celeste_GameLoader__IntroRoutine_d__16* this__);
extern /* private sealed */ bool Celeste_GameLoader__IntroRoutine_d__16_MoveNext(Celeste_GameLoader__IntroRoutine_d__16* this__);
extern /* private sealed */ System_Object* Celeste_GameLoader__IntroRoutine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GameLoader__IntroRoutine_d__16* this__);
extern /* private sealed */ void Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_Reset(Celeste_GameLoader__IntroRoutine_d__16* this__);
extern /* private sealed */ System_Object* Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_get_Current(Celeste_GameLoader__IntroRoutine_d__16* this__);

#endif

#ifdef __cplusplus
}
#endif
