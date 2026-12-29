// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Xml.XmlDocument

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Xml.XmlDocument

///////////////////////////////////////
// [3] System.Xml.XmlDocument..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlDocument__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* stack0_0__;
    System_Xml_XmlDocument* stack1_0__;
} System_Xml_XmlDocument__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlDocument__ctor(System_Xml_XmlDocument* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlDocument__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Xml_XmlNode__ctor((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->_document = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlDocument.CreateComment(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlDocument_CreateComment__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Xml_XmlComment* stack0_1__;
} System_Xml_XmlDocument_CreateComment__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlComment* System_Xml_XmlDocument_CreateComment__System_String(System_Xml_XmlDocument* this__, System_String* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlDocument_CreateComment__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Xml_XmlComment);
    System_Xml_XmlComment__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlDocument.get_Name()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlDocument_get_Name_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_Xml_XmlDocument_get_Name_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlDocument_get_Name(System_Xml_XmlDocument* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlDocument_get_Name_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5871__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Xml.XmlDocument.Load(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlDocument_Load__System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_IO_MemoryStream* local6__;
    System_IO_Stream* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_IO_IOException* stack0_5__;
    System_IO_MemoryStream* stack0_6__;
    il2c_arraytype(System_Byte)* stack0_7__;
    System_Xml_XmlDocument* stack0_11__;
    System_IO_Stream* stack1_0__;
    System_IO_MemoryStream* stack1_3__;
    System_Text_Encoding* stack1_4__;
    System_String* stack1_5__;
    il2c_arraytype(System_Byte)* stack1_6__;
    il2c_arraytype(System_Byte)* stack2_0__;
    il2c_arraytype(System_Byte)* stack3_1__;
} System_Xml_XmlDocument_Load__System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlDocument_Load__System_IO_Stream(System_Xml_XmlDocument* this__, System_IO_Stream* inStream)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int64_t local3__ = 0LL;
    int32_t local4__ = 0;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int64_t stack0_4__;
    uintptr_t stack0_8__;
    int32_t stack0_9__;
    uint8_t stack0_10__;
    int64_t stack1_1__;
    int32_t stack1_2__;
    uintptr_t stack1_7__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    uintptr_t stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlDocument_Load__System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = inStream;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5872__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_0__ = inStream;
    stack0_3__ = frame__.stack0_0__->vptr0__->get_CanSeek(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_0073;
    frame__.stack0_0__ = inStream;
    stack0_4__ = frame__.stack0_0__->vptr0__->get_Length(frame__.stack0_0__);
    frame__.stack1_0__ = inStream;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Position(frame__.stack1_0__);
    stack0_4__ = stack0_4__ - stack1_1__;
    local3__ = stack0_4__;
    stack0_4__ = local3__;
    stack1_2__ = 0;
    stack1_1__ = (int64_t)stack1_2__;
    if (stack0_4__ < stack1_1__) goto IL_0032;
    stack0_4__ = local3__;
    stack1_2__ = 2147483647;
    stack1_1__ = (int64_t)stack1_2__;
    if (stack0_4__ <= stack1_1__) goto IL_003d;
IL_0032:
    frame__.stack0_1__ = Scan_string5873__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_IO_IOException);
    System_IO_IOException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_003d:
    stack0_4__ = local3__;
    stack0_9__ = (int32_t)stack0_4__;
    frame__.stack0_7__ = il2c_new_array(System_Byte, stack0_9__);
    frame__.local0__ = frame__.stack0_7__;
    stack0_9__ = 0;
    local4__ = stack0_9__;
    goto IL_0067;
IL_004a:
    frame__.stack0_0__ = inStream;
    frame__.stack1_6__ = frame__.local0__;
    stack2_1__ = local4__;
    frame__.stack3_1__ = frame__.local0__;
    stack3_2__ = (uintptr_t)frame__.stack3_1__->Length;
    stack3_0__ = (int32_t)stack3_2__;
    stack4_0__ = local4__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack0_9__ = frame__.stack0_0__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_6__, stack2_1__, stack3_0__);
    local5__ = stack0_9__;
    stack0_9__ = local5__;
    stack1_2__ = 0;
    if (stack0_9__ <= stack1_2__) goto IL_006e;
    stack0_9__ = local4__;
    stack1_2__ = local5__;
    stack0_9__ = stack0_9__ + stack1_2__;
    local4__ = stack0_9__;
IL_0067:
    stack0_9__ = local4__;
    frame__.stack1_6__ = frame__.local0__;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_2__ = (int32_t)stack1_7__;
    if (stack0_9__ < stack1_2__) goto IL_004a;
IL_006e:
    stack0_9__ = local4__;
    local1__ = stack0_9__;
    goto IL_008e;
IL_0073:
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor(frame__.stack0_6__);
    frame__.local6__ = frame__.stack0_6__;
    frame__.stack0_0__ = inStream;
    frame__.stack1_3__ = frame__.local6__;
    System_IO_Stream_CopyTo__System_IO_Stream(frame__.stack0_0__, (System_IO_Stream*)frame__.stack1_3__);
    frame__.stack0_6__ = frame__.local6__;
    frame__.stack0_7__ = frame__.stack0_6__->vptr0__->ToArray(frame__.stack0_6__);
    frame__.local0__ = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.local0__;
    stack0_8__ = (uintptr_t)frame__.stack0_7__->Length;
    stack0_9__ = (int32_t)stack0_8__;
    local1__ = stack0_9__;
IL_008e:
    stack0_9__ = 0;
    local2__ = stack0_9__;
    stack0_9__ = local1__;
    stack1_2__ = 3;
    if (stack0_9__ < stack1_2__) goto IL_00b4;
    frame__.stack0_7__ = frame__.local0__;
    stack1_2__ = 0;
    stack0_10__ = il2c_array_item(frame__.stack0_7__, uint8_t, stack1_2__);
    stack1_2__ = 239;
    if (stack0_10__ != stack1_2__) goto IL_00b4;
    frame__.stack0_7__ = frame__.local0__;
    stack1_2__ = 1;
    stack0_10__ = il2c_array_item(frame__.stack0_7__, uint8_t, stack1_2__);
    stack1_2__ = 187;
    if (stack0_10__ != stack1_2__) goto IL_00b4;
    frame__.stack0_7__ = frame__.local0__;
    stack1_2__ = 2;
    stack0_10__ = il2c_array_item(frame__.stack0_7__, uint8_t, stack1_2__);
    stack1_2__ = 191;
    if (stack0_10__ != stack1_2__) goto IL_00b4;
    stack0_9__ = 3;
    local2__ = stack0_9__;
IL_00b4:
    frame__.stack0_11__ = this__;
    frame__.stack1_4__ = System_Text_Encoding_get_UTF8();
    frame__.stack2_0__ = frame__.local0__;
    stack3_0__ = local2__;
    stack4_0__ = local1__;
    stack5_0__ = local2__;
    stack4_0__ = stack4_0__ - stack5_0__;
    frame__.stack1_5__ = frame__.stack1_4__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack1_4__, frame__.stack2_0__, stack3_0__, stack4_0__);
    System_Xml_XmlDocument_LoadXml__System_String(frame__.stack0_11__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlDocument.get_DocumentElement()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlDocument_get_DocumentElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* local1__;
    System_Xml_XmlDocument* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_Xml_XmlNode* stack0_4__;
    System_Xml_XmlElement* stack0_5__;
    System_Xml_XmlDocument* stack1_0__;
    System_Collections_Generic_List_XmlNode_* stack1_1__;
} System_Xml_XmlDocument_get_DocumentElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlElement* System_Xml_XmlDocument_get_DocumentElement(System_Xml_XmlDocument* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlDocument_get_DocumentElement_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Xml_XmlElement*)stack0_2__);
IL_000a:
    stack0_3__ = 0;
    local0__ = stack0_3__;
    goto IL_0029;
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    stack1_2__ = local0__;
    frame__.stack0_4__ = System_Collections_Generic_List_XmlNode__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, System_Xml_XmlElement);
    frame__.local1__ = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.local1__;
    if (frame__.stack0_5__ == NULL) goto IL_0025;
    frame__.stack0_5__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0025:
    stack0_3__ = local0__;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    local0__ = stack0_3__;
IL_0029:
    stack0_3__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_children;
    stack1_2__ = System_Collections_Generic_List_XmlNode__get_Count(frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_000e;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Xml_XmlElement*)stack0_2__);
}

///////////////////////////////////////
// [3] System.Xml.XmlDocument.LoadXml(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlDocument_LoadXml__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_1__;
    System_Xml_XmlDocument* stack0_2__;
    System_String* stack1_1__;
} System_Xml_XmlDocument_LoadXml__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlDocument_LoadXml__System_String(System_Xml_XmlDocument* this__, System_String* xml)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlDocument_LoadXml__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_0__ = Scan_string5874__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_000e:
    frame__.stack0_2__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_2__->_children = (System_Collections_Generic_List_XmlNode_*)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = xml;
    System_Xml_XmlParser_ParseInto__System_Xml_XmlDocument_System_String(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlDocument.CreateElement(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlDocument_CreateElement__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} System_Xml_XmlDocument_CreateElement__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlElement* System_Xml_XmlDocument_CreateElement__System_String(System_Xml_XmlDocument* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlDocument_CreateElement__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack2_0__ = name;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Xml_XmlElement);
    System_Xml_XmlElement__ctor__System_Xml_XmlDocument_System_String_System_String_System_String(frame__.stack0_1__, frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Xml.XmlDocument.CreateAttribute(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlDocument_CreateAttribute__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* stack0_0__;
    System_Xml_XmlAttribute* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} System_Xml_XmlDocument_CreateAttribute__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlAttribute* System_Xml_XmlDocument_CreateAttribute__System_String(System_Xml_XmlDocument* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlDocument_CreateAttribute__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack2_0__ = name;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Xml_XmlAttribute);
    System_Xml_XmlAttribute__ctor__System_Xml_XmlDocument_System_String_System_String_System_String(frame__.stack0_1__, frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Xml_XmlDocument_VTABLE_DECL__ System_Xml_XmlDocument_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (System_Xml_XmlNode* (*)(void*, System_Xml_XmlNode*))System_Xml_XmlNode_AppendChild__System_Xml_XmlNode,
    (System_Xml_XmlAttributeCollection* (*)(void*))System_Xml_XmlNode_get_Attributes,
    (System_String* (*)(void*))System_Xml_XmlNode_get_InnerText,
    (System_Xml_XmlElement* (*)(void*, System_String*))System_Xml_XmlNode_get_Item__System_String,
    (System_String* (*)(void*))System_Xml_XmlDocument_get_Name,
    (System_String* (*)(void*))System_Xml_XmlNode_get_Value,
    (void (*)(void*, System_String*))System_Xml_XmlNode_set_Value__System_String,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Xml_XmlDocument_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Xml_XmlDocument, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Xml_XmlDocument, "System.Xml.XmlDocument", IL2C_TYPE_REFERENCE, sizeof(System_Xml_XmlDocument), System_Xml_XmlNode, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Xml_XmlDocument, System_Collections_IEnumerable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
