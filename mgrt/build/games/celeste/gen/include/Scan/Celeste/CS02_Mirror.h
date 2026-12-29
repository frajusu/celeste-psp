// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS02_Mirror Celeste_CS02_Mirror;
/* private sealed class */ typedef struct Celeste_CS02_Mirror__Cutscene_d__7 Celeste_CS02_Mirror__Cutscene_d__7;
/* private sealed class */ typedef struct Celeste_CS02_Mirror__ZoomBack_d__8 Celeste_CS02_Mirror__ZoomBack_d__8;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS02_Mirror_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_Mirror__Cutscene_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_Mirror__ZoomBack_d__8_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_Mirror

// [1-1-2] Class layout
/* public class */ struct Celeste_CS02_Mirror
{
    Celeste_CS02_Mirror_VTABLE_DECL__* vptr0__;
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
    Celeste_DreamMirror* mirror;
    float playerEndX;
    int32_t direction;
    Celeste_SoundSource* sfx;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS02_Mirror_VTABLE_DECL__ Celeste_CS02_Mirror_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_Mirror);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_Mirror

extern /* public */ void Celeste_CS02_Mirror__ctor__Celeste_Player_Celeste_DreamMirror(Celeste_CS02_Mirror* this__, Celeste_Player* player, Celeste_DreamMirror* mirror);
extern /* public override */ void Celeste_CS02_Mirror_OnBegin__Celeste_Level(Celeste_CS02_Mirror* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_Mirror_Cutscene__Celeste_Level(Celeste_CS02_Mirror* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_Mirror_ZoomBack(Celeste_CS02_Mirror* this__);
extern /* public override */ void Celeste_CS02_Mirror_OnEnd__Celeste_Level(Celeste_CS02_Mirror* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_Mirror.<Cutscene>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_Mirror__Cutscene_d__7
{
    Celeste_CS02_Mirror__Cutscene_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_Mirror* __4__this;
    Celeste_Level* level;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _ease_5__4;
    System_Collections_Generic_List_Entity__Enumerator _enumerator_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_Mirror__Cutscene_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_Mirror__Cutscene_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_Mirror.<Cutscene>d__7

extern /* public sealed */ void Celeste_CS02_Mirror__Cutscene_d__7__ctor__System_Int32(Celeste_CS02_Mirror__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_Mirror__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ bool Celeste_CS02_Mirror__Cutscene_d__7_MoveNext(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS02_Mirror__Cutscene_d__7___m__Finally1(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS02_Mirror__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Mirror__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS02_Mirror__Cutscene_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_Mirror.<ZoomBack>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_Mirror__ZoomBack_d__8
{
    Celeste_CS02_Mirror__ZoomBack_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_Mirror* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_Mirror__ZoomBack_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_Mirror__ZoomBack_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_Mirror.<ZoomBack>d__8

extern /* public sealed */ void Celeste_CS02_Mirror__ZoomBack_d__8__ctor__System_Int32(Celeste_CS02_Mirror__ZoomBack_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_Mirror__ZoomBack_d__8_System_IDisposable_Dispose(Celeste_CS02_Mirror__ZoomBack_d__8* this__);
extern /* private sealed */ bool Celeste_CS02_Mirror__ZoomBack_d__8_MoveNext(Celeste_CS02_Mirror__ZoomBack_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_Mirror__ZoomBack_d__8* this__);
extern /* private sealed */ void Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_Reset(Celeste_CS02_Mirror__ZoomBack_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Mirror__ZoomBack_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS02_Mirror__ZoomBack_d__8* this__);

#endif

#ifdef __cplusplus
}
#endif
