// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MoonCreature Celeste_MoonCreature;
/* private struct */ typedef struct Celeste_MoonCreature_TrailNode Celeste_MoonCreature_TrailNode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_MoonCreature_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_MoonCreature_TrailNode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MoonCreature

// [1-1-2] Class layout
/* public class */ struct Celeste_MoonCreature
{
    Celeste_MoonCreature_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_MoonCreature_TrailNode)* trail;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 target;
    float targetTimer;
    Microsoft_Xna_Framework_Vector2 speed;
    Microsoft_Xna_Framework_Vector2 bump;
    Celeste_Player* following;
    Microsoft_Xna_Framework_Vector2 followingOffset;
    float followingTime;
    Microsoft_Xna_Framework_Color OrbColor;
    Microsoft_Xna_Framework_Color CenterColor;
    Monocle_Sprite* Sprite;
    int32_t spawn;
    Microsoft_Xna_Framework_Rectangle originLevelBounds;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_MoonCreature_VTABLE_DECL__ Celeste_MoonCreature_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoonCreature);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MoonCreature

extern float* Celeste_MoonCreature_Acceleration_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_Acceleration_REF__ (Celeste_MoonCreature_Acceleration_HANDLER__())

extern float* Celeste_MoonCreature_FollowAcceleration_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_FollowAcceleration_REF__ (Celeste_MoonCreature_FollowAcceleration_HANDLER__())

extern float* Celeste_MoonCreature_MaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_MaxSpeed_REF__ (Celeste_MoonCreature_MaxSpeed_HANDLER__())

extern float* Celeste_MoonCreature_MaxFollowSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_MaxFollowSpeed_REF__ (Celeste_MoonCreature_MaxFollowSpeed_HANDLER__())

extern float* Celeste_MoonCreature_MaxFollowDistance_HANDLER__(void);
/* private const */ #define Celeste_MoonCreature_MaxFollowDistance_REF__ (Celeste_MoonCreature_MaxFollowDistance_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonCreature

extern /* public */ void Celeste_MoonCreature__ctor__Microsoft_Xna_Framework_Vector2(Celeste_MoonCreature* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_MoonCreature__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MoonCreature* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_MoonCreature_Added__Monocle_Scene(Celeste_MoonCreature* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_MoonCreature_OnPlayer__Celeste_Player(Celeste_MoonCreature* this__, Celeste_Player* player);
extern /* private */ void Celeste_MoonCreature_GetFollowOffset(Celeste_MoonCreature* this__);
extern /* private */ void Celeste_MoonCreature_GetRandomTarget(Celeste_MoonCreature* this__);
extern /* public override */ void Celeste_MoonCreature_Update(Celeste_MoonCreature* this__);
extern /* public override */ void Celeste_MoonCreature_Render(Celeste_MoonCreature* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MoonCreature.TrailNode

// [1-1-2] Struct layout
/* private struct */ struct Celeste_MoonCreature_TrailNode
{
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_MoonCreature_TrailNode_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoonCreature_TrailNode);

#endif

#ifdef __cplusplus
}
#endif
