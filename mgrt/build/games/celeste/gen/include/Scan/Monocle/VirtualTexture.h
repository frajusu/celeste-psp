// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_VirtualTexture Monocle_VirtualTexture;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_VirtualAsset_VTABLE_DECL___ Monocle_VirtualTexture_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualTexture

// [1-1-2] Class layout
/* public class */ struct Monocle_VirtualTexture
{
    Monocle_VirtualTexture_VTABLE_DECL__* vptr0__;
    System_String* baseField0__;
    int32_t Width;
    int32_t Height;
    Microsoft_Xna_Framework_Graphics_Texture2D* texture;
    int32_t version;
    bool flatLoaded;
    int32_t lastUsedMs;
    int64_t flatBytes;
    float invW;
    float invH;
    Microsoft_Xna_Framework_Color color;
    System_String* _Path_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.VirtualAsset)
extern Monocle_VirtualTexture_VTABLE_DECL__ Monocle_VirtualTexture_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualTexture);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.VirtualTexture

extern int32_t* Monocle_VirtualTexture_ByteArraySize_HANDLER__(void);
/* private const */ #define Monocle_VirtualTexture_ByteArraySize_REF__ (Monocle_VirtualTexture_ByteArraySize_HANDLER__())

extern int32_t* Monocle_VirtualTexture_ByteArrayCheckSize_HANDLER__(void);
/* private const */ #define Monocle_VirtualTexture_ByteArrayCheckSize_REF__ (Monocle_VirtualTexture_ByteArrayCheckSize_HANDLER__())

extern int32_t* Monocle_VirtualTexture_MaxTextureSide_HANDLER__(void);
/* private const */ #define Monocle_VirtualTexture_MaxTextureSide_REF__ (Monocle_VirtualTexture_MaxTextureSide_HANDLER__())

extern int32_t* Monocle_VirtualTexture_nowMs_HANDLER__(void);
/* internal static */ #define Monocle_VirtualTexture_nowMs_REF__ (Monocle_VirtualTexture_nowMs_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualTexture

extern /* private */ void Monocle_VirtualTexture_UpdateInv(Monocle_VirtualTexture* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_Texture2D* Monocle_VirtualTexture_get_Texture(Monocle_VirtualTexture* this__);
extern /* public */ void Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(Monocle_VirtualTexture* this__, Microsoft_Xna_Framework_Graphics_Texture2D* value);
extern /* public */ System_String* Monocle_VirtualTexture_get_Path(Monocle_VirtualTexture* this__);
extern /* private */ void Monocle_VirtualTexture_set_Path__System_String(Monocle_VirtualTexture* this__, System_String* value);
extern /* public */ bool Monocle_VirtualTexture_get_IsDisposed(Monocle_VirtualTexture* this__);
extern /* internal */ void Monocle_VirtualTexture__ctor__System_String(Monocle_VirtualTexture* this__, System_String* path);
extern /* private */ bool Monocle_VirtualTexture_ReadDimensions(Monocle_VirtualTexture* this__);
extern /* private static */ il2c_arraytype(System_Byte)* Monocle_VirtualTexture_ReadRaw__System_String_System_Int32(System_String* path, int32_t count);
extern /* internal */ void Monocle_VirtualTexture__ctor__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(Monocle_VirtualTexture* this__, System_String* name, int32_t width, int32_t height, Microsoft_Xna_Framework_Color color);
extern /* internal override */ void Monocle_VirtualTexture_Unload(Monocle_VirtualTexture* this__);
extern /* internal override */ void Monocle_VirtualTexture_Reload(Monocle_VirtualTexture* this__);
extern /* public override */ void Monocle_VirtualTexture_Dispose(Monocle_VirtualTexture* this__);

#endif

#ifdef __cplusplus
}
#endif
