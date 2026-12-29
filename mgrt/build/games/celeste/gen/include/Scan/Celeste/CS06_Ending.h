// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS06_Ending Celeste_CS06_Ending;
/* private sealed class */ typedef struct Celeste_CS06_Ending__BadelineTurnsLeft_d__11 Celeste_CS06_Ending__BadelineTurnsLeft_d__11;
/* private sealed class */ typedef struct Celeste_CS06_Ending__BadelineTurnsRight_d__10 Celeste_CS06_Ending__BadelineTurnsRight_d__10;
/* private sealed class */ typedef struct Celeste_CS06_Ending__Cutscene_d__6 Celeste_CS06_Ending__Cutscene_d__6;
/* private sealed class */ typedef struct Celeste_CS06_Ending__GrannyEnter_d__7 Celeste_CS06_Ending__GrannyEnter_d__7;
/* private sealed class */ typedef struct Celeste_CS06_Ending__MaddyTurnsRight_d__9 Celeste_CS06_Ending__MaddyTurnsRight_d__9;
/* private sealed class */ typedef struct Celeste_CS06_Ending__TheoEnter_d__8 Celeste_CS06_Ending__TheoEnter_d__8;
/* private sealed class */ typedef struct Celeste_CS06_Ending__TheoRaiseFist_d__14 Celeste_CS06_Ending__TheoRaiseFist_d__14;
/* private sealed class */ typedef struct Celeste_CS06_Ending__TheoStopTired_d__15 Celeste_CS06_Ending__TheoStopTired_d__15;
/* private sealed class */ typedef struct Celeste_CS06_Ending__TurnToLeft_d__13 Celeste_CS06_Ending__TurnToLeft_d__13;
/* private sealed class */ typedef struct Celeste_CS06_Ending__WaitAbit_d__12 Celeste_CS06_Ending__WaitAbit_d__12;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS06_Ending_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__BadelineTurnsLeft_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__BadelineTurnsRight_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__Cutscene_d__6_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__GrannyEnter_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__MaddyTurnsRight_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__TheoEnter_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__TheoRaiseFist_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__TheoStopTired_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__TurnToLeft_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_Ending__WaitAbit_d__12_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending

// [1-1-2] Class layout
/* public class */ struct Celeste_CS06_Ending
{
    Celeste_CS06_Ending_VTABLE_DECL__* vptr0__;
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
    Celeste_BadelineDummy* badeline;
    Celeste_NPC* granny;
    Celeste_NPC* theo;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS06_Ending_VTABLE_DECL__ Celeste_CS06_Ending_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending

extern /* public */ void Celeste_CS06_Ending__ctor__Celeste_Player_Celeste_NPC(Celeste_CS06_Ending* this__, Celeste_Player* player, Celeste_NPC* granny);
extern /* public override */ void Celeste_CS06_Ending_OnBegin__Celeste_Level(Celeste_CS06_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_Cutscene__Celeste_Level(Celeste_CS06_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_GrannyEnter(Celeste_CS06_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_TheoEnter(Celeste_CS06_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_MaddyTurnsRight(Celeste_CS06_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_BadelineTurnsRight(Celeste_CS06_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_BadelineTurnsLeft(Celeste_CS06_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_WaitAbit(Celeste_CS06_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_TurnToLeft(Celeste_CS06_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_TheoRaiseFist(Celeste_CS06_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Ending_TheoStopTired(Celeste_CS06_Ending* this__);
extern /* public override */ void Celeste_CS06_Ending_OnEnd__Celeste_Level(Celeste_CS06_Ending* this__, Celeste_Level* level);
extern /* private */ void Celeste_CS06_Ending__TheoRaiseFist_b__14_0(Celeste_CS06_Ending* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<BadelineTurnsLeft>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__BadelineTurnsLeft_d__11
{
    Celeste_CS06_Ending__BadelineTurnsLeft_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__BadelineTurnsLeft_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__BadelineTurnsLeft_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<BadelineTurnsLeft>d__11

extern /* public sealed */ void Celeste_CS06_Ending__BadelineTurnsLeft_d__11__ctor__System_Int32(Celeste_CS06_Ending__BadelineTurnsLeft_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__BadelineTurnsLeft_d__11_System_IDisposable_Dispose(Celeste_CS06_Ending__BadelineTurnsLeft_d__11* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__BadelineTurnsLeft_d__11_MoveNext(Celeste_CS06_Ending__BadelineTurnsLeft_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__BadelineTurnsLeft_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__BadelineTurnsLeft_d__11* this__);
extern /* private sealed */ void Celeste_CS06_Ending__BadelineTurnsLeft_d__11_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__BadelineTurnsLeft_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__BadelineTurnsLeft_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__BadelineTurnsLeft_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<BadelineTurnsRight>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__BadelineTurnsRight_d__10
{
    Celeste_CS06_Ending__BadelineTurnsRight_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__BadelineTurnsRight_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__BadelineTurnsRight_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<BadelineTurnsRight>d__10

extern /* public sealed */ void Celeste_CS06_Ending__BadelineTurnsRight_d__10__ctor__System_Int32(Celeste_CS06_Ending__BadelineTurnsRight_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__BadelineTurnsRight_d__10_System_IDisposable_Dispose(Celeste_CS06_Ending__BadelineTurnsRight_d__10* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__BadelineTurnsRight_d__10_MoveNext(Celeste_CS06_Ending__BadelineTurnsRight_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__BadelineTurnsRight_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__BadelineTurnsRight_d__10* this__);
extern /* private sealed */ void Celeste_CS06_Ending__BadelineTurnsRight_d__10_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__BadelineTurnsRight_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__BadelineTurnsRight_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__BadelineTurnsRight_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<Cutscene>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__Cutscene_d__6
{
    Celeste_CS06_Ending__Cutscene_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__Cutscene_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__Cutscene_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS06_Ending__Cutscene_d__6__ctor__System_Int32(Celeste_CS06_Ending__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS06_Ending__Cutscene_d__6* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__Cutscene_d__6_MoveNext(Celeste_CS06_Ending__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS06_Ending__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__Cutscene_d__6* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<GrannyEnter>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__GrannyEnter_d__7
{
    Celeste_CS06_Ending__GrannyEnter_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__GrannyEnter_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__GrannyEnter_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<GrannyEnter>d__7

extern /* public sealed */ void Celeste_CS06_Ending__GrannyEnter_d__7__ctor__System_Int32(Celeste_CS06_Ending__GrannyEnter_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__GrannyEnter_d__7_System_IDisposable_Dispose(Celeste_CS06_Ending__GrannyEnter_d__7* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__GrannyEnter_d__7_MoveNext(Celeste_CS06_Ending__GrannyEnter_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__GrannyEnter_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__GrannyEnter_d__7* this__);
extern /* private sealed */ void Celeste_CS06_Ending__GrannyEnter_d__7_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__GrannyEnter_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__GrannyEnter_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__GrannyEnter_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<MaddyTurnsRight>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__MaddyTurnsRight_d__9
{
    Celeste_CS06_Ending__MaddyTurnsRight_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__MaddyTurnsRight_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__MaddyTurnsRight_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<MaddyTurnsRight>d__9

extern /* public sealed */ void Celeste_CS06_Ending__MaddyTurnsRight_d__9__ctor__System_Int32(Celeste_CS06_Ending__MaddyTurnsRight_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__MaddyTurnsRight_d__9_System_IDisposable_Dispose(Celeste_CS06_Ending__MaddyTurnsRight_d__9* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__MaddyTurnsRight_d__9_MoveNext(Celeste_CS06_Ending__MaddyTurnsRight_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__MaddyTurnsRight_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__MaddyTurnsRight_d__9* this__);
extern /* private sealed */ void Celeste_CS06_Ending__MaddyTurnsRight_d__9_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__MaddyTurnsRight_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__MaddyTurnsRight_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__MaddyTurnsRight_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<TheoEnter>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__TheoEnter_d__8
{
    Celeste_CS06_Ending__TheoEnter_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__TheoEnter_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__TheoEnter_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<TheoEnter>d__8

extern /* public sealed */ void Celeste_CS06_Ending__TheoEnter_d__8__ctor__System_Int32(Celeste_CS06_Ending__TheoEnter_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__TheoEnter_d__8_System_IDisposable_Dispose(Celeste_CS06_Ending__TheoEnter_d__8* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__TheoEnter_d__8_MoveNext(Celeste_CS06_Ending__TheoEnter_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__TheoEnter_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__TheoEnter_d__8* this__);
extern /* private sealed */ void Celeste_CS06_Ending__TheoEnter_d__8_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__TheoEnter_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__TheoEnter_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__TheoEnter_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<TheoRaiseFist>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__TheoRaiseFist_d__14
{
    Celeste_CS06_Ending__TheoRaiseFist_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__TheoRaiseFist_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__TheoRaiseFist_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<TheoRaiseFist>d__14

extern /* public sealed */ void Celeste_CS06_Ending__TheoRaiseFist_d__14__ctor__System_Int32(Celeste_CS06_Ending__TheoRaiseFist_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__TheoRaiseFist_d__14_System_IDisposable_Dispose(Celeste_CS06_Ending__TheoRaiseFist_d__14* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__TheoRaiseFist_d__14_MoveNext(Celeste_CS06_Ending__TheoRaiseFist_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__TheoRaiseFist_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__TheoRaiseFist_d__14* this__);
extern /* private sealed */ void Celeste_CS06_Ending__TheoRaiseFist_d__14_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__TheoRaiseFist_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__TheoRaiseFist_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__TheoRaiseFist_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<TheoStopTired>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__TheoStopTired_d__15
{
    Celeste_CS06_Ending__TheoStopTired_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__TheoStopTired_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__TheoStopTired_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<TheoStopTired>d__15

extern /* public sealed */ void Celeste_CS06_Ending__TheoStopTired_d__15__ctor__System_Int32(Celeste_CS06_Ending__TheoStopTired_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__TheoStopTired_d__15_System_IDisposable_Dispose(Celeste_CS06_Ending__TheoStopTired_d__15* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__TheoStopTired_d__15_MoveNext(Celeste_CS06_Ending__TheoStopTired_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__TheoStopTired_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__TheoStopTired_d__15* this__);
extern /* private sealed */ void Celeste_CS06_Ending__TheoStopTired_d__15_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__TheoStopTired_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__TheoStopTired_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__TheoStopTired_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<TurnToLeft>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__TurnToLeft_d__13
{
    Celeste_CS06_Ending__TurnToLeft_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__TurnToLeft_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__TurnToLeft_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<TurnToLeft>d__13

extern /* public sealed */ void Celeste_CS06_Ending__TurnToLeft_d__13__ctor__System_Int32(Celeste_CS06_Ending__TurnToLeft_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__TurnToLeft_d__13_System_IDisposable_Dispose(Celeste_CS06_Ending__TurnToLeft_d__13* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__TurnToLeft_d__13_MoveNext(Celeste_CS06_Ending__TurnToLeft_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__TurnToLeft_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__TurnToLeft_d__13* this__);
extern /* private sealed */ void Celeste_CS06_Ending__TurnToLeft_d__13_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__TurnToLeft_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__TurnToLeft_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__TurnToLeft_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_Ending.<WaitAbit>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_Ending__WaitAbit_d__12
{
    Celeste_CS06_Ending__WaitAbit_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_Ending__WaitAbit_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_Ending__WaitAbit_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Ending.<WaitAbit>d__12

extern /* public sealed */ void Celeste_CS06_Ending__WaitAbit_d__12__ctor__System_Int32(Celeste_CS06_Ending__WaitAbit_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Ending__WaitAbit_d__12_System_IDisposable_Dispose(Celeste_CS06_Ending__WaitAbit_d__12* this__);
extern /* private sealed */ bool Celeste_CS06_Ending__WaitAbit_d__12_MoveNext(Celeste_CS06_Ending__WaitAbit_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__WaitAbit_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Ending__WaitAbit_d__12* this__);
extern /* private sealed */ void Celeste_CS06_Ending__WaitAbit_d__12_System_Collections_IEnumerator_Reset(Celeste_CS06_Ending__WaitAbit_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Ending__WaitAbit_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS06_Ending__WaitAbit_d__12* this__);

#endif

#ifdef __cplusplus
}
#endif
