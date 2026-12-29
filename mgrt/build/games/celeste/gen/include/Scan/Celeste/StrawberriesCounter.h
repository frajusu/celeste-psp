// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_StrawberriesCounter Celeste_StrawberriesCounter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_StrawberriesCounter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StrawberriesCounter

// [1-1-2] Class layout
/* public class */ struct Celeste_StrawberriesCounter
{
    Celeste_StrawberriesCounter_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool Golden;
    Microsoft_Xna_Framework_Vector2 Position;
    bool CenteredX;
    bool CanWiggle;
    float Scale;
    float Stroke;
    float Rotation;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Color OutOfColor;
    bool OverworldSfx;
    int32_t amount;
    int32_t outOf;
    Monocle_Wiggler* wiggler;
    float flashTimer;
    System_String* sAmount;
    System_String* sOutOf;
    Monocle_MTexture* x;
    bool showOutOf;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_StrawberriesCounter_VTABLE_DECL__ Celeste_StrawberriesCounter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StrawberriesCounter);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StrawberriesCounter

extern Microsoft_Xna_Framework_Color* Celeste_StrawberriesCounter_FlashColor_HANDLER__(void);
/* public static readonly */ #define Celeste_StrawberriesCounter_FlashColor_REF__ (Celeste_StrawberriesCounter_FlashColor_HANDLER__())

extern int32_t* Celeste_StrawberriesCounter_IconWidth_HANDLER__(void);
/* private const */ #define Celeste_StrawberriesCounter_IconWidth_REF__ (Celeste_StrawberriesCounter_IconWidth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberriesCounter

extern /* public */ int32_t Celeste_StrawberriesCounter_get_Amount(Celeste_StrawberriesCounter* this__);
extern /* public */ void Celeste_StrawberriesCounter_set_Amount__System_Int32(Celeste_StrawberriesCounter* this__, int32_t value);
extern /* public */ int32_t Celeste_StrawberriesCounter_get_OutOf(Celeste_StrawberriesCounter* this__);
extern /* public */ void Celeste_StrawberriesCounter_set_OutOf__System_Int32(Celeste_StrawberriesCounter* this__, int32_t value);
extern /* public */ bool Celeste_StrawberriesCounter_get_ShowOutOf(Celeste_StrawberriesCounter* this__);
extern /* public */ void Celeste_StrawberriesCounter_set_ShowOutOf__System_Boolean(Celeste_StrawberriesCounter* this__, bool value);
extern /* public */ float Celeste_StrawberriesCounter_get_FullHeight(Celeste_StrawberriesCounter* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_StrawberriesCounter_get_RenderPosition(Celeste_StrawberriesCounter* this__);
extern /* public */ void Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean(Celeste_StrawberriesCounter* this__, bool centeredX, int32_t amount, int32_t outOf, bool showOutOf);
extern /* private */ void Celeste_StrawberriesCounter_UpdateStrings(Celeste_StrawberriesCounter* this__);
extern /* public */ void Celeste_StrawberriesCounter_Wiggle(Celeste_StrawberriesCounter* this__);
extern /* public override */ void Celeste_StrawberriesCounter_Update(Celeste_StrawberriesCounter* this__);
extern /* public override */ void Celeste_StrawberriesCounter_Render(Celeste_StrawberriesCounter* this__);

#endif

#ifdef __cplusplus
}
#endif
