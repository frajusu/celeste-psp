// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FinalBoss Celeste_FinalBoss;
/* private sealed class */ typedef struct Celeste_FinalBoss___c Celeste_FinalBoss___c;
/* private sealed class */ typedef struct Celeste_FinalBoss___c__DisplayClass42_0 Celeste_FinalBoss___c__DisplayClass42_0;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack01Sequence_d__49 Celeste_FinalBoss__Attack01Sequence_d__49;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack02Sequence_d__50 Celeste_FinalBoss__Attack02Sequence_d__50;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack03Sequence_d__51 Celeste_FinalBoss__Attack03Sequence_d__51;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack04Sequence_d__52 Celeste_FinalBoss__Attack04Sequence_d__52;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack05Sequence_d__53 Celeste_FinalBoss__Attack05Sequence_d__53;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack06Sequence_d__54 Celeste_FinalBoss__Attack06Sequence_d__54;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack07Sequence_d__55 Celeste_FinalBoss__Attack07Sequence_d__55;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack08Sequence_d__56 Celeste_FinalBoss__Attack08Sequence_d__56;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack09Sequence_d__57 Celeste_FinalBoss__Attack09Sequence_d__57;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack10Sequence_d__58 Celeste_FinalBoss__Attack10Sequence_d__58;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack11Sequence_d__59 Celeste_FinalBoss__Attack11Sequence_d__59;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack13Sequence_d__60 Celeste_FinalBoss__Attack13Sequence_d__60;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack14Sequence_d__61 Celeste_FinalBoss__Attack14Sequence_d__61;
/* private sealed class */ typedef struct Celeste_FinalBoss__Attack15Sequence_d__62 Celeste_FinalBoss__Attack15Sequence_d__62;
/* private sealed class */ typedef struct Celeste_FinalBoss__Beam_d__65 Celeste_FinalBoss__Beam_d__65;
/* private sealed class */ typedef struct Celeste_FinalBoss__MoveSequence_d__42 Celeste_FinalBoss__MoveSequence_d__42;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FinalBoss_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss___c__DisplayClass42_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack01Sequence_d__49_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack02Sequence_d__50_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack03Sequence_d__51_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack04Sequence_d__52_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack05Sequence_d__53_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack06Sequence_d__54_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack07Sequence_d__55_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack08Sequence_d__56_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack09Sequence_d__57_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack10Sequence_d__58_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack11Sequence_d__59_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack13Sequence_d__60_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack14Sequence_d__61_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Attack15Sequence_d__62_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__Beam_d__65_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBoss__MoveSequence_d__42_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss

// [1-1-2] Class layout
/* public class */ struct Celeste_FinalBoss
{
    Celeste_FinalBoss_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* Sprite;
    Celeste_PlayerSprite* NormalSprite;
    Celeste_PlayerHair* normalHair;
    Microsoft_Xna_Framework_Vector2 avoidPos;
    float CameraYPastMax;
    bool Moving;
    bool Sitting;
    int32_t facing;
    Celeste_Level* level;
    Monocle_Circle* circle;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    int32_t nodeIndex;
    int32_t patternIndex;
    Monocle_Coroutine* attackCoroutine;
    Monocle_Coroutine* triggerBlocksCoroutine;
    System_Collections_Generic_List_Entity_* fallingBlocks;
    System_Collections_Generic_List_Entity_* movingBlocks;
    bool playerHasMoved;
    Monocle_SineWave* floatSine;
    bool dialog;
    bool startHit;
    Celeste_VertexLight* light;
    Monocle_Wiggler* scaleWiggler;
    Celeste_FinalBossStarfield* bossBg;
    Celeste_SoundSource* chargeSfx;
    Celeste_SoundSource* laserSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FinalBoss_VTABLE_DECL__ Celeste_FinalBoss_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBoss

extern Monocle_ParticleType** Celeste_FinalBoss_P_Burst_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss_P_Burst_REF__ (Celeste_FinalBoss_P_Burst_HANDLER__())

extern float* Celeste_FinalBoss_CameraXPastMax_HANDLER__(void);
/* public const */ #define Celeste_FinalBoss_CameraXPastMax_REF__ (Celeste_FinalBoss_CameraXPastMax_HANDLER__())

extern float* Celeste_FinalBoss_MoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_FinalBoss_MoveSpeed_REF__ (Celeste_FinalBoss_MoveSpeed_HANDLER__())

extern float* Celeste_FinalBoss_AvoidRadius_HANDLER__(void);
/* private const */ #define Celeste_FinalBoss_AvoidRadius_REF__ (Celeste_FinalBoss_AvoidRadius_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_FinalBoss_get_BeamOrigin(Celeste_FinalBoss* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_FinalBoss_get_ShotOrigin(Celeste_FinalBoss* this__);
extern /* public */ void Celeste_FinalBoss__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Boolean_System_Boolean_System_Boolean(Celeste_FinalBoss* this__, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, int32_t patternIndex, float cameraYPastMax, bool dialog, bool startHit, bool cameraLockY);
extern /* public */ void Celeste_FinalBoss__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FinalBoss* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_FinalBoss_Added__Monocle_Scene(Celeste_FinalBoss* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FinalBoss_Awake__Monocle_Scene(Celeste_FinalBoss* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_FinalBoss_CreateBossSprite(Celeste_FinalBoss* this__);
extern /* public override */ void Celeste_FinalBoss_Update(Celeste_FinalBoss* this__);
extern /* public override */ void Celeste_FinalBoss_Render(Celeste_FinalBoss* this__);
extern /* public */ void Celeste_FinalBoss_OnPlayer__Celeste_Player(Celeste_FinalBoss* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_MoveSequence__Celeste_Player_System_Boolean(Celeste_FinalBoss* this__, Celeste_Player* player, bool lastHit);
extern /* private */ void Celeste_FinalBoss_PushPlayer__Celeste_Player(Celeste_FinalBoss* this__, Celeste_Player* player);
extern /* private */ void Celeste_FinalBoss_TriggerFallingBlocks__System_Single(Celeste_FinalBoss* this__, float leftOfX);
extern /* private */ void Celeste_FinalBoss_TriggerMovingBlocks__System_Int32(Celeste_FinalBoss* this__, int32_t nodeIndex);
extern /* private */ void Celeste_FinalBoss_DestroyMovingBlocks__System_Int32(Celeste_FinalBoss* this__, int32_t nodeIndex);
extern /* private */ void Celeste_FinalBoss_StartAttacking(Celeste_FinalBoss* this__);
extern /* private */ void Celeste_FinalBoss_StartShootCharge(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack01Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack02Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack03Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack04Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack05Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack06Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack07Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack08Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack09Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack10Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack11Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack13Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack14Sequence(Celeste_FinalBoss* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Attack15Sequence(Celeste_FinalBoss* this__);
extern /* private */ void Celeste_FinalBoss_Shoot__System_Single(Celeste_FinalBoss* this__, float angleOffset);
extern /* private */ void Celeste_FinalBoss_ShootAt__Microsoft_Xna_Framework_Vector2(Celeste_FinalBoss* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBoss_Beam(Celeste_FinalBoss* this__);
extern /* public override */ void Celeste_FinalBoss_Removed__Monocle_Scene(Celeste_FinalBoss* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_FinalBoss__Added_b__36_0(Celeste_FinalBoss* this__);
extern /* private */ void Celeste_FinalBoss__CreateBossSprite_b__38_0__System_String(Celeste_FinalBoss* this__, System_String* anim);
extern /* private */ void Celeste_FinalBoss__OnPlayer_b__41_0(Celeste_FinalBoss* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss___c
{
    Celeste_FinalBoss___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBoss.<>c

extern Celeste_FinalBoss___c** Celeste_FinalBoss___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_FinalBoss___c___9_REF__ (Celeste_FinalBoss___c___9_HANDLER__())

extern System_Comparison_Entity_** Celeste_FinalBoss___c___9__37_0_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss___c___9__37_0_REF__ (Celeste_FinalBoss___c___9__37_0_HANDLER__())

extern System_Comparison_Entity_** Celeste_FinalBoss___c___9__37_1_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss___c___9__37_1_REF__ (Celeste_FinalBoss___c___9__37_1_HANDLER__())

extern System_Action_Tween_** Celeste_FinalBoss___c___9__42_3_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss___c___9__42_3_REF__ (Celeste_FinalBoss___c___9__42_3_HANDLER__())

extern System_Action_Tween_** Celeste_FinalBoss___c___9__42_4_HANDLER__(void);
/* public static */ #define Celeste_FinalBoss___c___9__42_4_REF__ (Celeste_FinalBoss___c___9__42_4_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<>c

extern /* public sealed */ void Celeste_FinalBoss___c__ctor(Celeste_FinalBoss___c* this__);
extern /* internal sealed */ int32_t Celeste_FinalBoss___c__Awake_b__37_0__Monocle_Entity_Monocle_Entity(Celeste_FinalBoss___c* this__, Monocle_Entity* a, Monocle_Entity* b);
extern /* internal sealed */ int32_t Celeste_FinalBoss___c__Awake_b__37_1__Monocle_Entity_Monocle_Entity(Celeste_FinalBoss___c* this__, Monocle_Entity* a, Monocle_Entity* b);
extern /* internal sealed */ void Celeste_FinalBoss___c__MoveSequence_b__42_3__Monocle_Tween(Celeste_FinalBoss___c* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_FinalBoss___c__MoveSequence_b__42_4__Monocle_Tween(Celeste_FinalBoss___c* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<>c__DisplayClass42_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss___c__DisplayClass42_0
{
    Celeste_FinalBoss___c__DisplayClass42_0_VTABLE_DECL__* vptr0__;
    Celeste_FinalBoss* __4__this;
    float from2;
    bool lastHit;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
    float dir;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss___c__DisplayClass42_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss___c__DisplayClass42_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<>c__DisplayClass42_0

extern /* public sealed */ void Celeste_FinalBoss___c__DisplayClass42_0__ctor(Celeste_FinalBoss___c__DisplayClass42_0* this__);
extern /* internal sealed */ void Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__0__Monocle_Tween(Celeste_FinalBoss___c__DisplayClass42_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__1__Monocle_Tween(Celeste_FinalBoss___c__DisplayClass42_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_FinalBoss___c__DisplayClass42_0__MoveSequence_b__2__Monocle_Tween(Celeste_FinalBoss___c__DisplayClass42_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack01Sequence>d__49

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack01Sequence_d__49
{
    Celeste_FinalBoss__Attack01Sequence_d__49_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack01Sequence_d__49_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack01Sequence_d__49);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack01Sequence>d__49

extern /* public sealed */ void Celeste_FinalBoss__Attack01Sequence_d__49__ctor__System_Int32(Celeste_FinalBoss__Attack01Sequence_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack01Sequence_d__49_System_IDisposable_Dispose(Celeste_FinalBoss__Attack01Sequence_d__49* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack01Sequence_d__49_MoveNext(Celeste_FinalBoss__Attack01Sequence_d__49* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack01Sequence_d__49* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack01Sequence_d__49* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack01Sequence_d__49_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack01Sequence_d__49* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack02Sequence>d__50

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack02Sequence_d__50
{
    Celeste_FinalBoss__Attack02Sequence_d__50_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack02Sequence_d__50_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack02Sequence_d__50);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack02Sequence>d__50

extern /* public sealed */ void Celeste_FinalBoss__Attack02Sequence_d__50__ctor__System_Int32(Celeste_FinalBoss__Attack02Sequence_d__50* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack02Sequence_d__50_System_IDisposable_Dispose(Celeste_FinalBoss__Attack02Sequence_d__50* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack02Sequence_d__50_MoveNext(Celeste_FinalBoss__Attack02Sequence_d__50* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack02Sequence_d__50* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack02Sequence_d__50* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack02Sequence_d__50_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack02Sequence_d__50* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack03Sequence>d__51

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack03Sequence_d__51
{
    Celeste_FinalBoss__Attack03Sequence_d__51_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
    int32_t _i_5__2;
    Microsoft_Xna_Framework_Vector2 _at_5__3;
    int32_t _j_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack03Sequence_d__51_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack03Sequence_d__51);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack03Sequence>d__51

extern /* public sealed */ void Celeste_FinalBoss__Attack03Sequence_d__51__ctor__System_Int32(Celeste_FinalBoss__Attack03Sequence_d__51* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack03Sequence_d__51_System_IDisposable_Dispose(Celeste_FinalBoss__Attack03Sequence_d__51* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack03Sequence_d__51_MoveNext(Celeste_FinalBoss__Attack03Sequence_d__51* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack03Sequence_d__51* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack03Sequence_d__51* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack03Sequence_d__51_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack03Sequence_d__51* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack04Sequence>d__52

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack04Sequence_d__52
{
    Celeste_FinalBoss__Attack04Sequence_d__52_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
    int32_t _i_5__2;
    Microsoft_Xna_Framework_Vector2 _at_5__3;
    int32_t _j_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack04Sequence_d__52_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack04Sequence_d__52);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack04Sequence>d__52

extern /* public sealed */ void Celeste_FinalBoss__Attack04Sequence_d__52__ctor__System_Int32(Celeste_FinalBoss__Attack04Sequence_d__52* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack04Sequence_d__52_System_IDisposable_Dispose(Celeste_FinalBoss__Attack04Sequence_d__52* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack04Sequence_d__52_MoveNext(Celeste_FinalBoss__Attack04Sequence_d__52* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack04Sequence_d__52* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack04Sequence_d__52* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack04Sequence_d__52_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack04Sequence_d__52* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack05Sequence>d__53

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack05Sequence_d__53
{
    Celeste_FinalBoss__Attack05Sequence_d__53_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
    int32_t _i_5__2;
    Microsoft_Xna_Framework_Vector2 _at_5__3;
    int32_t _j_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack05Sequence_d__53_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack05Sequence_d__53);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack05Sequence>d__53

extern /* public sealed */ void Celeste_FinalBoss__Attack05Sequence_d__53__ctor__System_Int32(Celeste_FinalBoss__Attack05Sequence_d__53* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack05Sequence_d__53_System_IDisposable_Dispose(Celeste_FinalBoss__Attack05Sequence_d__53* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack05Sequence_d__53_MoveNext(Celeste_FinalBoss__Attack05Sequence_d__53* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack05Sequence_d__53* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack05Sequence_d__53* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack05Sequence_d__53_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack05Sequence_d__53* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack06Sequence>d__54

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack06Sequence_d__54
{
    Celeste_FinalBoss__Attack06Sequence_d__54_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack06Sequence_d__54_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack06Sequence_d__54);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack06Sequence>d__54

extern /* public sealed */ void Celeste_FinalBoss__Attack06Sequence_d__54__ctor__System_Int32(Celeste_FinalBoss__Attack06Sequence_d__54* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack06Sequence_d__54_System_IDisposable_Dispose(Celeste_FinalBoss__Attack06Sequence_d__54* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack06Sequence_d__54_MoveNext(Celeste_FinalBoss__Attack06Sequence_d__54* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack06Sequence_d__54* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack06Sequence_d__54* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack06Sequence_d__54_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack06Sequence_d__54* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack07Sequence>d__55

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack07Sequence_d__55
{
    Celeste_FinalBoss__Attack07Sequence_d__55_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack07Sequence_d__55_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack07Sequence_d__55);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack07Sequence>d__55

extern /* public sealed */ void Celeste_FinalBoss__Attack07Sequence_d__55__ctor__System_Int32(Celeste_FinalBoss__Attack07Sequence_d__55* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack07Sequence_d__55_System_IDisposable_Dispose(Celeste_FinalBoss__Attack07Sequence_d__55* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack07Sequence_d__55_MoveNext(Celeste_FinalBoss__Attack07Sequence_d__55* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack07Sequence_d__55* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack07Sequence_d__55* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack07Sequence_d__55_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack07Sequence_d__55* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack08Sequence>d__56

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack08Sequence_d__56
{
    Celeste_FinalBoss__Attack08Sequence_d__56_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack08Sequence_d__56_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack08Sequence_d__56);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack08Sequence>d__56

extern /* public sealed */ void Celeste_FinalBoss__Attack08Sequence_d__56__ctor__System_Int32(Celeste_FinalBoss__Attack08Sequence_d__56* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack08Sequence_d__56_System_IDisposable_Dispose(Celeste_FinalBoss__Attack08Sequence_d__56* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack08Sequence_d__56_MoveNext(Celeste_FinalBoss__Attack08Sequence_d__56* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack08Sequence_d__56* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack08Sequence_d__56* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack08Sequence_d__56_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack08Sequence_d__56* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack09Sequence>d__57

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack09Sequence_d__57
{
    Celeste_FinalBoss__Attack09Sequence_d__57_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack09Sequence_d__57_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack09Sequence_d__57);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack09Sequence>d__57

extern /* public sealed */ void Celeste_FinalBoss__Attack09Sequence_d__57__ctor__System_Int32(Celeste_FinalBoss__Attack09Sequence_d__57* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack09Sequence_d__57_System_IDisposable_Dispose(Celeste_FinalBoss__Attack09Sequence_d__57* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack09Sequence_d__57_MoveNext(Celeste_FinalBoss__Attack09Sequence_d__57* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack09Sequence_d__57* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack09Sequence_d__57* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack09Sequence_d__57_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack09Sequence_d__57* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack10Sequence>d__58

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack10Sequence_d__58
{
    Celeste_FinalBoss__Attack10Sequence_d__58_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack10Sequence_d__58_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack10Sequence_d__58);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack10Sequence>d__58

extern /* public sealed */ void Celeste_FinalBoss__Attack10Sequence_d__58__ctor__System_Int32(Celeste_FinalBoss__Attack10Sequence_d__58* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack10Sequence_d__58_System_IDisposable_Dispose(Celeste_FinalBoss__Attack10Sequence_d__58* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack10Sequence_d__58_MoveNext(Celeste_FinalBoss__Attack10Sequence_d__58* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack10Sequence_d__58* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack10Sequence_d__58* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack10Sequence_d__58_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack10Sequence_d__58* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack11Sequence>d__59

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack11Sequence_d__59
{
    Celeste_FinalBoss__Attack11Sequence_d__59_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack11Sequence_d__59_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack11Sequence_d__59);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack11Sequence>d__59

extern /* public sealed */ void Celeste_FinalBoss__Attack11Sequence_d__59__ctor__System_Int32(Celeste_FinalBoss__Attack11Sequence_d__59* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack11Sequence_d__59_System_IDisposable_Dispose(Celeste_FinalBoss__Attack11Sequence_d__59* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack11Sequence_d__59_MoveNext(Celeste_FinalBoss__Attack11Sequence_d__59* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack11Sequence_d__59* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack11Sequence_d__59* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack11Sequence_d__59_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack11Sequence_d__59* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack13Sequence>d__60

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack13Sequence_d__60
{
    Celeste_FinalBoss__Attack13Sequence_d__60_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack13Sequence_d__60_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack13Sequence_d__60);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack13Sequence>d__60

extern /* public sealed */ void Celeste_FinalBoss__Attack13Sequence_d__60__ctor__System_Int32(Celeste_FinalBoss__Attack13Sequence_d__60* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack13Sequence_d__60_System_IDisposable_Dispose(Celeste_FinalBoss__Attack13Sequence_d__60* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack13Sequence_d__60_MoveNext(Celeste_FinalBoss__Attack13Sequence_d__60* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack13Sequence_d__60* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack13Sequence_d__60* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack13Sequence_d__60_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack13Sequence_d__60* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack14Sequence>d__61

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack14Sequence_d__61
{
    Celeste_FinalBoss__Attack14Sequence_d__61_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack14Sequence_d__61_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack14Sequence_d__61);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack14Sequence>d__61

extern /* public sealed */ void Celeste_FinalBoss__Attack14Sequence_d__61__ctor__System_Int32(Celeste_FinalBoss__Attack14Sequence_d__61* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack14Sequence_d__61_System_IDisposable_Dispose(Celeste_FinalBoss__Attack14Sequence_d__61* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack14Sequence_d__61_MoveNext(Celeste_FinalBoss__Attack14Sequence_d__61* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack14Sequence_d__61* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack14Sequence_d__61* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack14Sequence_d__61_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack14Sequence_d__61* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Attack15Sequence>d__62

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Attack15Sequence_d__62
{
    Celeste_FinalBoss__Attack15Sequence_d__62_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Attack15Sequence_d__62_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Attack15Sequence_d__62);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Attack15Sequence>d__62

extern /* public sealed */ void Celeste_FinalBoss__Attack15Sequence_d__62__ctor__System_Int32(Celeste_FinalBoss__Attack15Sequence_d__62* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Attack15Sequence_d__62_System_IDisposable_Dispose(Celeste_FinalBoss__Attack15Sequence_d__62* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Attack15Sequence_d__62_MoveNext(Celeste_FinalBoss__Attack15Sequence_d__62* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Attack15Sequence_d__62* this__);
extern /* private sealed */ void Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Attack15Sequence_d__62* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Attack15Sequence_d__62_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Attack15Sequence_d__62* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<Beam>d__65

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__Beam_d__65
{
    Celeste_FinalBoss__Beam_d__65_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__Beam_d__65_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__Beam_d__65);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<Beam>d__65

extern /* public sealed */ void Celeste_FinalBoss__Beam_d__65__ctor__System_Int32(Celeste_FinalBoss__Beam_d__65* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__Beam_d__65_System_IDisposable_Dispose(Celeste_FinalBoss__Beam_d__65* this__);
extern /* private sealed */ bool Celeste_FinalBoss__Beam_d__65_MoveNext(Celeste_FinalBoss__Beam_d__65* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Beam_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__Beam_d__65* this__);
extern /* private sealed */ void Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__Beam_d__65* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__Beam_d__65_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__Beam_d__65* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBoss.<MoveSequence>d__42

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBoss__MoveSequence_d__42
{
    Celeste_FinalBoss__MoveSequence_d__42_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBoss* __4__this;
    bool lastHit;
    Celeste_Player* player;
    Celeste_FinalBoss___c__DisplayClass42_0* __8__1;
    float _timer_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBoss__MoveSequence_d__42_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBoss__MoveSequence_d__42);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBoss.<MoveSequence>d__42

extern /* public sealed */ void Celeste_FinalBoss__MoveSequence_d__42__ctor__System_Int32(Celeste_FinalBoss__MoveSequence_d__42* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBoss__MoveSequence_d__42_System_IDisposable_Dispose(Celeste_FinalBoss__MoveSequence_d__42* this__);
extern /* private sealed */ bool Celeste_FinalBoss__MoveSequence_d__42_MoveNext(Celeste_FinalBoss__MoveSequence_d__42* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__MoveSequence_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBoss__MoveSequence_d__42* this__);
extern /* private sealed */ void Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_Reset(Celeste_FinalBoss__MoveSequence_d__42* this__);
extern /* private sealed */ System_Object* Celeste_FinalBoss__MoveSequence_d__42_System_Collections_IEnumerator_get_Current(Celeste_FinalBoss__MoveSequence_d__42* this__);

#endif

#ifdef __cplusplus
}
#endif
