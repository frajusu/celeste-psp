// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Cloud Celeste_Cloud;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_Cloud_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Cloud

// [1-1-2] Class layout
/* public class */ struct Celeste_Cloud
{
    Celeste_Cloud_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Monocle_Sprite* sprite;
    Monocle_Wiggler* wiggler;
    Monocle_ParticleType* particleType;
    Celeste_SoundSource* sfx;
    bool waiting;
    float speed;
    float startY;
    float respawnTimer;
    bool returning;
    bool fragile;
    float timer;
    Microsoft_Xna_Framework_Vector2 scale;
    bool canRumble;
};

// [1-5-2] VTable (Derived from Celeste.JumpThru)
extern Celeste_Cloud_VTABLE_DECL__ Celeste_Cloud_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Cloud);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Cloud

extern Monocle_ParticleType** Celeste_Cloud_P_Cloud_HANDLER__(void);
/* public static */ #define Celeste_Cloud_P_Cloud_REF__ (Celeste_Cloud_P_Cloud_HANDLER__())

extern Monocle_ParticleType** Celeste_Cloud_P_FragileCloud_HANDLER__(void);
/* public static */ #define Celeste_Cloud_P_FragileCloud_REF__ (Celeste_Cloud_P_FragileCloud_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cloud

extern /* public */ void Celeste_Cloud__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Cloud* this__, Microsoft_Xna_Framework_Vector2 position, bool fragile);
extern /* public */ void Celeste_Cloud__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Cloud* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Cloud_Added__Monocle_Scene(Celeste_Cloud* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Cloud_Update(Celeste_Cloud* this__);
extern /* public override */ void Celeste_Cloud_Render(Celeste_Cloud* this__);
extern /* private */ void Celeste_Cloud__Added_b__17_0__System_String(Celeste_Cloud* this__, System_String* s);

#endif

#ifdef __cplusplus
}
#endif
