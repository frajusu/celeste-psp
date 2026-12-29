// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_2__;
} Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_EffectPass* Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_passes;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->_index;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_EffectPass*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack1_2__;
} Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack1_0__;
    int32_t stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->_index;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    local0__ = stack1_1__;
    stack1_1__ = local0__;
    stack0_0__->_index = stack1_1__;
    stack0_1__ = local0__;
    stack1_0__ = this__;
    frame__.stack1_2__ = stack1_0__->_passes;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_3__;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator..ctor(System.Array<Microsoft.Xna.Framework.Graphics.EffectPass>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack1_0__;
} Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* passes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = passes;
    stack0_0__->_passes = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = -1;
    stack0_0__->_index = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator.get_Current()
static Microsoft_Xna_Framework_Graphics_EffectPass* Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator);
    return Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator.MoveNext()
static bool Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator);
    return Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator, "Microsoft.Xna.Framework.Graphics.EffectPassCollection+Enumerator", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator, _passes)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
