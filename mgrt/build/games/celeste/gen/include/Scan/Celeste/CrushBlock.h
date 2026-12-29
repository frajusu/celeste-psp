// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CrushBlock Celeste_CrushBlock;
/* public enum */ typedef int32_t Celeste_CrushBlock_Axes;
/* private struct */ typedef struct Celeste_CrushBlock_MoveState Celeste_CrushBlock_MoveState;
/* private sealed class */ typedef struct Celeste_CrushBlock___c__DisplayClass39_0 Celeste_CrushBlock___c__DisplayClass39_0;
/* private sealed class */ typedef struct Celeste_CrushBlock___c__DisplayClass41_0 Celeste_CrushBlock___c__DisplayClass41_0;
/* private sealed class */ typedef struct Celeste_CrushBlock__AttackSequence_d__41 Celeste_CrushBlock__AttackSequence_d__41;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_CrushBlock_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_CrushBlock_Axes_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_CrushBlock_MoveState_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CrushBlock___c__DisplayClass39_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CrushBlock___c__DisplayClass41_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CrushBlock__AttackSequence_d__41_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CrushBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_CrushBlock
{
    Celeste_CrushBlock_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    Microsoft_Xna_Framework_Color fill;
    Celeste_Level* level;
    bool canActivate;
    Microsoft_Xna_Framework_Vector2 crushDir;
    System_Collections_Generic_List_CrushBlock_MoveState_* returnStack;
    Monocle_Coroutine* attackCoroutine;
    bool canMoveVertically;
    bool canMoveHorizontally;
    bool chillOut;
    bool giant;
    Monocle_Sprite* face;
    System_String* nextFaceDirection;
    System_Collections_Generic_List_Image_* idleImages;
    System_Collections_Generic_List_Image_* activeTopImages;
    System_Collections_Generic_List_Image_* activeRightImages;
    System_Collections_Generic_List_Image_* activeLeftImages;
    System_Collections_Generic_List_Image_* activeBottomImages;
    Celeste_SoundSource* currentMoveLoopSfx;
    Celeste_SoundSource* returnLoopSfx;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_CrushBlock_VTABLE_DECL__ Celeste_CrushBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrushBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CrushBlock

extern Monocle_ParticleType** Celeste_CrushBlock_P_Impact_HANDLER__(void);
/* public static */ #define Celeste_CrushBlock_P_Impact_REF__ (Celeste_CrushBlock_P_Impact_HANDLER__())

extern Monocle_ParticleType** Celeste_CrushBlock_P_Crushing_HANDLER__(void);
/* public static */ #define Celeste_CrushBlock_P_Crushing_REF__ (Celeste_CrushBlock_P_Crushing_HANDLER__())

extern Monocle_ParticleType** Celeste_CrushBlock_P_Activate_HANDLER__(void);
/* public static */ #define Celeste_CrushBlock_P_Activate_REF__ (Celeste_CrushBlock_P_Activate_HANDLER__())

extern float* Celeste_CrushBlock_CrushSpeed_HANDLER__(void);
/* private const */ #define Celeste_CrushBlock_CrushSpeed_REF__ (Celeste_CrushBlock_CrushSpeed_HANDLER__())

extern float* Celeste_CrushBlock_CrushAccel_HANDLER__(void);
/* private const */ #define Celeste_CrushBlock_CrushAccel_REF__ (Celeste_CrushBlock_CrushAccel_HANDLER__())

extern float* Celeste_CrushBlock_ReturnSpeed_HANDLER__(void);
/* private const */ #define Celeste_CrushBlock_ReturnSpeed_REF__ (Celeste_CrushBlock_ReturnSpeed_HANDLER__())

extern float* Celeste_CrushBlock_ReturnAccel_HANDLER__(void);
/* private const */ #define Celeste_CrushBlock_ReturnAccel_REF__ (Celeste_CrushBlock_ReturnAccel_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock

extern /* private */ bool Celeste_CrushBlock_get_Submerged(Celeste_CrushBlock* this__);
extern /* public */ void Celeste_CrushBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Celeste_CrushBlock_Axes_System_Boolean(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, Celeste_CrushBlock_Axes axes, bool chillOut);
extern /* public */ void Celeste_CrushBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_CrushBlock_Added__Monocle_Scene(Celeste_CrushBlock* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CrushBlock_Update(Celeste_CrushBlock* this__);
extern /* public override */ void Celeste_CrushBlock_Render(Celeste_CrushBlock* this__);
extern /* private */ void Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Celeste_CrushBlock* this__, Monocle_MTexture* idle, int32_t x, int32_t y, int32_t tx, int32_t ty, int32_t borderX, int32_t borderY);
extern /* private */ void Celeste_CrushBlock_TurnOffImages(Celeste_CrushBlock* this__);
extern /* private */ Celeste_DashCollisionResults Celeste_CrushBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ bool Celeste_CrushBlock_CanActivate__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_CrushBlock_ActivateParticles__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ System_Collections_IEnumerator* Celeste_CrushBlock_AttackSequence(Celeste_CrushBlock* this__);
extern /* private */ bool Celeste_CrushBlock_MoveHCheck__System_Single(Celeste_CrushBlock* this__, float amount);
extern /* private */ bool Celeste_CrushBlock_MoveVCheck__System_Single(Celeste_CrushBlock* this__, float amount);
extern /* private */ void Celeste_CrushBlock___ctor_b__30_0__System_String(Celeste_CrushBlock* this__, System_String* f);
extern /* private */ bool Celeste_CrushBlock___ctor_b__30_1(Celeste_CrushBlock* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CrushBlock.Axes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_CrushBlock_Axes Celeste_CrushBlock_Axes_Both = 0;
/* public enum */ static const Celeste_CrushBlock_Axes Celeste_CrushBlock_Axes_Horizontal = 1;
/* public enum */ static const Celeste_CrushBlock_Axes Celeste_CrushBlock_Axes_Vertical = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_CrushBlock_Axes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrushBlock_Axes);

////////////////////////////////////////////////////////////
// [1] Celeste.CrushBlock.MoveState

// [1-1-2] Struct layout
/* private struct */ struct Celeste_CrushBlock_MoveState
{
    Microsoft_Xna_Framework_Vector2 From;
    Microsoft_Xna_Framework_Vector2 Direction;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_CrushBlock_MoveState_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrushBlock_MoveState);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock.MoveState

extern /* public sealed */ void Celeste_CrushBlock_MoveState__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock_MoveState* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 direction);

////////////////////////////////////////////////////////////
// [1] Celeste.CrushBlock.<>c__DisplayClass39_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CrushBlock___c__DisplayClass39_0
{
    Celeste_CrushBlock___c__DisplayClass39_0_VTABLE_DECL__* vptr0__;
    Celeste_SoundSource* sfx;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CrushBlock___c__DisplayClass39_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrushBlock___c__DisplayClass39_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock.<>c__DisplayClass39_0

extern /* public sealed */ void Celeste_CrushBlock___c__DisplayClass39_0__ctor(Celeste_CrushBlock___c__DisplayClass39_0* this__);
extern /* internal sealed */ void Celeste_CrushBlock___c__DisplayClass39_0__Attack_b__0(Celeste_CrushBlock___c__DisplayClass39_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CrushBlock.<>c__DisplayClass41_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CrushBlock___c__DisplayClass41_0
{
    Celeste_CrushBlock___c__DisplayClass41_0_VTABLE_DECL__* vptr0__;
    Celeste_CrushBlock* __4__this;
    Celeste_SoundSource* sfx;
    System_Action* __9__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CrushBlock___c__DisplayClass41_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrushBlock___c__DisplayClass41_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock.<>c__DisplayClass41_0

extern /* public sealed */ void Celeste_CrushBlock___c__DisplayClass41_0__ctor(Celeste_CrushBlock___c__DisplayClass41_0* this__);
extern /* internal sealed */ void Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__1(Celeste_CrushBlock___c__DisplayClass41_0* this__);
extern /* internal sealed */ void Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__0(Celeste_CrushBlock___c__DisplayClass41_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CrushBlock.<AttackSequence>d__41

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CrushBlock__AttackSequence_d__41
{
    Celeste_CrushBlock__AttackSequence_d__41_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CrushBlock* __4__this;
    Celeste_CrushBlock___c__DisplayClass41_0* __8__1;
    bool _slowing_5__2;
    float _speed_5__3;
    float _waypointSfxDelay_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CrushBlock__AttackSequence_d__41_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrushBlock__AttackSequence_d__41);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock.<AttackSequence>d__41

extern /* public sealed */ void Celeste_CrushBlock__AttackSequence_d__41__ctor__System_Int32(Celeste_CrushBlock__AttackSequence_d__41* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrushBlock__AttackSequence_d__41_System_IDisposable_Dispose(Celeste_CrushBlock__AttackSequence_d__41* this__);
extern /* private sealed */ bool Celeste_CrushBlock__AttackSequence_d__41_MoveNext(Celeste_CrushBlock__AttackSequence_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CrushBlock__AttackSequence_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrushBlock__AttackSequence_d__41* this__);
extern /* private sealed */ void Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_Reset(Celeste_CrushBlock__AttackSequence_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_get_Current(Celeste_CrushBlock__AttackSequence_d__41* this__);

#endif

#ifdef __cplusplus
}
#endif
