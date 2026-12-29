// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MovingPlatform Celeste_MovingPlatform;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_MovingPlatform_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MovingPlatform

// [1-1-2] Class layout
/* public class */ struct Celeste_MovingPlatform
{
    Celeste_MovingPlatform_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 end;
    float addY;
    float sinkTimer;
    il2c_arraytype(Monocle_MTexture)* textures;
    System_String* lastSfx;
    Celeste_SoundSource* sfx;
};

// [1-5-2] VTable (Derived from Celeste.JumpThru)
extern Celeste_MovingPlatform_VTABLE_DECL__ Celeste_MovingPlatform_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MovingPlatform);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MovingPlatform

extern /* public */ void Celeste_MovingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2(Celeste_MovingPlatform* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, Microsoft_Xna_Framework_Vector2 node);
extern /* public */ void Celeste_MovingPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MovingPlatform* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_MovingPlatform_Added__Monocle_Scene(Celeste_MovingPlatform* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_MovingPlatform_Render(Celeste_MovingPlatform* this__);
extern /* public override */ void Celeste_MovingPlatform_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_MovingPlatform* this__, Celeste_StaticMover* sm);
extern /* public override */ void Celeste_MovingPlatform_Update(Celeste_MovingPlatform* this__);
extern /* private */ void Celeste_MovingPlatform___ctor_b__7_0__Monocle_Tween(Celeste_MovingPlatform* this__, Monocle_Tween* t);
extern /* private */ void Celeste_MovingPlatform___ctor_b__7_1__Monocle_Tween(Celeste_MovingPlatform* this__, Monocle_Tween* _p0_);

#endif

#ifdef __cplusplus
}
#endif
