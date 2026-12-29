// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ViewportAdjustmentUI Celeste_ViewportAdjustmentUI;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ViewportAdjustmentUI_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ViewportAdjustmentUI

// [1-1-2] Class layout
/* public class */ struct Celeste_ViewportAdjustmentUI
{
    Celeste_ViewportAdjustmentUI_VTABLE_DECL__* vptr0__;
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
    float originalPadding;
    float viewPadding;
    float inputDelay;
    bool closing;
    bool canceling;
    float leftAlpha;
    float rightAlpha;
    System_Action* OnClose;
    float _Alpha_k__BackingField;
    bool _Open_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ViewportAdjustmentUI_VTABLE_DECL__ Celeste_ViewportAdjustmentUI_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ViewportAdjustmentUI);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ViewportAdjustmentUI

extern float* Celeste_ViewportAdjustmentUI_minPadding_HANDLER__(void);
/* private const */ #define Celeste_ViewportAdjustmentUI_minPadding_REF__ (Celeste_ViewportAdjustmentUI_minPadding_HANDLER__())

extern float* Celeste_ViewportAdjustmentUI_maxPadding_HANDLER__(void);
/* private const */ #define Celeste_ViewportAdjustmentUI_maxPadding_REF__ (Celeste_ViewportAdjustmentUI_maxPadding_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ViewportAdjustmentUI

extern /* public */ float Celeste_ViewportAdjustmentUI_get_Alpha(Celeste_ViewportAdjustmentUI* this__);
extern /* private */ void Celeste_ViewportAdjustmentUI_set_Alpha__System_Single(Celeste_ViewportAdjustmentUI* this__, float value);
extern /* public */ bool Celeste_ViewportAdjustmentUI_get_Open(Celeste_ViewportAdjustmentUI* this__);
extern /* private */ void Celeste_ViewportAdjustmentUI_set_Open__System_Boolean(Celeste_ViewportAdjustmentUI* this__, bool value);
extern /* public */ void Celeste_ViewportAdjustmentUI__ctor(Celeste_ViewportAdjustmentUI* this__);
extern /* public override */ void Celeste_ViewportAdjustmentUI_Added__Monocle_Scene(Celeste_ViewportAdjustmentUI* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ViewportAdjustmentUI_Removed__Monocle_Scene(Celeste_ViewportAdjustmentUI* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ViewportAdjustmentUI_Update(Celeste_ViewportAdjustmentUI* this__);
extern /* public override */ void Celeste_ViewportAdjustmentUI_Render(Celeste_ViewportAdjustmentUI* this__);

#endif

#ifdef __cplusplus
}
#endif
