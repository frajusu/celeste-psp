// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC09_Granny_Inside Celeste_NPC09_Granny_Inside;
/* private sealed class */ typedef struct Celeste_NPC09_Granny_Inside__StartLaughing_d__20 Celeste_NPC09_Granny_Inside__StartLaughing_d__20;
/* private sealed class */ typedef struct Celeste_NPC09_Granny_Inside__StopLaughing_d__21 Celeste_NPC09_Granny_Inside__StopLaughing_d__21;
/* private sealed class */ typedef struct Celeste_NPC09_Granny_Inside__TalkRoutine_d__19 Celeste_NPC09_Granny_Inside__TalkRoutine_d__19;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC09_Granny_Inside_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC09_Granny_Inside__StartLaughing_d__20_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC09_Granny_Inside__StopLaughing_d__21_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC09_Granny_Inside__TalkRoutine_d__19_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC09_Granny_Inside

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC09_Granny_Inside
{
    Celeste_NPC09_Granny_Inside_VTABLE_DECL__* vptr0__;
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
    int32_t conversation;
    Celeste_Hahaha* Hahaha;
    Celeste_GrannyLaughSfx* LaughSfx;
    Celeste_Player* player;
    Celeste_TalkComponent* talker;
    bool talking;
    Monocle_Coroutine* talkRoutine;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC09_Granny_Inside_VTABLE_DECL__ Celeste_NPC09_Granny_Inside_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC09_Granny_Inside);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC09_Granny_Inside

extern System_String** Celeste_NPC09_Granny_Inside_DoorConversationAvailable_HANDLER__(void);
/* public const */ #define Celeste_NPC09_Granny_Inside_DoorConversationAvailable_REF__ (Celeste_NPC09_Granny_Inside_DoorConversationAvailable_HANDLER__())

extern System_String** Celeste_NPC09_Granny_Inside_DoorConversationDone_HANDLER__(void);
/* private const */ #define Celeste_NPC09_Granny_Inside_DoorConversationDone_REF__ (Celeste_NPC09_Granny_Inside_DoorConversationDone_HANDLER__())

extern System_String** Celeste_NPC09_Granny_Inside_CounterFlag_HANDLER__(void);
/* private const */ #define Celeste_NPC09_Granny_Inside_CounterFlag_REF__ (Celeste_NPC09_Granny_Inside_CounterFlag_HANDLER__())

extern int32_t* Celeste_NPC09_Granny_Inside_MaxConversation_HANDLER__(void);
/* private const */ #define Celeste_NPC09_Granny_Inside_MaxConversation_REF__ (Celeste_NPC09_Granny_Inside_MaxConversation_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Inside

extern /* private */ bool Celeste_NPC09_Granny_Inside_get_HasDoorConversation(Celeste_NPC09_Granny_Inside* this__);
extern /* private */ bool Celeste_NPC09_Granny_Inside_get_talkerEnabled(Celeste_NPC09_Granny_Inside* this__);
extern /* public */ void Celeste_NPC09_Granny_Inside__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC09_Granny_Inside* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_NPC09_Granny_Inside_Added__Monocle_Scene(Celeste_NPC09_Granny_Inside* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NPC09_Granny_Inside_Update(Celeste_NPC09_Granny_Inside* this__);
extern /* private */ void Celeste_NPC09_Granny_Inside_OnTalk__Celeste_Player(Celeste_NPC09_Granny_Inside* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Inside_TalkRoutine__Celeste_Player(Celeste_NPC09_Granny_Inside* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Inside_StartLaughing(Celeste_NPC09_Granny_Inside* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Inside_StopLaughing(Celeste_NPC09_Granny_Inside* this__);
extern /* private */ void Celeste_NPC09_Granny_Inside_EndTalking__Celeste_Level(Celeste_NPC09_Granny_Inside* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC09_Granny_Inside.<StartLaughing>d__20

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC09_Granny_Inside__StartLaughing_d__20
{
    Celeste_NPC09_Granny_Inside__StartLaughing_d__20_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC09_Granny_Inside* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC09_Granny_Inside__StartLaughing_d__20_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC09_Granny_Inside__StartLaughing_d__20);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Inside.<StartLaughing>d__20

extern /* public sealed */ void Celeste_NPC09_Granny_Inside__StartLaughing_d__20__ctor__System_Int32(Celeste_NPC09_Granny_Inside__StartLaughing_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Inside__StartLaughing_d__20_System_IDisposable_Dispose(Celeste_NPC09_Granny_Inside__StartLaughing_d__20* this__);
extern /* private sealed */ bool Celeste_NPC09_Granny_Inside__StartLaughing_d__20_MoveNext(Celeste_NPC09_Granny_Inside__StartLaughing_d__20* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Inside__StartLaughing_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Inside__StartLaughing_d__20* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Inside__StartLaughing_d__20_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Inside__StartLaughing_d__20* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Inside__StartLaughing_d__20_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Inside__StartLaughing_d__20* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC09_Granny_Inside.<StopLaughing>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC09_Granny_Inside__StopLaughing_d__21
{
    Celeste_NPC09_Granny_Inside__StopLaughing_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC09_Granny_Inside* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC09_Granny_Inside__StopLaughing_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC09_Granny_Inside__StopLaughing_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Inside.<StopLaughing>d__21

extern /* public sealed */ void Celeste_NPC09_Granny_Inside__StopLaughing_d__21__ctor__System_Int32(Celeste_NPC09_Granny_Inside__StopLaughing_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Inside__StopLaughing_d__21_System_IDisposable_Dispose(Celeste_NPC09_Granny_Inside__StopLaughing_d__21* this__);
extern /* private sealed */ bool Celeste_NPC09_Granny_Inside__StopLaughing_d__21_MoveNext(Celeste_NPC09_Granny_Inside__StopLaughing_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Inside__StopLaughing_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Inside__StopLaughing_d__21* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Inside__StopLaughing_d__21_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Inside__StopLaughing_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Inside__StopLaughing_d__21_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Inside__StopLaughing_d__21* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC09_Granny_Inside.<TalkRoutine>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC09_Granny_Inside__TalkRoutine_d__19
{
    Celeste_NPC09_Granny_Inside__TalkRoutine_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* player;
    Celeste_NPC09_Granny_Inside* __4__this;
    Microsoft_Xna_Framework_Vector2 _zoomPoint_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC09_Granny_Inside__TalkRoutine_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC09_Granny_Inside__TalkRoutine_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Inside.<TalkRoutine>d__19

extern /* public sealed */ void Celeste_NPC09_Granny_Inside__TalkRoutine_d__19__ctor__System_Int32(Celeste_NPC09_Granny_Inside__TalkRoutine_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Inside__TalkRoutine_d__19_System_IDisposable_Dispose(Celeste_NPC09_Granny_Inside__TalkRoutine_d__19* this__);
extern /* private sealed */ bool Celeste_NPC09_Granny_Inside__TalkRoutine_d__19_MoveNext(Celeste_NPC09_Granny_Inside__TalkRoutine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Inside__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Inside__TalkRoutine_d__19* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Inside__TalkRoutine_d__19_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Inside__TalkRoutine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Inside__TalkRoutine_d__19_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Inside__TalkRoutine_d__19* this__);

#endif

#ifdef __cplusplus
}
#endif
