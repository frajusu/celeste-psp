// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SpotlightWipe Celeste_SpotlightWipe;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_ScreenWipe_VTABLE_DECL___ Celeste_SpotlightWipe_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SpotlightWipe

// [1-1-2] Class layout
/* public class */ struct Celeste_SpotlightWipe
{
    Celeste_SpotlightWipe_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Monocle_Scene* Scene;
    bool WipeIn;
    float Percent;
    System_Action* OnComplete;
    bool Completed;
    float Duration;
    float EndTimer;
    bool baseField11__;
    bool baseField12__;
    bool Linear;
    FMOD_Studio_EventInstance* sfx;
};

// [1-5-2] VTable (Derived from Celeste.ScreenWipe)
extern Celeste_SpotlightWipe_VTABLE_DECL__ Celeste_SpotlightWipe_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SpotlightWipe);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SpotlightWipe

extern Microsoft_Xna_Framework_Vector2* Celeste_SpotlightWipe_FocusPoint_HANDLER__(void);
/* public static */ #define Celeste_SpotlightWipe_FocusPoint_REF__ (Celeste_SpotlightWipe_FocusPoint_HANDLER__())

extern float* Celeste_SpotlightWipe_Modifier_HANDLER__(void);
/* public static */ #define Celeste_SpotlightWipe_Modifier_REF__ (Celeste_SpotlightWipe_Modifier_HANDLER__())

extern float* Celeste_SpotlightWipe_SmallCircleRadius_HANDLER__(void);
/* private const */ #define Celeste_SpotlightWipe_SmallCircleRadius_REF__ (Celeste_SpotlightWipe_SmallCircleRadius_HANDLER__())

extern float* Celeste_SpotlightWipe_EaseDuration_HANDLER__(void);
/* private const */ #define Celeste_SpotlightWipe_EaseDuration_REF__ (Celeste_SpotlightWipe_EaseDuration_HANDLER__())

extern float* Celeste_SpotlightWipe_EaseOpenPercent_HANDLER__(void);
/* private const */ #define Celeste_SpotlightWipe_EaseOpenPercent_REF__ (Celeste_SpotlightWipe_EaseOpenPercent_HANDLER__())

extern float* Celeste_SpotlightWipe_EaseClosePercent_HANDLER__(void);
/* private const */ #define Celeste_SpotlightWipe_EaseClosePercent_REF__ (Celeste_SpotlightWipe_EaseClosePercent_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** Celeste_SpotlightWipe_vertexBuffer_HANDLER__(void);
/* private static */ #define Celeste_SpotlightWipe_vertexBuffer_REF__ (Celeste_SpotlightWipe_vertexBuffer_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SpotlightWipe

extern /* public */ void Celeste_SpotlightWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_SpotlightWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* public override */ void Celeste_SpotlightWipe_Cancel(Celeste_SpotlightWipe* this__);
extern /* public override */ void Celeste_SpotlightWipe_Render__Monocle_Scene(Celeste_SpotlightWipe* this__, Monocle_Scene* scene);
extern /* public static */ void Celeste_SpotlightWipe_DrawSpotlight__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 position, float radius, Microsoft_Xna_Framework_Color color);

#endif

#ifdef __cplusplus
}
#endif
