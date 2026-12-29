// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.IndexBuffer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.IndexBuffer

extern /* private static */ Microsoft_Xna_Framework_Graphics_IndexElementSize Microsoft_Xna_Framework_Graphics_IndexBuffer_SizeOf__System_Type(System_Type* indexType);
extern /* private */ void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexElementSize__Microsoft_Xna_Framework_Graphics_IndexElementSize(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_IndexElementSize value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexCount__System_Int32(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, int32_t value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_BufferUsage value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.IndexBuffer

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Type,System.Int32,Microsoft.Xna.Framework.Graphics.BufferUsage)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_0__;
    System_Type* stack2_0__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_Type* indexType, int32_t indexCount, Microsoft_Xna_Framework_Graphics_BufferUsage usage)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_IndexElementSize stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Graphics_BufferUsage stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = graphicsDevice;
    frame__.stack2_0__ = indexType;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_IndexBuffer_SizeOf__System_Type(frame__.stack2_0__);
    stack3_0__ = indexCount;
    stack4_0__ = usage;
    Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_IndexElementSize_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack0_0__, frame__.stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer.get_IndexCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexCount(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexCount_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_IndexCount_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer.SetData(Int16)(System.Array<System.Int16>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Array__System_Int16_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int16)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_3__;
    il2c_arraytype(System_Int16)* stack2_0__;
    il2c_arraytype(System_Int16)* stack4_0__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Array__System_Int16_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Array__System_Int16(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, il2c_arraytype(System_Int16)* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack3_0__;
    uintptr_t stack4_1__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Array__System_Int16_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5758__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack1_0__ = 0;
    frame__.stack2_0__ = data;
    stack3_0__ = 0;
    frame__.stack4_0__ = data;
    stack4_1__ = (uintptr_t)frame__.stack4_0__->Length;
    stack4_2__ = (int32_t)stack4_1__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Int32_System_Array__System_Int16_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, frame__.stack2_0__, stack3_0__, stack4_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer.SizeOf(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer_SizeOf__System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_0__;
    System_String* stack0_3__;
    System_ArgumentOutOfRangeException* stack0_4__;
    System_Type* stack1_1__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer_SizeOf__System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_IndexElementSize Microsoft_Xna_Framework_Graphics_IndexBuffer_SizeOf__System_Type(System_Type* indexType)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer_SizeOf__System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = indexType;
    stack1_0__.type__ = il2c_typeof(System_Int16);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ != false) goto IL_0024;
    frame__.stack0_0__ = indexType;
    stack1_0__.type__ = il2c_typeof(System_UInt16);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_0026;
IL_0024:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (Microsoft_Xna_Framework_Graphics_IndexElementSize)stack0_2__);
IL_0026:
    frame__.stack0_0__ = indexType;
    stack1_0__.type__ = il2c_typeof(System_Int32);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ != false) goto IL_004a;
    frame__.stack0_0__ = indexType;
    stack1_0__.type__ = il2c_typeof(System_UInt32);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_004c;
IL_004a:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (Microsoft_Xna_Framework_Graphics_IndexElementSize)stack0_2__);
IL_004c:
    frame__.stack0_3__ = Scan_string5800__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,Microsoft.Xna.Framework.Graphics.IndexElementSize,System.Int32,Microsoft.Xna.Framework.Graphics.BufferUsage)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_IndexElementSize_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_0__;
    il2c_arraytype(System_Int16)* stack1_4__;
    il2c_arraytype(System_Int32)* stack1_5__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_IndexElementSize_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_IndexElementSize_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, Microsoft_Xna_Framework_Graphics_IndexElementSize indexElementSize, int32_t indexCount, Microsoft_Xna_Framework_Graphics_BufferUsage usage)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_IndexElementSize stack0_4__;
    Microsoft_Xna_Framework_Graphics_IndexElementSize stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Graphics_BufferUsage stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_IndexElementSize_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_1__ = graphicsDevice;
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_2__ = Scan_string5756__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = graphicsDevice;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = indexElementSize;
    Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexElementSize__Microsoft_Xna_Framework_Graphics_IndexElementSize(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = indexCount;
    Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexCount__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = usage;
    Microsoft_Xna_Framework_Graphics_IndexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack0_0__, stack1_3__);
    stack0_4__ = indexElementSize;
    if (stack0_4__ != 0) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack1_2__ = indexCount;
    frame__.stack1_4__ = il2c_new_array(System_Int16, stack1_2__);
    frame__.stack0_0__->MgrtData = (System_Array*)frame__.stack1_4__;
    il2c_return_unlink(&frame__);
IL_0041:
    frame__.stack0_0__ = this__;
    stack1_2__ = indexCount;
    frame__.stack1_5__ = il2c_new_array(System_Int32, stack1_2__);
    frame__.stack0_0__->MgrtData = (System_Array*)frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer.SetData(Int16)(System.Int32,System.Array<System.Int16>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Int32_System_Array__System_Int16_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int16)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_3__;
    System_ArgumentOutOfRangeException* stack0_6__;
    il2c_arraytype(System_Int16)* stack1_1__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack1_3__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack2_0__;
    System_Array* stack2_1__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Int32_System_Array__System_Int16_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Int32_System_Array__System_Int16_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, int32_t offsetInBytes, il2c_arraytype(System_Int16)* data, int32_t startIndex, int32_t elementCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_IndexElementSize stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Int32_System_Array__System_Int16_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5758__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack0_4__ = Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexElementSize(frame__.stack0_3__);
    if (stack0_4__ == 0) goto IL_0019;
    stack0_5__ = 4;
    goto IL_001a;
IL_0019:
    stack0_5__ = 2;
IL_001a:
    local0__ = stack0_5__;
    stack0_5__ = offsetInBytes;
    stack1_0__ = local0__;
    stack0_5__ = stack0_5__ / stack1_0__;
    local1__ = stack0_5__;
    stack0_5__ = startIndex;
    stack1_0__ = 0;
    if (stack0_5__ < stack1_0__) goto IL_003d;
    stack0_5__ = elementCount;
    stack1_0__ = 0;
    if (stack0_5__ < stack1_0__) goto IL_003d;
    stack0_5__ = startIndex;
    stack1_0__ = elementCount;
    stack0_5__ = stack0_5__ + stack1_0__;
    frame__.stack1_1__ = data;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_5__ > stack1_0__) goto IL_003d;
    stack0_5__ = local1__;
    stack1_0__ = elementCount;
    stack0_5__ = stack0_5__ + stack1_0__;
    frame__.stack1_3__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexCount(frame__.stack1_3__);
    if (stack0_5__ <= stack1_0__) goto IL_0048;
IL_003d:
    frame__.stack0_1__ = Scan_string5788__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_6__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_6__);
IL_0048:
    frame__.stack0_0__ = data;
    stack1_0__ = startIndex;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->MgrtData;
    stack3_0__ = local1__;
    stack4_0__ = elementCount;
    Microsoft_Xna_Framework_Native_mgrt_copy_elements__System_Array_System_Int32_System_Array_System_Int32_System_Int32((System_Array*)frame__.stack0_0__, stack1_0__, frame__.stack2_1__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer.set_IndexElementSize(Microsoft.Xna.Framework.Graphics.IndexElementSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexElementSize__Microsoft_Xna_Framework_Graphics_IndexElementSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexElementSize__Microsoft_Xna_Framework_Graphics_IndexElementSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexElementSize__Microsoft_Xna_Framework_Graphics_IndexElementSize(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_IndexElementSize value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_IndexElementSize stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexElementSize__Microsoft_Xna_Framework_Graphics_IndexElementSize_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_IndexElementSize_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer.set_IndexCount(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexCount__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexCount__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexCount__System_Int32(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexCount__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_IndexCount_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer.set_BufferUsage(Microsoft.Xna.Framework.Graphics.BufferUsage)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_BufferUsage value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_BufferUsage stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_BufferUsage_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.IndexBuffer.get_IndexElementSize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexElementSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexElementSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_IndexElementSize Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexElementSize(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_IndexElementSize stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexElementSize_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_IndexElementSize_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Microsoft.Xna.Framework.Graphics.GraphicsResource)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_IndexBuffer_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_IndexBuffer, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_IndexBuffer, "Microsoft.Xna.Framework.Graphics.IndexBuffer", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_IndexBuffer), Microsoft_Xna_Framework_Graphics_GraphicsResource, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_IndexBuffer, MgrtData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_IndexBuffer, Microsoft_Xna_Framework_Graphics_IndexElementSize, _IndexElementSize_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_IndexBuffer, Microsoft_Xna_Framework_Graphics_BufferUsage, _BufferUsage_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_IndexBuffer, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
