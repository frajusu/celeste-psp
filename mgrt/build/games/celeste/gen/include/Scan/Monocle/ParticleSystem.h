// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_ParticleSystem Monocle_ParticleSystem;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Monocle_ParticleSystem_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.ParticleSystem

// [1-1-2] Class layout
/* public class */ struct Monocle_ParticleSystem
{
    Monocle_ParticleSystem_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Monocle_Particle)* particles;
    int32_t nextSlot;
    int32_t activeCount;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Monocle_ParticleSystem_VTABLE_DECL__ Monocle_ParticleSystem_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_ParticleSystem);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ParticleSystem

extern /* public */ void Monocle_ParticleSystem__ctor__System_Int32_System_Int32(Monocle_ParticleSystem* this__, int32_t depth, int32_t maxParticles);
extern /* public */ void Monocle_ParticleSystem_Clear(Monocle_ParticleSystem* this__);
extern /* public */ void Monocle_ParticleSystem_ClearRect__Microsoft_Xna_Framework_Rectangle_System_Boolean(Monocle_ParticleSystem* this__, Microsoft_Xna_Framework_Rectangle rect, bool inside);
extern /* public override */ void Monocle_ParticleSystem_Update(Monocle_ParticleSystem* this__);
extern /* public override */ void Monocle_ParticleSystem_Render(Monocle_ParticleSystem* this__);
extern /* public */ void Monocle_ParticleSystem_Render__System_Single(Monocle_ParticleSystem* this__, float alpha);
extern /* public */ void Monocle_ParticleSystem_Simulate__System_Single_System_Single_System_Action_ParticleSystem_(Monocle_ParticleSystem* this__, float duration, float interval, System_Action_ParticleSystem_* emitter);
extern /* public */ void Monocle_ParticleSystem_Add__Monocle_Particle(Monocle_ParticleSystem* this__, Monocle_Particle particle);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, float direction);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float direction);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange, float direction);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange, Microsoft_Xna_Framework_Color color, float direction);
extern /* public */ void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Monocle_Entity_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Monocle_Entity* track, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange, float direction);

#endif

#ifdef __cplusplus
}
#endif
