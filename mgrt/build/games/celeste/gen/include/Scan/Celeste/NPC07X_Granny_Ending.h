// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC07X_Granny_Ending Celeste_NPC07X_Granny_Ending;
/* private sealed class */ typedef struct Celeste_NPC07X_Granny_Ending__StartLaughing_d__12 Celeste_NPC07X_Granny_Ending__StartLaughing_d__12;
/* private sealed class */ typedef struct Celeste_NPC07X_Granny_Ending__StopLaughing_d__13 Celeste_NPC07X_Granny_Ending__StopLaughing_d__13;
/* private sealed class */ typedef struct Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11 Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC07X_Granny_Ending_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC07X_Granny_Ending__StartLaughing_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC07X_Granny_Ending__StopLaughing_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC07X_Granny_Ending

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC07X_Granny_Ending
{
    Celeste_NPC07X_Granny_Ending_VTABLE_DECL__* vptr0__;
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
    Celeste_Hahaha* Hahaha;
    Celeste_GrannyLaughSfx* LaughSfx;
    Celeste_Player* player;
    Celeste_TalkComponent* talker;
    Monocle_Coroutine* talkRoutine;
    int32_t conversation;
    bool ch9EasterEgg;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC07X_Granny_Ending_VTABLE_DECL__ Celeste_NPC07X_Granny_Ending_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC07X_Granny_Ending);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC07X_Granny_Ending

extern /* public */ void Celeste_NPC07X_Granny_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_NPC07X_Granny_Ending* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, bool ch9EasterEgg);
extern /* public override */ void Celeste_NPC07X_Granny_Ending_Added__Monocle_Scene(Celeste_NPC07X_Granny_Ending* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NPC07X_Granny_Ending_Update(Celeste_NPC07X_Granny_Ending* this__);
extern /* private */ void Celeste_NPC07X_Granny_Ending_OnTalk__Celeste_Player(Celeste_NPC07X_Granny_Ending* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC07X_Granny_Ending_TalkRoutine__Celeste_Player(Celeste_NPC07X_Granny_Ending* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC07X_Granny_Ending_StartLaughing(Celeste_NPC07X_Granny_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC07X_Granny_Ending_StopLaughing(Celeste_NPC07X_Granny_Ending* this__);
extern /* private */ void Celeste_NPC07X_Granny_Ending_EndTalking__Celeste_Level(Celeste_NPC07X_Granny_Ending* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC07X_Granny_Ending.<StartLaughing>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC07X_Granny_Ending__StartLaughing_d__12
{
    Celeste_NPC07X_Granny_Ending__StartLaughing_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC07X_Granny_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC07X_Granny_Ending__StartLaughing_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC07X_Granny_Ending__StartLaughing_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC07X_Granny_Ending.<StartLaughing>d__12

extern /* public sealed */ void Celeste_NPC07X_Granny_Ending__StartLaughing_d__12__ctor__System_Int32(Celeste_NPC07X_Granny_Ending__StartLaughing_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC07X_Granny_Ending__StartLaughing_d__12_System_IDisposable_Dispose(Celeste_NPC07X_Granny_Ending__StartLaughing_d__12* this__);
extern /* private sealed */ bool Celeste_NPC07X_Granny_Ending__StartLaughing_d__12_MoveNext(Celeste_NPC07X_Granny_Ending__StartLaughing_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC07X_Granny_Ending__StartLaughing_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC07X_Granny_Ending__StartLaughing_d__12* this__);
extern /* private sealed */ void Celeste_NPC07X_Granny_Ending__StartLaughing_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC07X_Granny_Ending__StartLaughing_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC07X_Granny_Ending__StartLaughing_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC07X_Granny_Ending__StartLaughing_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC07X_Granny_Ending.<StopLaughing>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC07X_Granny_Ending__StopLaughing_d__13
{
    Celeste_NPC07X_Granny_Ending__StopLaughing_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC07X_Granny_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC07X_Granny_Ending__StopLaughing_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC07X_Granny_Ending__StopLaughing_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC07X_Granny_Ending.<StopLaughing>d__13

extern /* public sealed */ void Celeste_NPC07X_Granny_Ending__StopLaughing_d__13__ctor__System_Int32(Celeste_NPC07X_Granny_Ending__StopLaughing_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC07X_Granny_Ending__StopLaughing_d__13_System_IDisposable_Dispose(Celeste_NPC07X_Granny_Ending__StopLaughing_d__13* this__);
extern /* private sealed */ bool Celeste_NPC07X_Granny_Ending__StopLaughing_d__13_MoveNext(Celeste_NPC07X_Granny_Ending__StopLaughing_d__13* this__);
extern /* private sealed */ System_Object* Celeste_NPC07X_Granny_Ending__StopLaughing_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC07X_Granny_Ending__StopLaughing_d__13* this__);
extern /* private sealed */ void Celeste_NPC07X_Granny_Ending__StopLaughing_d__13_System_Collections_IEnumerator_Reset(Celeste_NPC07X_Granny_Ending__StopLaughing_d__13* this__);
extern /* private sealed */ System_Object* Celeste_NPC07X_Granny_Ending__StopLaughing_d__13_System_Collections_IEnumerator_get_Current(Celeste_NPC07X_Granny_Ending__StopLaughing_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC07X_Granny_Ending.<TalkRoutine>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11
{
    Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* player;
    Celeste_NPC07X_Granny_Ending* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC07X_Granny_Ending.<TalkRoutine>d__11

extern /* public sealed */ void Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11__ctor__System_Int32(Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11_System_IDisposable_Dispose(Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11* this__);
extern /* private sealed */ bool Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11_MoveNext(Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11* this__);
extern /* private sealed */ void Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC07X_Granny_Ending__TalkRoutine_d__11* this__);

#endif

#ifdef __cplusplus
}
#endif
