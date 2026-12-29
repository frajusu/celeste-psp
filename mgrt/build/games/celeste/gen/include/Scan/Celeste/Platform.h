// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_Platform Celeste_Platform;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_Platform_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Platform

// [1-2-3] Class VTable layout (Derived from Monocle.Entity)
struct Celeste_Platform_VTABLE_DECL___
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
    int32_t (*GetLandSoundIndex__Monocle_Entity)(void* this__, Monocle_Entity* entity);
    int32_t (*GetStepSoundIndex__Monocle_Entity)(void* this__, Monocle_Entity* entity);
    int32_t (*GetWallSoundIndex__Celeste_Player_System_Int32)(void* this__, Celeste_Player* player, int32_t side);
    void (*MoveHExact__System_Int32)(void* this__, int32_t move);
    void (*MoveVExact__System_Int32)(void* this__, int32_t move);
    void (*OnShake__Microsoft_Xna_Framework_Vector2)(void* this__, Microsoft_Xna_Framework_Vector2 amount);
    void (*OnStaticMoverTrigger__Celeste_StaticMover)(void* this__, Celeste_StaticMover* sm);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_Platform
{
    Celeste_Platform_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 movementCounter;
    Microsoft_Xna_Framework_Vector2 shakeAmount;
    bool shaking;
    float shakeTimer;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Platform);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Platform

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Platform_get_Shake(Celeste_Platform* this__);
extern /* public */ Monocle_Hitbox* Celeste_Platform_get_Hitbox(Celeste_Platform* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Platform_get_ExactPosition(Celeste_Platform* this__);
extern /* public */ void Celeste_Platform__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 position, bool safe);
extern /* public */ void Celeste_Platform_ClearRemainder(Celeste_Platform* this__);
extern /* public override */ void Celeste_Platform_Update(Celeste_Platform* this__);
extern /* public */ void Celeste_Platform_StartShaking__System_Single(Celeste_Platform* this__, float time);
extern /* public */ void Celeste_Platform_StopShaking(Celeste_Platform* this__);
extern /* public virtual */ void Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public */ void Celeste_Platform_ShakeStaticMovers__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public */ void Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public */ void Celeste_Platform_DestroyStaticMovers(Celeste_Platform* this__);
extern /* public */ void Celeste_Platform_DisableStaticMovers(Celeste_Platform* this__);
extern /* public */ void Celeste_Platform_EnableStaticMovers(Celeste_Platform* this__);
extern /* public virtual */ void Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_Platform* this__, Celeste_StaticMover* sm);
extern /* public virtual */ int32_t Celeste_Platform_GetLandSoundIndex__Monocle_Entity(Celeste_Platform* this__, Monocle_Entity* entity);
extern /* public virtual */ int32_t Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32(Celeste_Platform* this__, Celeste_Player* player, int32_t side);
extern /* public virtual */ int32_t Celeste_Platform_GetStepSoundIndex__Monocle_Entity(Celeste_Platform* this__, Monocle_Entity* entity);
extern /* public */ void Celeste_Platform_MoveH__System_Single(Celeste_Platform* this__, float moveH);
extern /* public */ void Celeste_Platform_MoveH__System_Single_System_Single(Celeste_Platform* this__, float moveH, float liftSpeedH);
extern /* public */ void Celeste_Platform_MoveV__System_Single(Celeste_Platform* this__, float moveV);
extern /* public */ void Celeste_Platform_MoveV__System_Single_System_Single(Celeste_Platform* this__, float moveV, float liftSpeedV);
extern /* public */ void Celeste_Platform_MoveToX__System_Single(Celeste_Platform* this__, float x);
extern /* public */ void Celeste_Platform_MoveToX__System_Single_System_Single(Celeste_Platform* this__, float x, float liftSpeedX);
extern /* public */ void Celeste_Platform_MoveToY__System_Single(Celeste_Platform* this__, float y);
extern /* public */ void Celeste_Platform_MoveToY__System_Single_System_Single(Celeste_Platform* this__, float y, float liftSpeedY);
extern /* public */ void Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 liftSpeed);
extern /* public */ void Celeste_Platform_MoveTowardsX__System_Single_System_Single(Celeste_Platform* this__, float x, float amount);
extern /* public */ void Celeste_Platform_MoveTowardsY__System_Single_System_Single(Celeste_Platform* this__, float y, float amount);
extern /* public */ void Celeste_Platform_MoveToNaive__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_Platform_MoveToXNaive__System_Single(Celeste_Platform* this__, float x);
extern /* public */ void Celeste_Platform_MoveToYNaive__System_Single(Celeste_Platform* this__, float y);
extern /* public */ void Celeste_Platform_MoveHNaive__System_Single(Celeste_Platform* this__, float moveH);
extern /* public */ void Celeste_Platform_MoveVNaive__System_Single(Celeste_Platform* this__, float moveV);
extern /* public */ bool Celeste_Platform_MoveHCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, float moveH, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide);
extern /* public */ bool Celeste_Platform_MoveVCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, float moveV, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide);
extern /* public */ bool Celeste_Platform_MoveHCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, Celeste_Level* level, float moveH, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide);
extern /* public */ bool Celeste_Platform_MoveVCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__System_Boolean(Celeste_Platform* this__, Celeste_Level* level, float moveV, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide, bool checkBottom);
extern /* public */ bool Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, int32_t moveH, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide);
extern /* public */ bool Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, int32_t moveV, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide);

#endif

#ifdef __cplusplus
}
#endif
