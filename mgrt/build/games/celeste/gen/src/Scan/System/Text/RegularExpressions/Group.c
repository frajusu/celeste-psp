// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.Group

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.Group

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Group.get_Success()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Group_get_Success_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Group* stack0_0__;
} System_Text_RegularExpressions_Group_get_Success_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_Group_get_Success(System_Text_RegularExpressions_Group* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Group_get_Success_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_success;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Group..ctor(System.String,System.Int32,System.Int32,System.Boolean,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Group* stack0_0__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String(System_Text_RegularExpressions_Group* this__, System_String* text, int32_t index, int32_t length, bool success, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = text;
    stack2_0__ = index;
    stack3_0__ = length;
    System_Text_RegularExpressions_Capture__ctor__System_String_System_Int32_System_Int32((System_Text_RegularExpressions_Capture*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = success;
    frame__.stack0_0__->_success = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    frame__.stack0_0__->_name = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Text.RegularExpressions.Capture)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_Group, "System.Text.RegularExpressions.Group", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_Group), System_Text_RegularExpressions_Capture, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_Group, _name)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
