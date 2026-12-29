// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC03_Theo_Escaping Celeste_NPC03_Theo_Escaping;
/* public class */ typedef struct Celeste_NPC03_Theo_Escaping_Grate Celeste_NPC03_Theo_Escaping_Grate;
/* private sealed class */ typedef struct Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9 Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC03_Theo_Escaping_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC03_Theo_Escaping_Grate_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Theo_Escaping

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC03_Theo_Escaping
{
    Celeste_NPC03_Theo_Escaping_VTABLE_DECL__* vptr0__;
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
    bool talked;
    Celeste_VertexLight* light;
    Celeste_NPC03_Theo_Escaping_Grate* grate;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC03_Theo_Escaping_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Theo_Escaping);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Escaping

extern /* public */ void Celeste_NPC03_Theo_Escaping__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Escaping* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_NPC03_Theo_Escaping_Added__Monocle_Scene(Celeste_NPC03_Theo_Escaping* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NPC03_Theo_Escaping_Update(Celeste_NPC03_Theo_Escaping* this__);
extern /* private */ void Celeste_NPC03_Theo_Escaping_Talk__Celeste_Player(Celeste_NPC03_Theo_Escaping* this__, Celeste_Player* player);
extern /* public */ void Celeste_NPC03_Theo_Escaping_CrawlUntilOut(Celeste_NPC03_Theo_Escaping* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Theo_Escaping_CrawlUntilOutRoutine(Celeste_NPC03_Theo_Escaping* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Theo_Escaping.Grate

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC03_Theo_Escaping_Grate
{
    Celeste_NPC03_Theo_Escaping_Grate_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* Sprite;
    Microsoft_Xna_Framework_Vector2 speed;
    bool falling;
    float alpha;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_NPC03_Theo_Escaping_Grate_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping_Grate_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Theo_Escaping_Grate);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Escaping.Grate

extern /* public */ void Celeste_NPC03_Theo_Escaping_Grate__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Escaping_Grate* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_NPC03_Theo_Escaping_Grate_Fall(Celeste_NPC03_Theo_Escaping_Grate* this__);
extern /* public override */ void Celeste_NPC03_Theo_Escaping_Grate_Update(Celeste_NPC03_Theo_Escaping_Grate* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9
{
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC03_Theo_Escaping* __4__this;
    int32_t _target_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9

extern /* public sealed */ void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9__ctor__System_Int32(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);
extern /* private sealed */ bool Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_MoveNext(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);
extern /* private sealed */ void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
