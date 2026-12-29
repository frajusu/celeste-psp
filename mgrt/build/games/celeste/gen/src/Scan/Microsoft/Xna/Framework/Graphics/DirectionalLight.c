// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.DirectionalLight

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.DirectionalLight

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight.set_Direction(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Direction_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight.set_DiffuseColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_DiffuseColor_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight.set_SpecularColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_SpecularColor_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight.set_Enabled(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Enabled_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight.get_Direction()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Direction_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Direction_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Direction(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Direction_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Direction_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight.get_Enabled()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Enabled_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Enabled_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Enabled(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Enabled_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Enabled_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight.get_DiffuseColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight_get_DiffuseColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight_get_DiffuseColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_DirectionalLight_get_DiffuseColor(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight_get_DiffuseColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_DiffuseColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DirectionalLight.get_SpecularColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DirectionalLight_get_SpecularColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DirectionalLight_get_SpecularColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_DirectionalLight_get_SpecularColor(Microsoft_Xna_Framework_Graphics_DirectionalLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DirectionalLight_get_SpecularColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_SpecularColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_DirectionalLight, "Microsoft.Xna.Framework.Graphics.DirectionalLight", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_DirectionalLight), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_DirectionalLight, Microsoft_Xna_Framework_Vector3, _Direction_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_DirectionalLight, Microsoft_Xna_Framework_Vector3, _DiffuseColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_DirectionalLight, Microsoft_Xna_Framework_Vector3, _SpecularColor_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
