// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Microsoft_Xna_Framework_MathHelper Microsoft_Xna_Framework_MathHelper;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_MathHelper_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.MathHelper

// [1-1-2] Class layout
/* public static class */ struct Microsoft_Xna_Framework_MathHelper
{
    Microsoft_Xna_Framework_MathHelper_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_MathHelper_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_MathHelper);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.MathHelper

extern float* Microsoft_Xna_Framework_MathHelper_E_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_MathHelper_E_REF__ (Microsoft_Xna_Framework_MathHelper_E_HANDLER__())

extern float* Microsoft_Xna_Framework_MathHelper_Log10E_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_MathHelper_Log10E_REF__ (Microsoft_Xna_Framework_MathHelper_Log10E_HANDLER__())

extern float* Microsoft_Xna_Framework_MathHelper_Log2E_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_MathHelper_Log2E_REF__ (Microsoft_Xna_Framework_MathHelper_Log2E_HANDLER__())

extern float* Microsoft_Xna_Framework_MathHelper_Pi_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_MathHelper_Pi_REF__ (Microsoft_Xna_Framework_MathHelper_Pi_HANDLER__())

extern float* Microsoft_Xna_Framework_MathHelper_PiOver2_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_MathHelper_PiOver2_REF__ (Microsoft_Xna_Framework_MathHelper_PiOver2_HANDLER__())

extern float* Microsoft_Xna_Framework_MathHelper_PiOver4_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_MathHelper_PiOver4_REF__ (Microsoft_Xna_Framework_MathHelper_PiOver4_HANDLER__())

extern float* Microsoft_Xna_Framework_MathHelper_TwoPi_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_MathHelper_TwoPi_REF__ (Microsoft_Xna_Framework_MathHelper_TwoPi_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.MathHelper

extern /* public static sealed */ float Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(float value, float min, float max);
extern /* public static sealed */ float Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(float value1, float value2, float amount);
extern /* public static sealed */ float Microsoft_Xna_Framework_MathHelper_Min__System_Single_System_Single(float value1, float value2);
extern /* public static sealed */ float Microsoft_Xna_Framework_MathHelper_Max__System_Single_System_Single(float value1, float value2);
extern /* public static sealed */ float Microsoft_Xna_Framework_MathHelper_Sin__System_Single(float x);
extern /* public static sealed */ int32_t Microsoft_Xna_Framework_MathHelper_Clamp__System_Int32_System_Int32_System_Int32(int32_t value, int32_t min, int32_t max);
extern /* public static sealed */ float Microsoft_Xna_Framework_MathHelper_Cos__System_Single(float x);

#endif

#ifdef __cplusplus
}
#endif
