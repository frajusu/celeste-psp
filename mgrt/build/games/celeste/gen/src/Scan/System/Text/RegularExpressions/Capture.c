// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.Capture

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.Capture

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.Capture.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Capture_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Capture* stack0_0__;
    System_String* stack0_1__;
} System_Text_RegularExpressions_Capture_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_RegularExpressions_Capture_ToString(System_Text_RegularExpressions_Capture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Capture_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Text_RegularExpressions_Capture_get_Value(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Capture.get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Capture_get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Capture* stack0_0__;
    System_String* stack0_1__;
    System_Text_RegularExpressions_Capture* stack1_0__;
    System_Text_RegularExpressions_Capture* stack2_0__;
} System_Text_RegularExpressions_Capture_get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_RegularExpressions_Capture_get_Value(System_Text_RegularExpressions_Capture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Capture_get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_text;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_text;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_index;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_length;
    frame__.stack0_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_1__, stack1_1__, stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0020:
    frame__.stack0_1__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Capture.get_Index()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Capture_get_Index_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Capture* stack0_0__;
} System_Text_RegularExpressions_Capture_get_Index_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Text_RegularExpressions_Capture_get_Index(System_Text_RegularExpressions_Capture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Capture_get_Index_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Capture.get_Length()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Capture_get_Length_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Capture* stack0_0__;
} System_Text_RegularExpressions_Capture_get_Length_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Text_RegularExpressions_Capture_get_Length(System_Text_RegularExpressions_Capture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Capture_get_Length_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_length;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Capture..ctor(System.String,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Capture__ctor__System_String_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Capture* stack0_0__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Capture__ctor__System_String_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Capture__ctor__System_String_System_Int32_System_Int32(System_Text_RegularExpressions_Capture* this__, System_String* text, int32_t index, int32_t length)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Capture__ctor__System_String_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = text;
    frame__.stack0_0__->_text = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    frame__.stack0_0__->_index = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = length;
    frame__.stack0_0__->_length = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_Capture_VTABLE_DECL__ System_Text_RegularExpressions_Capture_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Text_RegularExpressions_Capture_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_Capture, "System.Text.RegularExpressions.Capture", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_Capture), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_Capture, _text)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
