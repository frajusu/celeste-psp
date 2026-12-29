// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_Xml_XmlAttributeCollection System_Xml_XmlAttributeCollection;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Xml_XmlAttributeCollection_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlAttributeCollection

// [1-1-2] Class layout
/* public sealed class */ struct System_Xml_XmlAttributeCollection
{
    System_Xml_XmlAttributeCollection_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_List_XmlAttribute_* _items;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Xml_XmlAttributeCollection_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlAttributeCollection);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlAttributeCollection

extern /* private sealed */ System_Collections_IEnumerator* System_Xml_XmlAttributeCollection_System_Collections_IEnumerable_GetEnumerator(System_Xml_XmlAttributeCollection* this__);
extern /* public sealed */ System_Xml_XmlAttribute* System_Xml_XmlAttributeCollection_get_ItemOf__System_String(System_Xml_XmlAttributeCollection* this__, System_String* name);
extern /* public sealed */ System_Collections_IEnumerator* System_Xml_XmlAttributeCollection_GetEnumerator(System_Xml_XmlAttributeCollection* this__);
extern /* public sealed */ void System_Xml_XmlAttributeCollection__ctor(System_Xml_XmlAttributeCollection* this__);
extern /* public sealed */ int32_t System_Xml_XmlAttributeCollection_Append__System_Xml_XmlAttribute(System_Xml_XmlAttributeCollection* this__, System_Xml_XmlAttribute* node);

#endif

#ifdef __cplusplus
}
#endif
