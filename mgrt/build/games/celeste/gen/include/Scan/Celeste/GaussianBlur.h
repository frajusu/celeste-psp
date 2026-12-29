// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_GaussianBlur Celeste_GaussianBlur;
/* public enum */ typedef int32_t Celeste_GaussianBlur_Samples;
/* public enum */ typedef int32_t Celeste_GaussianBlur_Direction;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_GaussianBlur_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_GaussianBlur_Samples_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_GaussianBlur_Direction_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GaussianBlur

// [1-1-2] Class layout
/* public static class */ struct Celeste_GaussianBlur
{
    Celeste_GaussianBlur_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_GaussianBlur_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GaussianBlur);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GaussianBlur

extern il2c_arraytype(System_String)** Celeste_GaussianBlur_techniques_HANDLER__(void);
/* private static */ #define Celeste_GaussianBlur_techniques_REF__ (Celeste_GaussianBlur_techniques_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GaussianBlur

extern /* public static sealed */ Microsoft_Xna_Framework_Graphics_Texture2D* Celeste_GaussianBlur_Blur__Microsoft_Xna_Framework_Graphics_Texture2D_Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_System_Single_System_Boolean_Celeste_GaussianBlur_Samples_System_Single_Celeste_GaussianBlur_Direction_System_Single(Microsoft_Xna_Framework_Graphics_Texture2D* texture, Monocle_VirtualRenderTarget* temp, Monocle_VirtualRenderTarget* output, float fade, bool clear, Celeste_GaussianBlur_Samples samples, float sampleScale, Celeste_GaussianBlur_Direction direction, float alpha);

////////////////////////////////////////////////////////////
// [1] Celeste.GaussianBlur.Samples

// [1-1-1] Enum layout
/* public enum */ static const Celeste_GaussianBlur_Samples Celeste_GaussianBlur_Samples_Three = 0;
/* public enum */ static const Celeste_GaussianBlur_Samples Celeste_GaussianBlur_Samples_Five = 1;
/* public enum */ static const Celeste_GaussianBlur_Samples Celeste_GaussianBlur_Samples_Nine = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_GaussianBlur_Samples_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GaussianBlur_Samples);

////////////////////////////////////////////////////////////
// [1] Celeste.GaussianBlur.Direction

// [1-1-1] Enum layout
/* public enum */ static const Celeste_GaussianBlur_Direction Celeste_GaussianBlur_Direction_Both = 0;
/* public enum */ static const Celeste_GaussianBlur_Direction Celeste_GaussianBlur_Direction_Horizontal = 1;
/* public enum */ static const Celeste_GaussianBlur_Direction Celeste_GaussianBlur_Direction_Vertical = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_GaussianBlur_Direction_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GaussianBlur_Direction);

#endif

#ifdef __cplusplus
}
#endif
