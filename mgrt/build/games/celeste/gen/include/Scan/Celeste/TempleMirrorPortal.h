// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TempleMirrorPortal Celeste_TempleMirrorPortal;
/* private struct */ typedef struct Celeste_TempleMirrorPortal_Debris Celeste_TempleMirrorPortal_Debris;
/* private class */ typedef struct Celeste_TempleMirrorPortal_Bg Celeste_TempleMirrorPortal_Bg;
/* private class */ typedef struct Celeste_TempleMirrorPortal_Curtain Celeste_TempleMirrorPortal_Curtain;
/* private sealed class */ typedef struct Celeste_TempleMirrorPortal__ActivateRoutine_d__23 Celeste_TempleMirrorPortal__ActivateRoutine_d__23;
/* private sealed class */ typedef struct Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21 Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TempleMirrorPortal_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_TempleMirrorPortal_Debris_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TempleMirrorPortal_Bg_VTABLE_DECL__;
typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_TempleMirrorPortal_Curtain_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TempleMirrorPortal__ActivateRoutine_d__23_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TempleMirrorPortal

// [1-1-2] Class layout
/* public class */ struct Celeste_TempleMirrorPortal
{
    Celeste_TempleMirrorPortal_VTABLE_DECL__* vptr0__;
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
    float DistortionFade;
    bool canTrigger;
    int32_t switchCounter;
    Monocle_VirtualRenderTarget* buffer;
    float bufferAlpha;
    float bufferTimer;
    il2c_arraytype(Celeste_TempleMirrorPortal_Debris)* debris;
    Microsoft_Xna_Framework_Color debrisColorFrom;
    Microsoft_Xna_Framework_Color debrisColorTo;
    Monocle_MTexture* debrisTexture;
    Celeste_TempleMirrorPortal_Curtain* curtain;
    Celeste_TemplePortalTorch* leftTorch;
    Celeste_TemplePortalTorch* rightTorch;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TempleMirrorPortal_VTABLE_DECL__ Celeste_TempleMirrorPortal_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleMirrorPortal);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TempleMirrorPortal

extern Monocle_ParticleType** Celeste_TempleMirrorPortal_P_CurtainDrop_HANDLER__(void);
/* public static */ #define Celeste_TempleMirrorPortal_P_CurtainDrop_REF__ (Celeste_TempleMirrorPortal_P_CurtainDrop_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal

extern /* public */ void Celeste_TempleMirrorPortal__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_TempleMirrorPortal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_TempleMirrorPortal_Added__Monocle_Scene(Celeste_TempleMirrorPortal* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_TempleMirrorPortal_OnSwitchHit__System_Int32(Celeste_TempleMirrorPortal* this__, int32_t side);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleMirrorPortal_OnSwitchRoutine__System_Int32(Celeste_TempleMirrorPortal* this__, int32_t side);
extern /* public */ void Celeste_TempleMirrorPortal_Activate(Celeste_TempleMirrorPortal* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleMirrorPortal_ActivateRoutine(Celeste_TempleMirrorPortal* this__);
extern /* private */ void Celeste_TempleMirrorPortal_BeforeRender(Celeste_TempleMirrorPortal* this__);
extern /* private */ void Celeste_TempleMirrorPortal_RenderDisplacement(Celeste_TempleMirrorPortal* this__);
extern /* public override */ void Celeste_TempleMirrorPortal_Render(Celeste_TempleMirrorPortal* this__);
extern /* private */ void Celeste_TempleMirrorPortal_OnPlayer__Celeste_Player(Celeste_TempleMirrorPortal* this__, Celeste_Player* player);
extern /* public override */ void Celeste_TempleMirrorPortal_Removed__Monocle_Scene(Celeste_TempleMirrorPortal* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TempleMirrorPortal_SceneEnd__Monocle_Scene(Celeste_TempleMirrorPortal* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_TempleMirrorPortal_Dispose(Celeste_TempleMirrorPortal* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleMirrorPortal.Debris

// [1-1-2] Struct layout
/* private struct */ struct Celeste_TempleMirrorPortal_Debris
{
    Microsoft_Xna_Framework_Vector2 Direction;
    float Percent;
    float Duration;
    bool Enabled;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_TempleMirrorPortal_Debris_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleMirrorPortal_Debris);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleMirrorPortal.Bg

// [1-1-2] Class layout
/* private class */ struct Celeste_TempleMirrorPortal_Bg
{
    Celeste_TempleMirrorPortal_Bg_VTABLE_DECL__* vptr0__;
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
    Celeste_MirrorSurface* surface;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* offsets;
    System_Collections_Generic_List_MTexture_* textures;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TempleMirrorPortal_Bg_VTABLE_DECL__ Celeste_TempleMirrorPortal_Bg_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleMirrorPortal_Bg);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal.Bg

extern /* public */ void Celeste_TempleMirrorPortal_Bg__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal_Bg* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_TempleMirrorPortal_Bg_Render(Celeste_TempleMirrorPortal_Bg* this__);
extern /* private */ void Celeste_TempleMirrorPortal_Bg___ctor_b__3_0(Celeste_TempleMirrorPortal_Bg* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleMirrorPortal.Curtain

// [1-1-2] Class layout
/* private class */ struct Celeste_TempleMirrorPortal_Curtain
{
    Celeste_TempleMirrorPortal_Curtain_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    Monocle_Sprite* Sprite;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_TempleMirrorPortal_Curtain_VTABLE_DECL__ Celeste_TempleMirrorPortal_Curtain_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleMirrorPortal_Curtain);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal.Curtain

extern /* public */ void Celeste_TempleMirrorPortal_Curtain__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal_Curtain* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_TempleMirrorPortal_Curtain_Update(Celeste_TempleMirrorPortal_Curtain* this__);
extern /* public */ void Celeste_TempleMirrorPortal_Curtain_Drop(Celeste_TempleMirrorPortal_Curtain* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleMirrorPortal.<ActivateRoutine>d__23

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TempleMirrorPortal__ActivateRoutine_d__23
{
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_TempleMirrorPortal* __4__this;
    Celeste_LightingRenderer* _light_5__2;
    float _debrisStart_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TempleMirrorPortal__ActivateRoutine_d__23_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleMirrorPortal__ActivateRoutine_d__23);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal.<ActivateRoutine>d__23

extern /* public sealed */ void Celeste_TempleMirrorPortal__ActivateRoutine_d__23__ctor__System_Int32(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_IDisposable_Dispose(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);
extern /* private sealed */ bool Celeste_TempleMirrorPortal__ActivateRoutine_d__23_MoveNext(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);
extern /* private sealed */ System_Object* Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);
extern /* private sealed */ void Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_Reset(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);
extern /* private sealed */ System_Object* Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_get_Current(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21
{
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    int32_t side;
    Celeste_TempleMirrorPortal* __4__this;
    Celeste_LightingRenderer* _lighting_5__2;
    float _lightTarget_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21

extern /* public sealed */ void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21__ctor__System_Int32(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_IDisposable_Dispose(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);
extern /* private sealed */ bool Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_MoveNext(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);
extern /* private sealed */ void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);

#endif

#ifdef __cplusplus
}
#endif
