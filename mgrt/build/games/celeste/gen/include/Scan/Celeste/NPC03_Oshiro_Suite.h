// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC03_Oshiro_Suite Celeste_NPC03_Oshiro_Suite;
/* private sealed class */ typedef struct Celeste_NPC03_Oshiro_Suite__Talk_d__5 Celeste_NPC03_Oshiro_Suite__Talk_d__5;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC03_Oshiro_Suite_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Oshiro_Suite__Talk_d__5_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Suite

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC03_Oshiro_Suite
{
    Celeste_NPC03_Oshiro_Suite_VTABLE_DECL__* vptr0__;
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
    bool finishedTalking;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC03_Oshiro_Suite_VTABLE_DECL__ Celeste_NPC03_Oshiro_Suite_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Suite);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC03_Oshiro_Suite

extern System_String** Celeste_NPC03_Oshiro_Suite_ConversationCounter_HANDLER__(void);
/* private const */ #define Celeste_NPC03_Oshiro_Suite_ConversationCounter_REF__ (Celeste_NPC03_Oshiro_Suite_ConversationCounter_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Suite

extern /* public */ void Celeste_NPC03_Oshiro_Suite__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Oshiro_Suite* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_NPC03_Oshiro_Suite_Added__Monocle_Scene(Celeste_NPC03_Oshiro_Suite* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_NPC03_Oshiro_Suite_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Suite_Talk__Celeste_Player(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC03_Oshiro_Suite_EndTalking__Celeste_Level(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Suite.<Talk>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Oshiro_Suite__Talk_d__5
{
    Celeste_NPC03_Oshiro_Suite__Talk_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Oshiro_Suite* __4__this;
    Celeste_Player* player;
    int32_t _conversation_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Oshiro_Suite__Talk_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Suite__Talk_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Suite.<Talk>d__5

extern /* public sealed */ void Celeste_NPC03_Oshiro_Suite__Talk_d__5__ctor__System_Int32(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);
extern /* private sealed */ bool Celeste_NPC03_Oshiro_Suite__Talk_d__5_MoveNext(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);

#endif

#ifdef __cplusplus
}
#endif
