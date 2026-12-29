// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_GoldenBlock Celeste_GoldenBlock;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_GoldenBlock_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GoldenBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_GoldenBlock
{
    Celeste_GoldenBlock_VTABLE_DECL__* vptr0__;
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
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* nineSlice;
    Monocle_Image* berry;
    float startY;
    float yLerp;
    float sinkTimer;
    float renderLerp;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_GoldenBlock_VTABLE_DECL__ Celeste_GoldenBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GoldenBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GoldenBlock

extern /* public */ void Celeste_GoldenBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_GoldenBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height);
extern /* public */ void Celeste_GoldenBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_GoldenBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_GoldenBlock_Awake__Monocle_Scene(Celeste_GoldenBlock* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_GoldenBlock_Update(Celeste_GoldenBlock* this__);
extern /* private */ void Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_GoldenBlock* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color);
extern /* public override */ void Celeste_GoldenBlock_Render(Celeste_GoldenBlock* this__);

#endif

#ifdef __cplusplus
}
#endif
