// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DeathsCounter Celeste_DeathsCounter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_DeathsCounter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DeathsCounter

// [1-1-2] Class layout
/* public class */ struct Celeste_DeathsCounter
{
    Celeste_DeathsCounter_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    bool CenteredX;
    bool CanWiggle;
    float Alpha;
    float Scale;
    float Stroke;
    Microsoft_Xna_Framework_Color Color;
    int32_t amount;
    int32_t minDigits;
    Monocle_Wiggler* wiggler;
    Monocle_Wiggler* iconWiggler;
    float flashTimer;
    System_String* sAmount;
    Monocle_MTexture* icon;
    Monocle_MTexture* x;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_DeathsCounter_VTABLE_DECL__ Celeste_DeathsCounter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DeathsCounter);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DeathsCounter

extern int32_t* Celeste_DeathsCounter_IconWidth_HANDLER__(void);
/* private const */ #define Celeste_DeathsCounter_IconWidth_REF__ (Celeste_DeathsCounter_IconWidth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DeathsCounter

extern /* public */ int32_t Celeste_DeathsCounter_get_Amount(Celeste_DeathsCounter* this__);
extern /* public */ void Celeste_DeathsCounter_set_Amount__System_Int32(Celeste_DeathsCounter* this__, int32_t value);
extern /* public */ int32_t Celeste_DeathsCounter_get_MinDigits(Celeste_DeathsCounter* this__);
extern /* public */ void Celeste_DeathsCounter_set_MinDigits__System_Int32(Celeste_DeathsCounter* this__, int32_t value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_DeathsCounter_get_RenderPosition(Celeste_DeathsCounter* this__);
extern /* public */ void Celeste_DeathsCounter__ctor__Celeste_AreaMode_System_Boolean_System_Int32_System_Int32(Celeste_DeathsCounter* this__, Celeste_AreaMode mode, bool centeredX, int32_t amount, int32_t minDigits);
extern /* private */ void Celeste_DeathsCounter_UpdateString(Celeste_DeathsCounter* this__);
extern /* public */ void Celeste_DeathsCounter_SetMode__Celeste_AreaMode(Celeste_DeathsCounter* this__, Celeste_AreaMode mode);
extern /* public */ void Celeste_DeathsCounter_Wiggle(Celeste_DeathsCounter* this__);
extern /* public override */ void Celeste_DeathsCounter_Update(Celeste_DeathsCounter* this__);
extern /* public override */ void Celeste_DeathsCounter_Render(Celeste_DeathsCounter* this__);

#endif

#ifdef __cplusplus
}
#endif
