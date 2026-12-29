// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS10_MissTheBird Celeste_CS10_MissTheBird;
/* private sealed class */ typedef struct Celeste_CS10_MissTheBird__Cutscene_d__8 Celeste_CS10_MissTheBird__Cutscene_d__8;
/* private sealed class */ typedef struct Celeste_CS10_MissTheBird__FlickerBlackhole_d__12 Celeste_CS10_MissTheBird__FlickerBlackhole_d__12;
/* private sealed class */ typedef struct Celeste_CS10_MissTheBird__OpenBlackhole_d__13 Celeste_CS10_MissTheBird__OpenBlackhole_d__13;
/* private sealed class */ typedef struct Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9 Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9;
/* private sealed class */ typedef struct Celeste_CS10_MissTheBird__TakeStepLeft_d__10 Celeste_CS10_MissTheBird__TakeStepLeft_d__10;
/* private sealed class */ typedef struct Celeste_CS10_MissTheBird__TakeStepRight_d__11 Celeste_CS10_MissTheBird__TakeStepRight_d__11;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS10_MissTheBird_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_MissTheBird__Cutscene_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_MissTheBird__OpenBlackhole_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_MissTheBird__TakeStepLeft_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_MissTheBird__TakeStepRight_d__11_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_MissTheBird

// [1-1-2] Class layout
/* public class */ struct Celeste_CS10_MissTheBird
{
    Celeste_CS10_MissTheBird_VTABLE_DECL__* vptr0__;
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
    Celeste_FlingBirdIntro* flingBird;
    Celeste_BirdNPC* bird;
    Monocle_Coroutine* zoomRoutine;
    FMOD_Studio_EventInstance* crashMusicSfx;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS10_MissTheBird_VTABLE_DECL__ Celeste_CS10_MissTheBird_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_MissTheBird);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS10_MissTheBird

extern System_String** Celeste_CS10_MissTheBird_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS10_MissTheBird_Flag_REF__ (Celeste_CS10_MissTheBird_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird

extern /* public */ void Celeste_CS10_MissTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro(Celeste_CS10_MissTheBird* this__, Celeste_Player* player, Celeste_FlingBirdIntro* flingBird);
extern /* public override */ void Celeste_CS10_MissTheBird_OnBegin__Celeste_Level(Celeste_CS10_MissTheBird* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_Cutscene__Celeste_Level(Celeste_CS10_MissTheBird* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_StandUpFaceLeft(Celeste_CS10_MissTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_TakeStepLeft(Celeste_CS10_MissTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_TakeStepRight(Celeste_CS10_MissTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_FlickerBlackhole(Celeste_CS10_MissTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_MissTheBird_OpenBlackhole(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird_StartMusic(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird_TriggerEnvironmentalEvents(Celeste_CS10_MissTheBird* this__);
extern /* public override */ void Celeste_CS10_MissTheBird_OnEnd__Celeste_Level(Celeste_CS10_MissTheBird* this__, Celeste_Level* level);
extern /* private */ void Celeste_CS10_MissTheBird___ctor_b__6_0(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird__Cutscene_b__8_0(Celeste_CS10_MissTheBird* this__);
extern /* private */ void Celeste_CS10_MissTheBird__Cutscene_b__8_1(Celeste_CS10_MissTheBird* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_MissTheBird.<Cutscene>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_MissTheBird__Cutscene_d__8
{
    Celeste_CS10_MissTheBird__Cutscene_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_MissTheBird* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_MissTheBird__Cutscene_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_MissTheBird__Cutscene_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS10_MissTheBird__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_MissTheBird__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);
extern /* private sealed */ bool Celeste_CS10_MissTheBird__Cutscene_d__8_MoveNext(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__Cutscene_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_MissTheBird__FlickerBlackhole_d__12
{
    Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_MissTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<FlickerBlackhole>d__12

extern /* public sealed */ void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12__ctor__System_Int32(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);
extern /* private sealed */ bool Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_MoveNext(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__FlickerBlackhole_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__FlickerBlackhole_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_MissTheBird.<OpenBlackhole>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_MissTheBird__OpenBlackhole_d__13
{
    Celeste_CS10_MissTheBird__OpenBlackhole_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_MissTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_MissTheBird__OpenBlackhole_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_MissTheBird__OpenBlackhole_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<OpenBlackhole>d__13

extern /* public sealed */ void Celeste_CS10_MissTheBird__OpenBlackhole_d__13__ctor__System_Int32(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);
extern /* private sealed */ bool Celeste_CS10_MissTheBird__OpenBlackhole_d__13_MoveNext(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__OpenBlackhole_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__OpenBlackhole_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9
{
    Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_MissTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<StandUpFaceLeft>d__9

extern /* public sealed */ void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9__ctor__System_Int32(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);
extern /* private sealed */ bool Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_MoveNext(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__StandUpFaceLeft_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_MissTheBird.<TakeStepLeft>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_MissTheBird__TakeStepLeft_d__10
{
    Celeste_CS10_MissTheBird__TakeStepLeft_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_MissTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_MissTheBird__TakeStepLeft_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_MissTheBird__TakeStepLeft_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<TakeStepLeft>d__10

extern /* public sealed */ void Celeste_CS10_MissTheBird__TakeStepLeft_d__10__ctor__System_Int32(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);
extern /* private sealed */ bool Celeste_CS10_MissTheBird__TakeStepLeft_d__10_MoveNext(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__TakeStepLeft_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__TakeStepLeft_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_MissTheBird.<TakeStepRight>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_MissTheBird__TakeStepRight_d__11
{
    Celeste_CS10_MissTheBird__TakeStepRight_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_MissTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_MissTheBird__TakeStepRight_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_MissTheBird__TakeStepRight_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_MissTheBird.<TakeStepRight>d__11

extern /* public sealed */ void Celeste_CS10_MissTheBird__TakeStepRight_d__11__ctor__System_Int32(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_IDisposable_Dispose(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);
extern /* private sealed */ bool Celeste_CS10_MissTheBird__TakeStepRight_d__11_MoveNext(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);
extern /* private sealed */ void Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_MissTheBird__TakeStepRight_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_MissTheBird__TakeStepRight_d__11* this__);

#endif

#ifdef __cplusplus
}
#endif
