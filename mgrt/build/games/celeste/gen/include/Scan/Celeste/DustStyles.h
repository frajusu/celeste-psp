// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_DustStyles Celeste_DustStyles;
/* public struct */ typedef struct Celeste_DustStyles_DustStyle Celeste_DustStyles_DustStyle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_DustStyles_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_DustStyles_DustStyle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DustStyles

// [1-1-2] Class layout
/* public static class */ struct Celeste_DustStyles
{
    Celeste_DustStyles_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DustStyles_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustStyles);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DustStyles

extern System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_** Celeste_DustStyles_Styles_HANDLER__(void);
/* public static */ #define Celeste_DustStyles_Styles_REF__ (Celeste_DustStyles_Styles_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustStyles

extern /* public static sealed */ Celeste_DustStyles_DustStyle Celeste_DustStyles_Get__Celeste_Session(Celeste_Session* session);
extern /* public static sealed */ Celeste_DustStyles_DustStyle Celeste_DustStyles_Get__Monocle_Scene(Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.DustStyles.DustStyle

// [1-1-2] Struct layout
/* public struct */ struct Celeste_DustStyles_DustStyle
{
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* EdgeColors;
    Microsoft_Xna_Framework_Color EyeColor;
    System_String* EyeTextures;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_DustStyles_DustStyle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustStyles_DustStyle);

#endif

#ifdef __cplusplus
}
#endif
