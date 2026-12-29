// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Xml_XmlNodeList System_Xml_XmlNodeList;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Xml_XmlNodeList_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlNodeList

// [1-1-2] Class layout
/* public class */ struct System_Xml_XmlNodeList
{
    System_Xml_XmlNodeList_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_List_XmlNode_* _nodes;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Xml_XmlNodeList_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlNodeList);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlNodeList

extern /* private sealed */ System_Collections_IEnumerator* System_Xml_XmlNodeList_System_Collections_IEnumerable_GetEnumerator(System_Xml_XmlNodeList* this__);
extern /* public */ System_Collections_IEnumerator* System_Xml_XmlNodeList_GetEnumerator(System_Xml_XmlNodeList* this__);
extern /* internal */ void System_Xml_XmlNodeList__ctor__System_Collections_Generic_List_XmlNode_(System_Xml_XmlNodeList* this__, System_Collections_Generic_List_XmlNode_* nodes);

#endif

#ifdef __cplusplus
}
#endif
