// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SummitGem Celeste_SummitGem;
/* private class */ typedef struct Celeste_SummitGem_BgFlash Celeste_SummitGem_BgFlash;
/* private sealed class */ typedef struct Celeste_SummitGem__SmashRoutine_d__12 Celeste_SummitGem__SmashRoutine_d__12;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SummitGem_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SummitGem_BgFlash_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_SummitGem__SmashRoutine_d__12_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SummitGem

// [1-1-2] Class layout
/* public class */ struct Celeste_SummitGem
{
    Celeste_SummitGem_VTABLE_DECL__* vptr0__;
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
    int32_t GemID;
    Celeste_EntityID GID;
    Monocle_Sprite* sprite;
    Monocle_Wiggler* scaleWiggler;
    Microsoft_Xna_Framework_Vector2 moveWiggleDir;
    Monocle_Wiggler* moveWiggler;
    float bounceSfxDelay;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SummitGem_VTABLE_DECL__ Celeste_SummitGem_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitGem);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SummitGem

extern Monocle_ParticleType** Celeste_SummitGem_P_Shatter_HANDLER__(void);
/* public static */ #define Celeste_SummitGem_P_Shatter_REF__ (Celeste_SummitGem_P_Shatter_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_SummitGem_GemColors_HANDLER__(void);
/* public static readonly */ #define Celeste_SummitGem_GemColors_REF__ (Celeste_SummitGem_GemColors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGem

extern /* public */ void Celeste_SummitGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_SummitGem* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 position, Celeste_EntityID gid);
extern /* private */ void Celeste_SummitGem_OnPlayer__Celeste_Player(Celeste_SummitGem* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_SummitGem_SmashRoutine__Celeste_Player_Celeste_Level(Celeste_SummitGem* this__, Celeste_Player* player, Celeste_Level* level);
extern /* public override */ void Celeste_SummitGem_Update(Celeste_SummitGem* this__);
extern /* private */ void Celeste_SummitGem___ctor_b__10_0__System_Single(Celeste_SummitGem* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.SummitGem.BgFlash

// [1-1-2] Class layout
/* private class */ struct Celeste_SummitGem_BgFlash
{
    Celeste_SummitGem_BgFlash_VTABLE_DECL__* vptr0__;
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
    float alpha;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SummitGem_BgFlash_VTABLE_DECL__ Celeste_SummitGem_BgFlash_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitGem_BgFlash);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGem.BgFlash

extern /* public */ void Celeste_SummitGem_BgFlash__ctor(Celeste_SummitGem_BgFlash* this__);
extern /* public override */ void Celeste_SummitGem_BgFlash_Update(Celeste_SummitGem_BgFlash* this__);
extern /* public override */ void Celeste_SummitGem_BgFlash_Render(Celeste_SummitGem_BgFlash* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.SummitGem.<SmashRoutine>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_SummitGem__SmashRoutine_d__12
{
    Celeste_SummitGem__SmashRoutine_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_SummitGem* __4__this;
    Celeste_Player* player;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SummitGem__SmashRoutine_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitGem__SmashRoutine_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGem.<SmashRoutine>d__12

extern /* public sealed */ void Celeste_SummitGem__SmashRoutine_d__12__ctor__System_Int32(Celeste_SummitGem__SmashRoutine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_SummitGem__SmashRoutine_d__12_System_IDisposable_Dispose(Celeste_SummitGem__SmashRoutine_d__12* this__);
extern /* private sealed */ bool Celeste_SummitGem__SmashRoutine_d__12_MoveNext(Celeste_SummitGem__SmashRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_SummitGem__SmashRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SummitGem__SmashRoutine_d__12* this__);
extern /* private sealed */ void Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_SummitGem__SmashRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_SummitGem__SmashRoutine_d__12* this__);

#endif

#ifdef __cplusplus
}
#endif
