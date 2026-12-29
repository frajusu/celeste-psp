// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS03_OshiroLobby Celeste_CS03_OshiroLobby;
/* private sealed class */ typedef struct Celeste_CS03_OshiroLobby___c__DisplayClass9_0 Celeste_CS03_OshiroLobby___c__DisplayClass9_0;
/* private sealed class */ typedef struct Celeste_CS03_OshiroLobby__Cutscene_d__9 Celeste_CS03_OshiroLobby__Cutscene_d__9;
/* private sealed class */ typedef struct Celeste_CS03_OshiroLobby__ZoomOut_d__10 Celeste_CS03_OshiroLobby__ZoomOut_d__10;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS03_OshiroLobby_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroLobby___c__DisplayClass9_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroLobby__Cutscene_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroLobby__ZoomOut_d__10_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroLobby

// [1-1-2] Class layout
/* public class */ struct Celeste_CS03_OshiroLobby
{
    Celeste_CS03_OshiroLobby_VTABLE_DECL__* vptr0__;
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
    float startLightAlpha;
    bool createSparks;
    Celeste_SoundSource* sfx;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS03_OshiroLobby_VTABLE_DECL__ Celeste_CS03_OshiroLobby_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroLobby);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_OshiroLobby

extern System_String** Celeste_CS03_OshiroLobby_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS03_OshiroLobby_Flag_REF__ (Celeste_CS03_OshiroLobby_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroLobby

extern /* public */ void Celeste_CS03_OshiroLobby__ctor__Celeste_Player_Celeste_NPC(Celeste_CS03_OshiroLobby* this__, Celeste_Player* player, Celeste_NPC* oshiro);
extern /* public override */ void Celeste_CS03_OshiroLobby_Update(Celeste_CS03_OshiroLobby* this__);
extern /* public override */ void Celeste_CS03_OshiroLobby_OnBegin__Celeste_Level(Celeste_CS03_OshiroLobby* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroLobby_Cutscene__Celeste_Level(Celeste_CS03_OshiroLobby* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroLobby_ZoomOut(Celeste_CS03_OshiroLobby* this__);
extern /* public override */ void Celeste_CS03_OshiroLobby_OnEnd__Celeste_Level(Celeste_CS03_OshiroLobby* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroLobby.<>c__DisplayClass9_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroLobby___c__DisplayClass9_0
{
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0_VTABLE_DECL__* vptr0__;
    Celeste_VertexLight* light;
    Celeste_BloomPoint* bloom;
    Microsoft_Xna_Framework_Vector2 target;
    Celeste_Level* level;
    Celeste_CS03_OshiroLobby* __4__this;
    float endLightAlpha;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroLobby___c__DisplayClass9_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroLobby___c__DisplayClass9_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroLobby.<>c__DisplayClass9_0

extern /* public sealed */ void Celeste_CS03_OshiroLobby___c__DisplayClass9_0__ctor(Celeste_CS03_OshiroLobby___c__DisplayClass9_0* this__);
extern /* internal sealed */ void Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__0__Monocle_Tween(Celeste_CS03_OshiroLobby___c__DisplayClass9_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__1__Monocle_Tween(Celeste_CS03_OshiroLobby___c__DisplayClass9_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroLobby.<Cutscene>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroLobby__Cutscene_d__9
{
    Celeste_CS03_OshiroLobby__Cutscene_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* level;
    Celeste_CS03_OshiroLobby* __4__this;
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* __8__1;
    float _from_5__2;
    Monocle_Tween* _tween_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroLobby__Cutscene_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroLobby__Cutscene_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroLobby.<Cutscene>d__9

extern /* public sealed */ void Celeste_CS03_OshiroLobby__Cutscene_d__9__ctor__System_Int32(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroLobby__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroLobby__Cutscene_d__9_MoveNext(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);
extern /* private sealed */ void Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroLobby.<ZoomOut>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroLobby__ZoomOut_d__10
{
    Celeste_CS03_OshiroLobby__ZoomOut_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroLobby* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroLobby__ZoomOut_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroLobby__ZoomOut_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroLobby.<ZoomOut>d__10

extern /* public sealed */ void Celeste_CS03_OshiroLobby__ZoomOut_d__10__ctor__System_Int32(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_IDisposable_Dispose(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroLobby__ZoomOut_d__10_MoveNext(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);
extern /* private sealed */ void Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);

#endif

#ifdef __cplusplus
}
#endif
