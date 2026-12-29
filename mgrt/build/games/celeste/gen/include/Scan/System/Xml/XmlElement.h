// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Xml_XmlElement System_Xml_XmlElement;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Xml_XmlElement_VTABLE_DECL___ System_Xml_XmlElement_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlElement

// [1-2-3] Class VTable layout (Derived from System.Xml.XmlNode)
struct System_Xml_XmlElement_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    System_Xml_XmlNode* (*AppendChild__System_Xml_XmlNode)(void* this__, System_Xml_XmlNode* newChild);
    System_Xml_XmlAttributeCollection* (*get_Attributes)(void* this__);
    System_String* (*get_InnerText)(void* this__);
    System_Xml_XmlElement* (*get_Item__System_String)(void* this__, System_String* name);
    System_String* (*get_Name)(void* this__);
    System_String* (*get_Value)(void* this__);
    void (*set_Value__System_String)(void* this__, System_String* value);
    System_Xml_XmlNodeList* (*GetElementsByTagName__System_String)(void* this__, System_String* name);
};

// [1-1-2] Class layout
/* public class */ struct System_Xml_XmlElement
{
    System_Xml_XmlElement_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Xml_XmlDocument* _document;
    System_Xml_XmlNode* _parent;
    System_Collections_Generic_List_XmlNode_* _children;
    System_String* _name;
    System_String* _localName;
    System_String* _prefix;
    System_String* _namespaceUri;
    System_Xml_XmlAttributeCollection* _attributes;
};

// [1-5-2] VTable (Derived from System.Xml.XmlNode)
extern System_Xml_XmlElement_VTABLE_DECL__ System_Xml_XmlElement_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlElement);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlElement

extern /* public virtual */ System_Xml_XmlNodeList* System_Xml_XmlElement_GetElementsByTagName__System_String(System_Xml_XmlElement* this__, System_String* name);
extern /* public override */ System_String* System_Xml_XmlElement_get_Name(System_Xml_XmlElement* this__);
extern /* public */ bool System_Xml_XmlElement_HasAttribute__System_String(System_Xml_XmlElement* this__, System_String* name);
extern /* public */ System_String* System_Xml_XmlElement_GetAttribute__System_String(System_Xml_XmlElement* this__, System_String* name);
extern /* public override */ System_Xml_XmlAttributeCollection* System_Xml_XmlElement_get_Attributes(System_Xml_XmlElement* this__);
extern /* internal */ void System_Xml_XmlElement__ctor__System_Xml_XmlDocument_System_String_System_String_System_String(System_Xml_XmlElement* this__, System_Xml_XmlDocument* doc, System_String* prefix, System_String* localName, System_String* namespaceUri);

#endif

#ifdef __cplusplus
}
#endif
