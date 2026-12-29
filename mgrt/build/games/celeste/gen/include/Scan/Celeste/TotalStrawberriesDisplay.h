// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TotalStrawberriesDisplay Celeste_TotalStrawberriesDisplay;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TotalStrawberriesDisplay_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TotalStrawberriesDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_TotalStrawberriesDisplay
{
    Celeste_TotalStrawberriesDisplay_VTABLE_DECL__* vptr0__;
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
    Monocle_MTexture* bg;
    float DrawLerp;
    float strawberriesUpdateTimer;
    float strawberriesWaitTimer;
    Celeste_StrawberriesCounter* strawberries;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TotalStrawberriesDisplay_VTABLE_DECL__ Celeste_TotalStrawberriesDisplay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TotalStrawberriesDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TotalStrawberriesDisplay

extern float* Celeste_TotalStrawberriesDisplay_NumberUpdateDelay_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_NumberUpdateDelay_REF__ (Celeste_TotalStrawberriesDisplay_NumberUpdateDelay_HANDLER__())

extern float* Celeste_TotalStrawberriesDisplay_ComboUpdateDelay_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_ComboUpdateDelay_REF__ (Celeste_TotalStrawberriesDisplay_ComboUpdateDelay_HANDLER__())

extern float* Celeste_TotalStrawberriesDisplay_AfterUpdateDelay_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_AfterUpdateDelay_REF__ (Celeste_TotalStrawberriesDisplay_AfterUpdateDelay_HANDLER__())

extern float* Celeste_TotalStrawberriesDisplay_LerpInSpeed_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_LerpInSpeed_REF__ (Celeste_TotalStrawberriesDisplay_LerpInSpeed_HANDLER__())

extern float* Celeste_TotalStrawberriesDisplay_LerpOutSpeed_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_LerpOutSpeed_REF__ (Celeste_TotalStrawberriesDisplay_LerpOutSpeed_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_TotalStrawberriesDisplay_FlashColor_HANDLER__(void);
/* public static readonly */ #define Celeste_TotalStrawberriesDisplay_FlashColor_REF__ (Celeste_TotalStrawberriesDisplay_FlashColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TotalStrawberriesDisplay

extern /* public */ void Celeste_TotalStrawberriesDisplay__ctor(Celeste_TotalStrawberriesDisplay* this__);
extern /* public override */ void Celeste_TotalStrawberriesDisplay_Update(Celeste_TotalStrawberriesDisplay* this__);
extern /* public override */ void Celeste_TotalStrawberriesDisplay_Render(Celeste_TotalStrawberriesDisplay* this__);

#endif

#ifdef __cplusplus
}
#endif
