// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ClutterBlockBase Celeste_ClutterBlockBase;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_ClutterBlockBase_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterBlockBase

// [1-1-2] Class layout
/* public class */ struct Celeste_ClutterBlockBase
{
    Celeste_ClutterBlockBase_VTABLE_DECL__* vptr0__;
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
    Celeste_ClutterBlock_Colors BlockColor;
    Microsoft_Xna_Framework_Color color;
    bool enabled;
    Celeste_LightOcclude* occluder;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_ClutterBlockBase_VTABLE_DECL__ Celeste_ClutterBlockBase_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterBlockBase);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterBlockBase

extern Microsoft_Xna_Framework_Color* Celeste_ClutterBlockBase_enabledColor_HANDLER__(void);
/* private static readonly */ #define Celeste_ClutterBlockBase_enabledColor_REF__ (Celeste_ClutterBlockBase_enabledColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_ClutterBlockBase_disabledColor_HANDLER__(void);
/* private static readonly */ #define Celeste_ClutterBlockBase_disabledColor_REF__ (Celeste_ClutterBlockBase_disabledColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockBase

extern /* public */ void Celeste_ClutterBlockBase__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Boolean_Celeste_ClutterBlock_Colors(Celeste_ClutterBlockBase* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, bool enabled, Celeste_ClutterBlock_Colors blockColor);
extern /* public */ void Celeste_ClutterBlockBase_Deactivate(Celeste_ClutterBlockBase* this__);
extern /* public override */ void Celeste_ClutterBlockBase_Render(Celeste_ClutterBlockBase* this__);

#endif

#ifdef __cplusplus
}
#endif
