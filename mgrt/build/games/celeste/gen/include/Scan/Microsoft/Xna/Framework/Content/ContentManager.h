// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Content_ContentManager Microsoft_Xna_Framework_Content_ContentManager;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Content_ContentManager_VTABLE_DECL___ Microsoft_Xna_Framework_Content_ContentManager_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Content.ContentManager

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Microsoft_Xna_Framework_Content_ContentManager_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    Microsoft_Xna_Framework_Graphics_Effect* (*Load_Effect___System_String)(void* this__, System_String* assetName);
    Microsoft_Xna_Framework_Graphics_SpriteFont* (*Load_SpriteFont___System_String)(void* this__, System_String* assetName);
    Microsoft_Xna_Framework_Graphics_Texture2D* (*Load_Texture2D___System_String)(void* this__, System_String* assetName);
    void (*Unload)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Content_ContentManager
{
    Microsoft_Xna_Framework_Content_ContentManager_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_Collections_Generic_Dictionary_String_Object_* loadedAssets;
    System_Collections_Generic_List_IDisposable_* disposableAssets;
    System_IServiceProvider* serviceProvider;
    System_String* _RootDirectory_k__BackingField;
    System_Collections_Generic_List_Int32_* fontHandles;
};

// [1-5-2] VTable (Derived from System.Object)
extern Microsoft_Xna_Framework_Content_ContentManager_VTABLE_DECL__ Microsoft_Xna_Framework_Content_ContentManager_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Content_ContentManager);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Content.ContentManager

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetTexture_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetTexture_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetTexture_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetFont_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetFont_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetFont_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetSound_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetSound_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetSound_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetSong_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetSong_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetSong_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetModel_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetModel_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetModel_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetXnb_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetXnb_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetXnb_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetCube_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetCube_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetCube_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Content.ContentManager

extern /* public sealed */ void Microsoft_Xna_Framework_Content_ContentManager_Dispose(Microsoft_Xna_Framework_Content_ContentManager* this__);
extern /* public virtual */ Microsoft_Xna_Framework_Graphics_Effect* Microsoft_Xna_Framework_Content_ContentManager_Load_Effect___System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* assetName);
extern /* public */ System_String* Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory(Microsoft_Xna_Framework_Content_ContentManager* this__);
extern /* public virtual */ Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Content_ContentManager_Load_Texture2D___System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* assetName);
extern /* public */ void Microsoft_Xna_Framework_Content_ContentManager_set_RootDirectory__System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* value);
extern /* public virtual */ Microsoft_Xna_Framework_Graphics_SpriteFont* Microsoft_Xna_Framework_Content_ContentManager_Load_SpriteFont___System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* assetName);
extern /* public virtual */ void Microsoft_Xna_Framework_Content_ContentManager_Unload(Microsoft_Xna_Framework_Content_ContentManager* this__);
extern /* protected */ System_Object* Microsoft_Xna_Framework_Content_ContentManager_ReadAsset__System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* assetName);
extern /* public */ void Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider(Microsoft_Xna_Framework_Content_ContentManager* this__, System_IServiceProvider* serviceProvider);
extern /* private */ Microsoft_Xna_Framework_Graphics_SpriteFont* Microsoft_Xna_Framework_Content_ContentManager_LoadFont__System_Int32_System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, int32_t asset, System_String* assetName);
extern /* public */ void Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_IServiceProvider* serviceProvider, System_String* rootDirectory);

#endif

#ifdef __cplusplus
}
#endif
