// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS02_BadelineIntro Celeste_CS02_BadelineIntro;
/* private sealed class */ typedef struct Celeste_CS02_BadelineIntro__Cutscene_d__11 Celeste_CS02_BadelineIntro__Cutscene_d__11;
/* private sealed class */ typedef struct Celeste_CS02_BadelineIntro__RevealBadeline_d__13 Celeste_CS02_BadelineIntro__RevealBadeline_d__13;
/* private sealed class */ typedef struct Celeste_CS02_BadelineIntro__StartLaughing_d__14 Celeste_CS02_BadelineIntro__StartLaughing_d__14;
/* private sealed class */ typedef struct Celeste_CS02_BadelineIntro__StopLaughing_d__15 Celeste_CS02_BadelineIntro__StopLaughing_d__15;
/* private sealed class */ typedef struct Celeste_CS02_BadelineIntro__TurnAround_d__12 Celeste_CS02_BadelineIntro__TurnAround_d__12;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS02_BadelineIntro_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_BadelineIntro__Cutscene_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_BadelineIntro__RevealBadeline_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_BadelineIntro__StartLaughing_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_BadelineIntro__StopLaughing_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_BadelineIntro__TurnAround_d__12_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_BadelineIntro

// [1-1-2] Class layout
/* public class */ struct Celeste_CS02_BadelineIntro
{
    Celeste_CS02_BadelineIntro_VTABLE_DECL__* vptr0__;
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
    Celeste_BadelineOldsite* badeline;
    Microsoft_Xna_Framework_Vector2 badelineEndPosition;
    float anxietyFade;
    float anxietyFadeTarget;
    Monocle_SineWave* anxietySine;
    float anxietyJitter;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS02_BadelineIntro_VTABLE_DECL__ Celeste_CS02_BadelineIntro_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_BadelineIntro);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS02_BadelineIntro

extern System_String** Celeste_CS02_BadelineIntro_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS02_BadelineIntro_Flag_REF__ (Celeste_CS02_BadelineIntro_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro

extern /* public */ void Celeste_CS02_BadelineIntro__ctor__Celeste_BadelineOldsite(Celeste_CS02_BadelineIntro* this__, Celeste_BadelineOldsite* badeline);
extern /* public override */ void Celeste_CS02_BadelineIntro_OnBegin__Celeste_Level(Celeste_CS02_BadelineIntro* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS02_BadelineIntro_Update(Celeste_CS02_BadelineIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_Cutscene__Celeste_Level(Celeste_CS02_BadelineIntro* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_TurnAround(Celeste_CS02_BadelineIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_RevealBadeline(Celeste_CS02_BadelineIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_StartLaughing(Celeste_CS02_BadelineIntro* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_BadelineIntro_StopLaughing(Celeste_CS02_BadelineIntro* this__);
extern /* public override */ void Celeste_CS02_BadelineIntro_OnEnd__Celeste_Level(Celeste_CS02_BadelineIntro* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_BadelineIntro.<Cutscene>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_BadelineIntro__Cutscene_d__11
{
    Celeste_CS02_BadelineIntro__Cutscene_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_BadelineIntro* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_BadelineIntro__Cutscene_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_BadelineIntro__Cutscene_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<Cutscene>d__11

extern /* public sealed */ void Celeste_CS02_BadelineIntro__Cutscene_d__11__ctor__System_Int32(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__Cutscene_d__11_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);
extern /* private sealed */ bool Celeste_CS02_BadelineIntro__Cutscene_d__11_MoveNext(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__Cutscene_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_BadelineIntro.<RevealBadeline>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_BadelineIntro__RevealBadeline_d__13
{
    Celeste_CS02_BadelineIntro__RevealBadeline_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_BadelineIntro* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _t_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_BadelineIntro__RevealBadeline_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_BadelineIntro__RevealBadeline_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<RevealBadeline>d__13

extern /* public sealed */ void Celeste_CS02_BadelineIntro__RevealBadeline_d__13__ctor__System_Int32(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);
extern /* private sealed */ bool Celeste_CS02_BadelineIntro__RevealBadeline_d__13_MoveNext(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__RevealBadeline_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__RevealBadeline_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_BadelineIntro.<StartLaughing>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_BadelineIntro__StartLaughing_d__14
{
    Celeste_CS02_BadelineIntro__StartLaughing_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_BadelineIntro* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_BadelineIntro__StartLaughing_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_BadelineIntro__StartLaughing_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<StartLaughing>d__14

extern /* public sealed */ void Celeste_CS02_BadelineIntro__StartLaughing_d__14__ctor__System_Int32(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);
extern /* private sealed */ bool Celeste_CS02_BadelineIntro__StartLaughing_d__14_MoveNext(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__StartLaughing_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__StartLaughing_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_BadelineIntro.<StopLaughing>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_BadelineIntro__StopLaughing_d__15
{
    Celeste_CS02_BadelineIntro__StopLaughing_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_BadelineIntro* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_BadelineIntro__StopLaughing_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_BadelineIntro__StopLaughing_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<StopLaughing>d__15

extern /* public sealed */ void Celeste_CS02_BadelineIntro__StopLaughing_d__15__ctor__System_Int32(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);
extern /* private sealed */ bool Celeste_CS02_BadelineIntro__StopLaughing_d__15_MoveNext(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__StopLaughing_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__StopLaughing_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_BadelineIntro.<TurnAround>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_BadelineIntro__TurnAround_d__12
{
    Celeste_CS02_BadelineIntro__TurnAround_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_BadelineIntro* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_BadelineIntro__TurnAround_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_BadelineIntro__TurnAround_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_BadelineIntro.<TurnAround>d__12

extern /* public sealed */ void Celeste_CS02_BadelineIntro__TurnAround_d__12__ctor__System_Int32(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__TurnAround_d__12_System_IDisposable_Dispose(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);
extern /* private sealed */ bool Celeste_CS02_BadelineIntro__TurnAround_d__12_MoveNext(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);
extern /* private sealed */ void Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_Reset(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS02_BadelineIntro__TurnAround_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS02_BadelineIntro__TurnAround_d__12* this__);

#endif

#ifdef __cplusplus
}
#endif
