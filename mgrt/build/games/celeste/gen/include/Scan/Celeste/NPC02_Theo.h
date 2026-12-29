// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC02_Theo Celeste_NPC02_Theo;
/* private sealed class */ typedef struct Celeste_NPC02_Theo__HidePhotos_d__13 Celeste_NPC02_Theo__HidePhotos_d__13;
/* private sealed class */ typedef struct Celeste_NPC02_Theo__Selfie_d__14 Celeste_NPC02_Theo__Selfie_d__14;
/* private sealed class */ typedef struct Celeste_NPC02_Theo__SelfieFiltered_d__15 Celeste_NPC02_Theo__SelfieFiltered_d__15;
/* private sealed class */ typedef struct Celeste_NPC02_Theo__ShowPhotos_d__12 Celeste_NPC02_Theo__ShowPhotos_d__12;
/* private sealed class */ typedef struct Celeste_NPC02_Theo__Talk_d__10 Celeste_NPC02_Theo__Talk_d__10;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC02_Theo_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC02_Theo__HidePhotos_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC02_Theo__Selfie_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC02_Theo__SelfieFiltered_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC02_Theo__ShowPhotos_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC02_Theo__Talk_d__10_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC02_Theo

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC02_Theo
{
    Celeste_NPC02_Theo_VTABLE_DECL__* vptr0__;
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
    Monocle_Coroutine* talkRoutine;
    Celeste_Selfie* selfie;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC02_Theo_VTABLE_DECL__ Celeste_NPC02_Theo_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC02_Theo);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC02_Theo

extern System_String** Celeste_NPC02_Theo_DoneTalking_HANDLER__(void);
/* private const */ #define Celeste_NPC02_Theo_DoneTalking_REF__ (Celeste_NPC02_Theo_DoneTalking_HANDLER__())

extern System_String** Celeste_NPC02_Theo_HadntMetAtStart_HANDLER__(void);
/* private const */ #define Celeste_NPC02_Theo_HadntMetAtStart_REF__ (Celeste_NPC02_Theo_HadntMetAtStart_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo

extern /* private */ int32_t Celeste_NPC02_Theo_get_CurrentConversation(Celeste_NPC02_Theo* this__);
extern /* private */ void Celeste_NPC02_Theo_set_CurrentConversation__System_Int32(Celeste_NPC02_Theo* this__, int32_t value);
extern /* public */ void Celeste_NPC02_Theo__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC02_Theo* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_NPC02_Theo_Added__Monocle_Scene(Celeste_NPC02_Theo* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_NPC02_Theo_OnTalk__Celeste_Player(Celeste_NPC02_Theo* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_Talk__Celeste_Player(Celeste_NPC02_Theo* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC02_Theo_OnTalkEnd__Celeste_Level(Celeste_NPC02_Theo* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_ShowPhotos(Celeste_NPC02_Theo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_HidePhotos(Celeste_NPC02_Theo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_Selfie(Celeste_NPC02_Theo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_SelfieFiltered(Celeste_NPC02_Theo* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC02_Theo.<HidePhotos>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC02_Theo__HidePhotos_d__13
{
    Celeste_NPC02_Theo__HidePhotos_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC02_Theo* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC02_Theo__HidePhotos_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC02_Theo__HidePhotos_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<HidePhotos>d__13

extern /* public sealed */ void Celeste_NPC02_Theo__HidePhotos_d__13__ctor__System_Int32(Celeste_NPC02_Theo__HidePhotos_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__HidePhotos_d__13_System_IDisposable_Dispose(Celeste_NPC02_Theo__HidePhotos_d__13* this__);
extern /* private sealed */ bool Celeste_NPC02_Theo__HidePhotos_d__13_MoveNext(Celeste_NPC02_Theo__HidePhotos_d__13* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__HidePhotos_d__13* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__HidePhotos_d__13* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__HidePhotos_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC02_Theo.<Selfie>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC02_Theo__Selfie_d__14
{
    Celeste_NPC02_Theo__Selfie_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC02_Theo* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC02_Theo__Selfie_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC02_Theo__Selfie_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<Selfie>d__14

extern /* public sealed */ void Celeste_NPC02_Theo__Selfie_d__14__ctor__System_Int32(Celeste_NPC02_Theo__Selfie_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__Selfie_d__14_System_IDisposable_Dispose(Celeste_NPC02_Theo__Selfie_d__14* this__);
extern /* private sealed */ bool Celeste_NPC02_Theo__Selfie_d__14_MoveNext(Celeste_NPC02_Theo__Selfie_d__14* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__Selfie_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__Selfie_d__14* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__Selfie_d__14* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__Selfie_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC02_Theo.<SelfieFiltered>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC02_Theo__SelfieFiltered_d__15
{
    Celeste_NPC02_Theo__SelfieFiltered_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC02_Theo* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC02_Theo__SelfieFiltered_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC02_Theo__SelfieFiltered_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<SelfieFiltered>d__15

extern /* public sealed */ void Celeste_NPC02_Theo__SelfieFiltered_d__15__ctor__System_Int32(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__SelfieFiltered_d__15_System_IDisposable_Dispose(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);
extern /* private sealed */ bool Celeste_NPC02_Theo__SelfieFiltered_d__15_MoveNext(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC02_Theo.<ShowPhotos>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC02_Theo__ShowPhotos_d__12
{
    Celeste_NPC02_Theo__ShowPhotos_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC02_Theo* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC02_Theo__ShowPhotos_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC02_Theo__ShowPhotos_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<ShowPhotos>d__12

extern /* public sealed */ void Celeste_NPC02_Theo__ShowPhotos_d__12__ctor__System_Int32(Celeste_NPC02_Theo__ShowPhotos_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__ShowPhotos_d__12_System_IDisposable_Dispose(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);
extern /* private sealed */ bool Celeste_NPC02_Theo__ShowPhotos_d__12_MoveNext(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC02_Theo.<Talk>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC02_Theo__Talk_d__10
{
    Celeste_NPC02_Theo__Talk_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC02_Theo* __4__this;
    Celeste_Player* player;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC02_Theo__Talk_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC02_Theo__Talk_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<Talk>d__10

extern /* public sealed */ void Celeste_NPC02_Theo__Talk_d__10__ctor__System_Int32(Celeste_NPC02_Theo__Talk_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__Talk_d__10_System_IDisposable_Dispose(Celeste_NPC02_Theo__Talk_d__10* this__);
extern /* private sealed */ bool Celeste_NPC02_Theo__Talk_d__10_MoveNext(Celeste_NPC02_Theo__Talk_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__Talk_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__Talk_d__10* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__Talk_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__Talk_d__10* this__);

#endif

#ifdef __cplusplus
}
#endif
