// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.MgrtArrayMethods

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.MgrtArrayMethods

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArrayMethods.Empty(Func(IEnumerator))()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Func_IEnumerator_)* stack0_1__;
} System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Func_IEnumerator_)* System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator___EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_new_array(System_Func_IEnumerator_, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArrayMethods.Resize(VertexPositionColor)(System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColor>&,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArrayMethods_Resize_VertexPositionColor___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* local0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* local1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_1___value_ptr__;
} System_Runtime_CompilerServices_MgrtArrayMethods_Resize_VertexPositionColor___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_MgrtArrayMethods_Resize_VertexPositionColor___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_Int32(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** array, int32_t newSize)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local2__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** stack0_1__;
    uintptr_t stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArrayMethods_Resize_VertexPositionColor___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = newSize;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0009;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0009:
    stack0_1__ = array;
    frame__.stack0_2__ = *stack0_1__;
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local0__;
    if (frame__.stack0_2__ != NULL) goto IL_0018;
    stack0_1__ = array;
    stack1_0__ = newSize;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    *stack0_1__ = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
IL_0018:
    frame__.stack0_2__ = frame__.local0__;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_0__ = (int32_t)stack0_3__;
    stack1_0__ = newSize;
    if (stack0_0__ == stack1_0__) goto IL_004f;
    stack0_0__ = newSize;
    frame__.stack0_2__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack0_0__);
    frame__.local1__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local0__;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_0__ = (int32_t)stack0_3__;
    stack1_0__ = newSize;
    if (stack0_0__ < stack1_0__) goto IL_002e;
    stack0_0__ = newSize;
    goto IL_0031;
IL_002e:
    frame__.stack0_2__ = frame__.local0__;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_0__ = (int32_t)stack0_3__;
IL_0031:
    local2__ = stack0_0__;
    stack0_0__ = 0;
    local3__ = stack0_0__;
    goto IL_0048;
IL_0036:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local3__;
    frame__.stack2_0__ = frame__.local0__;
    stack3_0__ = local3__;
    stack2_1__ = il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__) = stack2_1__;
    stack0_0__ = local3__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local3__ = stack0_0__;
IL_0048:
    stack0_0__ = local3__;
    stack1_0__ = local2__;
    if (stack0_0__ < stack1_0__) goto IL_0036;
    stack0_1__ = array;
    frame__.stack1_1__ = frame__.local1__;
    *stack0_1__ = frame__.stack1_1__;
IL_004f:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_MgrtArrayMethods, "System.Runtime.CompilerServices.MgrtArrayMethods", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_MgrtArrayMethods), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
