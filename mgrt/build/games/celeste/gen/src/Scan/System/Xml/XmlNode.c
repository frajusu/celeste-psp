// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Xml.XmlNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Xml.XmlNode

///////////////////////////////////////
// [3] System.Xml.XmlNode.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
} System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator(System_Xml_XmlNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Xml_XmlNode_GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlNode.get_Item(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_get_Item__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* local1__;
    System_Xml_XmlNode* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_String* stack0_2__;
    System_Xml_XmlElement* stack0_5__;
    System_Xml_XmlNode* stack1_0__;
    System_Collections_Generic_List_XmlNode_* stack1_1__;
    System_String* stack1_3__;
} System_Xml_XmlNode_get_Item__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlElement* System_Xml_XmlNode_get_Item__System_String(System_Xml_XmlNode* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_3__;
    int32_t stack0_4__;
    bool stack0_6__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_get_Item__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    if (frame__.stack0_1__ == NULL) goto IL_000b;
    frame__.stack0_2__ = name;
    if (frame__.stack0_2__ != NULL) goto IL_000d;
IL_000b:
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Xml_XmlElement*)stack0_3__);
IL_000d:
    stack0_4__ = 0;
    local0__ = stack0_4__;
    goto IL_003a;
IL_0011:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    stack1_2__ = local0__;
    frame__.stack0_0__ = System_Collections_Generic_List_XmlNode__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_0__, System_Xml_XmlElement);
    frame__.local1__ = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.local1__;
    if (frame__.stack0_5__ == NULL) goto IL_0036;
    frame__.stack0_5__ = frame__.local1__;
    frame__.stack0_2__ = frame__.stack0_5__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_5__);
    frame__.stack1_3__ = name;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_6__ == false) goto IL_0036;
    frame__.stack0_5__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0036:
    stack0_4__ = local0__;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    local0__ = stack0_4__;
IL_003a:
    stack0_4__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_children;
    stack1_2__ = System_Collections_Generic_List_XmlNode__get_Count(frame__.stack1_1__);
    if (stack0_4__ < stack1_2__) goto IL_0011;
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Xml_XmlElement*)stack0_3__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNode.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_Xml_XmlNodeEnumerator* stack0_2__;
} System_Xml_XmlNode_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Xml_XmlNode_GetEnumerator(System_Xml_XmlNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Xml_XmlNodeEnumerator);
    System_Xml_XmlNodeEnumerator__ctor__System_Collections_Generic_List_XmlNode_(frame__.stack0_2__, frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, System_Xml_XmlNodeEnumerator, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlNode.get_Value()

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlNode_get_Value(System_Xml_XmlNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    il2c_return_with_objref((System_String*)stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlNode.get_InnerText()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_get_InnerText_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* local0__;
    System_Xml_XmlNode* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_String* stack0_3__;
    System_Text_StringBuilder* stack0_4__;
    System_Text_StringBuilder* stack1_0__;
} System_Xml_XmlNode_get_InnerText_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Xml_XmlNode_get_InnerText(System_Xml_XmlNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_get_InnerText_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    stack0_2__ = System_Collections_Generic_List_XmlNode__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_001b;
IL_0015:
    frame__.stack0_3__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001b:
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_4__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.local0__;
    System_Xml_XmlNode_AppendInnerText__System_Text_StringBuilder(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_3__ = frame__.stack0_4__->vptr0__->ToString((System_Object*)frame__.stack0_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNode.get_HasChildNodes()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_get_HasChildNodes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
} System_Xml_XmlNode_get_HasChildNodes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Xml_XmlNode_get_HasChildNodes(System_Xml_XmlNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_get_HasChildNodes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    if (frame__.stack0_1__ == NULL) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    stack0_2__ = System_Collections_Generic_List_XmlNode__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_2__ > (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0017:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNode.get_ChildNodes()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_get_ChildNodes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_Xml_XmlNodeList* stack0_2__;
} System_Xml_XmlNode_get_ChildNodes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlNodeList* System_Xml_XmlNode_get_ChildNodes(System_Xml_XmlNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_get_ChildNodes_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Xml_XmlNodeList);
    System_Xml_XmlNodeList__ctor__System_Collections_Generic_List_XmlNode_(frame__.stack0_2__, frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlNode.get_Attributes()

//-------------------
// [3-2] Function body:

System_Xml_XmlAttributeCollection* System_Xml_XmlNode_get_Attributes(System_Xml_XmlNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    il2c_return_with_objref((System_Xml_XmlAttributeCollection*)stack0_0__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNode..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* stack0_0__;
} System_Xml_XmlNode__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlNode__ctor(System_Xml_XmlNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNode.DescendantElements(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_DescendantElements__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_XmlNode_* local0__;
    System_Collections_Generic_List_XmlNode_* stack0_0__;
    System_Xml_XmlNode* stack0_1__;
    System_Xml_XmlNodeList* stack0_2__;
    System_String* stack1_0__;
    System_Collections_Generic_List_XmlNode_* stack2_0__;
} System_Xml_XmlNode_DescendantElements__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlNodeList* System_Xml_XmlNode_DescendantElements__System_String(System_Xml_XmlNode* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_DescendantElements__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_XmlNode_);
    System_Collections_Generic_List_XmlNode___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = name;
    frame__.stack2_0__ = frame__.local0__;
    System_Xml_XmlNode_CollectElements__System_Xml_XmlNode_System_String_System_Collections_Generic_List_XmlNode_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Xml_XmlNodeList);
    System_Xml_XmlNodeList__ctor__System_Collections_Generic_List_XmlNode_(frame__.stack0_2__, frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNode.AppendInnerText(System.Text.StringBuilder)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_AppendInnerText__System_Text_StringBuilder_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* local1__;
    System_Xml_XmlNode* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_Xml_XmlText* stack0_3__;
    System_Text_StringBuilder* stack0_4__;
    System_Xml_XmlComment* stack0_5__;
    System_Xml_XmlNode* stack1_0__;
    System_Collections_Generic_List_XmlNode_* stack1_1__;
    System_String* stack1_3__;
    System_Text_StringBuilder* stack1_4__;
} System_Xml_XmlNode_AppendInnerText__System_Text_StringBuilder_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlNode_AppendInnerText__System_Text_StringBuilder(System_Xml_XmlNode* this__, System_Text_StringBuilder* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_AppendInnerText__System_Text_StringBuilder_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = 0;
    local0__ = stack0_2__;
    goto IL_0044;
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    stack1_2__ = local0__;
    frame__.stack0_0__ = System_Collections_Generic_List_XmlNode__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.local1__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_0__, System_Xml_XmlText);
    if (frame__.stack0_3__ == NULL) goto IL_0031;
    frame__.stack0_4__ = text;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_0__->vptr0__->get_Value(frame__.stack1_0__);
    frame__.stack0_4__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_4__, frame__.stack1_3__);
    goto IL_0040;
IL_0031:
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_0__, System_Xml_XmlComment);
    if (frame__.stack0_5__ != NULL) goto IL_0040;
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack1_4__ = text;
    System_Xml_XmlNode_AppendInnerText__System_Text_StringBuilder(frame__.stack0_0__, frame__.stack1_4__);
IL_0040:
    stack0_2__ = local0__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    local0__ = stack0_2__;
IL_0044:
    stack0_2__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_children;
    stack1_2__ = System_Collections_Generic_List_XmlNode__get_Count(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_000d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNode.CollectElements(System.Xml.XmlNode,System.String,System.Collections.Generic.List(XmlNode))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_CollectElements__System_Xml_XmlNode_System_String_System_Collections_Generic_List_XmlNode__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* local1__;
    System_Xml_XmlNode* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_Xml_XmlElement* stack0_3__;
    System_String* stack0_4__;
    System_Xml_XmlNode* stack1_0__;
    System_Collections_Generic_List_XmlNode_* stack1_1__;
    System_String* stack1_3__;
    System_Collections_Generic_List_XmlNode_* stack2_0__;
} System_Xml_XmlNode_CollectElements__System_Xml_XmlNode_System_String_System_Collections_Generic_List_XmlNode__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlNode_CollectElements__System_Xml_XmlNode_System_String_System_Collections_Generic_List_XmlNode_(System_Xml_XmlNode* parent, System_String* name, System_Collections_Generic_List_XmlNode_* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_5__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_CollectElements__System_Xml_XmlNode_System_String_System_Collections_Generic_List_XmlNode__EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = parent;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = 0;
    local0__ = stack0_2__;
    goto IL_0053;
IL_000d:
    frame__.stack0_0__ = parent;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    stack1_2__ = local0__;
    frame__.stack0_0__ = System_Collections_Generic_List_XmlNode__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.local1__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_0__, System_Xml_XmlElement);
    if (frame__.stack0_3__ == NULL) goto IL_004f;
    frame__.stack0_4__ = name;
    if (frame__.stack0_4__ == NULL) goto IL_0040;
    frame__.stack0_4__ = name;
    frame__.stack1_3__ = Scan_string43__;
    stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_3__);
    if (stack0_5__ != false) goto IL_0040;
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_0__->vptr0__->get_Name(frame__.stack0_0__);
    frame__.stack1_3__ = name;
    stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_3__);
    if (stack0_5__ == false) goto IL_0047;
IL_0040:
    frame__.stack0_1__ = result;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_XmlNode__Add__System_Xml_XmlNode(frame__.stack0_1__, frame__.stack1_0__);
IL_0047:
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack1_3__ = name;
    frame__.stack2_0__ = result;
    System_Xml_XmlNode_CollectElements__System_Xml_XmlNode_System_String_System_Collections_Generic_List_XmlNode_(frame__.stack0_0__, frame__.stack1_3__, frame__.stack2_0__);
IL_004f:
    stack0_2__ = local0__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    local0__ = stack0_2__;
IL_0053:
    stack0_2__ = local0__;
    frame__.stack1_0__ = parent;
    frame__.stack1_1__ = frame__.stack1_0__->_children;
    stack1_2__ = System_Collections_Generic_List_XmlNode__get_Count(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_000d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlNode.AppendChild(System.Xml.XmlNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNode_AppendChild__System_Xml_XmlNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_Xml_XmlDocument* stack0_3__;
    System_Collections_Generic_List_XmlNode_* stack0_4__;
    System_Xml_XmlNode* stack1_0__;
    System_Xml_XmlDocument* stack1_1__;
    System_Collections_Generic_List_XmlNode_* stack1_2__;
} System_Xml_XmlNode_AppendChild__System_Xml_XmlNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlNode* System_Xml_XmlNode_AppendChild__System_Xml_XmlNode(System_Xml_XmlNode* this__, System_Xml_XmlNode* newChild)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNode_AppendChild__System_Xml_XmlNode_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = newChild;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5870__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_0__ = newChild;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->_parent = frame__.stack1_0__;
    frame__.stack0_0__ = newChild;
    frame__.stack0_3__ = frame__.stack0_0__->_document;
    if (frame__.stack0_3__ != NULL) goto IL_0029;
    frame__.stack0_0__ = newChild;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_document;
    frame__.stack0_0__->_document = frame__.stack1_1__;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_children;
    if (frame__.stack0_4__ != NULL) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_XmlNode_);
    System_Collections_Generic_List_XmlNode___ctor(frame__.stack1_2__);
    frame__.stack0_0__->_children = frame__.stack1_2__;
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_children;
    frame__.stack1_0__ = newChild;
    System_Collections_Generic_List_XmlNode__Add__System_Xml_XmlNode(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_0__ = newChild;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: System.Xml.XmlNode.set_Value(System.String)

//-------------------
// [3-2] Function body:

void System_Xml_XmlNode_set_Value__System_String(System_Xml_XmlNode* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Xml_XmlNode_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Xml_XmlNode, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Xml_XmlNode_System_Collections_IEnumerable_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(System_Xml_XmlNode, "System.Xml.XmlNode", sizeof(System_Xml_XmlNode), System_Object, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlNode, _document)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlNode, _parent)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlNode, _children)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Xml_XmlNode, System_Collections_IEnumerable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
