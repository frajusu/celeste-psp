// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct System_Xml_XmlNode System_Xml_XmlNode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Xml_XmlNode_VTABLE_DECL___ System_Xml_XmlNode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlNode

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Xml_XmlNode_VTABLE_DECL___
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
};

// [1-1-2] Class layout
/* public abstract class */ struct System_Xml_XmlNode
{
    System_Xml_XmlNode_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Xml_XmlDocument* _document;
    System_Xml_XmlNode* _parent;
    System_Collections_Generic_List_XmlNode_* _children;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlNode);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlNode

extern /* private sealed */ System_Collections_IEnumerator* System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator(System_Xml_XmlNode* this__);
extern /* public virtual */ System_Xml_XmlElement* System_Xml_XmlNode_get_Item__System_String(System_Xml_XmlNode* this__, System_String* name);
extern /* public */ System_Collections_IEnumerator* System_Xml_XmlNode_GetEnumerator(System_Xml_XmlNode* this__);
extern /* public virtual */ System_String* System_Xml_XmlNode_get_Value(System_Xml_XmlNode* this__);
extern /* public virtual */ System_String* System_Xml_XmlNode_get_InnerText(System_Xml_XmlNode* this__);
extern /* public */ bool System_Xml_XmlNode_get_HasChildNodes(System_Xml_XmlNode* this__);
extern /* public */ System_Xml_XmlNodeList* System_Xml_XmlNode_get_ChildNodes(System_Xml_XmlNode* this__);
extern /* public virtual */ System_Xml_XmlAttributeCollection* System_Xml_XmlNode_get_Attributes(System_Xml_XmlNode* this__);
extern /* protected */ void System_Xml_XmlNode__ctor(System_Xml_XmlNode* this__);
extern /* internal */ System_Xml_XmlNodeList* System_Xml_XmlNode_DescendantElements__System_String(System_Xml_XmlNode* this__, System_String* name);
extern /* internal */ void System_Xml_XmlNode_AppendInnerText__System_Text_StringBuilder(System_Xml_XmlNode* this__, System_Text_StringBuilder* text);
extern /* internal static */ void System_Xml_XmlNode_CollectElements__System_Xml_XmlNode_System_String_System_Collections_Generic_List_XmlNode_(System_Xml_XmlNode* parent, System_String* name, System_Collections_Generic_List_XmlNode_* result);
extern /* public virtual */ System_Xml_XmlNode* System_Xml_XmlNode_AppendChild__System_Xml_XmlNode(System_Xml_XmlNode* this__, System_Xml_XmlNode* newChild);
extern /* public virtual */ void System_Xml_XmlNode_set_Value__System_String(System_Xml_XmlNode* this__, System_String* value);

#endif

#ifdef __cplusplus
}
#endif
