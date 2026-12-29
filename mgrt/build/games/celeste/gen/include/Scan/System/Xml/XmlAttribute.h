// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Xml_XmlAttribute System_Xml_XmlAttribute;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Xml_XmlNode_VTABLE_DECL___ System_Xml_XmlAttribute_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlAttribute

// [1-1-2] Class layout
/* public class */ struct System_Xml_XmlAttribute
{
    System_Xml_XmlAttribute_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Xml_XmlDocument* _document;
    System_Xml_XmlNode* _parent;
    System_Collections_Generic_List_XmlNode_* _children;
    System_String* _name;
    System_String* _localName;
    System_String* _prefix;
    System_String* _namespaceUri;
    System_String* _value;
};

// [1-5-2] VTable (Derived from System.Xml.XmlNode)
extern System_Xml_XmlAttribute_VTABLE_DECL__ System_Xml_XmlAttribute_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlAttribute);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlAttribute

extern /* public override */ System_String* System_Xml_XmlAttribute_get_Name(System_Xml_XmlAttribute* this__);
extern /* public override */ System_String* System_Xml_XmlAttribute_get_Value(System_Xml_XmlAttribute* this__);
extern /* public override */ System_String* System_Xml_XmlAttribute_get_InnerText(System_Xml_XmlAttribute* this__);
extern /* public override */ void System_Xml_XmlAttribute_set_Value__System_String(System_Xml_XmlAttribute* this__, System_String* value);
extern /* internal */ void System_Xml_XmlAttribute__ctor__System_Xml_XmlDocument_System_String_System_String_System_String(System_Xml_XmlAttribute* this__, System_Xml_XmlDocument* doc, System_String* prefix, System_String* localName, System_String* namespaceUri);

#endif

#ifdef __cplusplus
}
#endif
