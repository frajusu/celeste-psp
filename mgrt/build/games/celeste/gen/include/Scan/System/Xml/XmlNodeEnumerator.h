// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal sealed class */ typedef struct System_Xml_XmlNodeEnumerator System_Xml_XmlNodeEnumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Xml_XmlNodeEnumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Xml.XmlNodeEnumerator

// [1-1-2] Class layout
/* internal sealed class */ struct System_Xml_XmlNodeEnumerator
{
    System_Xml_XmlNodeEnumerator_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_Collections_Generic_List_XmlNode_* _nodes;
    int32_t _index;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Xml_XmlNodeEnumerator_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Xml_XmlNodeEnumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Xml.XmlNodeEnumerator

extern /* public sealed */ System_Object* System_Xml_XmlNodeEnumerator_get_Current(System_Xml_XmlNodeEnumerator* this__);
extern /* public sealed */ bool System_Xml_XmlNodeEnumerator_MoveNext(System_Xml_XmlNodeEnumerator* this__);
extern /* public sealed */ void System_Xml_XmlNodeEnumerator_Reset(System_Xml_XmlNodeEnumerator* this__);
extern /* internal sealed */ void System_Xml_XmlNodeEnumerator__ctor__System_Collections_Generic_List_XmlNode_(System_Xml_XmlNodeEnumerator* this__, System_Collections_Generic_List_XmlNode_* nodes);

#endif

#ifdef __cplusplus
}
#endif
