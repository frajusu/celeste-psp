// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.Model+Reader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.Model+Reader

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model+Reader..ctor(System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_Reader__ctor__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack0_0__;
    il2c_arraytype(System_Single)* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Byte)* stack1_3__;
} Microsoft_Xna_Framework_Graphics_Model_Reader__ctor__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Model_Reader__ctor__System_Array__System_Byte(Microsoft_Xna_Framework_Graphics_Model_Reader* this__, il2c_arraytype(System_Byte)* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_Reader__ctor__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(System_Single, stack1_0__);
    frame__.stack0_0__->_float = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack1_2__ = il2c_new_array(System_Int32, stack1_0__);
    frame__.stack0_0__->_int = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = data;
    frame__.stack0_0__->_data = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model+Reader.I32()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_Reader_I32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    il2c_arraytype(System_Int32)* stack0_3__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack1_0__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack3_0__;
    il2c_arraytype(System_Int32)* stack3_1__;
} Microsoft_Xna_Framework_Graphics_Model_Reader_I32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_Model_Reader_I32(Microsoft_Xna_Framework_Graphics_Model_Reader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_Reader_I32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 4;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->_int;
    stack4_0__ = 0;
    stack5_0__ = 4;
    stack6_0__ = 4;
    stack7_0__ = 1;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_copy_strided__System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Int32_System_Int32((System_Array*)frame__.stack0_1__, stack1_1__, stack2_0__, (System_Array*)frame__.stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 4;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_int;
    stack1_1__ = 0;
    stack0_2__ = il2c_array_item(frame__.stack0_3__, int32_t, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model+Reader.Str()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_Reader_Str_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack0_0__;
    System_Text_Encoding* stack0_2__;
    System_String* stack0_3__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack1_0__;
    il2c_arraytype(System_Byte)* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack2_0__;
} Microsoft_Xna_Framework_Graphics_Model_Reader_Str_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Graphics_Model_Reader_Str(Microsoft_Xna_Framework_Graphics_Model_Reader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_Reader_Str_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_0__);
    local0__ = stack0_1__;
    frame__.stack0_2__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_data;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = local0__;
    frame__.stack0_3__ = frame__.stack0_2__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack2_1__, stack3_0__);
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = local0__;
    stack4_0__ = 3;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = -4;
    stack3_0__ = stack3_0__ & stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_0__->Position = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model+Reader.Mat()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_Reader_Mat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Model_Reader_Mat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_Model_Reader_Mat(Microsoft_Xna_Framework_Graphics_Model_Reader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_Reader_Mat_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &local0__;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Matrix));
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M11 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M12 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M13 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M14 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M21 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M22 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M23 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M24 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M31 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M32 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M33 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M34 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M41 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M42 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M43 = stack1_1__;
    stack0_0__ = &local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    stack0_0__->M44 = stack1_1__;
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model+Reader.Copy(System.Array,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_Reader_Copy__System_Array_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack1_0__;
    System_Array* stack3_0__;
} Microsoft_Xna_Framework_Graphics_Model_Reader_Copy__System_Array_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Model_Reader_Copy__System_Array_System_Int32(Microsoft_Xna_Framework_Graphics_Model_Reader* this__, System_Array* to, int32_t bytes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_Reader_Copy__System_Array_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = bytes;
    frame__.stack3_0__ = to;
    stack4_0__ = 0;
    stack5_0__ = bytes;
    stack6_0__ = bytes;
    stack7_0__ = 1;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_copy_strided__System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Int32_System_Int32((System_Array*)frame__.stack0_1__, stack1_1__, stack2_0__, frame__.stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = bytes;
    stack3_1__ = 3;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_1__ = -4;
    stack2_0__ = stack2_0__ & stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model+Reader.Vec3()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack1_0__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack2_0__;
} Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3(Microsoft_Xna_Framework_Graphics_Model_Reader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
    float stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_0__);
    local0__ = stack1_1__;
    stack1_1__ = local0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack2_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model+Reader.F32()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_Reader_F32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    il2c_arraytype(System_Single)* stack0_3__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack1_0__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack3_0__;
    il2c_arraytype(System_Single)* stack3_1__;
} Microsoft_Xna_Framework_Graphics_Model_Reader_F32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_Model_Reader_F32(Microsoft_Xna_Framework_Graphics_Model_Reader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_4__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_Reader_F32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 4;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->_float;
    stack4_0__ = 0;
    stack5_0__ = 4;
    stack6_0__ = 4;
    stack7_0__ = 1;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_copy_strided__System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Int32_System_Int32((System_Array*)frame__.stack0_1__, stack1_1__, stack2_0__, (System_Array*)frame__.stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 4;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_float;
    stack1_1__ = 0;
    stack0_4__ = il2c_array_item(frame__.stack0_3__, float, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_Model_Reader, "Microsoft.Xna.Framework.Graphics.Model+Reader", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_Model_Reader), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Model_Reader, _data)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Model_Reader, _float)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Model_Reader, _int)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
