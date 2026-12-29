// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Xml.XmlComment

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Xml.XmlComment

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlComment.get_Name()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlComment_get_Name_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_Xml_XmlComment_get_Name_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlComment_get_Name(System_Xml_XmlComment* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlComment_get_Name_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5885__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlComment.get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlComment_get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlComment* stack0_0__;
    System_String* stack0_1__;
} System_Xml_XmlComment_get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlComment_get_Value(System_Xml_XmlComment* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlComment_get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlComment.get_InnerText()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlComment_get_InnerText_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlComment* stack0_0__;
    System_String* stack0_1__;
} System_Xml_XmlComment_get_InnerText_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlComment_get_InnerText(System_Xml_XmlComment* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlComment_get_InnerText_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Xml.XmlComment..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlComment__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlComment* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} System_Xml_XmlComment__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlComment__ctor__System_String(System_Xml_XmlComment* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlComment__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Xml_XmlNode__ctor((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack2_0__ = frame__.stack1_0__;
    if (frame__.stack2_0__ != NULL) goto IL_0011;
    frame__.stack1_0__ = Scan_string18__;
IL_0011:
    frame__.stack0_0__->_value = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlComment.set_Value(System.String)

//-------------------
// [3-2] Function body:

void System_Xml_XmlComment_set_Value__System_String(System_Xml_XmlComment* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Xml_XmlComment_VTABLE_DECL__ System_Xml_XmlComment_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (System_Xml_XmlNode* (*)(void*, System_Xml_XmlNode*))System_Xml_XmlNode_AppendChild__System_Xml_XmlNode,
    (System_Xml_XmlAttributeCollection* (*)(void*))System_Xml_XmlNode_get_Attributes,
    (System_String* (*)(void*))System_Xml_XmlComment_get_InnerText,
    (System_Xml_XmlElement* (*)(void*, System_String*))System_Xml_XmlNode_get_Item__System_String,
    (System_String* (*)(void*))System_Xml_XmlComment_get_Name,
    (System_String* (*)(void*))System_Xml_XmlComment_get_Value,
    (void (*)(void*, System_String*))System_Xml_XmlComment_set_Value__System_String,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Xml_XmlComment_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Xml_XmlComment, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Xml_XmlComment, "System.Xml.XmlComment", IL2C_TYPE_REFERENCE, sizeof(System_Xml_XmlComment), System_Xml_XmlNode, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlComment, _value)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Xml_XmlComment, System_Collections_IEnumerable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
