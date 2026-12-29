// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC03_Oshiro_Cluttter Celeste_NPC03_Oshiro_Cluttter;
/* private sealed class */ typedef struct Celeste_NPC03_Oshiro_Cluttter__Pace_d__22 Celeste_NPC03_Oshiro_Cluttter__Pace_d__22;
/* private sealed class */ typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24 Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24;
/* private sealed class */ typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23 Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23;
/* private sealed class */ typedef struct Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21 Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21;
/* private sealed class */ typedef struct Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19 Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC03_Oshiro_Cluttter_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Cluttter

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC03_Oshiro_Cluttter
{
    Celeste_NPC03_Oshiro_Cluttter_VTABLE_DECL__* vptr0__;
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
    Celeste_TalkComponent* Talker;
    Celeste_VertexLight* Light;
    Celeste_Level* Level;
    Celeste_SoundSource* PhoneTapSfx;
    float Maxspeed;
    System_String* MoveAnim;
    System_String* IdleAnim;
    bool MoveY;
    bool UpdateLight;
    System_Collections_Generic_List_Entity_* baseField25__;
    Microsoft_Xna_Framework_Vector2 HomePosition;
    int32_t sectionsComplete;
    bool talked;
    bool inRoutine;
    System_Collections_Generic_List_Vector2_* nodes;
    Monocle_Coroutine* paceRoutine;
    Monocle_Coroutine* talkRoutine;
    Celeste_SoundSource* paceSfx;
    float paceTimer;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC03_Oshiro_Cluttter_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Cluttter);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC03_Oshiro_Cluttter

extern System_String** Celeste_NPC03_Oshiro_Cluttter_TalkFlagsA_HANDLER__(void);
/* public const */ #define Celeste_NPC03_Oshiro_Cluttter_TalkFlagsA_REF__ (Celeste_NPC03_Oshiro_Cluttter_TalkFlagsA_HANDLER__())

extern System_String** Celeste_NPC03_Oshiro_Cluttter_TalkFlagsB_HANDLER__(void);
/* public const */ #define Celeste_NPC03_Oshiro_Cluttter_TalkFlagsB_REF__ (Celeste_NPC03_Oshiro_Cluttter_TalkFlagsB_HANDLER__())

extern System_String** Celeste_NPC03_Oshiro_Cluttter_ClearedFlags_HANDLER__(void);
/* public const */ #define Celeste_NPC03_Oshiro_Cluttter_ClearedFlags_REF__ (Celeste_NPC03_Oshiro_Cluttter_ClearedFlags_HANDLER__())

extern System_String** Celeste_NPC03_Oshiro_Cluttter_FinishedFlag_HANDLER__(void);
/* public const */ #define Celeste_NPC03_Oshiro_Cluttter_FinishedFlag_REF__ (Celeste_NPC03_Oshiro_Cluttter_FinishedFlag_HANDLER__())

extern System_String** Celeste_NPC03_Oshiro_Cluttter_DoorOpenFlag_HANDLER__(void);
/* public const */ #define Celeste_NPC03_Oshiro_Cluttter_DoorOpenFlag_REF__ (Celeste_NPC03_Oshiro_Cluttter_DoorOpenFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_NPC03_Oshiro_Cluttter_get_ZoomPoint(Celeste_NPC03_Oshiro_Cluttter* this__);
extern /* public */ void Celeste_NPC03_Oshiro_Cluttter__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_NPC03_Oshiro_Cluttter_Added__Monocle_Scene(Celeste_NPC03_Oshiro_Cluttter* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_NPC03_Oshiro_Cluttter_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_TalkRoutine__Celeste_Player(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC03_Oshiro_Cluttter_EndTalkRoutine__Celeste_Level(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_StandUp(Celeste_NPC03_Oshiro_Cluttter* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_Pace(Celeste_NPC03_Oshiro_Cluttter* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_PaceRight(Celeste_NPC03_Oshiro_Cluttter* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_PaceLeft(Celeste_NPC03_Oshiro_Cluttter* this__);
extern /* public override */ void Celeste_NPC03_Oshiro_Cluttter_Update(Celeste_NPC03_Oshiro_Cluttter* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Oshiro_Cluttter__Pace_d__22
{
    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Oshiro_Cluttter* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);
extern /* private sealed */ bool Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_MoveNext(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24
{
    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Oshiro_Cluttter* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);
extern /* private sealed */ bool Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_MoveNext(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23
{
    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Oshiro_Cluttter* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);
extern /* private sealed */ bool Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_MoveNext(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21
{
    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Oshiro_Cluttter* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);
extern /* private sealed */ bool Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_MoveNext(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19
{
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Oshiro_Cluttter* __4__this;
    Celeste_Player* player;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);
extern /* private sealed */ bool Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_MoveNext(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);

#endif

#ifdef __cplusplus
}
#endif
