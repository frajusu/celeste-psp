// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FakeHeart Celeste_FakeHeart;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FakeHeart_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FakeHeart

// [1-1-2] Class layout
/* public class */ struct Celeste_FakeHeart
{
    Celeste_FakeHeart_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Monocle_ParticleType* shineParticle;
    Monocle_Wiggler* ScaleWiggler;
    Monocle_Wiggler* moveWiggler;
    Microsoft_Xna_Framework_Vector2 moveWiggleDir;
    Celeste_BloomPoint* bloom;
    Celeste_VertexLight* light;
    Celeste_HoldableCollider* crystalCollider;
    float timer;
    float bounceSfxDelay;
    float respawnTimer;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FakeHeart_VTABLE_DECL__ Celeste_FakeHeart_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FakeHeart);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FakeHeart

extern float* Celeste_FakeHeart_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_FakeHeart_RespawnTime_REF__ (Celeste_FakeHeart_RespawnTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FakeHeart

extern /* public */ void Celeste_FakeHeart__ctor__Microsoft_Xna_Framework_Vector2(Celeste_FakeHeart* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_FakeHeart__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FakeHeart* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_FakeHeart_Awake__Monocle_Scene(Celeste_FakeHeart* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FakeHeart_Update(Celeste_FakeHeart* this__);
extern /* public */ void Celeste_FakeHeart_OnHoldable__Celeste_Holdable(Celeste_FakeHeart* this__, Celeste_Holdable* h);
extern /* public */ void Celeste_FakeHeart_OnPlayer__Celeste_Player(Celeste_FakeHeart* this__, Celeste_Player* player);
extern /* private */ void Celeste_FakeHeart_Collect__Celeste_Player_System_Single(Celeste_FakeHeart* this__, Celeste_Player* player, float angle);
extern /* private */ void Celeste_FakeHeart__Awake_b__14_0__System_String(Celeste_FakeHeart* this__, System_String* anim);
extern /* private */ void Celeste_FakeHeart__Awake_b__14_1__System_Single(Celeste_FakeHeart* this__, float f);

#endif

#ifdef __cplusplus
}
#endif
