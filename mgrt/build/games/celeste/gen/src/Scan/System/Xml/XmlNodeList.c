// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Xml.XmlNodeList

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Xml.XmlNodeList

///////////////////////////////////////
// [3] System.Xml.XmlNodeList.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNodeList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNodeList* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
} System_Xml_XmlNodeList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Xml_XmlNodeList_System_Collections_IEnumerable_GetEnumerator(System_Xml_XmlNodeList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNodeList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNodeList.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNodeList_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNodeList* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_Xml_XmlNodeEnumerator* stack0_2__;
} System_Xml_XmlNodeList_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Xml_XmlNodeList_GetEnumerator(System_Xml_XmlNodeList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNodeList_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_nodes;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Xml_XmlNodeEnumerator);
    System_Xml_XmlNodeEnumerator__ctor__System_Collections_Generic_List_XmlNode_(frame__.stack0_2__, frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, System_Xml_XmlNodeEnumerator, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Xml.XmlNodeList..ctor(System.Collections.Generic.List(XmlNode))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNodeList__ctor__System_Collections_Generic_List_XmlNode__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNodeList* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack1_0__;
} System_Xml_XmlNodeList__ctor__System_Collections_Generic_List_XmlNode__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlNodeList__ctor__System_Collections_Generic_List_XmlNode_(System_Xml_XmlNodeList* this__, System_Collections_Generic_List_XmlNode_* nodes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNodeList__ctor__System_Collections_Generic_List_XmlNode__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = nodes;
    if (frame__.stack1_0__ != NULL) goto IL_0011;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_XmlNode_);
    System_Collections_Generic_List_XmlNode___ctor(frame__.stack1_0__);
    goto IL_0012;
IL_0011:
    frame__.stack1_0__ = nodes;
IL_0012:
    frame__.stack0_0__->_nodes = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Xml_XmlNodeList_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Xml_XmlNodeList, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Xml_XmlNodeList_System_Collections_IEnumerable_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Xml_XmlNodeList, "System.Xml.XmlNodeList", IL2C_TYPE_REFERENCE, sizeof(System_Xml_XmlNodeList), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlNodeList, _nodes)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Xml_XmlNodeList, System_Collections_IEnumerable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
