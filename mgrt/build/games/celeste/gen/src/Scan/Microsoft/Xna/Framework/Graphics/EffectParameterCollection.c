// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.EffectParameterCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.EffectParameterCollection

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameterCollection.get_Item(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameter* local0__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_0__;
    System_Collections_Generic_Dictionary_String_EffectParameter_* stack0_1__;
    System_String* stack0_3__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_4__;
    System_Collections_Generic_List_EffectParameter_* stack0_5__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack2_1__;
} Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_EffectParameter* Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(Microsoft_Xna_Framework_Graphics_EffectParameterCollection* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Graphics_EffectParameter** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->byName;
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__.local0__;
    stack0_2__ = System_Collections_Generic_Dictionary_String_EffectParameter__TryGetValue__System_String_Microsoft_Xna_Framework_Graphics_EffectParameter_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_0030;
    frame__.stack0_3__ = name;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_EffectParameter);
    Microsoft_Xna_Framework_Graphics_EffectParameter__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->byName;
    frame__.stack1_0__ = name;
    frame__.stack2_1__ = frame__.local0__;
    System_Collections_Generic_Dictionary_String_EffectParameter__set_Item__System_String_Microsoft_Xna_Framework_Graphics_EffectParameter(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->items;
    frame__.stack1_1__ = frame__.local0__;
    System_Collections_Generic_List_EffectParameter__Add__Microsoft_Xna_Framework_Graphics_EffectParameter(frame__.stack0_5__, frame__.stack1_1__);
IL_0030:
    frame__.stack0_4__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameterCollection.TryGetMatrix(System.String,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectParameterCollection_TryGetMatrix__System_String_Microsoft_Xna_Framework_Matrix_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameter* local0__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_0__;
    System_Collections_Generic_Dictionary_String_EffectParameter_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_3__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_1__;
} Microsoft_Xna_Framework_Graphics_EffectParameterCollection_TryGetMatrix__System_String_Microsoft_Xna_Framework_Matrix_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_EffectParameterCollection_TryGetMatrix__System_String_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Graphics_EffectParameterCollection* this__, System_String* name, Microsoft_Xna_Framework_Matrix* matrix)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Matrix* stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Matrix stack1_2__;
    Microsoft_Xna_Framework_Graphics_EffectParameter** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectParameterCollection_TryGetMatrix__System_String_Microsoft_Xna_Framework_Matrix_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->byName;
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__.local0__;
    stack0_2__ = System_Collections_Generic_Dictionary_String_EffectParameter__TryGetValue__System_String_Microsoft_Xna_Framework_Graphics_EffectParameter_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0026;
    frame__.stack0_3__ = frame__.local0__;
    stack0_2__ = frame__.stack0_3__->HasMatrix;
    if (stack0_2__ == false) goto IL_0026;
    stack0_4__ = matrix;
    frame__.stack1_1__ = frame__.local0__;
    stack1_2__ = frame__.stack1_1__->Matrix;
    *stack0_4__ = stack1_2__;
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_0026:
    stack0_4__ = matrix;
    stack1_2__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    *stack0_4__ = stack1_2__;
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameterCollection..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectParameterCollection__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_0__;
    System_Collections_Generic_Dictionary_String_EffectParameter_* stack1_0__;
    System_Collections_Generic_List_EffectParameter_* stack1_1__;
} Microsoft_Xna_Framework_Graphics_EffectParameterCollection__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectParameterCollection__ctor(Microsoft_Xna_Framework_Graphics_EffectParameterCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectParameterCollection__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_EffectParameter_);
    System_Collections_Generic_Dictionary_String_EffectParameter___ctor(frame__.stack1_0__);
    frame__.stack0_0__->byName = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EffectParameter_);
    System_Collections_Generic_List_EffectParameter___ctor(frame__.stack1_1__);
    frame__.stack0_0__->items = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_EffectParameterCollection, "Microsoft.Xna.Framework.Graphics.EffectParameterCollection", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_EffectParameterCollection), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_EffectParameterCollection, byName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_EffectParameterCollection, items)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
