// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_VirtualContent Monocle_VirtualContent;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_VirtualContent_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualContent

// [1-1-2] Class layout
/* public static class */ struct Monocle_VirtualContent
{
    Monocle_VirtualContent_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_VirtualContent_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualContent);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.VirtualContent

extern System_Collections_Generic_List_VirtualAsset_** Monocle_VirtualContent_assets_HANDLER__(void);
/* private static */ #define Monocle_VirtualContent_assets_REF__ (Monocle_VirtualContent_assets_HANDLER__())

extern bool* Monocle_VirtualContent_reloading_HANDLER__(void);
/* private static */ #define Monocle_VirtualContent_reloading_REF__ (Monocle_VirtualContent_reloading_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualContent

extern /* public static sealed */ int32_t Monocle_VirtualContent_get_Count(void);
extern /* public static sealed */ Monocle_VirtualTexture* Monocle_VirtualContent_CreateTexture__System_String(System_String* path);
extern /* public static sealed */ Monocle_VirtualTexture* Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(System_String* name, int32_t width, int32_t height, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ Monocle_VirtualRenderTarget* Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(System_String* name, int32_t width, int32_t height, bool depth, bool preserve, int32_t multiSampleCount);
extern /* public static sealed */ void Monocle_VirtualContent_BySize(void);
extern /* public static sealed */ void Monocle_VirtualContent_ByName(void);
extern /* internal static sealed */ void Monocle_VirtualContent_Remove__Monocle_VirtualAsset(Monocle_VirtualAsset* asset);
extern /* internal static sealed */ void Monocle_VirtualContent_Reload(void);
extern /* internal static sealed */ void Monocle_VirtualContent_Unload(void);
extern /* internal static sealed */ int32_t Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(int32_t nowMs, int32_t idleMs);

#endif

#ifdef __cplusplus
}
#endif
