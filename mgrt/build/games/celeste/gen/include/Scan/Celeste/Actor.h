// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Actor Celeste_Actor;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_Actor_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Actor

// [1-2-3] Class VTable layout (Derived from Monocle.Entity)
struct Celeste_Actor_VTABLE_DECL___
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
    bool (*IsRiding__Celeste_JumpThru)(void* this__, Celeste_JumpThru* jumpThru);
    bool (*IsRiding__Celeste_Solid)(void* this__, Celeste_Solid* solid);
    void (*OnSquish__Celeste_CollisionData)(void* this__, Celeste_CollisionData data);
};

// [1-1-2] Class layout
/* public class */ struct Celeste_Actor
{
    Celeste_Actor_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 movementCounter;
    bool IgnoreJumpThrus;
    bool AllowPushing;
    float LiftSpeedGraceTime;
    Microsoft_Xna_Framework_Vector2 currentLiftSpeed;
    Microsoft_Xna_Framework_Vector2 lastLiftSpeed;
    float liftSpeedTimer;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Actor_VTABLE_DECL__ Celeste_Actor_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Actor);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Actor

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Actor_get_ExactPosition(Celeste_Actor* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Actor_get_PositionRemainder(Celeste_Actor* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Actor_get_LiftSpeed(Celeste_Actor* this__);
extern /* public */ void Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(Celeste_Actor* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ void Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2(Celeste_Actor* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* protected virtual */ void Celeste_Actor_OnSquish__Celeste_CollisionData(Celeste_Actor* this__, Celeste_CollisionData data);
extern /* protected */ bool Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32(Celeste_Actor* this__, Celeste_CollisionData data, int32_t wiggleX, int32_t wiggleY);
extern /* public virtual */ bool Celeste_Actor_IsRiding__Celeste_JumpThru(Celeste_Actor* this__, Celeste_JumpThru* jumpThru);
extern /* public virtual */ bool Celeste_Actor_IsRiding__Celeste_Solid(Celeste_Actor* this__, Celeste_Solid* solid);
extern /* public */ bool Celeste_Actor_OnGround__System_Int32(Celeste_Actor* this__, int32_t downCheck);
extern /* public */ bool Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_Actor* this__, Microsoft_Xna_Framework_Vector2 at, int32_t downCheck);
extern /* public */ void Celeste_Actor_ZeroRemainderX(Celeste_Actor* this__);
extern /* public */ void Celeste_Actor_ZeroRemainderY(Celeste_Actor* this__);
extern /* public override */ void Celeste_Actor_Update(Celeste_Actor* this__);
extern /* public */ void Celeste_Actor_ResetLiftSpeed(Celeste_Actor* this__);
extern /* public */ bool Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid(Celeste_Actor* this__, float moveH, Celeste_Collision* onCollide, Celeste_Solid* pusher);
extern /* public */ bool Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid(Celeste_Actor* this__, float moveV, Celeste_Collision* onCollide, Celeste_Solid* pusher);
extern /* public */ bool Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid(Celeste_Actor* this__, int32_t moveH, Celeste_Collision* onCollide, Celeste_Solid* pusher);
extern /* public */ bool Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid(Celeste_Actor* this__, int32_t moveV, Celeste_Collision* onCollide, Celeste_Solid* pusher);
extern /* public */ void Celeste_Actor_MoveTowardsX__System_Single_System_Single_Celeste_Collision(Celeste_Actor* this__, float targetX, float maxAmount, Celeste_Collision* onCollide);
extern /* public */ void Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision(Celeste_Actor* this__, float targetY, float maxAmount, Celeste_Collision* onCollide);
extern /* public */ void Celeste_Actor_MoveToX__System_Single_Celeste_Collision(Celeste_Actor* this__, float toX, Celeste_Collision* onCollide);
extern /* public */ void Celeste_Actor_MoveToY__System_Single_Celeste_Collision(Celeste_Actor* this__, float toY, Celeste_Collision* onCollide);
extern /* public */ void Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2(Celeste_Actor* this__, Microsoft_Xna_Framework_Vector2 amount);

#endif

#ifdef __cplusplus
}
#endif
