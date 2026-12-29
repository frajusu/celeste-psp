// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ForsakenCitySatellite Celeste_ForsakenCitySatellite;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12 Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12;
/* private sealed class */ typedef struct Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13 Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13;
/* private sealed class */ typedef struct Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14 Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14;

/* private class */ typedef struct Celeste_ForsakenCitySatellite_CodeBird Celeste_ForsakenCitySatellite_CodeBird;
/* private sealed class */ typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29 Celeste_ForsakenCitySatellite__PulseRoutine_d__29;
/* private sealed class */ typedef struct Celeste_ForsakenCitySatellite__UnlockGem_d__30 Celeste_ForsakenCitySatellite__UnlockGem_d__30;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ForsakenCitySatellite_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ForsakenCitySatellite_CodeBird_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ForsakenCitySatellite__PulseRoutine_d__29_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ForsakenCitySatellite__UnlockGem_d__30_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ForsakenCitySatellite

// [1-1-2] Class layout
/* public class */ struct Celeste_ForsakenCitySatellite
{
    Celeste_ForsakenCitySatellite_VTABLE_DECL__* vptr0__;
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
    bool enabled;
    System_Collections_Generic_List_String_* currentInputs;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* birds;
    Microsoft_Xna_Framework_Vector2 gemSpawnPosition;
    Microsoft_Xna_Framework_Vector2 birdFlyPosition;
    Monocle_Image* sprite;
    Monocle_Image* pulse;
    Monocle_Image* computer;
    Monocle_Image* computerScreen;
    Monocle_Sprite* computerScreenNoise;
    Monocle_Image* computerScreenShine;
    Celeste_BloomPoint* pulseBloom;
    Celeste_BloomPoint* screenBloom;
    Celeste_Level* level;
    Celeste_DashListener* dashListener;
    Celeste_SoundSource* birdFlyingSfx;
    Celeste_SoundSource* birdThrustSfx;
    Celeste_SoundSource* birdFinishSfx;
    Celeste_SoundSource* staticLoopSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ForsakenCitySatellite_VTABLE_DECL__ Celeste_ForsakenCitySatellite_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForsakenCitySatellite);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ForsakenCitySatellite

extern System_String** Celeste_ForsakenCitySatellite_UnlockedFlag_HANDLER__(void);
/* private const */ #define Celeste_ForsakenCitySatellite_UnlockedFlag_REF__ (Celeste_ForsakenCitySatellite_UnlockedFlag_HANDLER__())

extern System_Collections_Generic_Dictionary_String_Color_** Celeste_ForsakenCitySatellite_Colors_HANDLER__(void);
/* public static readonly */ #define Celeste_ForsakenCitySatellite_Colors_REF__ (Celeste_ForsakenCitySatellite_Colors_HANDLER__())

extern System_Collections_Generic_Dictionary_String_String_** Celeste_ForsakenCitySatellite_Sounds_HANDLER__(void);
/* public static readonly */ #define Celeste_ForsakenCitySatellite_Sounds_REF__ (Celeste_ForsakenCitySatellite_Sounds_HANDLER__())

extern System_Collections_Generic_Dictionary_String_ParticleType_** Celeste_ForsakenCitySatellite_Particles_HANDLER__(void);
/* public static readonly */ #define Celeste_ForsakenCitySatellite_Particles_REF__ (Celeste_ForsakenCitySatellite_Particles_HANDLER__())

extern il2c_arraytype(System_String)** Celeste_ForsakenCitySatellite_Code_HANDLER__(void);
/* private static readonly */ #define Celeste_ForsakenCitySatellite_Code_REF__ (Celeste_ForsakenCitySatellite_Code_HANDLER__())

extern System_Collections_Generic_List_String_** Celeste_ForsakenCitySatellite_uniqueCodes_HANDLER__(void);
/* private static */ #define Celeste_ForsakenCitySatellite_uniqueCodes_REF__ (Celeste_ForsakenCitySatellite_uniqueCodes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite

extern /* public */ void Celeste_ForsakenCitySatellite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ForsakenCitySatellite* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_ForsakenCitySatellite_Added__Monocle_Scene(Celeste_ForsakenCitySatellite* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ForsakenCitySatellite_Update(Celeste_ForsakenCitySatellite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_PulseRoutine(Celeste_ForsakenCitySatellite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_UnlockGem(Celeste_ForsakenCitySatellite* this__);
extern /* private */ void Celeste_ForsakenCitySatellite___ctor_b__26_0__Microsoft_Xna_Framework_Vector2(Celeste_ForsakenCitySatellite* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ void Celeste_ForsakenCitySatellite__PulseRoutine_b__29_0(Celeste_ForsakenCitySatellite* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12
{
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ForsakenCitySatellite_CodeBird* __4__this;
    Microsoft_Xna_Framework_Vector2 _target_5__2;
    float _reset_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12

extern /* public sealed */ void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);
extern /* private sealed */ bool Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_MoveNext(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13
{
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ForsakenCitySatellite_CodeBird* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    Microsoft_Xna_Framework_Vector2 _to_5__3;
    float _t3_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13

extern /* public sealed */ void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);
extern /* private sealed */ bool Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_MoveNext(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14
{
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ForsakenCitySatellite_CodeBird* __4__this;
    float duration;
    Microsoft_Xna_Framework_Color _colorFrom_5__2;
    Microsoft_Xna_Framework_Color _colorTo_5__3;
    Microsoft_Xna_Framework_Vector2 _target_5__4;
    float _t_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14

extern /* public sealed */ void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);
extern /* private sealed */ bool Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_MoveNext(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ForsakenCitySatellite.CodeBird

// [1-1-2] Class layout
/* private class */ struct Celeste_ForsakenCitySatellite_CodeBird
{
    Celeste_ForsakenCitySatellite_CodeBird_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Monocle_Coroutine* routine;
    float timer;
    Microsoft_Xna_Framework_Vector2 speed;
    Monocle_Image* heartImage;
    System_String* code;
    Microsoft_Xna_Framework_Vector2 origin;
    Microsoft_Xna_Framework_Vector2 dash;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ForsakenCitySatellite_CodeBird_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForsakenCitySatellite_CodeBird);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.CodeBird

extern /* public */ void Celeste_ForsakenCitySatellite_CodeBird__ctor__Microsoft_Xna_Framework_Vector2_System_String(Celeste_ForsakenCitySatellite_CodeBird* this__, Microsoft_Xna_Framework_Vector2 origin, System_String* code);
extern /* public override */ void Celeste_ForsakenCitySatellite_CodeBird_Update(Celeste_ForsakenCitySatellite_CodeBird* this__);
extern /* public */ void Celeste_ForsakenCitySatellite_CodeBird_Dash(Celeste_ForsakenCitySatellite_CodeBird* this__);
extern /* public */ void Celeste_ForsakenCitySatellite_CodeBird_Transform__System_Single(Celeste_ForsakenCitySatellite_CodeBird* this__, float duration);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_AimlessFlightRoutine(Celeste_ForsakenCitySatellite_CodeBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_DashRoutine(Celeste_ForsakenCitySatellite_CodeBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_TransformRoutine__System_Single(Celeste_ForsakenCitySatellite_CodeBird* this__, float duration);

////////////////////////////////////////////////////////////
// [1] Celeste.ForsakenCitySatellite.<PulseRoutine>d__29

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29
{
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ForsakenCitySatellite* __4__this;
    int32_t _i_5__2;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator __7__wrap2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ForsakenCitySatellite__PulseRoutine_d__29_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForsakenCitySatellite__PulseRoutine_d__29);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.<PulseRoutine>d__29

extern /* public sealed */ void Celeste_ForsakenCitySatellite__PulseRoutine_d__29__ctor__System_Int32(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ bool Celeste_ForsakenCitySatellite__PulseRoutine_d__29_MoveNext(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__PulseRoutine_d__29___m__Finally1(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ForsakenCitySatellite.<UnlockGem>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ForsakenCitySatellite__UnlockGem_d__30
{
    Celeste_ForsakenCitySatellite__UnlockGem_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ForsakenCitySatellite* __4__this;
    Celeste_BloomPoint* _bloom_5__2;
    Monocle_ParticleSystem* _particles_5__3;
    Celeste_HeartGem* _gem_5__4;
    Monocle_SimpleCurve _curve_5__5;
    float _t_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ForsakenCitySatellite__UnlockGem_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForsakenCitySatellite__UnlockGem_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.<UnlockGem>d__30

extern /* public sealed */ void Celeste_ForsakenCitySatellite__UnlockGem_d__30__ctor__System_Int32(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);
extern /* private sealed */ bool Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);

#endif

#ifdef __cplusplus
}
#endif
