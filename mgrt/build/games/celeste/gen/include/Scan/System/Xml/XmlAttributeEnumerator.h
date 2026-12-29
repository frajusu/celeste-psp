// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal sealed class */ typedef struct System_Xml_XmlAttributeEnumerator System_Xml_XmlAttributeEnumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Xml_XmlAttributeEnumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlAttributeEnumerator

// [1-1-2] Class layout
/* internal sealed class */ struct System_Xml_XmlAttributeEnumerator
{
    System_Xml_XmlAttributeEnumerator_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_Collections_Generic_List_XmlAttribute_* _items;
    int32_t _index;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Xml_XmlAttributeEnumerator_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlAttributeEnumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlAttributeEnumerator

extern /* public sealed */ System_Object* System_Xml_XmlAttributeEnumerator_get_Current(System_Xml_XmlAttributeEnumerator* this__);
extern /* public sealed */ bool System_Xml_XmlAttributeEnumerator_MoveNext(System_Xml_XmlAttributeEnumerator* this__);
extern /* public sealed */ void System_Xml_XmlAttributeEnumerator_Reset(System_Xml_XmlAttributeEnumerator* this__);
extern /* internal sealed */ void System_Xml_XmlAttributeEnumerator__ctor__System_Collections_Generic_List_XmlAttribute_(System_Xml_XmlAttributeEnumerator* this__, System_Collections_Generic_List_XmlAttribute_* items);

#endif

#ifdef __cplusplus
}
#endif
