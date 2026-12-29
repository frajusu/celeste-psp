// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS03_OshiroRooftop Celeste_CS03_OshiroRooftop;
/* private sealed class */ typedef struct Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19 Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19;
/* private sealed class */ typedef struct Celeste_CS03_OshiroRooftop__Cutscene_d__13 Celeste_CS03_OshiroRooftop__Cutscene_d__13;
/* private sealed class */ typedef struct Celeste_CS03_OshiroRooftop__EnterOshiro_d__16 Celeste_CS03_OshiroRooftop__EnterOshiro_d__16;
/* private sealed class */ typedef struct Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15 Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15;
/* private sealed class */ typedef struct Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14 Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14;
/* private sealed class */ typedef struct Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17 Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17;
/* private sealed class */ typedef struct Celeste_CS03_OshiroRooftop__OshiroTransform_d__18 Celeste_CS03_OshiroRooftop__OshiroTransform_d__18;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS03_OshiroRooftop_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__Cutscene_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroRooftop

// [1-1-2] Class layout
/* public class */ struct Celeste_CS03_OshiroRooftop
{
    Celeste_CS03_OshiroRooftop_VTABLE_DECL__* vptr0__;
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
    Celeste_NPC* oshiro;
    Celeste_BadelineDummy* evil;
    Microsoft_Xna_Framework_Vector2 bossSpawnPosition;
    float anxiety;
    float anxietyFlicker;
    Monocle_Sprite* bossSprite;
    float bossSpriteOffset;
    bool oshiroRumble;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS03_OshiroRooftop_VTABLE_DECL__ Celeste_CS03_OshiroRooftop_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroRooftop);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_OshiroRooftop

extern System_String** Celeste_CS03_OshiroRooftop_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS03_OshiroRooftop_Flag_REF__ (Celeste_CS03_OshiroRooftop_Flag_HANDLER__())

extern float* Celeste_CS03_OshiroRooftop_playerEndPosition_HANDLER__(void);
/* private const */ #define Celeste_CS03_OshiroRooftop_playerEndPosition_REF__ (Celeste_CS03_OshiroRooftop_playerEndPosition_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop

extern /* public */ void Celeste_CS03_OshiroRooftop__ctor__Celeste_NPC(Celeste_CS03_OshiroRooftop* this__, Celeste_NPC* oshiro);
extern /* public override */ void Celeste_CS03_OshiroRooftop_OnBegin__Celeste_Level(Celeste_CS03_OshiroRooftop* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_Cutscene__Celeste_Level(Celeste_CS03_OshiroRooftop* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_MaddyWalkAway(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_MaddyTurnAround(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_EnterOshiro(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_OshiroGetsAngry(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_OshiroTransform(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_AnxietyAndCameraOut(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ void Celeste_CS03_OshiroRooftop_SetChaseMusic(Celeste_CS03_OshiroRooftop* this__);
extern /* public override */ void Celeste_CS03_OshiroRooftop_OnEnd__Celeste_Level(Celeste_CS03_OshiroRooftop* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS03_OshiroRooftop_Update(Celeste_CS03_OshiroRooftop* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19
{
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroRooftop* __4__this;
    Celeste_Level* _level_5__2;
    Microsoft_Xna_Framework_Vector2 _from_5__3;
    Microsoft_Xna_Framework_Vector2 _to_5__4;
    float _t_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19__ctor__System_Int32(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_MoveNext(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroRooftop.<Cutscene>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroRooftop__Cutscene_d__13
{
    Celeste_CS03_OshiroRooftop__Cutscene_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroRooftop* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroRooftop__Cutscene_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroRooftop__Cutscene_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<Cutscene>d__13

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__Cutscene_d__13__ctor__System_Int32(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroRooftop__Cutscene_d__13_MoveNext(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroRooftop__EnterOshiro_d__16
{
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroRooftop* __4__this;
    float _from_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16__ctor__System_Int32(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_MoveNext(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15
{
    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroRooftop* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15__ctor__System_Int32(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_MoveNext(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14
{
    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroRooftop* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14__ctor__System_Int32(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_MoveNext(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17
{
    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroRooftop* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17__ctor__System_Int32(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_MoveNext(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroRooftop__OshiroTransform_d__18
{
    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroRooftop* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18__ctor__System_Int32(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_MoveNext(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);

#endif

#ifdef __cplusplus
}
#endif
