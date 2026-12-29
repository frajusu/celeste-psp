// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Flagline Celeste_Flagline;
/* private struct */ typedef struct Celeste_Flagline_Cloth Celeste_Flagline_Cloth;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Flagline_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Flagline_Cloth_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Flagline

// [1-1-2] Class layout
/* public class */ struct Celeste_Flagline
{
    Celeste_Flagline_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* highlights;
    Microsoft_Xna_Framework_Color lineColor;
    Microsoft_Xna_Framework_Color pinColor;
    il2c_arraytype(Celeste_Flagline_Cloth)* clothes;
    float waveTimer;
    float ClothDroopAmount;
    Microsoft_Xna_Framework_Vector2 To;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Flagline_VTABLE_DECL__ Celeste_Flagline_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Flagline);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Flagline

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Flagline_get_From(Celeste_Flagline* this__);
extern /* public */ void Celeste_Flagline__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Flagline* this__, Microsoft_Xna_Framework_Vector2 to, Microsoft_Xna_Framework_Color lineColor, Microsoft_Xna_Framework_Color pinColor, il2c_arraytype(Microsoft_Xna_Framework_Color)* colors, int32_t minFlagHeight, int32_t maxFlagHeight, int32_t minFlagLength, int32_t maxFlagLength, int32_t minSpace, int32_t maxSpace);
extern /* public override */ void Celeste_Flagline_Update(Celeste_Flagline* this__);
extern /* public override */ void Celeste_Flagline_Render(Celeste_Flagline* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Flagline.Cloth

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Flagline_Cloth
{
    int32_t Color;
    int32_t Height;
    int32_t Length;
    int32_t Step;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Flagline_Cloth_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Flagline_Cloth);

#endif

#ifdef __cplusplus
}
#endif
