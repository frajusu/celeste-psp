// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct System_Xml_XmlParser System_Xml_XmlParser;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Xml_XmlParser_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlParser

// [1-1-2] Class layout
/* internal static class */ struct System_Xml_XmlParser
{
    System_Xml_XmlParser_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Xml_XmlParser_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlParser);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlParser

extern /* public static sealed */ void System_Xml_XmlParser_ParseInto__System_Xml_XmlDocument_System_String(System_Xml_XmlDocument* doc, System_String* text);
extern /* private static sealed */ void System_Xml_XmlParser_AppendTextChunk__System_Xml_XmlNode_System_String_System_Int32_System_Int32(System_Xml_XmlNode* current, System_String* text, int32_t start, int32_t length);
extern /* private static sealed */ bool System_Xml_XmlParser_StartsWith__System_String_System_Int32_System_String(System_String* text, int32_t pos, System_String* prefix);
extern /* private static sealed */ bool System_Xml_XmlParser_IsNameEnd__System_Char(wchar_t c);
extern /* private static sealed */ bool System_Xml_XmlParser_IsSpace__System_Char(wchar_t c);
extern /* private static sealed */ System_String* System_Xml_XmlParser_DecodeEntities__System_String(System_String* s);
extern /* private static sealed */ int32_t System_Xml_XmlParser_DecodeEntity__System_String(System_String* entity);
extern /* private static sealed */ int32_t System_Xml_XmlParser_HexValue__System_Char(wchar_t c);

#endif

#ifdef __cplusplus
}
#endif
