// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Atlas Monocle_Atlas;
/* public enum */ typedef int32_t Monocle_Atlas_AtlasDataFormat;
/* private struct */ typedef struct Monocle_Atlas_Entry Monocle_Atlas_Entry;
/* private struct */ typedef struct Monocle_Atlas_SingleEntry Monocle_Atlas_SingleEntry;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Atlas_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_Atlas_AtlasDataFormat_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Monocle_Atlas_Entry_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Monocle_Atlas_SingleEntry_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Atlas

// [1-1-2] Class layout
/* public class */ struct Monocle_Atlas
{
    Monocle_Atlas_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_VirtualTexture_* Sources;
    System_Collections_Generic_Dictionary_String_MTexture_* textures;
    System_Collections_Generic_Dictionary_String_Int32_* textureIndex;
    System_Collections_Generic_List_Atlas_Entry_* entries;
    System_Collections_Generic_List_MTexture_* entryParents;
    System_Collections_Generic_Dictionary_String_Int32_* singleIndex;
    System_Collections_Generic_List_Atlas_SingleEntry_* singles;
    System_Collections_Generic_Dictionary_String_List_MTexture__* orderedTexturesCache;
    System_Collections_Generic_Dictionary_String_String_* links;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Atlas_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Atlas);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Atlas

extern /* public */ int32_t Monocle_Atlas_get_MaterializedCount(Monocle_Atlas* this__);
extern /* public */ int32_t Monocle_Atlas_get_PendingCount(Monocle_Atlas* this__);
extern /* public */ Monocle_MTexture* Monocle_Atlas_get_Item__System_String(Monocle_Atlas* this__, System_String* id);
extern /* public */ void Monocle_Atlas_set_Item__System_String_Monocle_MTexture(Monocle_Atlas* this__, System_String* id, Monocle_MTexture* value);
extern /* private */ bool Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF(Monocle_Atlas* this__, System_String* id, Monocle_MTexture** m);
extern /* public static */ Monocle_Atlas* Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(System_String* path, Monocle_Atlas_AtlasDataFormat format);
extern /* private static */ void Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat(Monocle_Atlas* atlas, System_String* path, Monocle_Atlas_AtlasDataFormat format);
extern /* public static */ Monocle_Atlas* Monocle_Atlas_FromMultiAtlas__System_String_System_Array__System_String_Monocle_Atlas_AtlasDataFormat(System_String* rootPath, il2c_arraytype(System_String)* dataPath, Monocle_Atlas_AtlasDataFormat format);
extern /* public static */ Monocle_Atlas* Monocle_Atlas_FromMultiAtlas__System_String_System_String_Monocle_Atlas_AtlasDataFormat(System_String* rootPath, System_String* filename, Monocle_Atlas_AtlasDataFormat format);
extern /* public static */ Monocle_Atlas* Monocle_Atlas_FromDirectory__System_String(System_String* path);
extern /* public */ bool Monocle_Atlas_Has__System_String(Monocle_Atlas* this__, System_String* id);
extern /* public */ Monocle_MTexture* Monocle_Atlas_GetOrDefault__System_String_Monocle_MTexture(Monocle_Atlas* this__, System_String* id, Monocle_MTexture* defaultTexture);
extern /* public */ System_Collections_Generic_List_MTexture_* Monocle_Atlas_GetAtlasSubtextures__System_String(Monocle_Atlas* this__, System_String* key);
extern /* private */ Monocle_MTexture* Monocle_Atlas_GetAtlasSubtextureFromCacheAt__System_String_System_Int32(Monocle_Atlas* this__, System_String* key, int32_t index);
extern /* private */ Monocle_MTexture* Monocle_Atlas_GetAtlasSubtextureFromAtlasAt__System_String_System_Int32(Monocle_Atlas* this__, System_String* key, int32_t index);
extern /* public */ Monocle_MTexture* Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32(Monocle_Atlas* this__, System_String* key, int32_t index);
extern /* public */ Monocle_MTexture* Monocle_Atlas_GetLinkedTexture__System_String(Monocle_Atlas* this__, System_String* key);
extern /* public */ void Monocle_Atlas_Dispose(Monocle_Atlas* this__);
extern /* private static */ int32_t Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ int16_t Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ int32_t Monocle_Atlas_BinStrLen__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ void Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ System_String* Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ int32_t Monocle_Atlas_BinCountEntries__System_Array__System_Byte_System_Boolean(il2c_arraytype(System_Byte)* b, bool noAtlas);
extern /* public */ void Monocle_Atlas__ctor(Monocle_Atlas* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.Atlas.AtlasDataFormat

// [1-1-1] Enum layout
/* public enum */ static const Monocle_Atlas_AtlasDataFormat Monocle_Atlas_AtlasDataFormat_TexturePacker_Sparrow = 0;
/* public enum */ static const Monocle_Atlas_AtlasDataFormat Monocle_Atlas_AtlasDataFormat_CrunchXml = 1;
/* public enum */ static const Monocle_Atlas_AtlasDataFormat Monocle_Atlas_AtlasDataFormat_CrunchBinary = 2;
/* public enum */ static const Monocle_Atlas_AtlasDataFormat Monocle_Atlas_AtlasDataFormat_CrunchXmlOrBinary = 3;
/* public enum */ static const Monocle_Atlas_AtlasDataFormat Monocle_Atlas_AtlasDataFormat_CrunchBinaryNoAtlas = 4;
/* public enum */ static const Monocle_Atlas_AtlasDataFormat Monocle_Atlas_AtlasDataFormat_Packer = 5;
/* public enum */ static const Monocle_Atlas_AtlasDataFormat Monocle_Atlas_AtlasDataFormat_PackerNoAtlas = 6;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_Atlas_AtlasDataFormat_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Atlas_AtlasDataFormat);

////////////////////////////////////////////////////////////
// [1] Monocle.Atlas.Entry

// [1-1-2] Struct layout
/* private struct */ struct Monocle_Atlas_Entry
{
    int16_t x;
    int16_t y;
    int16_t w;
    int16_t h;
    int16_t ox;
    int16_t oy;
    int16_t fw;
    int16_t fh;
    int16_t source;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Monocle_Atlas_Entry_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Atlas_Entry);

////////////////////////////////////////////////////////////
// [1] Monocle.Atlas.SingleEntry

// [1-1-2] Struct layout
/* private struct */ struct Monocle_Atlas_SingleEntry
{
    System_String* path;
    int16_t ox;
    int16_t oy;
    int16_t fw;
    int16_t fh;
    uint8_t full;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Monocle_Atlas_SingleEntry_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Atlas_SingleEntry);

#endif

#ifdef __cplusplus
}
#endif
