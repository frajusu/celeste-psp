// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Xml_XmlDocument System_Xml_XmlDocument;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Xml_XmlNode_VTABLE_DECL___ System_Xml_XmlDocument_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlDocument

// [1-1-2] Class layout
/* public class */ struct System_Xml_XmlDocument
{
    System_Xml_XmlDocument_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Xml_XmlDocument* _document;
    System_Xml_XmlNode* _parent;
    System_Collections_Generic_List_XmlNode_* _children;
};

// [1-5-2] VTable (Derived from System.Xml.XmlNode)
extern System_Xml_XmlDocument_VTABLE_DECL__ System_Xml_XmlDocument_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlDocument);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlDocument

extern /* public */ void System_Xml_XmlDocument__ctor(System_Xml_XmlDocument* this__);
extern /* public */ System_Xml_XmlComment* System_Xml_XmlDocument_CreateComment__System_String(System_Xml_XmlDocument* this__, System_String* data);
extern /* public override */ System_String* System_Xml_XmlDocument_get_Name(System_Xml_XmlDocument* this__);
extern /* public */ void System_Xml_XmlDocument_Load__System_IO_Stream(System_Xml_XmlDocument* this__, System_IO_Stream* inStream);
extern /* public */ System_Xml_XmlElement* System_Xml_XmlDocument_get_DocumentElement(System_Xml_XmlDocument* this__);
extern /* public */ void System_Xml_XmlDocument_LoadXml__System_String(System_Xml_XmlDocument* this__, System_String* xml);
extern /* public */ System_Xml_XmlElement* System_Xml_XmlDocument_CreateElement__System_String(System_Xml_XmlDocument* this__, System_String* name);
extern /* public */ System_Xml_XmlAttribute* System_Xml_XmlDocument_CreateAttribute__System_String(System_Xml_XmlDocument* this__, System_String* name);

#endif

#ifdef __cplusplus
}
#endif
