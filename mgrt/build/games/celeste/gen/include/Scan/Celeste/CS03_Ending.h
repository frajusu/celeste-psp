// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS03_Ending Celeste_CS03_Ending;
/* private class */ typedef struct Celeste_CS03_Ending_BgFlash Celeste_CS03_Ending_BgFlash;
/* private sealed class */ typedef struct Celeste_CS03_Ending__Cutscene_d__12 Celeste_CS03_Ending__Cutscene_d__12;
/* private sealed class */ typedef struct Celeste_CS03_Ending__GhostSmash_d__15 Celeste_CS03_Ending__GhostSmash_d__15;
/* private sealed class */ typedef struct Celeste_CS03_Ending__GhostSmash_d__16 Celeste_CS03_Ending__GhostSmash_d__16;
/* private sealed class */ typedef struct Celeste_CS03_Ending__MoveGhostTo_d__14 Celeste_CS03_Ending__MoveGhostTo_d__14;
/* private sealed class */ typedef struct Celeste_CS03_Ending__OshiroTurns_d__13 Celeste_CS03_Ending__OshiroTurns_d__13;
/* private sealed class */ typedef struct Celeste_CS03_Ending__RunPlayerRight_d__17 Celeste_CS03_Ending__RunPlayerRight_d__17;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS03_Ending_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CS03_Ending_BgFlash_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Ending__Cutscene_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Ending__GhostSmash_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Ending__GhostSmash_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Ending__MoveGhostTo_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Ending__OshiroTurns_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_Ending__RunPlayerRight_d__17_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Ending

// [1-1-2] Class layout
/* public class */ struct Celeste_CS03_Ending
{
    Celeste_CS03_Ending_VTABLE_DECL__* vptr0__;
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
    Celeste_ResortRoofEnding* roof;
    Celeste_AngryOshiro* angryOshiro;
    Celeste_Player* player;
    Monocle_Entity* oshiro;
    Monocle_Sprite* oshiroSprite;
    FMOD_Studio_EventInstance* smashSfx;
    bool smashRumble;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS03_Ending_VTABLE_DECL__ Celeste_CS03_Ending_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Ending);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_Ending

extern System_String** Celeste_CS03_Ending_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS03_Ending_Flag_REF__ (Celeste_CS03_Ending_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending

extern /* public */ void Celeste_CS03_Ending__ctor__Celeste_ResortRoofEnding_Celeste_Player(Celeste_CS03_Ending* this__, Celeste_ResortRoofEnding* roof, Celeste_Player* player);
extern /* public override */ void Celeste_CS03_Ending_OnBegin__Celeste_Level(Celeste_CS03_Ending* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS03_Ending_Update(Celeste_CS03_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_Cutscene__Celeste_Level(Celeste_CS03_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_OshiroTurns(Celeste_CS03_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_MoveGhostTo__Microsoft_Xna_Framework_Vector2(Celeste_CS03_Ending* this__, Microsoft_Xna_Framework_Vector2 target);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_GhostSmash(Celeste_CS03_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_GhostSmash__System_Single_System_Boolean(Celeste_CS03_Ending* this__, float topDelay, bool final);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_RunPlayerRight(Celeste_CS03_Ending* this__);
extern /* public override */ void Celeste_CS03_Ending_OnEnd__Celeste_Level(Celeste_CS03_Ending* this__, Celeste_Level* level);
extern /* private */ void Celeste_CS03_Ending__Cutscene_b__12_0__Monocle_Tween(Celeste_CS03_Ending* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Ending.BgFlash

// [1-1-2] Class layout
/* private class */ struct Celeste_CS03_Ending_BgFlash
{
    Celeste_CS03_Ending_BgFlash_VTABLE_DECL__* vptr0__;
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
    float Alpha;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CS03_Ending_BgFlash_VTABLE_DECL__ Celeste_CS03_Ending_BgFlash_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Ending_BgFlash);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.BgFlash

extern /* public */ void Celeste_CS03_Ending_BgFlash__ctor(Celeste_CS03_Ending_BgFlash* this__);
extern /* public override */ void Celeste_CS03_Ending_BgFlash_Render(Celeste_CS03_Ending_BgFlash* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Ending.<Cutscene>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Ending__Cutscene_d__12
{
    Celeste_CS03_Ending__Cutscene_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Ending* __4__this;
    Celeste_Level* level;
    Celeste_CS03_Ending_BgFlash* _bgFlash_5__2;
    Microsoft_Xna_Framework_Vector2 _oshiroFallSpeed_5__3;
    float _t3_5__4;
    float _target_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Ending__Cutscene_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Ending__Cutscene_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<Cutscene>d__12

extern /* public sealed */ void Celeste_CS03_Ending__Cutscene_d__12__ctor__System_Int32(Celeste_CS03_Ending__Cutscene_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__Cutscene_d__12_System_IDisposable_Dispose(Celeste_CS03_Ending__Cutscene_d__12* this__);
extern /* private sealed */ bool Celeste_CS03_Ending__Cutscene_d__12_MoveNext(Celeste_CS03_Ending__Cutscene_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__Cutscene_d__12* this__);
extern /* private sealed */ void Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__Cutscene_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__Cutscene_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Ending.<GhostSmash>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Ending__GhostSmash_d__15
{
    Celeste_CS03_Ending__GhostSmash_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Ending__GhostSmash_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Ending__GhostSmash_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<GhostSmash>d__15

extern /* public sealed */ void Celeste_CS03_Ending__GhostSmash_d__15__ctor__System_Int32(Celeste_CS03_Ending__GhostSmash_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__GhostSmash_d__15_System_IDisposable_Dispose(Celeste_CS03_Ending__GhostSmash_d__15* this__);
extern /* private sealed */ bool Celeste_CS03_Ending__GhostSmash_d__15_MoveNext(Celeste_CS03_Ending__GhostSmash_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__GhostSmash_d__15* this__);
extern /* private sealed */ void Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__GhostSmash_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__GhostSmash_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Ending.<GhostSmash>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Ending__GhostSmash_d__16
{
    Celeste_CS03_Ending__GhostSmash_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Ending* __4__this;
    bool final;
    float topDelay;
    float _from_5__2;
    float _to_5__3;
    float _ground_5__4;
    float _p3_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Ending__GhostSmash_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Ending__GhostSmash_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<GhostSmash>d__16

extern /* public sealed */ void Celeste_CS03_Ending__GhostSmash_d__16__ctor__System_Int32(Celeste_CS03_Ending__GhostSmash_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__GhostSmash_d__16_System_IDisposable_Dispose(Celeste_CS03_Ending__GhostSmash_d__16* this__);
extern /* private sealed */ bool Celeste_CS03_Ending__GhostSmash_d__16_MoveNext(Celeste_CS03_Ending__GhostSmash_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__GhostSmash_d__16* this__);
extern /* private sealed */ void Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__GhostSmash_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__GhostSmash_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Ending.<MoveGhostTo>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Ending__MoveGhostTo_d__14
{
    Celeste_CS03_Ending__MoveGhostTo_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Ending* __4__this;
    Microsoft_Xna_Framework_Vector2 target;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Ending__MoveGhostTo_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Ending__MoveGhostTo_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<MoveGhostTo>d__14

extern /* public sealed */ void Celeste_CS03_Ending__MoveGhostTo_d__14__ctor__System_Int32(Celeste_CS03_Ending__MoveGhostTo_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__MoveGhostTo_d__14_System_IDisposable_Dispose(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);
extern /* private sealed */ bool Celeste_CS03_Ending__MoveGhostTo_d__14_MoveNext(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);
extern /* private sealed */ void Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Ending.<OshiroTurns>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Ending__OshiroTurns_d__13
{
    Celeste_CS03_Ending__OshiroTurns_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Ending__OshiroTurns_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Ending__OshiroTurns_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<OshiroTurns>d__13

extern /* public sealed */ void Celeste_CS03_Ending__OshiroTurns_d__13__ctor__System_Int32(Celeste_CS03_Ending__OshiroTurns_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__OshiroTurns_d__13_System_IDisposable_Dispose(Celeste_CS03_Ending__OshiroTurns_d__13* this__);
extern /* private sealed */ bool Celeste_CS03_Ending__OshiroTurns_d__13_MoveNext(Celeste_CS03_Ending__OshiroTurns_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__OshiroTurns_d__13* this__);
extern /* private sealed */ void Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__OshiroTurns_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__OshiroTurns_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_Ending.<RunPlayerRight>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_Ending__RunPlayerRight_d__17
{
    Celeste_CS03_Ending__RunPlayerRight_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_Ending__RunPlayerRight_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_Ending__RunPlayerRight_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<RunPlayerRight>d__17

extern /* public sealed */ void Celeste_CS03_Ending__RunPlayerRight_d__17__ctor__System_Int32(Celeste_CS03_Ending__RunPlayerRight_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__RunPlayerRight_d__17_System_IDisposable_Dispose(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);
extern /* private sealed */ bool Celeste_CS03_Ending__RunPlayerRight_d__17_MoveNext(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);
extern /* private sealed */ void Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);

#endif

#ifdef __cplusplus
}
#endif
