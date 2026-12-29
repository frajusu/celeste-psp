// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Xml.XmlElement

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Xml.XmlElement

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlElement.GetElementsByTagName(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlElement_GetElementsByTagName__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlNodeList* stack0_1__;
    System_String* stack1_0__;
} System_Xml_XmlElement_GetElementsByTagName__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlNodeList* System_Xml_XmlElement_GetElementsByTagName__System_String(System_Xml_XmlElement* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlElement_GetElementsByTagName__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    frame__.stack0_1__ = System_Xml_XmlNode_DescendantElements__System_String((System_Xml_XmlNode*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlElement.get_Name()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlElement_get_Name_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack0_1__;
} System_Xml_XmlElement_get_Name_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlElement_get_Name(System_Xml_XmlElement* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlElement_get_Name_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_name;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Xml.XmlElement.HasAttribute(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlElement_HasAttribute__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_1__;
    System_Xml_XmlAttribute* stack0_2__;
    System_String* stack1_0__;
} System_Xml_XmlElement_HasAttribute__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Xml_XmlElement_HasAttribute__System_String(System_Xml_XmlElement* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlElement_HasAttribute__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_attributes;
    if (frame__.stack0_1__ == NULL) goto IL_0018;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_attributes;
    frame__.stack1_0__ = name;
    frame__.stack0_2__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack1_1__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0018:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] System.Xml.XmlElement.GetAttribute(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlElement_GetAttribute__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlAttribute* local0__;
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_1__;
    System_Xml_XmlAttribute* stack0_3__;
    System_String* stack0_4__;
    System_String* stack1_0__;
} System_Xml_XmlElement_GetAttribute__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlElement_GetAttribute__System_String(System_Xml_XmlElement* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlElement_GetAttribute__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_attributes;
    if (frame__.stack0_1__ != NULL) goto IL_000b;
    stack0_2__ = NULL;
    { frame__.stack0_3__ = (System_Xml_XmlAttribute*)stack0_2__; goto IL_0017; };
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_attributes;
    frame__.stack1_0__ = name;
    frame__.stack0_3__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_1__, frame__.stack1_0__);
IL_0017:
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ != NULL) goto IL_0021;
    frame__.stack0_4__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0021:
    frame__.stack0_3__ = frame__.local0__;
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->get_Value((System_Xml_XmlNode*)frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlElement.get_Attributes()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlElement_get_Attributes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_1__;
    System_Xml_XmlAttributeCollection* stack1_0__;
} System_Xml_XmlElement_get_Attributes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlAttributeCollection* System_Xml_XmlElement_get_Attributes(System_Xml_XmlElement* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlElement_get_Attributes_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_attributes;
    if (frame__.stack0_1__ != NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Xml_XmlAttributeCollection);
    System_Xml_XmlAttributeCollection__ctor(frame__.stack1_0__);
    frame__.stack0_0__->_attributes = frame__.stack1_0__;
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_attributes;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Xml.XmlElement..ctor(System.Xml.XmlDocument,System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlElement__ctor__System_Xml_XmlDocument_System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlDocument* stack1_0__;
    System_String* stack1_1__;
    System_Xml_XmlElement* stack1_2__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} System_Xml_XmlElement__ctor__System_Xml_XmlDocument_System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlElement__ctor__System_Xml_XmlDocument_System_String_System_String_System_String(System_Xml_XmlElement* this__, System_Xml_XmlDocument* doc, System_String* prefix, System_String* localName, System_String* namespaceUri)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlElement__ctor__System_Xml_XmlDocument_System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Xml_XmlNode__ctor((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = doc;
    frame__.stack0_0__->_document = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = prefix;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0018;
    frame__.stack1_1__ = Scan_string18__;
IL_0018:
    frame__.stack0_0__->_prefix = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = localName;
    frame__.stack0_0__->_localName = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->_prefix;
    stack1_3__ = System_String_get_Length(frame__.stack1_1__);
    stack2_1__ = 0;
    if (stack1_3__ > stack2_1__) goto IL_0036;
    frame__.stack1_1__ = localName;
    goto IL_0047;
IL_0036:
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->_prefix;
    frame__.stack2_0__ = Scan_string61__;
    frame__.stack3_0__ = localName;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
IL_0047:
    frame__.stack0_0__->_name = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = namespaceUri;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0058;
    frame__.stack1_1__ = Scan_string18__;
IL_0058:
    frame__.stack0_0__->_namespaceUri = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Xml_XmlElement_VTABLE_DECL__ System_Xml_XmlElement_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (System_Xml_XmlNode* (*)(void*, System_Xml_XmlNode*))System_Xml_XmlNode_AppendChild__System_Xml_XmlNode,
    (System_Xml_XmlAttributeCollection* (*)(void*))System_Xml_XmlElement_get_Attributes,
    (System_String* (*)(void*))System_Xml_XmlNode_get_InnerText,
    (System_Xml_XmlElement* (*)(void*, System_String*))System_Xml_XmlNode_get_Item__System_String,
    (System_String* (*)(void*))System_Xml_XmlElement_get_Name,
    (System_String* (*)(void*))System_Xml_XmlNode_get_Value,
    (void (*)(void*, System_String*))System_Xml_XmlNode_set_Value__System_String,
    (System_Xml_XmlNodeList* (*)(void*, System_String*))System_Xml_XmlElement_GetElementsByTagName__System_String,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Xml_XmlElement_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Xml_XmlElement, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Xml_XmlElement, "System.Xml.XmlElement", IL2C_TYPE_REFERENCE, sizeof(System_Xml_XmlElement), System_Xml_XmlNode, 5, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlElement, _name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlElement, _localName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlElement, _prefix)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlElement, _namespaceUri)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlElement, _attributes)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Xml_XmlElement, System_Collections_IEnumerable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
