// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Glitch Celeste_Glitch;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Glitch_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Glitch

// [1-1-2] Class layout
/* public static class */ struct Celeste_Glitch
{
    Celeste_Glitch_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Glitch_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Glitch);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Glitch

extern float* Celeste_Glitch_Value_HANDLER__(void);
/* public static */ #define Celeste_Glitch_Value_REF__ (Celeste_Glitch_Value_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Glitch

extern /* public static sealed */ void Celeste_Glitch_Apply__Monocle_VirtualRenderTarget_System_Single_System_Single_System_Single(Monocle_VirtualRenderTarget* source, float timer, float seed, float amplitude);

#endif

#ifdef __cplusplus
}
#endif
