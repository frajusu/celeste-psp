// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Checkpoint Celeste_Checkpoint;
/* private sealed class */ typedef struct Celeste_Checkpoint__EaseLightsOn_d__18 Celeste_Checkpoint__EaseLightsOn_d__18;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Checkpoint_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Checkpoint__EaseLightsOn_d__18_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Checkpoint

// [1-1-2] Class layout
/* public class */ struct Celeste_Checkpoint
{
    Celeste_Checkpoint_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* image;
    Monocle_Sprite* sprite;
    Monocle_Sprite* flash;
    Celeste_VertexLight* light;
    Celeste_BloomPoint* bloom;
    bool triggered;
    float sine;
    float fade;
    System_String* bg;
    Microsoft_Xna_Framework_Vector2 SpawnOffset;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Checkpoint_VTABLE_DECL__ Celeste_Checkpoint_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Checkpoint);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Checkpoint

extern float* Celeste_Checkpoint_LightAlpha_HANDLER__(void);
/* private const */ #define Celeste_Checkpoint_LightAlpha_REF__ (Celeste_Checkpoint_LightAlpha_HANDLER__())

extern float* Celeste_Checkpoint_BloomAlpha_HANDLER__(void);
/* private const */ #define Celeste_Checkpoint_BloomAlpha_REF__ (Celeste_Checkpoint_BloomAlpha_HANDLER__())

extern float* Celeste_Checkpoint_TargetFade_HANDLER__(void);
/* private const */ #define Celeste_Checkpoint_TargetFade_REF__ (Celeste_Checkpoint_TargetFade_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Checkpoint

extern /* public */ void Celeste_Checkpoint__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Nullable_Vector2_(Celeste_Checkpoint* this__, Microsoft_Xna_Framework_Vector2 position, System_String* bg, System_Nullable_Vector2_ spawnTarget);
extern /* public */ void Celeste_Checkpoint__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Checkpoint* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Checkpoint_Added__Monocle_Scene(Celeste_Checkpoint* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Checkpoint_Update(Celeste_Checkpoint* this__);
extern /* private */ void Celeste_Checkpoint_TurnOn__System_Boolean(Celeste_Checkpoint* this__, bool animate);
extern /* private */ System_Collections_IEnumerator* Celeste_Checkpoint_EaseLightsOn(Celeste_Checkpoint* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Checkpoint.<EaseLightsOn>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Checkpoint__EaseLightsOn_d__18
{
    Celeste_Checkpoint__EaseLightsOn_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Checkpoint* __4__this;
    float _lightStartRadius_5__2;
    float _lightEndRadius_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Checkpoint__EaseLightsOn_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Checkpoint__EaseLightsOn_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Checkpoint.<EaseLightsOn>d__18

extern /* public sealed */ void Celeste_Checkpoint__EaseLightsOn_d__18__ctor__System_Int32(Celeste_Checkpoint__EaseLightsOn_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Checkpoint__EaseLightsOn_d__18_System_IDisposable_Dispose(Celeste_Checkpoint__EaseLightsOn_d__18* this__);
extern /* private sealed */ bool Celeste_Checkpoint__EaseLightsOn_d__18_MoveNext(Celeste_Checkpoint__EaseLightsOn_d__18* this__);
extern /* private sealed */ System_Object* Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Checkpoint__EaseLightsOn_d__18* this__);
extern /* private sealed */ void Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_Reset(Celeste_Checkpoint__EaseLightsOn_d__18* this__);
extern /* private sealed */ System_Object* Celeste_Checkpoint__EaseLightsOn_d__18_System_Collections_IEnumerator_get_Current(Celeste_Checkpoint__EaseLightsOn_d__18* this__);

#endif

#ifdef __cplusplus
}
#endif
