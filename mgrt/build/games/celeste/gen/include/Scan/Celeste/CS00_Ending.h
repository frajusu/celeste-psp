// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS00_Ending Celeste_CS00_Ending;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1 Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1;

/* private class */ typedef struct Celeste_CS00_Ending_EndingCutsceneDelay Celeste_CS00_Ending_EndingCutsceneDelay;
/* private sealed class */ typedef struct Celeste_CS00_Ending__Cutscene_d__8 Celeste_CS00_Ending__Cutscene_d__8;
/* private sealed class */ typedef struct Celeste_CS00_Ending__WaitFor_d__9 Celeste_CS00_Ending__WaitFor_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS00_Ending_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CS00_Ending_EndingCutsceneDelay_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS00_Ending__Cutscene_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS00_Ending__WaitFor_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS00_Ending

// [1-1-2] Class layout
/* public class */ struct Celeste_CS00_Ending
{
    Celeste_CS00_Ending_VTABLE_DECL__* vptr0__;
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
    Celeste_BirdNPC* bird;
    Celeste_Bridge* bridge;
    bool keyOffed;
    Celeste_PrologueEndingText* endingText;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS00_Ending_VTABLE_DECL__ Celeste_CS00_Ending_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS00_Ending);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending

extern /* public */ void Celeste_CS00_Ending__ctor__Celeste_Player_Celeste_BirdNPC_Celeste_Bridge(Celeste_CS00_Ending* this__, Celeste_Player* player, Celeste_BirdNPC* bird, Celeste_Bridge* bridge);
extern /* public override */ void Celeste_CS00_Ending_OnBegin__Celeste_Level(Celeste_CS00_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS00_Ending_Cutscene__Celeste_Level(Celeste_CS00_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS00_Ending_WaitFor__System_Single(Celeste_CS00_Ending* this__, float time);
extern /* public override */ void Celeste_CS00_Ending_OnEnd__Celeste_Level(Celeste_CS00_Ending* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1
{
    Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS00_Ending_EndingCutsceneDelay* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending.EndingCutsceneDelay.<Routine>d__1

extern /* public sealed */ void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1__ctor__System_Int32(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_IDisposable_Dispose(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);
extern /* private sealed */ bool Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_MoveNext(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);
extern /* private sealed */ void Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending_EndingCutsceneDelay__Routine_d__1* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS00_Ending.EndingCutsceneDelay

// [1-1-2] Class layout
/* private class */ struct Celeste_CS00_Ending_EndingCutsceneDelay
{
    Celeste_CS00_Ending_EndingCutsceneDelay_VTABLE_DECL__* vptr0__;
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
};

// [1-5-1] VTable (Same as Monocle.Entity)
#define Celeste_CS00_Ending_EndingCutsceneDelay_VTABLE__ Monocle_Entity_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS00_Ending_EndingCutsceneDelay);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending.EndingCutsceneDelay

extern /* public */ void Celeste_CS00_Ending_EndingCutsceneDelay__ctor(Celeste_CS00_Ending_EndingCutsceneDelay* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS00_Ending_EndingCutsceneDelay_Routine(Celeste_CS00_Ending_EndingCutsceneDelay* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS00_Ending.<Cutscene>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS00_Ending__Cutscene_d__8
{
    Celeste_CS00_Ending__Cutscene_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS00_Ending* __4__this;
    Celeste_Level* level;
    FMOD_Studio_EventInstance* _instance_5__2;
    float _percent_5__3;
    Microsoft_Xna_Framework_Vector2 _from_5__4;
    Microsoft_Xna_Framework_Vector2 _to_5__5;
    Celeste_Snow* _bgSnow_5__6;
    Celeste_Snow* _fgSnow_5__7;
    float _ease_5__8;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS00_Ending__Cutscene_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS00_Ending__Cutscene_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS00_Ending__Cutscene_d__8__ctor__System_Int32(Celeste_CS00_Ending__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS00_Ending__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS00_Ending__Cutscene_d__8* this__);
extern /* private sealed */ bool Celeste_CS00_Ending__Cutscene_d__8_MoveNext(Celeste_CS00_Ending__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending__Cutscene_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS00_Ending.<WaitFor>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS00_Ending__WaitFor_d__9
{
    Celeste_CS00_Ending__WaitFor_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float time;
    float _t_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS00_Ending__WaitFor_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS00_Ending__WaitFor_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS00_Ending.<WaitFor>d__9

extern /* public sealed */ void Celeste_CS00_Ending__WaitFor_d__9__ctor__System_Int32(Celeste_CS00_Ending__WaitFor_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS00_Ending__WaitFor_d__9_System_IDisposable_Dispose(Celeste_CS00_Ending__WaitFor_d__9* this__);
extern /* private sealed */ bool Celeste_CS00_Ending__WaitFor_d__9_MoveNext(Celeste_CS00_Ending__WaitFor_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending__WaitFor_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS00_Ending__WaitFor_d__9* this__);
extern /* private sealed */ void Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_Reset(Celeste_CS00_Ending__WaitFor_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS00_Ending__WaitFor_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS00_Ending__WaitFor_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
