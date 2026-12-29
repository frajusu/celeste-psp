// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.EffectParameter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.EffectParameter

extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_EffectParameter_set_Name__System_String(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, System_String* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.EffectParameter

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameter.SetValue(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_0__;
} Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->Matrix = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->HasMatrix = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameter.SetValue(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_0__;
} Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->Float = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->HasFloat = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameter.SetValue(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_0__;
} Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->Vector3 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->HasVector3 = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameter.SetValue(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameter.SetValue(System.Array<Microsoft.Xna.Framework.Vector3>)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Array__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector3)* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameter..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectParameter__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Graphics_EffectParameter__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectParameter__ctor__System_String(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectParameter__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    Microsoft_Xna_Framework_Graphics_EffectParameter_set_Name__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.EffectParameter.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_EffectParameter_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Graphics_EffectParameter_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_EffectParameter_set_Name__System_String(Microsoft_Xna_Framework_Graphics_EffectParameter* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_EffectParameter_set_Name__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Name_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_EffectParameter, "Microsoft.Xna.Framework.Graphics.EffectParameter", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_EffectParameter), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_EffectParameter, _Name_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_EffectParameter, Microsoft_Xna_Framework_Matrix, Matrix)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_EffectParameter, Microsoft_Xna_Framework_Vector3, Vector3)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
