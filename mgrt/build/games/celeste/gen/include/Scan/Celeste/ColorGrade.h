// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_ColorGrade Celeste_ColorGrade;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_ColorGrade_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ColorGrade

// [1-1-2] Class layout
/* public static class */ struct Celeste_ColorGrade
{
    Celeste_ColorGrade_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ColorGrade_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ColorGrade);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ColorGrade

extern bool* Celeste_ColorGrade_Enabled_HANDLER__(void);
/* public static */ #define Celeste_ColorGrade_Enabled_REF__ (Celeste_ColorGrade_Enabled_HANDLER__())

extern Monocle_MTexture** Celeste_ColorGrade_from_HANDLER__(void);
/* private static */ #define Celeste_ColorGrade_from_REF__ (Celeste_ColorGrade_from_HANDLER__())

extern Monocle_MTexture** Celeste_ColorGrade_to_HANDLER__(void);
/* private static */ #define Celeste_ColorGrade_to_REF__ (Celeste_ColorGrade_to_HANDLER__())

extern float* Celeste_ColorGrade_percent_HANDLER__(void);
/* private static */ #define Celeste_ColorGrade_percent_REF__ (Celeste_ColorGrade_percent_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ColorGrade

extern /* public static sealed */ Microsoft_Xna_Framework_Graphics_Effect* Celeste_ColorGrade_get_Effect(void);
extern /* public static sealed */ float Celeste_ColorGrade_get_Percent(void);
extern /* public static sealed */ void Celeste_ColorGrade_set_Percent__System_Single(float value);
extern /* public static sealed */ void Celeste_ColorGrade_Set__Monocle_MTexture(Monocle_MTexture* grade);
extern /* public static sealed */ void Celeste_ColorGrade_Set__Monocle_MTexture_Monocle_MTexture_System_Single(Monocle_MTexture* fromTex, Monocle_MTexture* toTex, float p);

#endif

#ifdef __cplusplus
}
#endif
