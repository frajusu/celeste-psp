// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Xml_XmlComment System_Xml_XmlComment;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Xml_XmlNode_VTABLE_DECL___ System_Xml_XmlComment_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlComment

// [1-1-2] Class layout
/* public class */ struct System_Xml_XmlComment
{
    System_Xml_XmlComment_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Xml_XmlDocument* _document;
    System_Xml_XmlNode* _parent;
    System_Collections_Generic_List_XmlNode_* _children;
    System_String* _value;
};

// [1-5-2] VTable (Derived from System.Xml.XmlNode)
extern System_Xml_XmlComment_VTABLE_DECL__ System_Xml_XmlComment_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlComment);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlComment

extern /* public override */ System_String* System_Xml_XmlComment_get_Name(System_Xml_XmlComment* this__);
extern /* public override */ System_String* System_Xml_XmlComment_get_Value(System_Xml_XmlComment* this__);
extern /* public override */ System_String* System_Xml_XmlComment_get_InnerText(System_Xml_XmlComment* this__);
extern /* internal */ void System_Xml_XmlComment__ctor__System_String(System_Xml_XmlComment* this__, System_String* value);
extern /* public override */ void System_Xml_XmlComment_set_Value__System_String(System_Xml_XmlComment* this__, System_String* value);

#endif

#ifdef __cplusplus
}
#endif
