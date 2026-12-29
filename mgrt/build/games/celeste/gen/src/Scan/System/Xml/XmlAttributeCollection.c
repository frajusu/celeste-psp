// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Xml.XmlAttributeCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Xml.XmlAttributeCollection

///////////////////////////////////////
// [3] System.Xml.XmlAttributeCollection.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlAttributeCollection_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlAttributeCollection* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
} System_Xml_XmlAttributeCollection_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Xml_XmlAttributeCollection_System_Collections_IEnumerable_GetEnumerator(System_Xml_XmlAttributeCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlAttributeCollection_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Xml_XmlAttributeCollection_GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Xml.XmlAttributeCollection.get_ItemOf(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlAttributeCollection_get_ItemOf__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_3__;
    System_Collections_Generic_List_XmlAttribute_* stack0_4__;
    System_Xml_XmlAttribute* stack0_5__;
    System_Xml_XmlAttributeCollection* stack1_0__;
    System_Collections_Generic_List_XmlAttribute_* stack1_1__;
    System_String* stack1_3__;
} System_Xml_XmlAttributeCollection_get_ItemOf__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlAttribute* System_Xml_XmlAttributeCollection_get_ItemOf__System_String(System_Xml_XmlAttributeCollection* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    int32_t stack0_2__;
    bool stack0_6__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlAttributeCollection_get_ItemOf__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Xml_XmlAttribute*)stack0_1__);
IL_0005:
    stack0_2__ = 0;
    local0__ = stack0_2__;
    goto IL_0033;
IL_0009:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_items;
    stack1_2__ = local0__;
    frame__.stack0_5__ = System_Collections_Generic_List_XmlAttribute__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = frame__.stack0_5__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_5__);
    frame__.stack1_3__ = name;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_3__);
    if (stack0_6__ == false) goto IL_002f;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_items;
    stack1_2__ = local0__;
    frame__.stack0_5__ = System_Collections_Generic_List_XmlAttribute__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_002f:
    stack0_2__ = local0__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    local0__ = stack0_2__;
IL_0033:
    stack0_2__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_items;
    stack1_2__ = System_Collections_Generic_List_XmlAttribute__get_Count(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_0009;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Xml_XmlAttribute*)stack0_1__);
}

///////////////////////////////////////
// [3] System.Xml.XmlAttributeCollection.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlAttributeCollection_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlAttributeCollection* stack0_0__;
    System_Collections_Generic_List_XmlAttribute_* stack0_1__;
    System_Xml_XmlAttributeEnumerator* stack0_2__;
} System_Xml_XmlAttributeCollection_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Xml_XmlAttributeCollection_GetEnumerator(System_Xml_XmlAttributeCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlAttributeCollection_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_items;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Xml_XmlAttributeEnumerator);
    System_Xml_XmlAttributeEnumerator__ctor__System_Collections_Generic_List_XmlAttribute_(frame__.stack0_2__, frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, System_Xml_XmlAttributeEnumerator, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Xml.XmlAttributeCollection..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlAttributeCollection__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlAttributeCollection* stack0_0__;
    System_Collections_Generic_List_XmlAttribute_* stack1_0__;
} System_Xml_XmlAttributeCollection__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlAttributeCollection__ctor(System_Xml_XmlAttributeCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlAttributeCollection__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_XmlAttribute_);
    System_Collections_Generic_List_XmlAttribute___ctor(frame__.stack1_0__);
    frame__.stack0_0__->_items = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlAttributeCollection.Append(System.Xml.XmlAttribute)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlAttributeCollection_Append__System_Xml_XmlAttribute_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlAttribute* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_Xml_XmlAttributeCollection* stack0_3__;
    System_Collections_Generic_List_XmlAttribute_* stack0_4__;
    System_Xml_XmlAttribute* stack1_0__;
} System_Xml_XmlAttributeCollection_Append__System_Xml_XmlAttribute_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Xml_XmlAttributeCollection_Append__System_Xml_XmlAttribute(System_Xml_XmlAttributeCollection* this__, System_Xml_XmlAttribute* node)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlAttributeCollection_Append__System_Xml_XmlAttribute_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = node;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5875__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_items;
    frame__.stack1_0__ = node;
    System_Collections_Generic_List_XmlAttribute__Add__System_Xml_XmlAttribute(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_items;
    stack0_5__ = System_Collections_Generic_List_XmlAttribute__get_Count(frame__.stack0_4__);
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Xml_XmlAttributeCollection_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Xml_XmlAttributeCollection, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Xml_XmlAttributeCollection_System_Collections_IEnumerable_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Xml_XmlAttributeCollection, "System.Xml.XmlAttributeCollection", IL2C_TYPE_REFERENCE, sizeof(System_Xml_XmlAttributeCollection), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlAttributeCollection, _items)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Xml_XmlAttributeCollection, System_Collections_IEnumerable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
