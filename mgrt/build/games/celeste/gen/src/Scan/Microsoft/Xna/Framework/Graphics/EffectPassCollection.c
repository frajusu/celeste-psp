// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.EffectPassCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.EffectPassCollection

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectPassCollection.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack0_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_2___value_ptr__;
} Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(Microsoft_Xna_Framework_Graphics_EffectPassCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_passes;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator));
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass(&stack0_2__, frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectPassCollection..ctor(System.Array<Microsoft.Xna.Framework.Graphics.EffectPass>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectPassCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack1_0__;
} Microsoft_Xna_Framework_Graphics_EffectPassCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectPassCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass(Microsoft_Xna_Framework_Graphics_EffectPassCollection* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* passes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectPassCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = passes;
    frame__.stack0_0__->_passes = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_EffectPassCollection, "Microsoft.Xna.Framework.Graphics.EffectPassCollection", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_EffectPassCollection, _passes)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
