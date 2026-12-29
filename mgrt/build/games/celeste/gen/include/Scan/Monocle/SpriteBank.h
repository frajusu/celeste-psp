// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_SpriteBank Monocle_SpriteBank;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_SpriteBank_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.SpriteBank

// [1-1-2] Class layout
/* public class */ struct Monocle_SpriteBank
{
    Monocle_SpriteBank_VTABLE_DECL__* vptr0__;
    Monocle_Atlas* Atlas;
    System_Xml_XmlDocument* XML;
    System_Collections_Generic_Dictionary_String_SpriteData_* SpriteData;
    System_Collections_Generic_Dictionary_String_String_* rawDefs;
    bool dropSources;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_SpriteBank_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_SpriteBank);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SpriteBank

extern /* public */ void Monocle_SpriteBank__ctor__Monocle_Atlas_System_Xml_XmlDocument(Monocle_SpriteBank* this__, Monocle_Atlas* atlas, System_Xml_XmlDocument* xml);
extern /* public */ void Monocle_SpriteBank__ctor__Monocle_Atlas_System_String(Monocle_SpriteBank* this__, Monocle_Atlas* atlas, System_String* xmlPath);
extern /* private static */ bool Monocle_SpriteBank_IsSpace__System_Char(wchar_t c);
extern /* private static */ bool Monocle_SpriteBank_IsNameEnd__System_Char(wchar_t c);
extern /* private static */ int32_t Monocle_SpriteBank_FindTagEnd__System_String_System_Int32(System_String* s, int32_t start);
extern /* private static */ bool Monocle_SpriteBank_StartsWith__System_String_System_Int32_System_String(System_String* s, int32_t pos, System_String* prefix);
extern /* private static */ bool Monocle_SpriteBank_NameEq__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name);
extern /* private static */ int32_t Monocle_SpriteBank_FindElementEnd__System_String_System_Int32_System_String(System_String* s, int32_t tagStart, System_String* name);
extern /* private static */ System_Collections_Generic_Dictionary_String_String_* Monocle_SpriteBank_SplitDefs__System_String(System_String* xml);
extern /* private static */ bool Monocle_SpriteBank_rawDefsContains__System_Collections_Generic_Dictionary_String_String__System_String(System_Collections_Generic_Dictionary_String_String_* d, System_String* key);
extern /* private static */ System_Xml_XmlElement* Monocle_SpriteBank_ParseRaw__System_String(System_String* raw);
extern /* private */ Monocle_SpriteData* Monocle_SpriteBank_FindOrBuild__System_String(Monocle_SpriteBank* this__, System_String* id);
extern /* public */ System_String* Monocle_SpriteBank_GetRawXml__System_String(Monocle_SpriteBank* this__, System_String* id);
extern /* public */ Monocle_SpriteData* Monocle_SpriteBank_GetData__System_String(Monocle_SpriteBank* this__, System_String* id);
extern /* public */ void Monocle_SpriteBank_MaterializeAll(Monocle_SpriteBank* this__);
extern /* public */ void Monocle_SpriteBank_ReleaseXml(Monocle_SpriteBank* this__);
extern /* public */ bool Monocle_SpriteBank_Has__System_String(Monocle_SpriteBank* this__, System_String* id);
extern /* public */ Monocle_Sprite* Monocle_SpriteBank_Create__System_String(Monocle_SpriteBank* this__, System_String* id);
extern /* public */ Monocle_Sprite* Monocle_SpriteBank_CreateOn__Monocle_Sprite_System_String(Monocle_SpriteBank* this__, Monocle_Sprite* sprite, System_String* id);

#endif

#ifdef __cplusplus
}
#endif
