// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_CutsceneEntity Celeste_CutsceneEntity;
/* private sealed class */ typedef struct Celeste_CutsceneEntity__CameraTo_d__20 Celeste_CutsceneEntity__CameraTo_d__20;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CutsceneEntity_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CutsceneEntity__CameraTo_d__20_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CutsceneEntity

// [1-2-3] Class VTable layout (Derived from Monocle.Entity)
struct Celeste_CutsceneEntity_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Awake__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*DebugRender__Monocle_Camera)(void* this__, Monocle_Camera* camera);
    void (*HandleGraphicsCreate)(void* this__);
    void (*HandleGraphicsReset)(void* this__);
    void (*Removed__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render)(void* this__);
    void (*SceneBegin__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*SceneEnd__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update)(void* this__);
    void (*OnBegin__Celeste_Level)(void* this__, Celeste_Level* level);
    void (*OnEnd__Celeste_Level)(void* this__, Celeste_Level* level);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_CutsceneEntity
{
    Celeste_CutsceneEntity_VTABLE_DECL__* vptr0__;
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
    bool _Running_k__BackingField;
    bool _FadeInOnSkip_k__BackingField;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CutsceneEntity);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CutsceneEntity

extern /* public */ bool Celeste_CutsceneEntity_get_Running(Celeste_CutsceneEntity* this__);
extern /* private */ void Celeste_CutsceneEntity_set_Running__System_Boolean(Celeste_CutsceneEntity* this__, bool value);
extern /* public */ bool Celeste_CutsceneEntity_get_FadeInOnSkip(Celeste_CutsceneEntity* this__);
extern /* private */ void Celeste_CutsceneEntity_set_FadeInOnSkip__System_Boolean(Celeste_CutsceneEntity* this__, bool value);
extern /* public */ void Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean(Celeste_CutsceneEntity* this__, bool fadeInOnSkip, bool endingChapterAfter);
extern /* public override */ void Celeste_CutsceneEntity_Added__Monocle_Scene(Celeste_CutsceneEntity* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_CutsceneEntity_Start(Celeste_CutsceneEntity* this__);
extern /* public override */ void Celeste_CutsceneEntity_Update(Celeste_CutsceneEntity* this__);
extern /* private */ void Celeste_CutsceneEntity_SkipCutscene__Celeste_Level(Celeste_CutsceneEntity* this__, Celeste_Level* level);
extern /* public */ void Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean(Celeste_CutsceneEntity* this__, Celeste_Level* level, bool removeSelf);
extern /* public static */ System_Collections_IEnumerator* Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(Microsoft_Xna_Framework_Vector2 target, float duration, Monocle_Ease_Easer* ease, float delay);

////////////////////////////////////////////////////////////
// [1] Celeste.CutsceneEntity.<CameraTo>d__20

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CutsceneEntity__CameraTo_d__20
{
    Celeste_CutsceneEntity__CameraTo_d__20_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Ease_Easer* ease;
    float delay;
    Microsoft_Xna_Framework_Vector2 target;
    float duration;
    Celeste_Level* _level_5__2;
    Microsoft_Xna_Framework_Vector2 _from_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CutsceneEntity__CameraTo_d__20_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CutsceneEntity__CameraTo_d__20);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CutsceneEntity.<CameraTo>d__20

extern /* public sealed */ void Celeste_CutsceneEntity__CameraTo_d__20__ctor__System_Int32(Celeste_CutsceneEntity__CameraTo_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CutsceneEntity__CameraTo_d__20_System_IDisposable_Dispose(Celeste_CutsceneEntity__CameraTo_d__20* this__);
extern /* private sealed */ bool Celeste_CutsceneEntity__CameraTo_d__20_MoveNext(Celeste_CutsceneEntity__CameraTo_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CutsceneEntity__CameraTo_d__20* this__);
extern /* private sealed */ void Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_Reset(Celeste_CutsceneEntity__CameraTo_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_get_Current(Celeste_CutsceneEntity__CameraTo_d__20* this__);

#endif

#ifdef __cplusplus
}
#endif
