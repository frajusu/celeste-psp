// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS06_BossEnd Celeste_CS06_BossEnd;
/* private sealed class */ typedef struct Celeste_CS06_BossEnd__BadelineCalmDown_d__15 Celeste_CS06_BossEnd__BadelineCalmDown_d__15;
/* private sealed class */ typedef struct Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16 Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16;
/* private sealed class */ typedef struct Celeste_CS06_BossEnd__Cutscene_d__12 Celeste_CS06_BossEnd__Cutscene_d__12;
/* private sealed class */ typedef struct Celeste_CS06_BossEnd__PictureFade_d__17 Celeste_CS06_BossEnd__PictureFade_d__17;
/* private sealed class */ typedef struct Celeste_CS06_BossEnd__PlayerHug_d__14 Celeste_CS06_BossEnd__PlayerHug_d__14;
/* private sealed class */ typedef struct Celeste_CS06_BossEnd__StartMusic_d__13 Celeste_CS06_BossEnd__StartMusic_d__13;
/* private sealed class */ typedef struct Celeste_CS06_BossEnd__WaitForPress_d__18 Celeste_CS06_BossEnd__WaitForPress_d__18;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS06_BossEnd_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_BossEnd__BadelineCalmDown_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_BossEnd__Cutscene_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_BossEnd__PictureFade_d__17_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_BossEnd__PlayerHug_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_BossEnd__StartMusic_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_BossEnd__WaitForPress_d__18_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_BossEnd

// [1-1-2] Class layout
/* public class */ struct Celeste_CS06_BossEnd
{
    Celeste_CS06_BossEnd_VTABLE_DECL__* vptr0__;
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
    Celeste_NPC06_Badeline_Crying* badeline;
    float fade;
    float pictureFade;
    float pictureGlow;
    Monocle_MTexture* picture;
    bool waitForKeyPress;
    float timer;
    FMOD_Studio_EventInstance* sfx;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS06_BossEnd_VTABLE_DECL__ Celeste_CS06_BossEnd_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_BossEnd);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS06_BossEnd

extern System_String** Celeste_CS06_BossEnd_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS06_BossEnd_Flag_REF__ (Celeste_CS06_BossEnd_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd

extern /* public */ void Celeste_CS06_BossEnd__ctor__Celeste_Player_Celeste_NPC06_Badeline_Crying(Celeste_CS06_BossEnd* this__, Celeste_Player* player, Celeste_NPC06_Badeline_Crying* badeline);
extern /* public override */ void Celeste_CS06_BossEnd_OnBegin__Celeste_Level(Celeste_CS06_BossEnd* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_Cutscene__Celeste_Level(Celeste_CS06_BossEnd* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_StartMusic(Celeste_CS06_BossEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_PlayerHug(Celeste_CS06_BossEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_BadelineCalmDown(Celeste_CS06_BossEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_CenterCameraOnPlayer(Celeste_CS06_BossEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_PictureFade__System_Single_System_Single(Celeste_CS06_BossEnd* this__, float to, float duration);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_BossEnd_WaitForPress(Celeste_CS06_BossEnd* this__);
extern /* public override */ void Celeste_CS06_BossEnd_OnEnd__Celeste_Level(Celeste_CS06_BossEnd* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS06_BossEnd_Update(Celeste_CS06_BossEnd* this__);
extern /* public override */ void Celeste_CS06_BossEnd_Render(Celeste_CS06_BossEnd* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_BossEnd.<BadelineCalmDown>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_BossEnd__BadelineCalmDown_d__15
{
    Celeste_CS06_BossEnd__BadelineCalmDown_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_BossEnd* __4__this;
    Celeste_FinalBossStarfield* _bossBg_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_BossEnd__BadelineCalmDown_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_BossEnd__BadelineCalmDown_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<BadelineCalmDown>d__15

extern /* public sealed */ void Celeste_CS06_BossEnd__BadelineCalmDown_d__15__ctor__System_Int32(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_IDisposable_Dispose(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);
extern /* private sealed */ bool Celeste_CS06_BossEnd__BadelineCalmDown_d__15_MoveNext(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__BadelineCalmDown_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__BadelineCalmDown_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16
{
    Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_BossEnd* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<CenterCameraOnPlayer>d__16

extern /* public sealed */ void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16__ctor__System_Int32(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_IDisposable_Dispose(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);
extern /* private sealed */ bool Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_MoveNext(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__CenterCameraOnPlayer_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_BossEnd.<Cutscene>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_BossEnd__Cutscene_d__12
{
    Celeste_CS06_BossEnd__Cutscene_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_BossEnd* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_BossEnd__Cutscene_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_BossEnd__Cutscene_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<Cutscene>d__12

extern /* public sealed */ void Celeste_CS06_BossEnd__Cutscene_d__12__ctor__System_Int32(Celeste_CS06_BossEnd__Cutscene_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__Cutscene_d__12_System_IDisposable_Dispose(Celeste_CS06_BossEnd__Cutscene_d__12* this__);
extern /* private sealed */ bool Celeste_CS06_BossEnd__Cutscene_d__12_MoveNext(Celeste_CS06_BossEnd__Cutscene_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__Cutscene_d__12* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__Cutscene_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__Cutscene_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__Cutscene_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_BossEnd.<PictureFade>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_BossEnd__PictureFade_d__17
{
    Celeste_CS06_BossEnd__PictureFade_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_BossEnd* __4__this;
    float to;
    float duration;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_BossEnd__PictureFade_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_BossEnd__PictureFade_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<PictureFade>d__17

extern /* public sealed */ void Celeste_CS06_BossEnd__PictureFade_d__17__ctor__System_Int32(Celeste_CS06_BossEnd__PictureFade_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__PictureFade_d__17_System_IDisposable_Dispose(Celeste_CS06_BossEnd__PictureFade_d__17* this__);
extern /* private sealed */ bool Celeste_CS06_BossEnd__PictureFade_d__17_MoveNext(Celeste_CS06_BossEnd__PictureFade_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__PictureFade_d__17* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__PictureFade_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__PictureFade_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__PictureFade_d__17* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_BossEnd.<PlayerHug>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_BossEnd__PlayerHug_d__14
{
    Celeste_CS06_BossEnd__PlayerHug_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_BossEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_BossEnd__PlayerHug_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_BossEnd__PlayerHug_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<PlayerHug>d__14

extern /* public sealed */ void Celeste_CS06_BossEnd__PlayerHug_d__14__ctor__System_Int32(Celeste_CS06_BossEnd__PlayerHug_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__PlayerHug_d__14_System_IDisposable_Dispose(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);
extern /* private sealed */ bool Celeste_CS06_BossEnd__PlayerHug_d__14_MoveNext(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__PlayerHug_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__PlayerHug_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_BossEnd.<StartMusic>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_BossEnd__StartMusic_d__13
{
    Celeste_CS06_BossEnd__StartMusic_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_BossEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_BossEnd__StartMusic_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_BossEnd__StartMusic_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<StartMusic>d__13

extern /* public sealed */ void Celeste_CS06_BossEnd__StartMusic_d__13__ctor__System_Int32(Celeste_CS06_BossEnd__StartMusic_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__StartMusic_d__13_System_IDisposable_Dispose(Celeste_CS06_BossEnd__StartMusic_d__13* this__);
extern /* private sealed */ bool Celeste_CS06_BossEnd__StartMusic_d__13_MoveNext(Celeste_CS06_BossEnd__StartMusic_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__StartMusic_d__13* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__StartMusic_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__StartMusic_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__StartMusic_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_BossEnd.<WaitForPress>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_BossEnd__WaitForPress_d__18
{
    Celeste_CS06_BossEnd__WaitForPress_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_BossEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_BossEnd__WaitForPress_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_BossEnd__WaitForPress_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_BossEnd.<WaitForPress>d__18

extern /* public sealed */ void Celeste_CS06_BossEnd__WaitForPress_d__18__ctor__System_Int32(Celeste_CS06_BossEnd__WaitForPress_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_BossEnd__WaitForPress_d__18_System_IDisposable_Dispose(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);
extern /* private sealed */ bool Celeste_CS06_BossEnd__WaitForPress_d__18_MoveNext(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);
extern /* private sealed */ void Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_Reset(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS06_BossEnd__WaitForPress_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS06_BossEnd__WaitForPress_d__18* this__);

#endif

#ifdef __cplusplus
}
#endif
