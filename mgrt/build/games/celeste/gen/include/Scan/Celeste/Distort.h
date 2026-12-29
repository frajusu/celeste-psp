// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Distort Celeste_Distort;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Distort_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Distort

// [1-1-2] Class layout
/* public static class */ struct Celeste_Distort
{
    Celeste_Distort_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Distort_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Distort);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Distort

extern Microsoft_Xna_Framework_Vector2* Celeste_Distort_anxietyOrigin_HANDLER__(void);
/* private static */ #define Celeste_Distort_anxietyOrigin_REF__ (Celeste_Distort_anxietyOrigin_HANDLER__())

extern float* Celeste_Distort_anxiety_HANDLER__(void);
/* private static */ #define Celeste_Distort_anxiety_REF__ (Celeste_Distort_anxiety_HANDLER__())

extern float* Celeste_Distort_gamerate_HANDLER__(void);
/* private static */ #define Celeste_Distort_gamerate_REF__ (Celeste_Distort_gamerate_HANDLER__())

extern float* Celeste_Distort_waterSine_HANDLER__(void);
/* private static */ #define Celeste_Distort_waterSine_REF__ (Celeste_Distort_waterSine_HANDLER__())

extern float* Celeste_Distort_WaterSineDirection_HANDLER__(void);
/* public static */ #define Celeste_Distort_WaterSineDirection_REF__ (Celeste_Distort_WaterSineDirection_HANDLER__())

extern float* Celeste_Distort_waterCameraY_HANDLER__(void);
/* private static */ #define Celeste_Distort_waterCameraY_REF__ (Celeste_Distort_waterCameraY_HANDLER__())

extern float* Celeste_Distort_waterAlpha_HANDLER__(void);
/* private static */ #define Celeste_Distort_waterAlpha_REF__ (Celeste_Distort_waterAlpha_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Distort

extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Celeste_Distort_get_AnxietyOrigin(void);
extern /* public static sealed */ void Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value);
extern /* public static sealed */ float Celeste_Distort_get_Anxiety(void);
extern /* public static sealed */ void Celeste_Distort_set_Anxiety__System_Single(float value);
extern /* public static sealed */ float Celeste_Distort_get_GameRate(void);
extern /* public static sealed */ void Celeste_Distort_set_GameRate__System_Single(float value);
extern /* public static sealed */ float Celeste_Distort_get_WaterSine(void);
extern /* public static sealed */ void Celeste_Distort_set_WaterSine__System_Single(float value);
extern /* public static sealed */ float Celeste_Distort_get_WaterCameraY(void);
extern /* public static sealed */ void Celeste_Distort_set_WaterCameraY__System_Single(float value);
extern /* public static sealed */ float Celeste_Distort_get_WaterAlpha(void);
extern /* public static sealed */ void Celeste_Distort_set_WaterAlpha__System_Single(float value);
extern /* public static sealed */ void Celeste_Distort_Render__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Graphics_Texture2D_System_Boolean(Microsoft_Xna_Framework_Graphics_Texture2D* source, Microsoft_Xna_Framework_Graphics_Texture2D* map, bool hasDistortion);

#endif

#ifdef __cplusplus
}
#endif
