// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BreathingMinigame Celeste_BreathingMinigame;
/* private struct */ typedef struct Celeste_BreathingMinigame_Particle Celeste_BreathingMinigame_Particle;
/* private sealed class */ typedef struct Celeste_BreathingMinigame__FadeBoxIn_d__59 Celeste_BreathingMinigame__FadeBoxIn_d__59;
/* private sealed class */ typedef struct Celeste_BreathingMinigame__FadeGameIn_d__58 Celeste_BreathingMinigame__FadeGameIn_d__58;
/* private sealed class */ typedef struct Celeste_BreathingMinigame__FadeTextTo_d__60 Celeste_BreathingMinigame__FadeTextTo_d__60;
/* private sealed class */ typedef struct Celeste_BreathingMinigame__PopFeather_d__61 Celeste_BreathingMinigame__PopFeather_d__61;
/* private sealed class */ typedef struct Celeste_BreathingMinigame__Routine_d__56 Celeste_BreathingMinigame__Routine_d__56;
/* private sealed class */ typedef struct Celeste_BreathingMinigame__ShowText_d__57 Celeste_BreathingMinigame__ShowText_d__57;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BreathingMinigame_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_BreathingMinigame_Particle_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BreathingMinigame__FadeBoxIn_d__59_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BreathingMinigame__FadeGameIn_d__58_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BreathingMinigame__FadeTextTo_d__60_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BreathingMinigame__PopFeather_d__61_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BreathingMinigame__Routine_d__56_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BreathingMinigame__ShowText_d__57_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BreathingMinigame

// [1-1-2] Class layout
/* public class */ struct Celeste_BreathingMinigame
{
    Celeste_BreathingMinigame_VTABLE_DECL__* vptr0__;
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
    bool Completed;
    bool Pausing;
    bool winnable;
    float boxAlpha;
    float featherAlpha;
    float bgAlpha;
    float feather;
    float speed;
    float stablizedTimer;
    float currentTargetBounds;
    float currentTargetCenter;
    float speedMultiplier;
    float insideTargetTimer;
    bool boxEnabled;
    float trailSpeed;
    bool losing;
    float losingTimer;
    Monocle_Sprite* featherSprite;
    Monocle_Image* featherSlice;
    Monocle_Image* featherHalfLeft;
    Monocle_Image* featherHalfRight;
    Monocle_SineWave* sine;
    Monocle_SineWave* featherWave;
    Celeste_BreathingRumbler* rumbler;
    System_String* text;
    float textAlpha;
    Monocle_VirtualRenderTarget* featherBuffer;
    Monocle_VirtualRenderTarget* smokeBuffer;
    Monocle_VirtualRenderTarget* tempBuffer;
    float timer;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* particles;
    Monocle_MTexture* particleTexture;
    float particleSpeed;
    float particleAlpha;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BreathingMinigame_VTABLE_DECL__ Celeste_BreathingMinigame_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BreathingMinigame);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BreathingMinigame

extern float* Celeste_BreathingMinigame_StablizeDuration_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_StablizeDuration_REF__ (Celeste_BreathingMinigame_StablizeDuration_HANDLER__())

extern float* Celeste_BreathingMinigame_StablizeLossRate_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_StablizeLossRate_REF__ (Celeste_BreathingMinigame_StablizeLossRate_HANDLER__())

extern float* Celeste_BreathingMinigame_StablizeIncreaseDelay_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_StablizeIncreaseDelay_REF__ (Celeste_BreathingMinigame_StablizeIncreaseDelay_HANDLER__())

extern float* Celeste_BreathingMinigame_StablizeLossPenalty_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_StablizeLossPenalty_REF__ (Celeste_BreathingMinigame_StablizeLossPenalty_HANDLER__())

extern float* Celeste_BreathingMinigame_Acceleration_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_Acceleration_REF__ (Celeste_BreathingMinigame_Acceleration_HANDLER__())

extern float* Celeste_BreathingMinigame_Gravity_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_Gravity_REF__ (Celeste_BreathingMinigame_Gravity_HANDLER__())

extern float* Celeste_BreathingMinigame_Maxspeed_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_Maxspeed_REF__ (Celeste_BreathingMinigame_Maxspeed_HANDLER__())

extern float* Celeste_BreathingMinigame_Bounds_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_Bounds_REF__ (Celeste_BreathingMinigame_Bounds_HANDLER__())

extern float* Celeste_BreathingMinigame_BGFadeStart_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_BGFadeStart_REF__ (Celeste_BreathingMinigame_BGFadeStart_HANDLER__())

extern float* Celeste_BreathingMinigame_featherSpriteOffset_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_featherSpriteOffset_REF__ (Celeste_BreathingMinigame_featherSpriteOffset_HANDLER__())

extern float* Celeste_BreathingMinigame_FadeBoxInMargin_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_FadeBoxInMargin_REF__ (Celeste_BreathingMinigame_FadeBoxInMargin_HANDLER__())

extern float* Celeste_BreathingMinigame_TargetSineAmplitude_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_TargetSineAmplitude_REF__ (Celeste_BreathingMinigame_TargetSineAmplitude_HANDLER__())

extern float* Celeste_BreathingMinigame_TargetSineFreq_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_TargetSineFreq_REF__ (Celeste_BreathingMinigame_TargetSineFreq_HANDLER__())

extern float* Celeste_BreathingMinigame_TargetBoundsAtStart_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_TargetBoundsAtStart_REF__ (Celeste_BreathingMinigame_TargetBoundsAtStart_HANDLER__())

extern float* Celeste_BreathingMinigame_TargetBoundsAtEnd_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_TargetBoundsAtEnd_REF__ (Celeste_BreathingMinigame_TargetBoundsAtEnd_HANDLER__())

extern float* Celeste_BreathingMinigame_MaxRumble_HANDLER__(void);
/* public const */ #define Celeste_BreathingMinigame_MaxRumble_REF__ (Celeste_BreathingMinigame_MaxRumble_HANDLER__())

extern float* Celeste_BreathingMinigame_PercentBeforeStartLosing_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_PercentBeforeStartLosing_REF__ (Celeste_BreathingMinigame_PercentBeforeStartLosing_HANDLER__())

extern float* Celeste_BreathingMinigame_LoseDuration_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_LoseDuration_REF__ (Celeste_BreathingMinigame_LoseDuration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_BreathingMinigame_get_screenCenter(Celeste_BreathingMinigame* this__);
extern /* public */ void Celeste_BreathingMinigame__ctor__System_Boolean_Celeste_BreathingRumbler(Celeste_BreathingMinigame* this__, bool winnable, Celeste_BreathingRumbler* rumbler);
extern /* public */ System_Collections_IEnumerator* Celeste_BreathingMinigame_Routine(Celeste_BreathingMinigame* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_ShowText__System_Int32(Celeste_BreathingMinigame* this__, int32_t num);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeGameIn(Celeste_BreathingMinigame* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeBoxIn(Celeste_BreathingMinigame* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeTextTo__System_Single(Celeste_BreathingMinigame* this__, float v);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_PopFeather(Celeste_BreathingMinigame* this__);
extern /* public override */ void Celeste_BreathingMinigame_Update(Celeste_BreathingMinigame* this__);
extern /* public */ void Celeste_BreathingMinigame_BeforeRender(Celeste_BreathingMinigame* this__);
extern /* public override */ void Celeste_BreathingMinigame_Render(Celeste_BreathingMinigame* this__);
extern /* public override */ void Celeste_BreathingMinigame_Removed__Monocle_Scene(Celeste_BreathingMinigame* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_BreathingMinigame_SceneEnd__Monocle_Scene(Celeste_BreathingMinigame* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_BreathingMinigame_Dispose(Celeste_BreathingMinigame* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BreathingMinigame.Particle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_BreathingMinigame_Particle
{
    Microsoft_Xna_Framework_Vector2 Position;
    float Speed;
    float Scale;
    float Sin;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_BreathingMinigame_Particle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BreathingMinigame_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.Particle

extern /* public sealed */ void Celeste_BreathingMinigame_Particle_Reset(Celeste_BreathingMinigame_Particle* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BreathingMinigame.<FadeBoxIn>d__59

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BreathingMinigame__FadeBoxIn_d__59
{
    Celeste_BreathingMinigame__FadeBoxIn_d__59_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BreathingMinigame* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BreathingMinigame__FadeBoxIn_d__59_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BreathingMinigame__FadeBoxIn_d__59);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<FadeBoxIn>d__59

extern /* public sealed */ void Celeste_BreathingMinigame__FadeBoxIn_d__59__ctor__System_Int32(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeBoxIn_d__59_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);
extern /* private sealed */ bool Celeste_BreathingMinigame__FadeBoxIn_d__59_MoveNext(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BreathingMinigame.<FadeGameIn>d__58

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BreathingMinigame__FadeGameIn_d__58
{
    Celeste_BreathingMinigame__FadeGameIn_d__58_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BreathingMinigame* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BreathingMinigame__FadeGameIn_d__58_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BreathingMinigame__FadeGameIn_d__58);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<FadeGameIn>d__58

extern /* public sealed */ void Celeste_BreathingMinigame__FadeGameIn_d__58__ctor__System_Int32(Celeste_BreathingMinigame__FadeGameIn_d__58* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeGameIn_d__58_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);
extern /* private sealed */ bool Celeste_BreathingMinigame__FadeGameIn_d__58_MoveNext(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BreathingMinigame.<FadeTextTo>d__60

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BreathingMinigame__FadeTextTo_d__60
{
    Celeste_BreathingMinigame__FadeTextTo_d__60_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BreathingMinigame* __4__this;
    float v;
    float _from_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BreathingMinigame__FadeTextTo_d__60_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BreathingMinigame__FadeTextTo_d__60);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<FadeTextTo>d__60

extern /* public sealed */ void Celeste_BreathingMinigame__FadeTextTo_d__60__ctor__System_Int32(Celeste_BreathingMinigame__FadeTextTo_d__60* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeTextTo_d__60_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);
extern /* private sealed */ bool Celeste_BreathingMinigame__FadeTextTo_d__60_MoveNext(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BreathingMinigame.<PopFeather>d__61

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BreathingMinigame__PopFeather_d__61
{
    Celeste_BreathingMinigame__PopFeather_d__61_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BreathingMinigame* __4__this;
    float _p2_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BreathingMinigame__PopFeather_d__61_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BreathingMinigame__PopFeather_d__61);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<PopFeather>d__61

extern /* public sealed */ void Celeste_BreathingMinigame__PopFeather_d__61__ctor__System_Int32(Celeste_BreathingMinigame__PopFeather_d__61* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__PopFeather_d__61_System_IDisposable_Dispose(Celeste_BreathingMinigame__PopFeather_d__61* this__);
extern /* private sealed */ bool Celeste_BreathingMinigame__PopFeather_d__61_MoveNext(Celeste_BreathingMinigame__PopFeather_d__61* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__PopFeather_d__61* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__PopFeather_d__61* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__PopFeather_d__61* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BreathingMinigame.<Routine>d__56

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BreathingMinigame__Routine_d__56
{
    Celeste_BreathingMinigame__Routine_d__56_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BreathingMinigame* __4__this;
    float _activeBounds_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BreathingMinigame__Routine_d__56_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BreathingMinigame__Routine_d__56);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<Routine>d__56

extern /* public sealed */ void Celeste_BreathingMinigame__Routine_d__56__ctor__System_Int32(Celeste_BreathingMinigame__Routine_d__56* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__Routine_d__56_System_IDisposable_Dispose(Celeste_BreathingMinigame__Routine_d__56* this__);
extern /* private sealed */ bool Celeste_BreathingMinigame__Routine_d__56_MoveNext(Celeste_BreathingMinigame__Routine_d__56* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__Routine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__Routine_d__56* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__Routine_d__56* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__Routine_d__56* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BreathingMinigame.<ShowText>d__57

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_BreathingMinigame__ShowText_d__57
{
    Celeste_BreathingMinigame__ShowText_d__57_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BreathingMinigame* __4__this;
    int32_t num;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BreathingMinigame__ShowText_d__57_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BreathingMinigame__ShowText_d__57);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<ShowText>d__57

extern /* public sealed */ void Celeste_BreathingMinigame__ShowText_d__57__ctor__System_Int32(Celeste_BreathingMinigame__ShowText_d__57* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__ShowText_d__57_System_IDisposable_Dispose(Celeste_BreathingMinigame__ShowText_d__57* this__);
extern /* private sealed */ bool Celeste_BreathingMinigame__ShowText_d__57_MoveNext(Celeste_BreathingMinigame__ShowText_d__57* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__ShowText_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__ShowText_d__57* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__ShowText_d__57* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__ShowText_d__57* this__);

#endif

#ifdef __cplusplus
}
#endif
