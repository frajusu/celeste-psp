// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LockBlock Celeste_LockBlock;
/* private sealed class */ typedef struct Celeste_LockBlock__UnlockRoutine_d__12 Celeste_LockBlock__UnlockRoutine_d__12;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_LockBlock_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LockBlock__UnlockRoutine_d__12_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LockBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_LockBlock
{
    Celeste_LockBlock_VTABLE_DECL__* vptr0__;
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
    Celeste_EntityID ID;
    bool UnlockingRegistered;
    Monocle_Sprite* sprite;
    bool opening;
    bool stepMusicProgress;
    System_String* unlockSfxName;
};

// [1-5-1] VTable (Same as Celeste.Solid)
#define Celeste_LockBlock_VTABLE__ Celeste_Solid_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LockBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LockBlock

extern Monocle_ParticleType** Celeste_LockBlock_P_Appear_HANDLER__(void);
/* public static */ #define Celeste_LockBlock_P_Appear_REF__ (Celeste_LockBlock_P_Appear_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LockBlock

extern /* public */ void Celeste_LockBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Boolean_System_String_System_String(Celeste_LockBlock* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_EntityID id, bool stepMusicProgress, System_String* spriteName, System_String* unlock_sfx);
extern /* public */ void Celeste_LockBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_LockBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public */ void Celeste_LockBlock_Appear(Celeste_LockBlock* this__);
extern /* private */ void Celeste_LockBlock_OnPlayer__Celeste_Player(Celeste_LockBlock* this__, Celeste_Player* player);
extern /* private */ void Celeste_LockBlock_TryOpen__Celeste_Player_Celeste_Follower(Celeste_LockBlock* this__, Celeste_Player* player, Celeste_Follower* fol);
extern /* private */ System_Collections_IEnumerator* Celeste_LockBlock_UnlockRoutine__Celeste_Follower(Celeste_LockBlock* this__, Celeste_Follower* fol);
extern /* private */ void Celeste_LockBlock__Appear_b__9_0(Celeste_LockBlock* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LockBlock.<UnlockRoutine>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LockBlock__UnlockRoutine_d__12
{
    Celeste_LockBlock__UnlockRoutine_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_LockBlock* __4__this;
    Celeste_Follower* fol;
    Celeste_SoundEmitter* _emitter_5__2;
    Celeste_Level* _level_5__3;
    Celeste_Key* _key_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LockBlock__UnlockRoutine_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LockBlock__UnlockRoutine_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LockBlock.<UnlockRoutine>d__12

extern /* public sealed */ void Celeste_LockBlock__UnlockRoutine_d__12__ctor__System_Int32(Celeste_LockBlock__UnlockRoutine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LockBlock__UnlockRoutine_d__12_System_IDisposable_Dispose(Celeste_LockBlock__UnlockRoutine_d__12* this__);
extern /* private sealed */ bool Celeste_LockBlock__UnlockRoutine_d__12_MoveNext(Celeste_LockBlock__UnlockRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LockBlock__UnlockRoutine_d__12* this__);
extern /* private sealed */ void Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_LockBlock__UnlockRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_LockBlock__UnlockRoutine_d__12* this__);

#endif

#ifdef __cplusplus
}
#endif
