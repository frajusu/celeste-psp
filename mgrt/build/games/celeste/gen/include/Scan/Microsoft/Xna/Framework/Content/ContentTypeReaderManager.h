// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Content_ContentTypeReaderManager Microsoft_Xna_Framework_Content_ContentTypeReaderManager;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Content_ContentTypeReaderManager_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Content.ContentTypeReaderManager

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Content_ContentTypeReaderManager
{
    Microsoft_Xna_Framework_Content_ContentTypeReaderManager_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Content_ContentTypeReaderManager_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Content_ContentTypeReaderManager);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Content.ContentTypeReaderManager

extern Microsoft_Xna_Framework_Content_MgrtContentReaderFactory** Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Factory_HANDLER__(void);
/* public static */ #define Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Factory_REF__ (Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Factory_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Content.ContentTypeReaderManager

extern /* internal static sealed */ Microsoft_Xna_Framework_Content_ContentTypeReader* Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Create__System_String(System_String* xnbName);
extern /* internal static sealed */ System_String* Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Normalize__System_String(System_String* name);

#endif

#ifdef __cplusplus
}
#endif
