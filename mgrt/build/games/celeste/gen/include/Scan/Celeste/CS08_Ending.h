// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS08_Ending Celeste_CS08_Ending;
/* public class */ typedef struct Celeste_CS08_Ending_TimeDisplay Celeste_CS08_Ending_TimeDisplay;
/* private sealed class */ typedef struct Celeste_CS08_Ending__BadelineEmerges_d__20 Celeste_CS08_Ending__BadelineEmerges_d__20;
/* private sealed class */ typedef struct Celeste_CS08_Ending__Cutscene_d__16 Celeste_CS08_Ending__Cutscene_d__16;
/* private sealed class */ typedef struct Celeste_CS08_Ending__EndingRoutine_d__18 Celeste_CS08_Ending__EndingRoutine_d__18;
/* private sealed class */ typedef struct Celeste_CS08_Ending__MaddyTurns_d__19 Celeste_CS08_Ending__MaddyTurns_d__19;
/* private sealed class */ typedef struct Celeste_CS08_Ending__OshiroEnters_d__21 Celeste_CS08_Ending__OshiroEnters_d__21;
/* private sealed class */ typedef struct Celeste_CS08_Ending__OshiroSettles_d__22 Celeste_CS08_Ending__OshiroSettles_d__22;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS08_Ending_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_CS08_Ending_TimeDisplay_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS08_Ending__BadelineEmerges_d__20_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS08_Ending__Cutscene_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS08_Ending__EndingRoutine_d__18_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS08_Ending__MaddyTurns_d__19_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS08_Ending__OshiroEnters_d__21_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS08_Ending__OshiroSettles_d__22_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS08_Ending

// [1-1-2] Class layout
/* public class */ struct Celeste_CS08_Ending
{
    Celeste_CS08_Ending_VTABLE_DECL__* vptr0__;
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
    Celeste_NPC08_Granny* granny;
    Celeste_NPC08_Theo* theo;
    Celeste_BadelineDummy* badeline;
    Monocle_Entity* oshiro;
    Monocle_Image* vignette;
    Monocle_Image* vignettebg;
    System_String* endingDialog;
    float fade;
    bool showVersion;
    float versionAlpha;
    Monocle_Coroutine* cutscene;
    System_String* version;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS08_Ending_VTABLE_DECL__ Celeste_CS08_Ending_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS08_Ending);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending

extern /* public */ void Celeste_CS08_Ending__ctor(Celeste_CS08_Ending* this__);
extern /* public override */ void Celeste_CS08_Ending_OnBegin__Celeste_Level(Celeste_CS08_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_Cutscene__Celeste_Level(Celeste_CS08_Ending* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS08_Ending_OnEnd__Celeste_Level(Celeste_CS08_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_EndingRoutine(Celeste_CS08_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_MaddyTurns(Celeste_CS08_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_BadelineEmerges(Celeste_CS08_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_OshiroEnters(Celeste_CS08_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS08_Ending_OshiroSettles(Celeste_CS08_Ending* this__);
extern /* public override */ void Celeste_CS08_Ending_Update(Celeste_CS08_Ending* this__);
extern /* public override */ void Celeste_CS08_Ending_Render(Celeste_CS08_Ending* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS08_Ending.TimeDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_CS08_Ending_TimeDisplay
{
    Celeste_CS08_Ending_TimeDisplay_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    System_String* Time;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_CS08_Ending_TimeDisplay_VTABLE_DECL__ Celeste_CS08_Ending_TimeDisplay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS08_Ending_TimeDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.TimeDisplay

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_CS08_Ending_TimeDisplay_get_RenderPosition(Celeste_CS08_Ending_TimeDisplay* this__);
extern /* public */ void Celeste_CS08_Ending_TimeDisplay__ctor__System_String(Celeste_CS08_Ending_TimeDisplay* this__, System_String* time);
extern /* public override */ void Celeste_CS08_Ending_TimeDisplay_Render(Celeste_CS08_Ending_TimeDisplay* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS08_Ending.<BadelineEmerges>d__20

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS08_Ending__BadelineEmerges_d__20
{
    Celeste_CS08_Ending__BadelineEmerges_d__20_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS08_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS08_Ending__BadelineEmerges_d__20_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS08_Ending__BadelineEmerges_d__20);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<BadelineEmerges>d__20

extern /* public sealed */ void Celeste_CS08_Ending__BadelineEmerges_d__20__ctor__System_Int32(Celeste_CS08_Ending__BadelineEmerges_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__BadelineEmerges_d__20_System_IDisposable_Dispose(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);
extern /* private sealed */ bool Celeste_CS08_Ending__BadelineEmerges_d__20_MoveNext(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);
extern /* private sealed */ void Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__BadelineEmerges_d__20_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__BadelineEmerges_d__20* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS08_Ending.<Cutscene>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS08_Ending__Cutscene_d__16
{
    Celeste_CS08_Ending__Cutscene_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* level;
    Celeste_CS08_Ending* __4__this;
    float _p6_5__2;
    float _p4_5__3;
    Microsoft_Xna_Framework_Vector2 _posFrom_5__4;
    float _scaleFrom_5__5;
    float _p_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS08_Ending__Cutscene_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS08_Ending__Cutscene_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<Cutscene>d__16

extern /* public sealed */ void Celeste_CS08_Ending__Cutscene_d__16__ctor__System_Int32(Celeste_CS08_Ending__Cutscene_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__Cutscene_d__16_System_IDisposable_Dispose(Celeste_CS08_Ending__Cutscene_d__16* this__);
extern /* private sealed */ bool Celeste_CS08_Ending__Cutscene_d__16_MoveNext(Celeste_CS08_Ending__Cutscene_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__Cutscene_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__Cutscene_d__16* this__);
extern /* private sealed */ void Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__Cutscene_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__Cutscene_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__Cutscene_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS08_Ending.<EndingRoutine>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS08_Ending__EndingRoutine_d__18
{
    Celeste_CS08_Ending__EndingRoutine_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS08_Ending* __4__this;
    Celeste_StrawberriesCounter* _strawbs_5__2;
    Celeste_DeathsCounter* _deaths_5__3;
    Celeste_CS08_Ending_TimeDisplay* _time_5__4;
    float _timeWidth_5__5;
    Microsoft_Xna_Framework_Vector2 _from_5__6;
    Microsoft_Xna_Framework_Vector2 _to_5__7;
    float _p_5__8;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS08_Ending__EndingRoutine_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS08_Ending__EndingRoutine_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<EndingRoutine>d__18

extern /* public sealed */ void Celeste_CS08_Ending__EndingRoutine_d__18__ctor__System_Int32(Celeste_CS08_Ending__EndingRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__EndingRoutine_d__18_System_IDisposable_Dispose(Celeste_CS08_Ending__EndingRoutine_d__18* this__);
extern /* private sealed */ bool Celeste_CS08_Ending__EndingRoutine_d__18_MoveNext(Celeste_CS08_Ending__EndingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__EndingRoutine_d__18* this__);
extern /* private sealed */ void Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__EndingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__EndingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__EndingRoutine_d__18* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS08_Ending.<MaddyTurns>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS08_Ending__MaddyTurns_d__19
{
    Celeste_CS08_Ending__MaddyTurns_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS08_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS08_Ending__MaddyTurns_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS08_Ending__MaddyTurns_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<MaddyTurns>d__19

extern /* public sealed */ void Celeste_CS08_Ending__MaddyTurns_d__19__ctor__System_Int32(Celeste_CS08_Ending__MaddyTurns_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__MaddyTurns_d__19_System_IDisposable_Dispose(Celeste_CS08_Ending__MaddyTurns_d__19* this__);
extern /* private sealed */ bool Celeste_CS08_Ending__MaddyTurns_d__19_MoveNext(Celeste_CS08_Ending__MaddyTurns_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__MaddyTurns_d__19* this__);
extern /* private sealed */ void Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__MaddyTurns_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__MaddyTurns_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__MaddyTurns_d__19* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS08_Ending.<OshiroEnters>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS08_Ending__OshiroEnters_d__21
{
    Celeste_CS08_Ending__OshiroEnters_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS08_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS08_Ending__OshiroEnters_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS08_Ending__OshiroEnters_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<OshiroEnters>d__21

extern /* public sealed */ void Celeste_CS08_Ending__OshiroEnters_d__21__ctor__System_Int32(Celeste_CS08_Ending__OshiroEnters_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__OshiroEnters_d__21_System_IDisposable_Dispose(Celeste_CS08_Ending__OshiroEnters_d__21* this__);
extern /* private sealed */ bool Celeste_CS08_Ending__OshiroEnters_d__21_MoveNext(Celeste_CS08_Ending__OshiroEnters_d__21* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__OshiroEnters_d__21* this__);
extern /* private sealed */ void Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__OshiroEnters_d__21* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__OshiroEnters_d__21_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__OshiroEnters_d__21* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS08_Ending.<OshiroSettles>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS08_Ending__OshiroSettles_d__22
{
    Celeste_CS08_Ending__OshiroSettles_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS08_Ending* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS08_Ending__OshiroSettles_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS08_Ending__OshiroSettles_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_Ending.<OshiroSettles>d__22

extern /* public sealed */ void Celeste_CS08_Ending__OshiroSettles_d__22__ctor__System_Int32(Celeste_CS08_Ending__OshiroSettles_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_Ending__OshiroSettles_d__22_System_IDisposable_Dispose(Celeste_CS08_Ending__OshiroSettles_d__22* this__);
extern /* private sealed */ bool Celeste_CS08_Ending__OshiroSettles_d__22_MoveNext(Celeste_CS08_Ending__OshiroSettles_d__22* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_Ending__OshiroSettles_d__22* this__);
extern /* private sealed */ void Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_Reset(Celeste_CS08_Ending__OshiroSettles_d__22* this__);
extern /* private sealed */ System_Object* Celeste_CS08_Ending__OshiroSettles_d__22_System_Collections_IEnumerator_get_Current(Celeste_CS08_Ending__OshiroSettles_d__22* this__);

#endif

#ifdef __cplusplus
}
#endif
