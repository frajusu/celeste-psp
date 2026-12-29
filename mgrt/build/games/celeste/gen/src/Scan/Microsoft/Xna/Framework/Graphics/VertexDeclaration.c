// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.VertexDeclaration

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexDeclaration

extern /* private static */ int32_t Microsoft_Xna_Framework_Graphics_VertexDeclaration_StrideOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements);
extern /* private static */ il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* Microsoft_Xna_Framework_Graphics_VertexDeclaration_CopyOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements);
extern /* private */ void Microsoft_Xna_Framework_Graphics_VertexDeclaration_set_VertexStride__System_Int32(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__, int32_t value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.VertexDeclaration

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexDeclaration..ctor(System.Array<Microsoft.Xna.Framework.Graphics.VertexElement>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack2_0__;
} Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = elements;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_VertexDeclaration_StrideOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(frame__.stack1_0__);
    frame__.stack2_0__ = elements;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(frame__.stack0_0__, stack1_1__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexDeclaration.StrideOf(System.Array<Microsoft.Xna.Framework.Graphics.VertexElement>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexDeclaration_StrideOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack2_1__;
} Microsoft_Xna_Framework_Graphics_VertexDeclaration_StrideOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_VertexDeclaration_StrideOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Graphics_VertexElement* stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexElement* stack2_2__;
    Microsoft_Xna_Framework_Graphics_VertexElementFormat stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexDeclaration_StrideOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = elements;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5798__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    stack0_3__ = 0;
    local0__ = stack0_3__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_0014:
    stack0_3__ = local0__;
    frame__.stack1_0__ = elements;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_VertexElement, stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(stack1_3__);
    frame__.stack2_1__ = elements;
    stack3_0__ = local1__;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, Microsoft_Xna_Framework_Graphics_VertexElement, stack3_0__);
    stack2_3__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(stack2_2__);
    stack2_0__ = Microsoft_Xna_Framework_Graphics_VertexElement_SizeOf__Microsoft_Xna_Framework_Graphics_VertexElementFormat(stack2_3__);
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_3__ = System_Math_Max__System_Int32_System_Int32(stack0_3__, stack1_2__);
    local0__ = stack0_3__;
    stack0_3__ = local1__;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_0__ = elements;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_3__ < stack1_2__) goto IL_0014;
    stack0_3__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexDeclaration..ctor(System.Int32,System.Array<Microsoft.Xna.Framework.Graphics.VertexElement>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack0_1__;
    System_String* stack0_3__;
    System_ArgumentNullException* stack0_4__;
    il2c_arraytype(System_Int32)* stack0_6__;
    System_NotSupportedException* stack0_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack1_0__;
    il2c_arraytype(System_Int32)* stack1_2__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack1_3__;
    il2c_arraytype(System_Int32)* stack2_0__;
} Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__, int32_t vertexStride, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Graphics_VertexElement local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Graphics_VertexElement stack0_8__;
    Microsoft_Xna_Framework_Graphics_VertexElement* stack0_9__;
    Microsoft_Xna_Framework_Graphics_VertexElementUsage stack0_10__;
    Microsoft_Xna_Framework_Graphics_VertexElementFormat stack0_11__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Graphics_VertexElement* stack2_1__;
    int32_t stack2_2__;
    System_RuntimeFieldHandle stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_1__ = elements;
    if (frame__.stack0_1__ == NULL) goto IL_000d;
    frame__.stack0_1__ = elements;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    if (stack0_2__ != 0) goto IL_0018;
IL_000d:
    frame__.stack0_3__ = Scan_string5798__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
IL_0018:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = elements;
    frame__.stack1_0__ = Microsoft_Xna_Framework_Graphics_VertexDeclaration_CopyOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(frame__.stack1_0__);
    frame__.stack0_0__->_elements = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = vertexStride;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration_set_VertexStride__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 8;
    frame__.stack1_2__ = il2c_new_array(System_Int32, stack1_1__);
    frame__.stack2_0__ = frame__.stack1_2__;
    stack3_0__.size__ = sizeof(Scan_declaredValue21__);
    stack3_0__.field__ = Scan_declaredValue21__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack2_0__, stack3_0__);
    frame__.stack2_0__ = frame__.stack1_2__;
    stack3_1__ = 0;
    stack4_0__ = vertexStride;
    il2c_array_item(frame__.stack2_0__, System_Int32, stack3_1__) = stack4_0__;
    frame__.stack0_0__->MgrtLayout = frame__.stack1_2__;
    stack0_5__ = 0;
    local0__ = stack0_5__;
    goto IL_017b;
IL_004d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_elements;
    stack1_1__ = local0__;
    stack0_8__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexElement, stack1_1__);
    local1__ = stack0_8__;
    stack0_9__ = &local1__;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_UsageIndex(stack0_9__);
    stack1_1__ = 1;
    if (stack0_5__ != stack1_1__) goto IL_0087;
    stack0_9__ = &local1__;
    stack0_10__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(stack0_9__);
    stack1_1__ = 2;
    if (stack0_10__ != stack1_1__) goto IL_0087;
    stack0_9__ = &local1__;
    stack0_11__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(stack0_9__);
    stack1_1__ = 1;
    if (stack0_11__ != stack1_1__) goto IL_0087;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    stack1_1__ = 5;
    stack2_1__ = &local1__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(stack2_1__);
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_1__) = stack2_2__;
IL_0087:
    stack0_9__ = &local1__;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_UsageIndex(stack0_9__);
    if (stack0_5__ != 0) goto IL_0177;
    stack0_9__ = &local1__;
    stack0_10__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(stack0_9__);
    if (stack0_10__ != 0) goto IL_00ba;
    stack0_9__ = &local1__;
    stack0_11__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(stack0_9__);
    stack1_1__ = 2;
    if (stack0_11__ != stack1_1__) goto IL_00ba;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    stack1_1__ = 1;
    stack2_1__ = &local1__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(stack2_1__);
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_1__) = stack2_2__;
    goto IL_0177;
IL_00ba:
    stack0_9__ = &local1__;
    stack0_10__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(stack0_9__);
    stack1_1__ = 1;
    if (stack0_10__ != stack1_1__) goto IL_00e2;
    stack0_9__ = &local1__;
    stack0_11__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(stack0_9__);
    stack1_1__ = 4;
    if (stack0_11__ != stack1_1__) goto IL_00e2;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    stack1_1__ = 2;
    stack2_1__ = &local1__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(stack2_1__);
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_1__) = stack2_2__;
    goto IL_0177;
IL_00e2:
    stack0_9__ = &local1__;
    stack0_10__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(stack0_9__);
    stack1_1__ = 2;
    if (stack0_10__ != stack1_1__) goto IL_010a;
    stack0_9__ = &local1__;
    stack0_11__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(stack0_9__);
    stack1_1__ = 1;
    if (stack0_11__ != stack1_1__) goto IL_010a;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    stack1_1__ = 3;
    stack2_1__ = &local1__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(stack2_1__);
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_1__) = stack2_2__;
    goto IL_0177;
IL_010a:
    stack0_9__ = &local1__;
    stack0_10__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(stack0_9__);
    stack1_1__ = 3;
    if (stack0_10__ != stack1_1__) goto IL_012f;
    stack0_9__ = &local1__;
    stack0_11__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(stack0_9__);
    stack1_1__ = 2;
    if (stack0_11__ != stack1_1__) goto IL_012f;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    stack1_1__ = 4;
    stack2_1__ = &local1__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(stack2_1__);
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_1__) = stack2_2__;
    goto IL_0177;
IL_012f:
    stack0_9__ = &local1__;
    stack0_10__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(stack0_9__);
    stack1_1__ = 6;
    if (stack0_10__ != stack1_1__) goto IL_0154;
    stack0_9__ = &local1__;
    stack0_11__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(stack0_9__);
    stack1_1__ = 5;
    if (stack0_11__ != stack1_1__) goto IL_0154;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    stack1_1__ = 6;
    stack2_1__ = &local1__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(stack2_1__);
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_1__) = stack2_2__;
    goto IL_0177;
IL_0154:
    stack0_9__ = &local1__;
    stack0_10__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(stack0_9__);
    stack1_1__ = 7;
    if (stack0_10__ != stack1_1__) goto IL_0177;
    stack0_9__ = &local1__;
    stack0_11__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(stack0_9__);
    stack1_1__ = 3;
    if (stack0_11__ != stack1_1__) goto IL_0177;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    stack1_1__ = 7;
    stack2_1__ = &local1__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(stack2_1__);
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_1__) = stack2_2__;
IL_0177:
    stack0_5__ = local0__;
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ + stack1_1__;
    local0__ = stack0_5__;
IL_017b:
    stack0_5__ = local0__;
    frame__.stack1_3__ = this__;
    frame__.stack1_0__ = frame__.stack1_3__->_elements;
    stack1_4__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_5__ < stack1_1__) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    stack1_1__ = 1;
    stack0_5__ = il2c_array_item(frame__.stack0_6__, int32_t, stack1_1__);
    stack1_1__ = 0;
    if (stack0_5__ >= stack1_1__) goto IL_019f;
    frame__.stack0_3__ = Scan_string5799__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_7__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_7__);
IL_019f:
    frame__.stack0_0__ = this__;
    stack1_1__ = 9;
    frame__.stack1_2__ = il2c_new_array(System_Int32, stack1_1__);
    frame__.stack0_0__->MgrtLayoutBuffer = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayout;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->MgrtLayoutBuffer;
    stack2_2__ = 8;
    System_Array_Copy__System_Array_System_Array_System_Int32((System_Array*)frame__.stack0_6__, (System_Array*)frame__.stack1_2__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->MgrtLayoutBuffer;
    stack1_1__ = 8;
    stack2_2__ = 1;
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_1__) = stack2_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexDeclaration.get_VertexStride()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexDeclaration_get_VertexStride_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_0__;
} Microsoft_Xna_Framework_Graphics_VertexDeclaration_get_VertexStride_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_VertexDeclaration_get_VertexStride(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexDeclaration_get_VertexStride_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_VertexStride_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexDeclaration.CopyOf(System.Array<Microsoft.Xna.Framework.Graphics.VertexElement>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexDeclaration_CopyOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* local0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack2_0__;
} Microsoft_Xna_Framework_Graphics_VertexDeclaration_CopyOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* Microsoft_Xna_Framework_Graphics_VertexDeclaration_CopyOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_1__;
    int32_t stack0_2__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexDeclaration_CopyOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = elements;
    stack0_1__ = (uintptr_t)frame__.stack0_0__->Length;
    stack0_2__ = (int32_t)stack0_1__;
    frame__.stack0_0__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexElement, stack0_2__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = elements;
    frame__.stack1_0__ = frame__.local0__;
    frame__.stack2_0__ = elements;
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    System_Array_Copy__System_Array_System_Array_System_Int32((System_Array*)frame__.stack0_0__, (System_Array*)frame__.stack1_0__, stack2_2__);
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexDeclaration.set_VertexStride(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexDeclaration_set_VertexStride__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_0__;
} Microsoft_Xna_Framework_Graphics_VertexDeclaration_set_VertexStride__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexDeclaration_set_VertexStride__System_Int32(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexDeclaration_set_VertexStride__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_VertexStride_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Microsoft.Xna.Framework.Graphics.GraphicsResource)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_VertexDeclaration, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_VertexDeclaration, "Microsoft.Xna.Framework.Graphics.VertexDeclaration", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_VertexDeclaration), Microsoft_Xna_Framework_Graphics_GraphicsResource, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_VertexDeclaration, _elements)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_VertexDeclaration, MgrtLayout)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_VertexDeclaration, MgrtLayoutBuffer)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_VertexDeclaration, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
