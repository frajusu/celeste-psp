// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ClutterSwitch Celeste_ClutterSwitch;
/* private sealed class */ typedef struct Celeste_ClutterSwitch___c__DisplayClass26_0 Celeste_ClutterSwitch___c__DisplayClass26_0;
/* private sealed class */ typedef struct Celeste_ClutterSwitch___c__DisplayClass26_1 Celeste_ClutterSwitch___c__DisplayClass26_1;
/* private sealed class */ typedef struct Celeste_ClutterSwitch__AbsorbRoutine_d__26 Celeste_ClutterSwitch__AbsorbRoutine_d__26;
/* private sealed class */ typedef struct Celeste_ClutterSwitch__LightningRoutine_d__25 Celeste_ClutterSwitch__LightningRoutine_d__25;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_ClutterSwitch_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterSwitch___c__DisplayClass26_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterSwitch___c__DisplayClass26_1_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterSwitch__AbsorbRoutine_d__26_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ClutterSwitch__LightningRoutine_d__25_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterSwitch

// [1-1-2] Class layout
/* public class */ struct Celeste_ClutterSwitch
{
    Celeste_ClutterSwitch_VTABLE_DECL__* vptr0__;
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
    Celeste_ClutterBlock_Colors color;
    float startY;
    float atY;
    float speedY;
    bool pressed;
    Monocle_Sprite* sprite;
    Monocle_Image* icon;
    float targetXScale;
    Celeste_VertexLight* vertexLight;
    bool playerWasOnTop;
    Celeste_SoundSource* cutsceneSfx;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_ClutterSwitch_VTABLE_DECL__ Celeste_ClutterSwitch_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterSwitch);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterSwitch

extern float* Celeste_ClutterSwitch_LightingAlphaAdd_HANDLER__(void);
/* public const */ #define Celeste_ClutterSwitch_LightingAlphaAdd_REF__ (Celeste_ClutterSwitch_LightingAlphaAdd_HANDLER__())

extern Monocle_ParticleType** Celeste_ClutterSwitch_P_Pressed_HANDLER__(void);
/* public static */ #define Celeste_ClutterSwitch_P_Pressed_REF__ (Celeste_ClutterSwitch_P_Pressed_HANDLER__())

extern Monocle_ParticleType** Celeste_ClutterSwitch_P_ClutterFly_HANDLER__(void);
/* public static */ #define Celeste_ClutterSwitch_P_ClutterFly_REF__ (Celeste_ClutterSwitch_P_ClutterFly_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_PressedAdd_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_PressedAdd_REF__ (Celeste_ClutterSwitch_PressedAdd_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_PressedSpriteAdd_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_PressedSpriteAdd_REF__ (Celeste_ClutterSwitch_PressedSpriteAdd_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_UnpressedLightRadius_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_UnpressedLightRadius_REF__ (Celeste_ClutterSwitch_UnpressedLightRadius_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_PressedLightRadius_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_PressedLightRadius_REF__ (Celeste_ClutterSwitch_PressedLightRadius_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_BrightLightRadius_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_BrightLightRadius_REF__ (Celeste_ClutterSwitch_BrightLightRadius_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch

extern /* public */ void Celeste_ClutterSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_ClutterBlock_Colors(Celeste_ClutterSwitch* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_ClutterBlock_Colors color);
extern /* public */ void Celeste_ClutterSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ClutterSwitch* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_ClutterSwitch_Added__Monocle_Scene(Celeste_ClutterSwitch* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_ClutterSwitch_BePressed(Celeste_ClutterSwitch* this__);
extern /* public override */ void Celeste_ClutterSwitch_Update(Celeste_ClutterSwitch* this__);
extern /* private */ Celeste_DashCollisionResults Celeste_ClutterSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_ClutterSwitch* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ System_Collections_IEnumerator* Celeste_ClutterSwitch_LightningRoutine__Celeste_Player(Celeste_ClutterSwitch* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_ClutterSwitch_AbsorbRoutine__Celeste_Player(Celeste_ClutterSwitch* this__, Celeste_Player* player);
extern /* public override */ void Celeste_ClutterSwitch_Removed__Monocle_Scene(Celeste_ClutterSwitch* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterSwitch.<>c__DisplayClass26_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterSwitch___c__DisplayClass26_0
{
    Celeste_ClutterSwitch___c__DisplayClass26_0_VTABLE_DECL__* vptr0__;
    Celeste_ClutterSwitch* __4__this;
    Celeste_Level* level;
    float start;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterSwitch___c__DisplayClass26_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterSwitch___c__DisplayClass26_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch.<>c__DisplayClass26_0

extern /* public sealed */ void Celeste_ClutterSwitch___c__DisplayClass26_0__ctor(Celeste_ClutterSwitch___c__DisplayClass26_0* this__);
extern /* internal sealed */ void Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__0(Celeste_ClutterSwitch___c__DisplayClass26_0* this__);
extern /* internal sealed */ void Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__1__Monocle_Tween(Celeste_ClutterSwitch___c__DisplayClass26_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__2(Celeste_ClutterSwitch___c__DisplayClass26_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterSwitch.<>c__DisplayClass26_1

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterSwitch___c__DisplayClass26_1
{
    Celeste_ClutterSwitch___c__DisplayClass26_1_VTABLE_DECL__* vptr0__;
    float start2;
    float end;
    Celeste_ClutterSwitch___c__DisplayClass26_0* CS___8__locals1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterSwitch___c__DisplayClass26_1_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterSwitch___c__DisplayClass26_1);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch.<>c__DisplayClass26_1

extern /* public sealed */ void Celeste_ClutterSwitch___c__DisplayClass26_1__ctor(Celeste_ClutterSwitch___c__DisplayClass26_1* this__);
extern /* internal sealed */ void Celeste_ClutterSwitch___c__DisplayClass26_1__AbsorbRoutine_b__3__Monocle_Tween(Celeste_ClutterSwitch___c__DisplayClass26_1* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterSwitch.<AbsorbRoutine>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterSwitch__AbsorbRoutine_d__26
{
    Celeste_ClutterSwitch__AbsorbRoutine_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ClutterSwitch* __4__this;
    Celeste_Player* player;
    Celeste_ClutterSwitch___c__DisplayClass26_0* __8__1;
    Microsoft_Xna_Framework_Vector2 _target_5__2;
    Celeste_ClutterAbsorbEffect* _effect_5__3;
    System_Collections_Generic_List_MTexture_* _images_5__4;
    int32_t _i_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterSwitch__AbsorbRoutine_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterSwitch__AbsorbRoutine_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch.<AbsorbRoutine>d__26

extern /* public sealed */ void Celeste_ClutterSwitch__AbsorbRoutine_d__26__ctor__System_Int32(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_IDisposable_Dispose(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);
extern /* private sealed */ bool Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);
extern /* private sealed */ void Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterSwitch.<LightningRoutine>d__25

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ClutterSwitch__LightningRoutine_d__25
{
    Celeste_ClutterSwitch__LightningRoutine_d__25_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ClutterSwitch* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ClutterSwitch__LightningRoutine_d__25_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterSwitch__LightningRoutine_d__25);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch.<LightningRoutine>d__25

extern /* public sealed */ void Celeste_ClutterSwitch__LightningRoutine_d__25__ctor__System_Int32(Celeste_ClutterSwitch__LightningRoutine_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterSwitch__LightningRoutine_d__25_System_IDisposable_Dispose(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);
extern /* private sealed */ bool Celeste_ClutterSwitch__LightningRoutine_d__25_MoveNext(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);
extern /* private sealed */ void Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);

#endif

#ifdef __cplusplus
}
#endif
