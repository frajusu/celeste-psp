// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct SimplexNoise_Noise SimplexNoise_Noise;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ SimplexNoise_Noise_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] SimplexNoise.Noise

// [1-1-2] Class layout
/* public class */ struct SimplexNoise_Noise
{
    SimplexNoise_Noise_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define SimplexNoise_Noise_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(SimplexNoise_Noise);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: SimplexNoise.Noise

extern il2c_arraytype(System_Byte)** SimplexNoise_Noise_perm_HANDLER__(void);
/* public static */ #define SimplexNoise_Noise_perm_REF__ (SimplexNoise_Noise_perm_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: SimplexNoise.Noise

extern /* public static */ float SimplexNoise_Noise_Generate__System_Single(float x);
extern /* public static */ float SimplexNoise_Noise_Generate__System_Single_System_Single(float x, float y);
extern /* public static */ float SimplexNoise_Noise_Generate__System_Single_System_Single_System_Single(float x, float y, float z);
extern /* private static */ int32_t SimplexNoise_Noise_FastFloor__System_Single(float x);
extern /* private static */ int32_t SimplexNoise_Noise_Mod__System_Int32_System_Int32(int32_t x, int32_t m);
extern /* private static */ float SimplexNoise_Noise_grad__System_Int32_System_Single(int32_t hash, float x);
extern /* private static */ float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single(int32_t hash, float x, float y);
extern /* private static */ float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single(int32_t hash, float x, float y, float z);
extern /* private static */ float SimplexNoise_Noise_grad__System_Int32_System_Single_System_Single_System_Single_System_Single(int32_t hash, float x, float y, float z, float t);
extern /* public */ void SimplexNoise_Noise__ctor(SimplexNoise_Noise* this__);

#endif

#ifdef __cplusplus
}
#endif
