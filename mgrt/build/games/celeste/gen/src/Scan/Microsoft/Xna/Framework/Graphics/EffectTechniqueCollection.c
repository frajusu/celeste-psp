// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.EffectTechniqueCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.EffectTechniqueCollection

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectTechniqueCollection.get_Item(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectTechnique)* stack0_2__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_5__;
    System_String* stack0_6__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectTechnique)* stack1_1__;
    System_String* stack1_4__;
} Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_EffectTechnique* Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String(Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack0_3__;
    untyped_ptr stack0_4__;
    bool stack0_7__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0026;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_techniques;
    stack1_3__ = local0__;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_EffectTechnique*, stack1_3__);
    frame__.stack0_6__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Name(frame__.stack0_5__);
    frame__.stack1_4__ = name;
    stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_4__);
    if (stack0_7__ == false) goto IL_0022;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_techniques;
    stack1_3__ = local0__;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_EffectTechnique*, stack1_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0022:
    stack0_0__ = local0__;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    local0__ = stack0_0__;
IL_0026:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_techniques;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_techniques;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    if (stack0_3__ != 0) goto IL_003c;
    stack0_4__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Microsoft_Xna_Framework_Graphics_EffectTechnique*)stack0_4__);
IL_003c:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_techniques;
    stack1_3__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_EffectTechnique*, stack1_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectTechniqueCollection..ctor(System.Array<Microsoft.Xna.Framework.Graphics.EffectTechnique>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectTechnique_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectTechnique)* stack1_0__;
} Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectTechnique_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectTechnique(Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectTechnique)* techniques)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectTechnique_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = techniques;
    frame__.stack0_0__->_techniques = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection, "Microsoft.Xna.Framework.Graphics.EffectTechniqueCollection", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection, _techniques)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
