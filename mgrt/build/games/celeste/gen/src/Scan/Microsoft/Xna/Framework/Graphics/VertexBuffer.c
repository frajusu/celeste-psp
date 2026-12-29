// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.VertexBuffer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexBuffer

extern /* private */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexDeclaration__Microsoft_Xna_Framework_Graphics_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_VertexDeclaration* value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexCount__System_Int32(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, int32_t value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_BufferUsage value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.VertexBuffer

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Type,System.Int32,Microsoft.Xna.Framework.Graphics.BufferUsage)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_0__;
    System_Type* stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack2_1__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_Type* type, int32_t vertexCount, Microsoft_Xna_Framework_Graphics_BufferUsage bufferUsage)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack3_0__;
    Microsoft_Xna_Framework_Graphics_BufferUsage stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = graphicsDevice;
    frame__.stack2_0__ = type;
    frame__.stack2_1__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_DeclarationOf__System_Type(frame__.stack2_0__);
    stack3_0__ = vertexCount;
    stack4_0__ = bufferUsage;
    Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_1__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.SetData(VertexPositionTexture)(System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionTexture>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack4_0__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack3_0__;
    uintptr_t stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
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
    stack5_0__ = 0;
    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, frame__.stack2_0__, stack3_0__, stack4_2__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.get_VertexCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_VertexCount_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.SetData(VertexPositionColorTexture)(System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack4_0__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack3_0__;
    uintptr_t stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_EXECUTION_FRAME__ frame__ =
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
    stack5_0__ = 0;
    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, frame__.stack2_0__, stack3_0__, stack4_2__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.VertexBuffer.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer_Dispose__System_Boolean(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->MgrtData;
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->MgrtData;
    Microsoft_Xna_Framework_Native_mgrt_3d_gu_forget__System_Array((System_Array*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->MgrtData = (il2c_arraytype(System_Byte)*)stack1_0__;
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_1__ = disposing;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose__System_Boolean((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.DeclarationOf(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_DeclarationOf__System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_2__;
    System_String* stack0_3__;
    System_NotSupportedException* stack0_4__;
    System_Type* stack1_1__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_DeclarationOf__System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexBuffer_DeclarationOf__System_Type(System_Type* type)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_DeclarationOf__System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = type;
    stack1_0__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_0018;
    frame__.stack0_2__ = *Microsoft_Xna_Framework_Graphics_VertexPositionColor_VertexDeclaration_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0018:
    frame__.stack0_0__ = type;
    stack1_0__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_0030;
    frame__.stack0_2__ = *Microsoft_Xna_Framework_Graphics_VertexPositionTexture_VertexDeclaration_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0030:
    frame__.stack0_0__ = type;
    stack1_0__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_0048;
    frame__.stack0_2__ = *Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_VertexDeclaration_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0048:
    frame__.stack0_0__ = type;
    stack1_0__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ == false) goto IL_0060;
    frame__.stack0_2__ = *Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_VertexDeclaration_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0060:
    frame__.stack0_3__ = Scan_string5783__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,Microsoft.Xna.Framework.Graphics.VertexDeclaration,System.Int32,Microsoft.Xna.Framework.Graphics.BufferUsage)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_4__;
    System_ArgumentOutOfRangeException* stack0_6__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_1__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack1_2__;
    il2c_arraytype(System_Byte)* stack1_4__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack2_0__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, Microsoft_Xna_Framework_Graphics_VertexDeclaration* vertexDeclaration, int32_t vertexCount, Microsoft_Xna_Framework_Graphics_BufferUsage bufferUsage)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Graphics_BufferUsage stack1_3__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    frame__.stack0_4__ = vertexDeclaration;
    if (frame__.stack0_4__ != NULL) goto IL_0022;
    frame__.stack0_2__ = Scan_string5784__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0022:
    stack0_5__ = vertexCount;
    stack1_0__ = 0;
    if (stack0_5__ > stack1_0__) goto IL_0031;
    frame__.stack0_2__ = Scan_string5785__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_6__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_6__);
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = graphicsDevice;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = vertexDeclaration;
    Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexDeclaration__Microsoft_Xna_Framework_Graphics_VertexDeclaration(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = vertexCount;
    Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexCount__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = bufferUsage;
    Microsoft_Xna_Framework_Graphics_VertexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = vertexCount;
    frame__.stack2_0__ = vertexDeclaration;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_VertexDeclaration_get_VertexStride(frame__.stack2_0__);
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack1_4__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->MgrtData = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.SetData(VertexPositionTexture)(System.Int32,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionTexture>,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_ArgumentOutOfRangeException* stack0_4__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_5__;
    il2c_arraytype(System_Byte)* stack0_6__;
    il2c_arraytype(System_String)* stack0_7__;
    System_String* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_2__;
    il2c_arraytype(System_String)* stack1_4__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack3_0__;
    il2c_arraytype(System_Byte)* stack3_1__;
    System_String* stack3_2__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack3_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack3_6__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, int32_t offsetInBytes, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* data, int32_t startIndex, int32_t elementCount, int32_t vertexStride)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_3__;
    int32_t* stack3_4__;
    uintptr_t stack3_7__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vertexStride;
    local2__ = stack0_0__;
    frame__.stack0_1__ = data;
    if (frame__.stack0_1__ != NULL) goto IL_0011;
    frame__.stack0_2__ = Scan_string5758__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0011:
    frame__.stack0_1__ = data;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_element_size__System_Array((System_Array*)frame__.stack0_1__);
    local0__ = stack0_0__;
    stack0_0__ = local2__;
    if (stack0_0__ != 0) goto IL_001d;
    stack0_0__ = local0__;
    local2__ = stack0_0__;
IL_001d:
    stack0_0__ = local2__;
    stack1_0__ = local0__;
    if (stack0_0__ >= stack1_0__) goto IL_0031;
    frame__.stack0_2__ = Scan_string5786__;
    frame__.stack1_1__ = Scan_string5787__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String_System_String(frame__.stack0_4__, frame__.stack0_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_4__);
IL_0031:
    stack0_0__ = startIndex;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0043;
    stack0_0__ = elementCount;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0043;
    stack0_0__ = startIndex;
    stack1_0__ = elementCount;
    stack0_0__ = stack0_0__ + stack1_0__;
    frame__.stack1_2__ = data;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_0__ <= stack1_0__) goto IL_004e;
IL_0043:
    frame__.stack0_2__ = Scan_string5788__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_4__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_4__);
IL_004e:
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->MgrtData;
    if (frame__.stack0_6__ == NULL) goto IL_0061;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->MgrtData;
    Microsoft_Xna_Framework_Native_mgrt_3d_gu_forget__System_Array((System_Array*)frame__.stack0_6__);
IL_0061:
    frame__.stack0_1__ = data;
    stack1_0__ = startIndex;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MgrtData;
    stack4_0__ = offsetInBytes;
    stack5_0__ = local2__;
    stack6_0__ = local0__;
    stack7_0__ = elementCount;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_copy_strided__System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Int32_System_Int32((System_Array*)frame__.stack0_1__, stack1_0__, stack2_0__, (System_Array*)frame__.stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    if (stack0_0__ != 0) goto IL_015e;
    stack0_0__ = 16;
    frame__.stack0_7__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 0;
    frame__.stack3_2__ = Scan_string5789__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount(frame__.stack3_0__);
    local1__ = stack3_3__;
    stack3_4__ = &local1__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 2;
    frame__.stack3_2__ = Scan_string5790__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 3;
    frame__.stack3_0__ = this__;
    frame__.stack3_5__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration(frame__.stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Graphics_VertexDeclaration_get_VertexStride(frame__.stack3_5__);
    local1__ = stack3_3__;
    stack3_4__ = &local1__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 4;
    frame__.stack3_2__ = Scan_string5791__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 5;
    frame__.stack3_6__ = data;
    stack3_7__ = (uintptr_t)frame__.stack3_6__->Length;
    stack3_3__ = (int32_t)stack3_7__;
    local1__ = stack3_3__;
    stack3_4__ = &local1__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 6;
    frame__.stack3_2__ = Scan_string5792__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 7;
    stack3_4__ = &local0__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 8;
    frame__.stack3_2__ = Scan_string5793__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 9;
    stack3_4__ = &local2__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 10;
    frame__.stack3_2__ = Scan_string5794__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 11;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MgrtData;
    if (frame__.stack3_1__ != NULL) goto IL_010b;
    stack3_3__ = -1;
    goto IL_0113;
IL_010b:
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MgrtData;
    stack3_7__ = (uintptr_t)frame__.stack3_1__->Length;
    stack3_3__ = (int32_t)stack3_7__;
IL_0113:
    local1__ = stack3_3__;
    stack3_4__ = &local1__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 12;
    frame__.stack3_2__ = Scan_string5795__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 13;
    stack3_4__ = &startIndex;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 14;
    frame__.stack3_2__ = Scan_string5796__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 15;
    stack3_4__ = &elementCount;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_7__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_2__ = Scan_string5788__;
    frame__.stack1_1__ = Scan_string5797__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String_System_String(frame__.stack0_4__, frame__.stack0_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_4__);
IL_015e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.get_VertexDeclaration()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_1__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_VertexDeclaration_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.SetData(VertexPositionColorTexture)(System.Int32,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture>,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_ArgumentOutOfRangeException* stack0_4__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_5__;
    il2c_arraytype(System_Byte)* stack0_6__;
    il2c_arraytype(System_String)* stack0_7__;
    System_String* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_2__;
    il2c_arraytype(System_String)* stack1_4__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack3_0__;
    il2c_arraytype(System_Byte)* stack3_1__;
    System_String* stack3_2__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack3_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack3_6__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, int32_t offsetInBytes, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* data, int32_t startIndex, int32_t elementCount, int32_t vertexStride)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_3__;
    int32_t* stack3_4__;
    uintptr_t stack3_7__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vertexStride;
    local2__ = stack0_0__;
    frame__.stack0_1__ = data;
    if (frame__.stack0_1__ != NULL) goto IL_0011;
    frame__.stack0_2__ = Scan_string5758__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0011:
    frame__.stack0_1__ = data;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_element_size__System_Array((System_Array*)frame__.stack0_1__);
    local0__ = stack0_0__;
    stack0_0__ = local2__;
    if (stack0_0__ != 0) goto IL_001d;
    stack0_0__ = local0__;
    local2__ = stack0_0__;
IL_001d:
    stack0_0__ = local2__;
    stack1_0__ = local0__;
    if (stack0_0__ >= stack1_0__) goto IL_0031;
    frame__.stack0_2__ = Scan_string5786__;
    frame__.stack1_1__ = Scan_string5787__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String_System_String(frame__.stack0_4__, frame__.stack0_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_4__);
IL_0031:
    stack0_0__ = startIndex;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0043;
    stack0_0__ = elementCount;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0043;
    stack0_0__ = startIndex;
    stack1_0__ = elementCount;
    stack0_0__ = stack0_0__ + stack1_0__;
    frame__.stack1_2__ = data;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_0__ <= stack1_0__) goto IL_004e;
IL_0043:
    frame__.stack0_2__ = Scan_string5788__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_4__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_4__);
IL_004e:
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->MgrtData;
    if (frame__.stack0_6__ == NULL) goto IL_0061;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->MgrtData;
    Microsoft_Xna_Framework_Native_mgrt_3d_gu_forget__System_Array((System_Array*)frame__.stack0_6__);
IL_0061:
    frame__.stack0_1__ = data;
    stack1_0__ = startIndex;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MgrtData;
    stack4_0__ = offsetInBytes;
    stack5_0__ = local2__;
    stack6_0__ = local0__;
    stack7_0__ = elementCount;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_copy_strided__System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Int32_System_Int32((System_Array*)frame__.stack0_1__, stack1_0__, stack2_0__, (System_Array*)frame__.stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    if (stack0_0__ != 0) goto IL_015e;
    stack0_0__ = 16;
    frame__.stack0_7__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 0;
    frame__.stack3_2__ = Scan_string5789__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount(frame__.stack3_0__);
    local1__ = stack3_3__;
    stack3_4__ = &local1__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 2;
    frame__.stack3_2__ = Scan_string5790__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 3;
    frame__.stack3_0__ = this__;
    frame__.stack3_5__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration(frame__.stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Graphics_VertexDeclaration_get_VertexStride(frame__.stack3_5__);
    local1__ = stack3_3__;
    stack3_4__ = &local1__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 4;
    frame__.stack3_2__ = Scan_string5791__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 5;
    frame__.stack3_6__ = data;
    stack3_7__ = (uintptr_t)frame__.stack3_6__->Length;
    stack3_3__ = (int32_t)stack3_7__;
    local1__ = stack3_3__;
    stack3_4__ = &local1__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 6;
    frame__.stack3_2__ = Scan_string5792__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 7;
    stack3_4__ = &local0__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 8;
    frame__.stack3_2__ = Scan_string5793__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 9;
    stack3_4__ = &local2__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 10;
    frame__.stack3_2__ = Scan_string5794__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 11;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MgrtData;
    if (frame__.stack3_1__ != NULL) goto IL_010b;
    stack3_3__ = -1;
    goto IL_0113;
IL_010b:
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->MgrtData;
    stack3_7__ = (uintptr_t)frame__.stack3_1__->Length;
    stack3_3__ = (int32_t)stack3_7__;
IL_0113:
    local1__ = stack3_3__;
    stack3_4__ = &local1__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 12;
    frame__.stack3_2__ = Scan_string5795__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 13;
    stack3_4__ = &startIndex;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 14;
    frame__.stack3_2__ = Scan_string5796__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 15;
    stack3_4__ = &elementCount;
    frame__.stack3_2__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_2__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_7__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_2__ = Scan_string5788__;
    frame__.stack1_1__ = Scan_string5797__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String_System_String(frame__.stack0_4__, frame__.stack0_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_4__);
IL_015e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.set_VertexDeclaration(Microsoft.Xna.Framework.Graphics.VertexDeclaration)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexDeclaration__Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack1_0__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexDeclaration__Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexDeclaration__Microsoft_Xna_Framework_Graphics_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_VertexDeclaration* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexDeclaration__Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_VertexDeclaration_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.set_VertexCount(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexCount__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexCount__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexCount__System_Int32(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexCount__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_VertexCount_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexBuffer.set_BufferUsage(Microsoft.Xna.Framework.Graphics.BufferUsage)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_0__;
} Microsoft_Xna_Framework_Graphics_VertexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_BufferUsage value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_BufferUsage stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_BufferUsage_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Graphics_VertexBuffer_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexBuffer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_VertexBuffer_Dispose__System_Boolean,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexBuffer_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_VertexBuffer, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_VertexBuffer, "Microsoft.Xna.Framework.Graphics.VertexBuffer", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_VertexBuffer), Microsoft_Xna_Framework_Graphics_GraphicsResource, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_VertexBuffer, MgrtData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_VertexBuffer, _VertexDeclaration_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_VertexBuffer, Microsoft_Xna_Framework_Graphics_BufferUsage, _BufferUsage_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_VertexBuffer, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
