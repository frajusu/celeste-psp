// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Refill Celeste_Refill;
/* private sealed class */ typedef struct Celeste_Refill__RefillRoutine_d__28 Celeste_Refill__RefillRoutine_d__28;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Refill_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Refill__RefillRoutine_d__28_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Refill

// [1-1-2] Class layout
/* public class */ struct Celeste_Refill
{
    Celeste_Refill_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* flash;
    Monocle_Image* outline;
    Monocle_Wiggler* wiggler;
    Celeste_BloomPoint* bloom;
    Celeste_VertexLight* light;
    Celeste_Level* level;
    Monocle_SineWave* sine;
    bool twoDashes;
    bool oneUse;
    Monocle_ParticleType* p_shatter;
    Monocle_ParticleType* p_regen;
    Monocle_ParticleType* p_glow;
    float respawnTimer;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Refill_VTABLE_DECL__ Celeste_Refill_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Refill);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Refill

extern Monocle_ParticleType** Celeste_Refill_P_Shatter_HANDLER__(void);
/* public static */ #define Celeste_Refill_P_Shatter_REF__ (Celeste_Refill_P_Shatter_HANDLER__())

extern Monocle_ParticleType** Celeste_Refill_P_Regen_HANDLER__(void);
/* public static */ #define Celeste_Refill_P_Regen_REF__ (Celeste_Refill_P_Regen_HANDLER__())

extern Monocle_ParticleType** Celeste_Refill_P_Glow_HANDLER__(void);
/* public static */ #define Celeste_Refill_P_Glow_REF__ (Celeste_Refill_P_Glow_HANDLER__())

extern Monocle_ParticleType** Celeste_Refill_P_ShatterTwo_HANDLER__(void);
/* public static */ #define Celeste_Refill_P_ShatterTwo_REF__ (Celeste_Refill_P_ShatterTwo_HANDLER__())

extern Monocle_ParticleType** Celeste_Refill_P_RegenTwo_HANDLER__(void);
/* public static */ #define Celeste_Refill_P_RegenTwo_REF__ (Celeste_Refill_P_RegenTwo_HANDLER__())

extern Monocle_ParticleType** Celeste_Refill_P_GlowTwo_HANDLER__(void);
/* public static */ #define Celeste_Refill_P_GlowTwo_REF__ (Celeste_Refill_P_GlowTwo_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Refill

extern /* public */ void Celeste_Refill__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_Refill* this__, Microsoft_Xna_Framework_Vector2 position, bool twoDashes, bool oneUse);
extern /* public */ void Celeste_Refill__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Refill* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Refill_Added__Monocle_Scene(Celeste_Refill* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Refill_Update(Celeste_Refill* this__);
extern /* private */ void Celeste_Refill_Respawn(Celeste_Refill* this__);
extern /* private */ void Celeste_Refill_UpdateY(Celeste_Refill* this__);
extern /* public override */ void Celeste_Refill_Render(Celeste_Refill* this__);
extern /* private */ void Celeste_Refill_OnPlayer__Celeste_Player(Celeste_Refill* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Refill_RefillRoutine__Celeste_Player(Celeste_Refill* this__, Celeste_Player* player);
extern /* private */ void Celeste_Refill___ctor_b__20_0__System_String(Celeste_Refill* this__, System_String* _p0_);
extern /* private */ void Celeste_Refill___ctor_b__20_1__System_Single(Celeste_Refill* this__, float v);

////////////////////////////////////////////////////////////
// [1] Celeste.Refill.<RefillRoutine>d__28

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Refill__RefillRoutine_d__28
{
    Celeste_Refill__RefillRoutine_d__28_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Refill* __4__this;
    Celeste_Player* player;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Refill__RefillRoutine_d__28_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Refill__RefillRoutine_d__28);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Refill.<RefillRoutine>d__28

extern /* public sealed */ void Celeste_Refill__RefillRoutine_d__28__ctor__System_Int32(Celeste_Refill__RefillRoutine_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Refill__RefillRoutine_d__28_System_IDisposable_Dispose(Celeste_Refill__RefillRoutine_d__28* this__);
extern /* private sealed */ bool Celeste_Refill__RefillRoutine_d__28_MoveNext(Celeste_Refill__RefillRoutine_d__28* this__);
extern /* private sealed */ System_Object* Celeste_Refill__RefillRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Refill__RefillRoutine_d__28* this__);
extern /* private sealed */ void Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_Reset(Celeste_Refill__RefillRoutine_d__28* this__);
extern /* private sealed */ System_Object* Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_get_Current(Celeste_Refill__RefillRoutine_d__28* this__);

#endif

#ifdef __cplusplus
}
#endif
