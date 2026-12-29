// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS10_Ending Celeste_CS10_Ending;
/* private sealed class */ typedef struct Celeste_CS10_Ending___c Celeste_CS10_Ending___c;
/* private sealed class */ typedef struct Celeste_CS10_Ending__Cutscene_d__30 Celeste_CS10_Ending__Cutscene_d__30;
/* private sealed class */ typedef struct Celeste_CS10_Ending__EndingRoutine_d__33 Celeste_CS10_Ending__EndingRoutine_d__33;
/* private sealed class */ typedef struct Celeste_CS10_Ending__Fade_d__41 Celeste_CS10_Ending__Fade_d__41;
/* private sealed class */ typedef struct Celeste_CS10_Ending__Loop_d__40 Celeste_CS10_Ending__Loop_d__40;
/* private sealed class */ typedef struct Celeste_CS10_Ending__Play_d__39 Celeste_CS10_Ending__Play_d__39;
/* private sealed class */ typedef struct Celeste_CS10_Ending__ShowPicture_d__31 Celeste_CS10_Ending__ShowPicture_d__31;
/* private sealed class */ typedef struct Celeste_CS10_Ending__Zoom_d__37 Celeste_CS10_Ending__Zoom_d__37;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS10_Ending_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Ending___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Ending__Cutscene_d__30_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Ending__EndingRoutine_d__33_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Ending__Fade_d__41_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Ending__Loop_d__40_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Ending__Play_d__39_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Ending__ShowPicture_d__31_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_Ending__Zoom_d__37_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending

// [1-1-2] Class layout
/* public class */ struct Celeste_CS10_Ending
{
    Celeste_CS10_Ending_VTABLE_DECL__* vptr0__;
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
    Monocle_Atlas* Atlas;
    System_Collections_Generic_List_MTexture_* Frames;
    int32_t frame;
    float fade;
    float zoom;
    float computerFade;
    Monocle_Coroutine* talkingLoop;
    Microsoft_Xna_Framework_Vector2 center;
    Monocle_Coroutine* cutscene;
    Microsoft_Xna_Framework_Color fadeColor;
    Monocle_Image* attachment;
    Monocle_Image* cursor;
    Monocle_Image* ok;
    Monocle_Image* picture;
    float speedrunTimerEase;
    System_String* speedrunTimerChapterString;
    System_String* speedrunTimerFileString;
    System_String* chapterSpeedrunText;
    System_String* version;
    bool showTimer;
    FMOD_Studio_EventInstance* endAmbience;
    FMOD_Studio_EventInstance* cinIntro;
    bool counting;
    float timer;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS10_Ending_VTABLE_DECL__ Celeste_CS10_Ending_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS10_Ending

extern int32_t* Celeste_CS10_Ending_FPS_HANDLER__(void);
/* private const */ #define Celeste_CS10_Ending_FPS_REF__ (Celeste_CS10_Ending_FPS_HANDLER__())

extern float* Celeste_CS10_Ending_DELAY_HANDLER__(void);
/* private const */ #define Celeste_CS10_Ending_DELAY_REF__ (Celeste_CS10_Ending_DELAY_HANDLER__())

extern float* Celeste_CS10_Ending_PictureIdleScale_HANDLER__(void);
/* private const */ #define Celeste_CS10_Ending_PictureIdleScale_REF__ (Celeste_CS10_Ending_PictureIdleScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending

extern /* public */ void Celeste_CS10_Ending__ctor__Celeste_Player(Celeste_CS10_Ending* this__, Celeste_Player* player);
extern /* public override */ void Celeste_CS10_Ending_Awake__Monocle_Scene(Celeste_CS10_Ending* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS10_Ending_OnBegin__Celeste_Level(Celeste_CS10_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Cutscene__Celeste_Level(Celeste_CS10_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_ShowPicture(Celeste_CS10_Ending* this__);
extern /* public override */ void Celeste_CS10_Ending_OnEnd__Celeste_Level(Celeste_CS10_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_EndingRoutine(Celeste_CS10_Ending* this__);
extern /* public override */ void Celeste_CS10_Ending_Update(Celeste_CS10_Ending* this__);
extern /* public override */ void Celeste_CS10_Ending_Render(Celeste_CS10_Ending* this__);
extern /* private */ System_Collections_Generic_List_Int32_* Celeste_CS10_Ending_GetFrameData__System_String(Celeste_CS10_Ending* this__, System_String* data);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(Celeste_CS10_Ending* this__, float from, float to, float duration, Monocle_Ease_Easer* ease);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Play__System_String(Celeste_CS10_Ending* this__, System_String* data);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Play__System_Collections_Generic_List_Int32_(Celeste_CS10_Ending* this__, System_Collections_Generic_List_Int32_* frames);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Loop__System_String_System_Single(Celeste_CS10_Ending* this__, System_String* data, float duration);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(Celeste_CS10_Ending* this__, float from, float to, float duration, float delay);
extern /* private */ void Celeste_CS10_Ending___ctor_b__27_0(Celeste_CS10_Ending* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Ending___c
{
    Celeste_CS10_Ending___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Ending___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS10_Ending.<>c

extern Celeste_CS10_Ending___c** Celeste_CS10_Ending___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_CS10_Ending___c___9_REF__ (Celeste_CS10_Ending___c___9_HANDLER__())

extern System_Action** Celeste_CS10_Ending___c___9__30_0_HANDLER__(void);
/* public static */ #define Celeste_CS10_Ending___c___9__30_0_REF__ (Celeste_CS10_Ending___c___9__30_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<>c

extern /* public sealed */ void Celeste_CS10_Ending___c__ctor(Celeste_CS10_Ending___c* this__);
extern /* internal sealed */ void Celeste_CS10_Ending___c__Cutscene_b__30_0(Celeste_CS10_Ending___c* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending.<Cutscene>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Ending__Cutscene_d__30
{
    Celeste_CS10_Ending__Cutscene_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* level;
    Celeste_CS10_Ending* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Ending__Cutscene_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending__Cutscene_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Cutscene>d__30

extern /* public sealed */ void Celeste_CS10_Ending__Cutscene_d__30__ctor__System_Int32(Celeste_CS10_Ending__Cutscene_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Cutscene_d__30_System_IDisposable_Dispose(Celeste_CS10_Ending__Cutscene_d__30* this__);
extern /* private sealed */ bool Celeste_CS10_Ending__Cutscene_d__30_MoveNext(Celeste_CS10_Ending__Cutscene_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Cutscene_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Cutscene_d__30* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Cutscene_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Cutscene_d__30* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending.<EndingRoutine>d__33

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Ending__EndingRoutine_d__33
{
    Celeste_CS10_Ending__EndingRoutine_d__33_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Ending* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Ending__EndingRoutine_d__33_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending__EndingRoutine_d__33);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<EndingRoutine>d__33

extern /* public sealed */ void Celeste_CS10_Ending__EndingRoutine_d__33__ctor__System_Int32(Celeste_CS10_Ending__EndingRoutine_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__EndingRoutine_d__33_System_IDisposable_Dispose(Celeste_CS10_Ending__EndingRoutine_d__33* this__);
extern /* private sealed */ bool Celeste_CS10_Ending__EndingRoutine_d__33_MoveNext(Celeste_CS10_Ending__EndingRoutine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__EndingRoutine_d__33* this__);
extern /* private sealed */ void Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__EndingRoutine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__EndingRoutine_d__33* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending.<Fade>d__41

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Ending__Fade_d__41
{
    Celeste_CS10_Ending__Fade_d__41_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Ending* __4__this;
    float from;
    float delay;
    float to;
    float duration;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Ending__Fade_d__41_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending__Fade_d__41);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Fade>d__41

extern /* public sealed */ void Celeste_CS10_Ending__Fade_d__41__ctor__System_Int32(Celeste_CS10_Ending__Fade_d__41* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Fade_d__41_System_IDisposable_Dispose(Celeste_CS10_Ending__Fade_d__41* this__);
extern /* private sealed */ bool Celeste_CS10_Ending__Fade_d__41_MoveNext(Celeste_CS10_Ending__Fade_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Fade_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Fade_d__41* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Fade_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Fade_d__41* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending.<Loop>d__40

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Ending__Loop_d__40
{
    Celeste_CS10_Ending__Loop_d__40_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Ending* __4__this;
    System_String* data;
    float duration;
    System_Collections_Generic_List_Int32_* _frames_5__2;
    float _time_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Ending__Loop_d__40_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending__Loop_d__40);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Loop>d__40

extern /* public sealed */ void Celeste_CS10_Ending__Loop_d__40__ctor__System_Int32(Celeste_CS10_Ending__Loop_d__40* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Loop_d__40_System_IDisposable_Dispose(Celeste_CS10_Ending__Loop_d__40* this__);
extern /* private sealed */ bool Celeste_CS10_Ending__Loop_d__40_MoveNext(Celeste_CS10_Ending__Loop_d__40* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Loop_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Loop_d__40* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Loop_d__40* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Loop_d__40* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending.<Play>d__39

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Ending__Play_d__39
{
    Celeste_CS10_Ending__Play_d__39_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Ending* __4__this;
    System_Collections_Generic_List_Int32_* frames;
    int32_t _i_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Ending__Play_d__39_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending__Play_d__39);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Play>d__39

extern /* public sealed */ void Celeste_CS10_Ending__Play_d__39__ctor__System_Int32(Celeste_CS10_Ending__Play_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Play_d__39_System_IDisposable_Dispose(Celeste_CS10_Ending__Play_d__39* this__);
extern /* private sealed */ bool Celeste_CS10_Ending__Play_d__39_MoveNext(Celeste_CS10_Ending__Play_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Play_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Play_d__39* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Play_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Play_d__39* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending.<ShowPicture>d__31

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Ending__ShowPicture_d__31
{
    Celeste_CS10_Ending__ShowPicture_d__31_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_Ending* __4__this;
    Microsoft_Xna_Framework_Vector2 _from2_5__2;
    Microsoft_Xna_Framework_Vector2 _to2_5__3;
    float _p6_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Ending__ShowPicture_d__31_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending__ShowPicture_d__31);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<ShowPicture>d__31

extern /* public sealed */ void Celeste_CS10_Ending__ShowPicture_d__31__ctor__System_Int32(Celeste_CS10_Ending__ShowPicture_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__ShowPicture_d__31_System_IDisposable_Dispose(Celeste_CS10_Ending__ShowPicture_d__31* this__);
extern /* private sealed */ bool Celeste_CS10_Ending__ShowPicture_d__31_MoveNext(Celeste_CS10_Ending__ShowPicture_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__ShowPicture_d__31* this__);
extern /* private sealed */ void Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__ShowPicture_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__ShowPicture_d__31* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_Ending.<Zoom>d__37

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_Ending__Zoom_d__37
{
    Celeste_CS10_Ending__Zoom_d__37_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Ease_Easer* ease;
    Celeste_CS10_Ending* __4__this;
    float from;
    float to;
    float duration;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_Ending__Zoom_d__37_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_Ending__Zoom_d__37);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Zoom>d__37

extern /* public sealed */ void Celeste_CS10_Ending__Zoom_d__37__ctor__System_Int32(Celeste_CS10_Ending__Zoom_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Zoom_d__37_System_IDisposable_Dispose(Celeste_CS10_Ending__Zoom_d__37* this__);
extern /* private sealed */ bool Celeste_CS10_Ending__Zoom_d__37_MoveNext(Celeste_CS10_Ending__Zoom_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Zoom_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Zoom_d__37* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Zoom_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Zoom_d__37* this__);

#endif

#ifdef __cplusplus
}
#endif
