// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS04_MirrorPortal Celeste_CS04_MirrorPortal;
/* private class */ typedef struct Celeste_CS04_MirrorPortal_Fader Celeste_CS04_MirrorPortal_Fader;
/* private sealed class */ typedef struct Celeste_CS04_MirrorPortal___c__DisplayClass10_0 Celeste_CS04_MirrorPortal___c__DisplayClass10_0;
/* private sealed class */ typedef struct Celeste_CS04_MirrorPortal__CenterCamera_d__8 Celeste_CS04_MirrorPortal__CenterCamera_d__8;
/* private sealed class */ typedef struct Celeste_CS04_MirrorPortal__Cutscene_d__7 Celeste_CS04_MirrorPortal__Cutscene_d__7;
/* private sealed class */ typedef struct Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9 Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS04_MirrorPortal_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CS04_MirrorPortal_Fader_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_MirrorPortal___c__DisplayClass10_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_MirrorPortal__CenterCamera_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_MirrorPortal__Cutscene_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_MirrorPortal

// [1-1-2] Class layout
/* public class */ struct Celeste_CS04_MirrorPortal
{
    Celeste_CS04_MirrorPortal_VTABLE_DECL__* vptr0__;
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
    Celeste_TempleMirrorPortal* portal;
    Celeste_CS04_MirrorPortal_Fader* fader;
    Celeste_SoundSource* sfx;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS04_MirrorPortal_VTABLE_DECL__ Celeste_CS04_MirrorPortal_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_MirrorPortal);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal

extern /* public */ void Celeste_CS04_MirrorPortal__ctor__Celeste_Player_Celeste_TempleMirrorPortal(Celeste_CS04_MirrorPortal* this__, Celeste_Player* player, Celeste_TempleMirrorPortal* portal);
extern /* public override */ void Celeste_CS04_MirrorPortal_OnBegin__Celeste_Level(Celeste_CS04_MirrorPortal* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_Cutscene__Celeste_Level(Celeste_CS04_MirrorPortal* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_CenterCamera(Celeste_CS04_MirrorPortal* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_MusicFadeOutBSide(Celeste_CS04_MirrorPortal* this__);
extern /* public override */ void Celeste_CS04_MirrorPortal_OnEnd__Celeste_Level(Celeste_CS04_MirrorPortal* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_MirrorPortal.Fader

// [1-1-2] Class layout
/* private class */ struct Celeste_CS04_MirrorPortal_Fader
{
    Celeste_CS04_MirrorPortal_Fader_VTABLE_DECL__* vptr0__;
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
    float Target;
    bool Ended;
    float fade;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CS04_MirrorPortal_Fader_VTABLE_DECL__ Celeste_CS04_MirrorPortal_Fader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_MirrorPortal_Fader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.Fader

extern /* public */ void Celeste_CS04_MirrorPortal_Fader__ctor(Celeste_CS04_MirrorPortal_Fader* this__);
extern /* public override */ void Celeste_CS04_MirrorPortal_Fader_Update(Celeste_CS04_MirrorPortal_Fader* this__);
extern /* public override */ void Celeste_CS04_MirrorPortal_Fader_Render(Celeste_CS04_MirrorPortal_Fader* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_MirrorPortal.<>c__DisplayClass10_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_MirrorPortal___c__DisplayClass10_0
{
    Celeste_CS04_MirrorPortal___c__DisplayClass10_0_VTABLE_DECL__* vptr0__;
    Celeste_CS04_MirrorPortal* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_MirrorPortal___c__DisplayClass10_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_MirrorPortal___c__DisplayClass10_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.<>c__DisplayClass10_0

extern /* public sealed */ void Celeste_CS04_MirrorPortal___c__DisplayClass10_0__ctor(Celeste_CS04_MirrorPortal___c__DisplayClass10_0* this__);
extern /* internal sealed */ void Celeste_CS04_MirrorPortal___c__DisplayClass10_0__OnEnd_b__0(Celeste_CS04_MirrorPortal___c__DisplayClass10_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_MirrorPortal.<CenterCamera>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_MirrorPortal__CenterCamera_d__8
{
    Celeste_CS04_MirrorPortal__CenterCamera_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_MirrorPortal* __4__this;
    Monocle_Camera* _camera_5__2;
    Microsoft_Xna_Framework_Vector2 _target_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_MirrorPortal__CenterCamera_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_MirrorPortal__CenterCamera_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.<CenterCamera>d__8

extern /* public sealed */ void Celeste_CS04_MirrorPortal__CenterCamera_d__8__ctor__System_Int32(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);
extern /* private sealed */ bool Celeste_CS04_MirrorPortal__CenterCamera_d__8_MoveNext(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_MirrorPortal.<Cutscene>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_MirrorPortal__Cutscene_d__7
{
    Celeste_CS04_MirrorPortal__Cutscene_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_MirrorPortal* __4__this;
    Celeste_Level* level;
    Microsoft_Xna_Framework_Vector2 _target_5__2;
    Microsoft_Xna_Framework_Vector2 _from_5__3;
    float _p2_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_MirrorPortal__Cutscene_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_MirrorPortal__Cutscene_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.<Cutscene>d__7

extern /* public sealed */ void Celeste_CS04_MirrorPortal__Cutscene_d__7__ctor__System_Int32(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);
extern /* private sealed */ bool Celeste_CS04_MirrorPortal__Cutscene_d__7_MoveNext(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9
{
    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9

extern /* public sealed */ void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9__ctor__System_Int32(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);
extern /* private sealed */ bool Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_MoveNext(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
