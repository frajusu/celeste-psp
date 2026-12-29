// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Microsoft_Xna_Framework_TitleContainer Microsoft_Xna_Framework_TitleContainer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_TitleContainer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.TitleContainer

// [1-1-2] Class layout
/* public static class */ struct Microsoft_Xna_Framework_TitleContainer
{
    Microsoft_Xna_Framework_TitleContainer_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_TitleContainer_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_TitleContainer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.TitleContainer

extern int32_t* Microsoft_Xna_Framework_TitleContainer_AssetRaw_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_TitleContainer_AssetRaw_REF__ (Microsoft_Xna_Framework_TitleContainer_AssetRaw_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.TitleContainer

extern /* public static sealed */ int32_t Microsoft_Xna_Framework_TitleContainer_HeapEnd(void);
extern /* public static sealed */ int32_t Microsoft_Xna_Framework_TitleContainer_ReadRaw__System_String_System_Int32_System_Array__System_Byte(System_String* name, int32_t offset, il2c_arraytype(System_Byte)* buffer);
extern /* public static sealed */ Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_TitleContainer_CreatePagedTexture__System_Int32_System_Int32_System_String(int32_t width, int32_t height, System_String* pagesName);
extern /* public static sealed */ Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_TitleContainer_CreateVirtualTexture__System_String_System_Int32(System_String* name, int32_t maxSide);
extern /* public static sealed */ int32_t Microsoft_Xna_Framework_TitleContainer_ReadRawInto__System_String_System_Int32_System_Array__System_Byte_System_Int32_System_Int32(System_String* name, int32_t offset, il2c_arraytype(System_Byte)* buffer, int32_t bufferOffset, int32_t count);
extern /* public static sealed */ bool Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type(System_Object* obj, System_Type* type);
extern /* public static sealed */ System_IO_Stream* Microsoft_Xna_Framework_TitleContainer_OpenStream__System_String(System_String* name);
extern /* private static sealed */ int32_t Microsoft_Xna_Framework_TitleContainer_Find__System_String(System_String* name);

#endif

#ifdef __cplusplus
}
#endif
