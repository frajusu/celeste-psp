// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS10_Farewell Celeste_CS10_Farewell;
/* private sealed class */ typedef struct Celeste_CS10_Farewell__Cutscene_d__9 Celeste_CS10_Farewell__Cutscene_d__9;
/* private sealed class */ typedef struct Celeste_CS10_Farewell__DoFadeToWhite_d__16 Celeste_CS10_Farewell__DoFadeToWhite_d__16;
/* private sealed class */ typedef struct Celeste_CS10_Farewell__FadeToWhite_d__15 Celeste_CS10_Farewell__FadeToWhite_d__15;
/* private sealed class */ typedef struct Celeste_CS10_Farewell__GrannyDisappear_d__14 Celeste_CS10_Farewell__GrannyDisappear_d__14;
/* private sealed class */ typedef struct Celeste_CS10_Farewell__Laugh_d__11 Celeste_CS10_Farewell__Laugh_d__11;
/* private sealed class */ typedef struct Celeste_CS10_Farewell__StepForward_d__13 Celeste_CS10_Farewell__StepForward_d__13;
/* private sealed class */ typedef struct Celeste_CS10_Farewell__StopLaughing_d__12 Celeste_CS10_Farewell__StopLaughing_d__12;
/* private sealed class */ typedef struct Celeste_CS10_Farewell__WaitForGranny_d__10 Celeste_CS10_Farewell__WaitForGranny_d__10;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS10_Farewell_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Farewell__Cutscene_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Farewell__DoFadeToWhite_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Farewell__FadeToWhite_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Farewell__GrannyDisappear_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Farewell__Laugh_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Farewell__StepForward_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Farewell__StopLaughing_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Farewell__WaitForGranny_d__10_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell

// [1-1-2] Class layout
/* public class */ struct Celeste_CS10_Farewell
{
    Celeste_CS10_Farewell_VTABLE_DECL__* vptr0__;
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
    Celeste_NPC* granny;
    float fade;
    Monocle_Coroutine* grannyWalk;
    FMOD_Studio_EventInstance* snapshot;
    FMOD_Studio_EventInstance* dissipate;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS10_Farewell_VTABLE_DECL__ Celeste_CS10_Farewell_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell

extern /* public */ void Celeste_CS10_Farewell__ctor__Celeste_Player(Celeste_CS10_Farewell* this__, Celeste_Player* player);
extern /* public override */ void Celeste_CS10_Farewell_Awake__Monocle_Scene(Celeste_CS10_Farewell* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS10_Farewell_OnBegin__Celeste_Level(Celeste_CS10_Farewell* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_Cutscene__Celeste_Level(Celeste_CS10_Farewell* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_WaitForGranny(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_Laugh(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_StopLaughing(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_StepForward(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_GrannyDisappear(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_FadeToWhite(Celeste_CS10_Farewell* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Farewell_DoFadeToWhite(Celeste_CS10_Farewell* this__);
extern /* public override */ void Celeste_CS10_Farewell_OnEnd__Celeste_Level(Celeste_CS10_Farewell* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS10_Farewell_SceneEnd__Monocle_Scene(Celeste_CS10_Farewell* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS10_Farewell_Removed__Monocle_Scene(Celeste_CS10_Farewell* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_CS10_Farewell_Dispose(Celeste_CS10_Farewell* this__);
extern /* public override */ void Celeste_CS10_Farewell_Render(Celeste_CS10_Farewell* this__);
extern /* private */ void Celeste_CS10_Farewell__Cutscene_b__9_0__System_String(Celeste_CS10_Farewell* this__, System_String* anim);
extern /* private */ void Celeste_CS10_Farewell__OnEnd_b__17_0(Celeste_CS10_Farewell* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell.<Cutscene>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Farewell__Cutscene_d__9
{
    Celeste_CS10_Farewell__Cutscene_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Farewell* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Farewell__Cutscene_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell__Cutscene_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<Cutscene>d__9

extern /* public sealed */ void Celeste_CS10_Farewell__Cutscene_d__9__ctor__System_Int32(Celeste_CS10_Farewell__Cutscene_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS10_Farewell__Cutscene_d__9* this__);
extern /* private sealed */ bool Celeste_CS10_Farewell__Cutscene_d__9_MoveNext(Celeste_CS10_Farewell__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__Cutscene_d__9* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__Cutscene_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell.<DoFadeToWhite>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Farewell__DoFadeToWhite_d__16
{
    Celeste_CS10_Farewell__DoFadeToWhite_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Farewell* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Farewell__DoFadeToWhite_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell__DoFadeToWhite_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<DoFadeToWhite>d__16

extern /* public sealed */ void Celeste_CS10_Farewell__DoFadeToWhite_d__16__ctor__System_Int32(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_IDisposable_Dispose(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);
extern /* private sealed */ bool Celeste_CS10_Farewell__DoFadeToWhite_d__16_MoveNext(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__DoFadeToWhite_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__DoFadeToWhite_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell.<FadeToWhite>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Farewell__FadeToWhite_d__15
{
    Celeste_CS10_Farewell__FadeToWhite_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Farewell* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Farewell__FadeToWhite_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell__FadeToWhite_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<FadeToWhite>d__15

extern /* public sealed */ void Celeste_CS10_Farewell__FadeToWhite_d__15__ctor__System_Int32(Celeste_CS10_Farewell__FadeToWhite_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__FadeToWhite_d__15_System_IDisposable_Dispose(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);
extern /* private sealed */ bool Celeste_CS10_Farewell__FadeToWhite_d__15_MoveNext(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__FadeToWhite_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__FadeToWhite_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell.<GrannyDisappear>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Farewell__GrannyDisappear_d__14
{
    Celeste_CS10_Farewell__GrannyDisappear_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Farewell* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Farewell__GrannyDisappear_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell__GrannyDisappear_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<GrannyDisappear>d__14

extern /* public sealed */ void Celeste_CS10_Farewell__GrannyDisappear_d__14__ctor__System_Int32(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__GrannyDisappear_d__14_System_IDisposable_Dispose(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);
extern /* private sealed */ bool Celeste_CS10_Farewell__GrannyDisappear_d__14_MoveNext(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__GrannyDisappear_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__GrannyDisappear_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell.<Laugh>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Farewell__Laugh_d__11
{
    Celeste_CS10_Farewell__Laugh_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Farewell* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Farewell__Laugh_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell__Laugh_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<Laugh>d__11

extern /* public sealed */ void Celeste_CS10_Farewell__Laugh_d__11__ctor__System_Int32(Celeste_CS10_Farewell__Laugh_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__Laugh_d__11_System_IDisposable_Dispose(Celeste_CS10_Farewell__Laugh_d__11* this__);
extern /* private sealed */ bool Celeste_CS10_Farewell__Laugh_d__11_MoveNext(Celeste_CS10_Farewell__Laugh_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__Laugh_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__Laugh_d__11* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__Laugh_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__Laugh_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__Laugh_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell.<StepForward>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Farewell__StepForward_d__13
{
    Celeste_CS10_Farewell__StepForward_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Farewell* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Farewell__StepForward_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell__StepForward_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<StepForward>d__13

extern /* public sealed */ void Celeste_CS10_Farewell__StepForward_d__13__ctor__System_Int32(Celeste_CS10_Farewell__StepForward_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__StepForward_d__13_System_IDisposable_Dispose(Celeste_CS10_Farewell__StepForward_d__13* this__);
extern /* private sealed */ bool Celeste_CS10_Farewell__StepForward_d__13_MoveNext(Celeste_CS10_Farewell__StepForward_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__StepForward_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__StepForward_d__13* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__StepForward_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__StepForward_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__StepForward_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell.<StopLaughing>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Farewell__StopLaughing_d__12
{
    Celeste_CS10_Farewell__StopLaughing_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Farewell* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Farewell__StopLaughing_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell__StopLaughing_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<StopLaughing>d__12

extern /* public sealed */ void Celeste_CS10_Farewell__StopLaughing_d__12__ctor__System_Int32(Celeste_CS10_Farewell__StopLaughing_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__StopLaughing_d__12_System_IDisposable_Dispose(Celeste_CS10_Farewell__StopLaughing_d__12* this__);
extern /* private sealed */ bool Celeste_CS10_Farewell__StopLaughing_d__12_MoveNext(Celeste_CS10_Farewell__StopLaughing_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__StopLaughing_d__12* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__StopLaughing_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__StopLaughing_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__StopLaughing_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Farewell.<WaitForGranny>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Farewell__WaitForGranny_d__10
{
    Celeste_CS10_Farewell__WaitForGranny_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Farewell* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Farewell__WaitForGranny_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Farewell__WaitForGranny_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Farewell.<WaitForGranny>d__10

extern /* public sealed */ void Celeste_CS10_Farewell__WaitForGranny_d__10__ctor__System_Int32(Celeste_CS10_Farewell__WaitForGranny_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Farewell__WaitForGranny_d__10_System_IDisposable_Dispose(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);
extern /* private sealed */ bool Celeste_CS10_Farewell__WaitForGranny_d__10_MoveNext(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);
extern /* private sealed */ void Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Farewell__WaitForGranny_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_Farewell__WaitForGranny_d__10* this__);

#endif

#ifdef __cplusplus
}
#endif
