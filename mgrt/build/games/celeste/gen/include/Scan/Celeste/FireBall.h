// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FireBall Celeste_FireBall;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FireBall_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FireBall

// [1-1-2] Class layout
/* public class */ struct Celeste_FireBall
{
    Celeste_FireBall_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    int32_t amount;
    int32_t index;
    float offset;
    il2c_arraytype(System_Single)* lengths;
    float speed;
    float speedMult;
    float percent;
    bool iceMode;
    bool broken;
    float mult;
    bool notCoreMode;
    Celeste_SoundSource* trackSfx;
    Monocle_Sprite* sprite;
    Monocle_Wiggler* hitWiggler;
    Microsoft_Xna_Framework_Vector2 hitDir;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FireBall_VTABLE_DECL__ Celeste_FireBall_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FireBall);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FireBall

extern Monocle_ParticleType** Celeste_FireBall_P_FireTrail_HANDLER__(void);
/* public static */ #define Celeste_FireBall_P_FireTrail_REF__ (Celeste_FireBall_P_FireTrail_HANDLER__())

extern Monocle_ParticleType** Celeste_FireBall_P_IceTrail_HANDLER__(void);
/* public static */ #define Celeste_FireBall_P_IceTrail_REF__ (Celeste_FireBall_P_IceTrail_HANDLER__())

extern Monocle_ParticleType** Celeste_FireBall_P_IceBreak_HANDLER__(void);
/* public static */ #define Celeste_FireBall_P_IceBreak_REF__ (Celeste_FireBall_P_IceBreak_HANDLER__())

extern float* Celeste_FireBall_FireSpeed_HANDLER__(void);
/* private const */ #define Celeste_FireBall_FireSpeed_REF__ (Celeste_FireBall_FireSpeed_HANDLER__())

extern float* Celeste_FireBall_IceSpeed_HANDLER__(void);
/* private const */ #define Celeste_FireBall_IceSpeed_REF__ (Celeste_FireBall_IceSpeed_HANDLER__())

extern float* Celeste_FireBall_IceSpeedMult_HANDLER__(void);
/* private const */ #define Celeste_FireBall_IceSpeedMult_REF__ (Celeste_FireBall_IceSpeedMult_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FireBall

extern /* public */ void Celeste_FireBall__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Single_System_Single_System_Boolean(Celeste_FireBall* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, int32_t amount, int32_t index, float offset, float speedMult, bool notCoreMode);
extern /* public */ void Celeste_FireBall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FireBall* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_FireBall_Added__Monocle_Scene(Celeste_FireBall* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FireBall_Update(Celeste_FireBall* this__);
extern /* public */ void Celeste_FireBall_PositionTrackSfx(Celeste_FireBall* this__);
extern /* public override */ void Celeste_FireBall_Render(Celeste_FireBall* this__);
extern /* private */ void Celeste_FireBall_OnPlayer__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player);
extern /* private */ void Celeste_FireBall_KillPlayer__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player);
extern /* private */ void Celeste_FireBall_OnBounce__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player);
extern /* private */ void Celeste_FireBall_OnChangeMode__Celeste_Session_CoreModes(Celeste_FireBall* this__, Celeste_Session_CoreModes mode);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_FireBall_GetPercentPosition__System_Single(Celeste_FireBall* this__, float percent);

#endif

#ifdef __cplusplus
}
#endif
