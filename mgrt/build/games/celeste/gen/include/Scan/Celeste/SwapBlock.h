// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_SwapBlock_Themes;
/* public class */ typedef struct Celeste_SwapBlock Celeste_SwapBlock;
/* private class */ typedef struct Celeste_SwapBlock_PathRenderer Celeste_SwapBlock_PathRenderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_SwapBlock_Themes_VTABLE_DECL__;
typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_SwapBlock_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SwapBlock_PathRenderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SwapBlock.Themes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_SwapBlock_Themes Celeste_SwapBlock_Themes_Normal = 0;
/* public enum */ static const Celeste_SwapBlock_Themes Celeste_SwapBlock_Themes_Moon = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_SwapBlock_Themes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SwapBlock_Themes);

////////////////////////////////////////////////////////////
// [1] Celeste.SwapBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_SwapBlock
{
    Celeste_SwapBlock_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 Direction;
    bool Swapping;
    Celeste_SwapBlock_Themes Theme;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 end;
    float lerp;
    int32_t target;
    Microsoft_Xna_Framework_Rectangle moveRect;
    float speed;
    float maxForwardSpeed;
    float maxBackwardSpeed;
    float returnTimer;
    float redAlpha;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* nineSliceGreen;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* nineSliceRed;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* nineSliceTarget;
    Monocle_Sprite* middleGreen;
    Monocle_Sprite* middleRed;
    Celeste_SwapBlock_PathRenderer* path;
    FMOD_Studio_EventInstance* moveSfx;
    FMOD_Studio_EventInstance* returnSfx;
    Celeste_DisplacementRenderer_Burst* burst;
    float particlesRemainder;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_SwapBlock_VTABLE_DECL__ Celeste_SwapBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SwapBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SwapBlock

extern Monocle_ParticleType** Celeste_SwapBlock_P_Move_HANDLER__(void);
/* public static */ #define Celeste_SwapBlock_P_Move_REF__ (Celeste_SwapBlock_P_Move_HANDLER__())

extern float* Celeste_SwapBlock_ReturnTime_HANDLER__(void);
/* private const */ #define Celeste_SwapBlock_ReturnTime_REF__ (Celeste_SwapBlock_ReturnTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwapBlock

extern /* public */ void Celeste_SwapBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Celeste_SwapBlock_Themes(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, Microsoft_Xna_Framework_Vector2 node, Celeste_SwapBlock_Themes theme);
extern /* public */ void Celeste_SwapBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SwapBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_SwapBlock_Awake__Monocle_Scene(Celeste_SwapBlock* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SwapBlock_Removed__Monocle_Scene(Celeste_SwapBlock* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SwapBlock_SceneEnd__Monocle_Scene(Celeste_SwapBlock* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_SwapBlock_OnDash__Microsoft_Xna_Framework_Vector2(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 direction);
extern /* public override */ void Celeste_SwapBlock_Update(Celeste_SwapBlock* this__);
extern /* private */ void Celeste_SwapBlock_MoveParticles__Microsoft_Xna_Framework_Vector2(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 normal);
extern /* public override */ void Celeste_SwapBlock_Render(Celeste_SwapBlock* this__);
extern /* private */ void Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 pos, float width, float height, System_Runtime_CompilerServices_MgrtArray2_MTexture_* ninSlice, Monocle_Sprite* middle, Microsoft_Xna_Framework_Color color);

////////////////////////////////////////////////////////////
// [1] Celeste.SwapBlock.PathRenderer

// [1-1-2] Class layout
/* private class */ struct Celeste_SwapBlock_PathRenderer
{
    Celeste_SwapBlock_PathRenderer_VTABLE_DECL__* vptr0__;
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
    Celeste_SwapBlock* block;
    Monocle_MTexture* pathTexture;
    Monocle_MTexture* clipTexture;
    float timer;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SwapBlock_PathRenderer_VTABLE_DECL__ Celeste_SwapBlock_PathRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SwapBlock_PathRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwapBlock.PathRenderer

extern /* public */ void Celeste_SwapBlock_PathRenderer__ctor__Celeste_SwapBlock(Celeste_SwapBlock_PathRenderer* this__, Celeste_SwapBlock* block);
extern /* public override */ void Celeste_SwapBlock_PathRenderer_Update(Celeste_SwapBlock_PathRenderer* this__);
extern /* public override */ void Celeste_SwapBlock_PathRenderer_Render(Celeste_SwapBlock_PathRenderer* this__);

#endif

#ifdef __cplusplus
}
#endif
