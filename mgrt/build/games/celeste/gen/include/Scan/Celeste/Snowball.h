// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Snowball Celeste_Snowball;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Snowball_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Snowball

// [1-1-2] Class layout
/* public class */ struct Celeste_Snowball
{
    Celeste_Snowball_VTABLE_DECL__* vptr0__;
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
    float resetTimer;
    Celeste_Level* level;
    Monocle_SineWave* sine;
    float atY;
    Celeste_SoundSource* spawnSfx;
    Monocle_Collider* bounceCollider;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Snowball_VTABLE_DECL__ Celeste_Snowball_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Snowball);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Snowball

extern float* Celeste_Snowball_ResetTime_HANDLER__(void);
/* private const */ #define Celeste_Snowball_ResetTime_REF__ (Celeste_Snowball_ResetTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snowball

extern /* public */ void Celeste_Snowball__ctor(Celeste_Snowball* this__);
extern /* public override */ void Celeste_Snowball_Added__Monocle_Scene(Celeste_Snowball* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Snowball_ResetPosition(Celeste_Snowball* this__);
extern /* private */ void Celeste_Snowball_Destroy(Celeste_Snowball* this__);
extern /* private */ void Celeste_Snowball_OnPlayer__Celeste_Player(Celeste_Snowball* this__, Celeste_Player* player);
extern /* private */ void Celeste_Snowball_OnPlayerBounce__Celeste_Player(Celeste_Snowball* this__, Celeste_Player* player);
extern /* public override */ void Celeste_Snowball_Update(Celeste_Snowball* this__);
extern /* public override */ void Celeste_Snowball_Render(Celeste_Snowball* this__);

#endif

#ifdef __cplusplus
}
#endif
