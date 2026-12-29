// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS02_DreamingPhonecall Celeste_CS02_DreamingPhonecall;
/* private sealed class */ typedef struct Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0 Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0;
/* private sealed class */ typedef struct Celeste_CS02_DreamingPhonecall__Cutscene_d__6 Celeste_CS02_DreamingPhonecall__Cutscene_d__6;
/* private sealed class */ typedef struct Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7 Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7;
/* private sealed class */ typedef struct Celeste_CS02_DreamingPhonecall__WireFalls_d__8 Celeste_CS02_DreamingPhonecall__WireFalls_d__8;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS02_DreamingPhonecall_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__Cutscene_d__6_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall__WireFalls_d__8_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_DreamingPhonecall

// [1-1-2] Class layout
/* public class */ struct Celeste_CS02_DreamingPhonecall
{
    Celeste_CS02_DreamingPhonecall_VTABLE_DECL__* vptr0__;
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
    Celeste_BadelineDummy* evil;
    Celeste_Player* player;
    Celeste_Payphone* payphone;
    Celeste_SoundSource* ringtone;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS02_DreamingPhonecall_VTABLE_DECL__ Celeste_CS02_DreamingPhonecall_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_DreamingPhonecall);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall

extern /* public */ void Celeste_CS02_DreamingPhonecall__ctor__Celeste_Player(Celeste_CS02_DreamingPhonecall* this__, Celeste_Player* player);
extern /* public override */ void Celeste_CS02_DreamingPhonecall_OnBegin__Celeste_Level(Celeste_CS02_DreamingPhonecall* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_Cutscene__Celeste_Level(Celeste_CS02_DreamingPhonecall* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_ShowShadowMadeline(Celeste_CS02_DreamingPhonecall* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_DreamingPhonecall_WireFalls(Celeste_CS02_DreamingPhonecall* this__);
extern /* public override */ void Celeste_CS02_DreamingPhonecall_OnEnd__Celeste_Level(Celeste_CS02_DreamingPhonecall* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_DreamingPhonecall.<>c__DisplayClass6_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0
{
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0_VTABLE_DECL__* vptr0__;
    Celeste_CS02_DreamingPhonecall* __4__this;
    Celeste_VertexLight* light;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall.<>c__DisplayClass6_0

extern /* public sealed */ void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__ctor(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__);
extern /* internal sealed */ void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__0(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__);
extern /* internal sealed */ void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__1__Monocle_Tween(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0__Cutscene_b__2(Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_DreamingPhonecall.<Cutscene>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_DreamingPhonecall__Cutscene_d__6
{
    Celeste_CS02_DreamingPhonecall__Cutscene_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_DreamingPhonecall* __4__this;
    Celeste_Level* level;
    Celeste_CS02_DreamingPhonecall___c__DisplayClass6_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_DreamingPhonecall__Cutscene_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_DreamingPhonecall__Cutscene_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS02_DreamingPhonecall__Cutscene_d__6__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);
extern /* private sealed */ bool Celeste_CS02_DreamingPhonecall__Cutscene_d__6_MoveNext(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__Cutscene_d__6* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7
{
    Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_DreamingPhonecall* __4__this;
    Celeste_Payphone* _payphone_5__2;
    Celeste_Level* _level_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall.<ShowShadowMadeline>d__7

extern /* public sealed */ void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);
extern /* private sealed */ bool Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_MoveNext(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__ShowShadowMadeline_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_DreamingPhonecall.<WireFalls>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_DreamingPhonecall__WireFalls_d__8
{
    Celeste_CS02_DreamingPhonecall__WireFalls_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_DreamingPhonecall* __4__this;
    Celeste_Wire* _wire_5__2;
    Microsoft_Xna_Framework_Vector2 _speed_5__3;
    Celeste_Level* _level_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_DreamingPhonecall__WireFalls_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_DreamingPhonecall__WireFalls_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_DreamingPhonecall.<WireFalls>d__8

extern /* public sealed */ void Celeste_CS02_DreamingPhonecall__WireFalls_d__8__ctor__System_Int32(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_IDisposable_Dispose(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);
extern /* private sealed */ bool Celeste_CS02_DreamingPhonecall__WireFalls_d__8_MoveNext(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);
extern /* private sealed */ void Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_Reset(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS02_DreamingPhonecall__WireFalls_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS02_DreamingPhonecall__WireFalls_d__8* this__);

#endif

#ifdef __cplusplus
}
#endif
