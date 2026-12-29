// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Glider Celeste_Glider;
/* private sealed class */ typedef struct Celeste_Glider__DestroyAnimationRoutine_d__38 Celeste_Glider__DestroyAnimationRoutine_d__38;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_Glider_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Glider__DestroyAnimationRoutine_d__38_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Glider

// [1-1-2] Class layout
/* public class */ struct Celeste_Glider
{
    Celeste_Glider_VTABLE_DECL__* vptr0__;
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
    Celeste_Collision* SquishCallback;
    bool TreatNaive;
    Microsoft_Xna_Framework_Vector2 baseField17__;
    bool IgnoreJumpThrus;
    bool AllowPushing;
    float LiftSpeedGraceTime;
    Microsoft_Xna_Framework_Vector2 baseField21__;
    Microsoft_Xna_Framework_Vector2 baseField22__;
    float baseField23__;
    Microsoft_Xna_Framework_Vector2 Speed;
    Celeste_Holdable* Hold;
    Celeste_Level* level;
    Celeste_Collision* onCollideH;
    Celeste_Collision* onCollideV;
    Microsoft_Xna_Framework_Vector2 prevLiftSpeed;
    Microsoft_Xna_Framework_Vector2 startPos;
    float noGravityTimer;
    float highFrictionTimer;
    bool bubble;
    bool tutorial;
    bool destroyed;
    Monocle_Sprite* sprite;
    Monocle_Wiggler* wiggler;
    Monocle_SineWave* platformSine;
    Celeste_SoundSource* fallingSfx;
    Celeste_BirdTutorialGui* tutorialGui;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_Glider_VTABLE_DECL__ Celeste_Glider_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Glider);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Glider

extern Monocle_ParticleType** Celeste_Glider_P_Glide_HANDLER__(void);
/* public static */ #define Celeste_Glider_P_Glide_REF__ (Celeste_Glider_P_Glide_HANDLER__())

extern Monocle_ParticleType** Celeste_Glider_P_GlideUp_HANDLER__(void);
/* public static */ #define Celeste_Glider_P_GlideUp_REF__ (Celeste_Glider_P_GlideUp_HANDLER__())

extern Monocle_ParticleType** Celeste_Glider_P_Platform_HANDLER__(void);
/* public static */ #define Celeste_Glider_P_Platform_REF__ (Celeste_Glider_P_Platform_HANDLER__())

extern Monocle_ParticleType** Celeste_Glider_P_Glow_HANDLER__(void);
/* public static */ #define Celeste_Glider_P_Glow_REF__ (Celeste_Glider_P_Glow_HANDLER__())

extern Monocle_ParticleType** Celeste_Glider_P_Expand_HANDLER__(void);
/* public static */ #define Celeste_Glider_P_Expand_REF__ (Celeste_Glider_P_Expand_HANDLER__())

extern float* Celeste_Glider_HighFrictionTime_HANDLER__(void);
/* private const */ #define Celeste_Glider_HighFrictionTime_REF__ (Celeste_Glider_HighFrictionTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Glider

extern /* public */ void Celeste_Glider__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_Glider* this__, Microsoft_Xna_Framework_Vector2 position, bool bubble, bool tutorial);
extern /* public */ void Celeste_Glider__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Glider* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Glider_Added__Monocle_Scene(Celeste_Glider* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Glider_Update(Celeste_Glider* this__);
extern /* private */ void Celeste_Glider_PlayOpen(Celeste_Glider* this__);
extern /* public override */ void Celeste_Glider_Render(Celeste_Glider* this__);
extern /* private */ void Celeste_Glider_WindMode__Microsoft_Xna_Framework_Vector2(Celeste_Glider* this__, Microsoft_Xna_Framework_Vector2 wind);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Glider_PlatformAdd__System_Int32(Celeste_Glider* this__, int32_t num);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_Glider_PlatformColor__System_Int32(Celeste_Glider* this__, int32_t num);
extern /* private */ void Celeste_Glider_OnCollideH__Celeste_CollisionData(Celeste_Glider* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Glider_OnCollideV__Celeste_CollisionData(Celeste_Glider* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Glider_OnPickup(Celeste_Glider* this__);
extern /* private */ void Celeste_Glider_OnRelease__Microsoft_Xna_Framework_Vector2(Celeste_Glider* this__, Microsoft_Xna_Framework_Vector2 force);
extern /* protected override */ void Celeste_Glider_OnSquish__Celeste_CollisionData(Celeste_Glider* this__, Celeste_CollisionData data);
extern /* public */ bool Celeste_Glider_HitSpring__Celeste_Spring(Celeste_Glider* this__, Celeste_Spring* spring);
extern /* private */ System_Collections_IEnumerator* Celeste_Glider_DestroyAnimationRoutine(Celeste_Glider* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Glider___ctor_b__23_0(Celeste_Glider* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Glider.<DestroyAnimationRoutine>d__38

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Glider__DestroyAnimationRoutine_d__38
{
    Celeste_Glider__DestroyAnimationRoutine_d__38_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Glider* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Glider__DestroyAnimationRoutine_d__38_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Glider__DestroyAnimationRoutine_d__38);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Glider.<DestroyAnimationRoutine>d__38

extern /* public sealed */ void Celeste_Glider__DestroyAnimationRoutine_d__38__ctor__System_Int32(Celeste_Glider__DestroyAnimationRoutine_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Glider__DestroyAnimationRoutine_d__38_System_IDisposable_Dispose(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);
extern /* private sealed */ bool Celeste_Glider__DestroyAnimationRoutine_d__38_MoveNext(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);
extern /* private sealed */ System_Object* Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);
extern /* private sealed */ void Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_Reset(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);
extern /* private sealed */ System_Object* Celeste_Glider__DestroyAnimationRoutine_d__38_System_Collections_IEnumerator_get_Current(Celeste_Glider__DestroyAnimationRoutine_d__38* this__);

#endif

#ifdef __cplusplus
}
#endif
