// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Xml.XmlNodeEnumerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Xml.XmlNodeEnumerator

///////////////////////////////////////
// [3] System.Xml.XmlNodeEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNodeEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNodeEnumerator* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_3__;
    System_Xml_XmlNode* stack0_4__;
    System_Xml_XmlNodeEnumerator* stack1_1__;
    System_Collections_Generic_List_XmlNode_* stack1_2__;
} System_Xml_XmlNodeEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Xml_XmlNodeEnumerator_get_Current(System_Xml_XmlNodeEnumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNodeEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_001c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_nodes;
    stack1_0__ = System_Collections_Generic_List_XmlNode__get_Count(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_001e;
IL_001c:
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)stack0_2__);
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_nodes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_index;
    frame__.stack0_4__ = System_Collections_Generic_List_XmlNode__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_4__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNodeEnumerator.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNodeEnumerator_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNodeEnumerator* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack0_1__;
    System_Xml_XmlNodeEnumerator* stack1_0__;
    System_Collections_Generic_List_XmlNode_* stack1_2__;
} System_Xml_XmlNodeEnumerator_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Xml_XmlNodeEnumerator_MoveNext(System_Xml_XmlNodeEnumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNodeEnumerator_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_nodes;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_index;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_index = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_index;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_nodes;
    stack1_1__ = System_Collections_Generic_List_XmlNode__get_Count(frame__.stack1_2__);
    stack0_2__ = (int32_t)stack0_2__ < (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNodeEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNodeEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNodeEnumerator* stack0_0__;
} System_Xml_XmlNodeEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlNodeEnumerator_Reset(System_Xml_XmlNodeEnumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNodeEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_index = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Xml.XmlNodeEnumerator..ctor(System.Collections.Generic.List(XmlNode))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Xml_XmlNodeEnumerator__ctor__System_Collections_Generic_List_XmlNode__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNodeEnumerator* stack0_0__;
    System_Collections_Generic_List_XmlNode_* stack1_0__;
} System_Xml_XmlNodeEnumerator__ctor__System_Collections_Generic_List_XmlNode__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Xml_XmlNodeEnumerator__ctor__System_Collections_Generic_List_XmlNode_(System_Xml_XmlNodeEnumerator* this__, System_Collections_Generic_List_XmlNode_* nodes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Xml_XmlNodeEnumerator__ctor__System_Collections_Generic_List_XmlNode__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = nodes;
    frame__.stack0_0__->_nodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    frame__.stack0_0__->_index = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ System_Xml_XmlNodeEnumerator_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Xml_XmlNodeEnumerator, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))System_Xml_XmlNodeEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))System_Xml_XmlNodeEnumerator_MoveNext,
    .Reset = (void (*)(void*))System_Xml_XmlNodeEnumerator_Reset,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Xml_XmlNodeEnumerator, "System.Xml.XmlNodeEnumerator", IL2C_TYPE_REFERENCE, sizeof(System_Xml_XmlNodeEnumerator), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Xml_XmlNodeEnumerator, _nodes)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Xml_XmlNodeEnumerator, System_Collections_IEnumerator)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
