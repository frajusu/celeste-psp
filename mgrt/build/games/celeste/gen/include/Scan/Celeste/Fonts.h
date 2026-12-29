// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Fonts Celeste_Fonts;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Fonts_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Fonts

// [1-1-2] Class layout
/* public static class */ struct Celeste_Fonts
{
    Celeste_Fonts_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Fonts_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Fonts);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Fonts

extern System_Collections_Generic_Dictionary_String_List_String__** Celeste_Fonts_paths_HANDLER__(void);
/* private static */ #define Celeste_Fonts_paths_REF__ (Celeste_Fonts_paths_HANDLER__())

extern System_Collections_Generic_Dictionary_String_PixelFont_** Celeste_Fonts_loadedFonts_HANDLER__(void);
/* private static */ #define Celeste_Fonts_loadedFonts_REF__ (Celeste_Fonts_loadedFonts_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Fonts

extern /* public static sealed */ Monocle_PixelFont* Celeste_Fonts_Load__System_String(System_String* face);
extern /* public static sealed */ Monocle_PixelFont* Celeste_Fonts_Get__System_String(System_String* face);
extern /* public static sealed */ void Celeste_Fonts_Unload__System_String(System_String* face);
extern /* public static sealed */ void Celeste_Fonts_Reload(void);
extern /* public static sealed */ void Celeste_Fonts_Prepare(void);
extern /* private static sealed */ System_String* Celeste_Fonts_ReadFntFace__System_String(System_String* path);
extern /* public static sealed */ void Celeste_Fonts_Log(void);

#endif

#ifdef __cplusplus
}
#endif
