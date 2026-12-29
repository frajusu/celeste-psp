// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_VCAs Celeste_VCAs;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_VCAs_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.VCAs

// [1-1-2] Class layout
/* public static class */ struct Celeste_VCAs
{
    Celeste_VCAs_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_VCAs_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_VCAs);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.VCAs

extern System_String** Celeste_VCAs_MUSIC_HANDLER__(void);
/* public const */ #define Celeste_VCAs_MUSIC_REF__ (Celeste_VCAs_MUSIC_HANDLER__())

extern System_String** Celeste_VCAs_GAMEPLAY_SFX_HANDLER__(void);
/* public const */ #define Celeste_VCAs_GAMEPLAY_SFX_REF__ (Celeste_VCAs_GAMEPLAY_SFX_HANDLER__())

extern System_String** Celeste_VCAs_UI_SFX_HANDLER__(void);
/* public const */ #define Celeste_VCAs_UI_SFX_REF__ (Celeste_VCAs_UI_SFX_HANDLER__())

#endif

#ifdef __cplusplus
}
#endif
