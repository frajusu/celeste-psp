// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.SkinnedEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SkinnedEffect

extern /* private */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_InitTechniques(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_SkinnedEffect_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_Graphics_SkinnedEffect_MaxBones = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_SkinnedEffect__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_SkinnedEffect_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Microsoft_Xna_Framework_Graphics_SkinnedEffect_MaxBones_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SkinnedEffect_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SkinnedEffect__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SkinnedEffect_MaxBones;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.SkinnedEffect

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_World()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_World_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_World(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_World__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_World__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_World__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_World__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_World_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_View()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_View_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_View_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_View(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_View_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_View_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_View(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_View__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_View__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_View__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_View__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_View_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_Projection()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Projection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Projection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Projection(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Projection_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Projection_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_Projection(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Projection__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Projection__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Projection__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Projection__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Projection_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_AmbientLightColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_AmbientLightColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_AmbientLightColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_AmbientLightColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_AmbientLightColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_AmbientLightColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_AmbientLightColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_AmbientLightColor_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_FogEnabled()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnabled_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnabled_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnabled(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnabled_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FogEnabled_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_FogEnabled(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnabled__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnabled__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnabled__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_FogEnabled_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_FogColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FogColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_FogColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_FogColor_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_FogStart()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogStart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogStart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogStart(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogStart_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FogStart_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_FogStart(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogStart__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogStart__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogStart__System_Single(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogStart__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_FogStart_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_FogEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnd(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FogEnd_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_FogEnd(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnd__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnd__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnd__System_Single(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnd__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_FogEnd_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_DirectionalLight0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_1__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight0(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_DirectionalLight1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_1__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight1(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight1_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_DirectionalLight2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_1__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight2(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.Microsoft.Xna.Framework.Graphics.IEffectLights.get_LightingEnabled()

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_get_LightingEnabled(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.Microsoft.Xna.Framework.Graphics.IEffectLights.set_LightingEnabled(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_set_LightingEnabled__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_NotSupportedException* stack0_2__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_set_LightingEnabled__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_set_LightingEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_set_LightingEnabled__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    if (stack0_0__ != false) goto IL_000e;
    frame__.stack0_1__ = Scan_string5972__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.EnableDefaultLighting()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_EnableDefaultLighting_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_1__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_EnableDefaultLighting_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_EnableDefaultLighting(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_EnableDefaultLighting_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.05333332f;
    stack2_0__ = 0.09882354f;
    stack3_0__ = 0.1819608f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    stack1_0__ = -0.5265408f;
    stack2_0__ = -0.5735765f;
    stack3_0__ = -0.6275069f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.9607844f;
    stack3_0__ = 0.8078432f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.9607844f;
    stack3_0__ = 0.8078432f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    stack1_2__ = 1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(frame__.stack0_1__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    stack1_0__ = 0.7198464f;
    stack2_0__ = 0.3420201f;
    stack3_0__ = 0.6040227f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    stack1_0__ = 0.9647059f;
    stack2_0__ = 0.7607844f;
    stack3_0__ = 0.4078432f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    stack1_1__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    stack1_2__ = 1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(frame__.stack0_1__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    stack1_0__ = 0.4545195f;
    stack2_0__ = -0.7660444f;
    stack3_0__ = 0.4545195f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    stack1_0__ = 0.3231373f;
    stack2_0__ = 0.3607844f;
    stack3_0__ = 0.3937255f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    stack1_0__ = 0.3231373f;
    stack2_0__ = 0.3607844f;
    stack3_0__ = 0.3937255f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    stack1_2__ = 1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(frame__.stack0_1__, (bool)stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.SkinnedEffect.MgrtApply()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_MgrtApply_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* local0__;
    il2c_arraytype(System_Single)* local5__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
    il2c_arraytype(System_Single)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Matrix)* stack0_6__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack1_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack2_1__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack2_6__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack3_0__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack4_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_MgrtApply_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_MgrtApply(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local1__;
    memset(&local1__, 0x00, sizeof local1__);
    Microsoft_Xna_Framework_Matrix local2__;
    memset(&local2__, 0x00, sizeof local2__);
    bool local3__ = false;
    int32_t local4__ = 0;
    Microsoft_Xna_Framework_Matrix local6__;
    memset(&local6__, 0x00, sizeof local6__);
    int32_t local7__ = 0;
    Microsoft_Xna_Framework_Matrix local8__;
    memset(&local8__, 0x00, sizeof local8__);
    int32_t local9__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_2__;
    int32_t stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Matrix stack1_1__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Matrix stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Matrix* stack2_3__;
    Microsoft_Xna_Framework_Vector3 stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Matrix stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector3 stack3_3__;
    Microsoft_Xna_Framework_Vector3 stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_MgrtApply_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_block;
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_View(frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_2__, stack1_1__);
    local1__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 0;
    stack2_0__ = local1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Projection(frame__.stack3_0__);
    stack2_0__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack2_0__, stack3_1__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_2__, stack2_0__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 16;
    frame__.stack2_1__ = this__;
    stack2_0__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World(frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World(frame__.stack0_0__);
    stack0_2__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack0_2__);
    local2__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 32;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M11;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 33;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M21;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 34;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M31;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 35;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M12;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 36;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M22;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 37;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M32;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 38;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M13;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 39;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M23;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 40;
    stack2_0__ = local2__;
    stack2_2__ = stack2_0__.M33;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 41;
    frame__.stack2_1__ = this__;
    stack2_0__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_View(frame__.stack2_1__);
    stack2_0__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack2_0__);
    local6__ = stack2_0__;
    stack2_3__ = &local6__;
    stack2_4__ = Microsoft_Xna_Framework_Matrix_get_Translation(stack2_3__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 44;
    frame__.stack2_1__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DiffuseColor(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Alpha(frame__.stack3_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 48;
    frame__.stack2_1__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_EmissiveColor(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_AmbientLightColor(frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DiffuseColor(frame__.stack4_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack3_3__, stack4_1__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack2_4__, stack3_3__);
    frame__.stack3_0__ = this__;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Alpha(frame__.stack3_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 47;
    frame__.stack2_1__ = this__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Alpha(frame__.stack2_1__);
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 51;
    frame__.stack2_1__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularColor(frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 54;
    frame__.stack2_1__ = this__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularPower(frame__.stack2_1__);
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Texture(frame__.stack0_0__);
    stack1_3__ = NULL;
    stack0_4__ = (uintptr_t)frame__.stack0_3__ > (uintptr_t)stack1_3__;
    local3__ = (bool)stack0_4__;
    stack0_4__ = 1;
    stack1_4__ = local3__;
    if (stack1_4__ != false) goto IL_0137;
    stack1_2__ = 0;
    goto IL_0138;
IL_0137:
    stack1_2__ = 4;
IL_0138:
    stack0_4__ = stack0_4__ | stack1_2__;
    stack1_2__ = 32;
    stack0_4__ = stack0_4__ | stack1_2__;
    local4__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnabled(frame__.stack0_0__);
    if (stack0_5__ == false) goto IL_015f;
    frame__.stack0_1__ = frame__.local0__;
    stack1_1__ = local1__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogStart(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnd(frame__.stack3_0__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_PutFog__System_Array__System_Single_Microsoft_Xna_Framework_Matrix_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_2__, stack3_2__);
    stack0_4__ = local4__;
    stack1_2__ = 8;
    stack0_4__ = stack0_4__ | stack1_2__;
    local4__ = stack0_4__;
IL_015f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 55;
    stack2_5__ = local4__;
    stack2_2__ = (float)stack2_5__;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 60;
    frame__.stack2_1__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogColor(frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 0;
    frame__.stack2_1__ = this__;
    frame__.stack2_6__ = frame__.stack2_1__->_light0;
    Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight(frame__.stack0_1__, stack1_2__, frame__.stack2_6__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 1;
    frame__.stack2_1__ = this__;
    frame__.stack2_6__ = frame__.stack2_1__->_light1;
    Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight(frame__.stack0_1__, stack1_2__, frame__.stack2_6__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = 2;
    frame__.stack2_1__ = this__;
    frame__.stack2_6__ = frame__.stack2_1__->_light2;
    Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight(frame__.stack0_1__, stack1_2__, frame__.stack2_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_bones;
    frame__.local5__ = frame__.stack0_1__;
    stack0_4__ = 0;
    local7__ = stack0_4__;
    goto IL_0270;
IL_01ab:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_boneTransforms;
    stack1_2__ = local7__;
    stack0_2__ = il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Matrix, stack1_2__);
    local8__ = stack0_2__;
    stack0_4__ = local7__;
    stack1_2__ = 12;
    stack0_4__ = stack0_4__ * stack1_2__;
    local9__ = stack0_4__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M11;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 1;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M12;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 2;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M13;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 3;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M21;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 4;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M22;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 5;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M23;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 6;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M31;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 7;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M32;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 8;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M33;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 9;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M41;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 10;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M42;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    frame__.stack0_1__ = frame__.local5__;
    stack1_2__ = local9__;
    stack2_5__ = 11;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack2_0__ = local8__;
    stack2_2__ = stack2_0__.M43;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    stack0_4__ = local7__;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    local7__ = stack0_4__;
IL_0270:
    stack0_4__ = local7__;
    stack1_2__ = 72;
    if (stack0_4__ < stack1_2__) goto IL_01ab;
    frame__.stack0_1__ = frame__.local5__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_weightsPerVertex;
    Microsoft_Xna_Framework_Native_mgrt_3d_bones__System_Array__System_Single_System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_4__ = local3__;
    if (stack1_4__ != false) goto IL_028d;
    stack1_2__ = -1;
    goto IL_0298;
IL_028d:
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Texture(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_5__->handle;
IL_0298:
    Microsoft_Xna_Framework_Native_mgrt_3d_effect__System_Array__System_Single_System_Int32(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Matrix)* stack0_6__;
    il2c_arraytype(System_Single)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Matrix)* stack1_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_3__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack1_7__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* device)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Matrix stack1_4__;
    Microsoft_Xna_Framework_Vector3 stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Matrix stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 134;
    frame__.stack1_1__ = il2c_new_array(System_Single, stack1_0__);
    frame__.stack0_0__->_block = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 864;
    frame__.stack1_1__ = il2c_new_array(System_Single, stack1_0__);
    frame__.stack0_0__->_bones = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 72;
    frame__.stack1_2__ = il2c_new_array(Microsoft_Xna_Framework_Matrix, stack1_0__);
    frame__.stack0_0__->_boneTransforms = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->_weightsPerVertex = stack1_0__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_Effect__ctor((Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_0__);
    frame__.stack0_1__ = device;
    if (frame__.stack0_1__ != NULL) goto IL_0048;
    frame__.stack0_2__ = Scan_string5906__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0048:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = device;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_World__Microsoft_Xna_Framework_Matrix(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_View__Microsoft_Xna_Framework_Matrix(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Projection__Microsoft_Xna_Framework_Matrix(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Vector3_get_One();
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Vector3_get_One();
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 16.0f;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularPower__System_Single(frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Alpha__System_Single(frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnd__System_Single(frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DirectionalLight);
    Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor(frame__.stack1_7__);
    frame__.stack0_0__->_light0 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DirectionalLight);
    Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor(frame__.stack1_7__);
    frame__.stack0_0__->_light1 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DirectionalLight);
    Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor(frame__.stack1_7__);
    frame__.stack0_0__->_light2 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_light0;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
    stack0_5__ = 0;
    local0__ = stack0_5__;
    goto IL_00ed;
IL_00d8:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_boneTransforms;
    stack1_0__ = local0__;
    stack2_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Matrix, stack1_0__) = stack2_0__;
    stack0_5__ = local0__;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    local0__ = stack0_5__;
IL_00ed:
    stack0_5__ = local0__;
    stack1_0__ = 72;
    if (stack0_5__ < stack1_0__) goto IL_00d8;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_InitTechniques(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_DiffuseColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_Alpha(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Alpha__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Alpha__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Alpha__System_Single(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Alpha__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Alpha_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_EmissiveColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_EmissiveColor_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_SpecularColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_SpecularPower(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularPower__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularPower__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularPower__System_Single(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularPower__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_SpecularPower_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_WeightsPerVertex(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_WeightsPerVertex__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_ArgumentOutOfRangeException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_3__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_WeightsPerVertex__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_WeightsPerVertex__System_Int32(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_WeightsPerVertex__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_0017;
    stack0_0__ = value;
    stack1_0__ = 2;
    if (stack0_0__ == stack1_0__) goto IL_0017;
    stack0_0__ = value;
    stack1_0__ = 4;
    if (stack0_0__ == stack1_0__) goto IL_0017;
    frame__.stack0_1__ = Scan_string1959__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0017:
    frame__.stack0_3__ = this__;
    stack1_0__ = value;
    frame__.stack0_3__->_weightsPerVertex = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.set_Texture(Microsoft.Xna.Framework.Graphics.Texture2D)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Graphics_Texture2D* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Texture_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_DiffuseColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DiffuseColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DiffuseColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DiffuseColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DiffuseColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_DiffuseColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_Alpha()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Alpha_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Alpha_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Alpha(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Alpha_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Alpha_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_EmissiveColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_EmissiveColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_EmissiveColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_EmissiveColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_EmissiveColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_EmissiveColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_SpecularColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_SpecularColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_SpecularPower()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularPower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularPower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularPower(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularPower_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_SpecularPower_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.get_Texture()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Texture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_1__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Texture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Texture(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Texture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Texture_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SkinnedEffect.InitTechniques()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect_InitTechniques_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechnique* local0__;
    System_String* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack1_1__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectTechnique)* stack1_3__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack1_4__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectTechnique)* stack2_1__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack4_0__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack4_1__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack4_2__;
    System_String* stack5_0__;
} Microsoft_Xna_Framework_Graphics_SkinnedEffect_InitTechniques_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SkinnedEffect_InitTechniques(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SkinnedEffect_InitTechniques_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5973__;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_EffectPass, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack4_0__ = this__;
    frame__.stack5_0__ = Scan_string5908__;
    frame__.stack4_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_EffectPass);
    Microsoft_Xna_Framework_Graphics_EffectPass__ctor__Microsoft_Xna_Framework_Graphics_Effect_System_String(frame__.stack4_1__, (Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack4_0__, frame__.stack5_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Graphics_EffectPass*, stack3_0__) = frame__.stack4_1__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_EffectPassCollection);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass(frame__.stack1_2__, frame__.stack1_1__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_EffectTechnique);
    Microsoft_Xna_Framework_Graphics_EffectTechnique__ctor__System_String_Microsoft_Xna_Framework_Graphics_EffectPassCollection(frame__.stack0_1__, frame__.stack0_0__, frame__.stack1_2__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    stack1_0__ = 1;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_EffectTechnique, stack1_0__);
    frame__.stack2_1__ = frame__.stack1_3__;
    stack3_0__ = 0;
    frame__.stack4_2__ = frame__.local0__;
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Graphics_EffectTechnique*, stack3_0__) = frame__.stack4_2__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection);
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectTechnique(frame__.stack1_4__, frame__.stack1_3__);
    Microsoft_Xna_Framework_Graphics_Effect_set_Techniques__Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection((Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_2__, frame__.stack1_4__);
    frame__.stack0_2__ = this__;
    frame__.stack1_5__ = frame__.local0__;
    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique((Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_2__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Graphics_SkinnedEffect_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SkinnedEffect_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose__System_Boolean,
    (void (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_MgrtApply,
    (void (*)(void*))Microsoft_Xna_Framework_Graphics_Effect_OnApply,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SkinnedEffect_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_SkinnedEffect, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IEffectFog
Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Graphics_IEffectFog),
    .get_FogColor = (Microsoft_Xna_Framework_Vector3 (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogColor,
    .set_FogColor__Microsoft_Xna_Framework_Vector3 = (void (*)(void*, Microsoft_Xna_Framework_Vector3))Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogColor__Microsoft_Xna_Framework_Vector3,
    .get_FogEnabled = (bool (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnabled,
    .set_FogEnabled__System_Boolean = (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnabled__System_Boolean,
    .get_FogStart = (float (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogStart,
    .set_FogStart__System_Single = (void (*)(void*, float))Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogStart__System_Single,
    .get_FogEnd = (float (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnd,
    .set_FogEnd__System_Single = (void (*)(void*, float))Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnd__System_Single,
};

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IEffectLights
Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Graphics_IEffectLights),
    .get_AmbientLightColor = (Microsoft_Xna_Framework_Vector3 (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_AmbientLightColor,
    .set_AmbientLightColor__Microsoft_Xna_Framework_Vector3 = (void (*)(void*, Microsoft_Xna_Framework_Vector3))Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3,
    .get_DirectionalLight0 = (Microsoft_Xna_Framework_Graphics_DirectionalLight* (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight0,
    .get_DirectionalLight1 = (Microsoft_Xna_Framework_Graphics_DirectionalLight* (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight1,
    .get_DirectionalLight2 = (Microsoft_Xna_Framework_Graphics_DirectionalLight* (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight2,
    .get_LightingEnabled = (bool (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_get_LightingEnabled,
    .set_LightingEnabled__System_Boolean = (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_set_LightingEnabled__System_Boolean,
    .EnableDefaultLighting = (void (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_EnableDefaultLighting,
};

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IEffectMatrices
Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Graphics_IEffectMatrices),
    .get_Projection = (Microsoft_Xna_Framework_Matrix (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Projection,
    .set_Projection__Microsoft_Xna_Framework_Matrix = (void (*)(void*, Microsoft_Xna_Framework_Matrix))Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Projection__Microsoft_Xna_Framework_Matrix,
    .get_View = (Microsoft_Xna_Framework_Matrix (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_View,
    .set_View__Microsoft_Xna_Framework_Matrix = (void (*)(void*, Microsoft_Xna_Framework_Matrix))Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_View__Microsoft_Xna_Framework_Matrix,
    .get_World = (Microsoft_Xna_Framework_Matrix (*)(void*))Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World,
    .set_World__Microsoft_Xna_Framework_Matrix = (void (*)(void*, Microsoft_Xna_Framework_Matrix))Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_World__Microsoft_Xna_Framework_Matrix,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_SkinnedEffect, "Microsoft.Xna.Framework.Graphics.SkinnedEffect", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_SkinnedEffect), Microsoft_Xna_Framework_Graphics_Effect, 15, 4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, _block)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, _bones)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, _boneTransforms)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, _light0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, _light1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, _light2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Matrix, _World_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Matrix, _View_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Matrix, _Projection_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Vector3, _DiffuseColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Vector3, _EmissiveColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Vector3, _SpecularColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, _Texture_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Vector3, _AmbientLightColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Vector3, _FogColor_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Graphics_IEffectFog)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Graphics_IEffectLights)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_SkinnedEffect, Microsoft_Xna_Framework_Graphics_IEffectMatrices)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
