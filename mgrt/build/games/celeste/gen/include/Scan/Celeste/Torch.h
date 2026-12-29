// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Torch Celeste_Torch;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Torch_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Torch

// [1-1-2] Class layout
/* public class */ struct Celeste_Torch
{
    Celeste_Torch_VTABLE_DECL__* vptr0__;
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
    Celeste_EntityID id;
    bool lit;
    Celeste_VertexLight* light;
    Celeste_BloomPoint* bloom;
    bool startLit;
    Monocle_Sprite* sprite;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Torch_VTABLE_DECL__ Celeste_Torch_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Torch);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Torch

extern Monocle_ParticleType** Celeste_Torch_P_OnLight_HANDLER__(void);
/* public static */ #define Celeste_Torch_P_OnLight_REF__ (Celeste_Torch_P_OnLight_HANDLER__())

extern float* Celeste_Torch_BloomAlpha_HANDLER__(void);
/* public const */ #define Celeste_Torch_BloomAlpha_REF__ (Celeste_Torch_BloomAlpha_HANDLER__())

extern int32_t* Celeste_Torch_StartRadius_HANDLER__(void);
/* public const */ #define Celeste_Torch_StartRadius_REF__ (Celeste_Torch_StartRadius_HANDLER__())

extern int32_t* Celeste_Torch_EndRadius_HANDLER__(void);
/* public const */ #define Celeste_Torch_EndRadius_REF__ (Celeste_Torch_EndRadius_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Torch_Color_HANDLER__(void);
/* public static readonly */ #define Celeste_Torch_Color_REF__ (Celeste_Torch_Color_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Torch_StartLitColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Torch_StartLitColor_REF__ (Celeste_Torch_StartLitColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Torch

extern /* private */ System_String* Celeste_Torch_get_FlagName(Celeste_Torch* this__);
extern /* public */ void Celeste_Torch__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Torch* this__, Celeste_EntityID id, Microsoft_Xna_Framework_Vector2 position, bool startLit);
extern /* public */ void Celeste_Torch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_Torch* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id);
extern /* public override */ void Celeste_Torch_Added__Monocle_Scene(Celeste_Torch* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Torch_OnPlayer__Celeste_Player(Celeste_Torch* this__, Celeste_Player* player);
extern /* private */ void Celeste_Torch__OnPlayer_b__17_0__Monocle_Tween(Celeste_Torch* this__, Monocle_Tween* t);

#endif

#ifdef __cplusplus
}
#endif
