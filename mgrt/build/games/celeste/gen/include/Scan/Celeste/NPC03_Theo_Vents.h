// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC03_Theo_Vents Celeste_NPC03_Theo_Vents;
/* private class */ typedef struct Celeste_NPC03_Theo_Vents_Grate Celeste_NPC03_Theo_Vents_Grate;
/* private sealed class */ typedef struct Celeste_NPC03_Theo_Vents__Appear_d__10 Celeste_NPC03_Theo_Vents__Appear_d__10;
/* private sealed class */ typedef struct Celeste_NPC03_Theo_Vents__Disappear_d__14 Celeste_NPC03_Theo_Vents__Disappear_d__14;
/* private sealed class */ typedef struct Celeste_NPC03_Theo_Vents__Talk_d__12 Celeste_NPC03_Theo_Vents__Talk_d__12;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC03_Theo_Vents_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC03_Theo_Vents_Grate_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Appear_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Disappear_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Talk_d__12_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Theo_Vents

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC03_Theo_Vents
{
    Celeste_NPC03_Theo_Vents_VTABLE_DECL__* vptr0__;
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
    float particleDelay;
    bool appeared;
    Celeste_NPC03_Theo_Vents_Grate* grate;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC03_Theo_Vents_VTABLE_DECL__ Celeste_NPC03_Theo_Vents_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Theo_Vents);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC03_Theo_Vents

extern System_String** Celeste_NPC03_Theo_Vents_AppeardFlag_HANDLER__(void);
/* private const */ #define Celeste_NPC03_Theo_Vents_AppeardFlag_REF__ (Celeste_NPC03_Theo_Vents_AppeardFlag_HANDLER__())

extern System_String** Celeste_NPC03_Theo_Vents_TalkedFlag_HANDLER__(void);
/* private const */ #define Celeste_NPC03_Theo_Vents_TalkedFlag_REF__ (Celeste_NPC03_Theo_Vents_TalkedFlag_HANDLER__())

extern int32_t* Celeste_NPC03_Theo_Vents_SpriteAppearY_HANDLER__(void);
/* private const */ #define Celeste_NPC03_Theo_Vents_SpriteAppearY_REF__ (Celeste_NPC03_Theo_Vents_SpriteAppearY_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents

extern /* public */ void Celeste_NPC03_Theo_Vents__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Vents* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_NPC03_Theo_Vents_Added__Monocle_Scene(Celeste_NPC03_Theo_Vents* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NPC03_Theo_Vents_Update(Celeste_NPC03_Theo_Vents* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Appear(Celeste_NPC03_Theo_Vents* this__);
extern /* private */ void Celeste_NPC03_Theo_Vents_OnTalk__Celeste_Player(Celeste_NPC03_Theo_Vents* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Talk__Celeste_Player(Celeste_NPC03_Theo_Vents* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC03_Theo_Vents_OnTalkEnd__Celeste_Level(Celeste_NPC03_Theo_Vents* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Disappear(Celeste_NPC03_Theo_Vents* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Theo_Vents.Grate

// [1-1-2] Class layout
/* private class */ struct Celeste_NPC03_Theo_Vents_Grate
{
    Celeste_NPC03_Theo_Vents_Grate_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* sprite;
    float shake;
    Microsoft_Xna_Framework_Vector2 speed;
    bool falling;
    float alpha;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_NPC03_Theo_Vents_Grate_VTABLE_DECL__ Celeste_NPC03_Theo_Vents_Grate_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Theo_Vents_Grate);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents.Grate

extern /* public */ void Celeste_NPC03_Theo_Vents_Grate__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Vents_Grate* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_NPC03_Theo_Vents_Grate_Shake(Celeste_NPC03_Theo_Vents_Grate* this__);
extern /* public */ void Celeste_NPC03_Theo_Vents_Grate_Fall(Celeste_NPC03_Theo_Vents_Grate* this__);
extern /* public override */ void Celeste_NPC03_Theo_Vents_Grate_Update(Celeste_NPC03_Theo_Vents_Grate* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Theo_Vents.<Appear>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Theo_Vents__Appear_d__10
{
    Celeste_NPC03_Theo_Vents__Appear_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Theo_Vents* __4__this;
    int32_t _from_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Theo_Vents__Appear_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Theo_Vents__Appear_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents.<Appear>d__10

extern /* public sealed */ void Celeste_NPC03_Theo_Vents__Appear_d__10__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Appear_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Appear_d__10_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);
extern /* private sealed */ bool Celeste_NPC03_Theo_Vents__Appear_d__10_MoveNext(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Theo_Vents.<Disappear>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Theo_Vents__Disappear_d__14
{
    Celeste_NPC03_Theo_Vents__Disappear_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Theo_Vents* __4__this;
    int32_t _to_5__2;
    float _from_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Theo_Vents__Disappear_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Theo_Vents__Disappear_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents.<Disappear>d__14

extern /* public sealed */ void Celeste_NPC03_Theo_Vents__Disappear_d__14__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Disappear_d__14_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);
extern /* private sealed */ bool Celeste_NPC03_Theo_Vents__Disappear_d__14_MoveNext(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Theo_Vents.<Talk>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Theo_Vents__Talk_d__12
{
    Celeste_NPC03_Theo_Vents__Talk_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Theo_Vents* __4__this;
    Celeste_Player* player;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Theo_Vents__Talk_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Theo_Vents__Talk_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents.<Talk>d__12

extern /* public sealed */ void Celeste_NPC03_Theo_Vents__Talk_d__12__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Talk_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Talk_d__12_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);
extern /* private sealed */ bool Celeste_NPC03_Theo_Vents__Talk_d__12_MoveNext(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);

#endif

#ifdef __cplusplus
}
#endif
