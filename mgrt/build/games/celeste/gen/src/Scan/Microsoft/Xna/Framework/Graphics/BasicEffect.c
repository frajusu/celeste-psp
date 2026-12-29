// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.BasicEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.BasicEffect

extern /* private */ void Microsoft_Xna_Framework_Graphics_BasicEffect_InitTechniques(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_BasicEffect_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_Graphics_BasicEffect_BlockSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_BasicEffect__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_BasicEffect_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Microsoft_Xna_Framework_Graphics_BasicEffect_BlockSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_BasicEffect_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_BasicEffect__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_BasicEffect_BlockSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.BasicEffect

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_World(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_World__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_World__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_World__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_World__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_World()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_World_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_World_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_BasicEffect_get_World(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_World_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_World_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_View(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_View__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_View__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_View__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_View__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_View()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_View_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_View_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_BasicEffect_get_View(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_View_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_View_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_Projection(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_Projection__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_Projection__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_Projection__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_Projection__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_Projection()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_Projection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_Projection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_BasicEffect_get_Projection(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_Projection_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Projection_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.EnableDefaultLighting()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_EnableDefaultLighting_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_1__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_EnableDefaultLighting_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_EnableDefaultLighting(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_EnableDefaultLighting_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_LightingEnabled__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.05333332f;
    stack2_0__ = 0.09882354f;
    stack3_0__ = 0.1819608f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    stack1_1__ = -0.5265408f;
    stack2_0__ = -0.5735765f;
    stack3_0__ = -0.6275069f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    stack1_1__ = 1.0f;
    stack2_0__ = 0.9607844f;
    stack3_0__ = 0.8078432f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    stack1_1__ = 1.0f;
    stack2_0__ = 0.9607844f;
    stack3_0__ = 0.8078432f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    stack1_1__ = 0.7198464f;
    stack2_0__ = 0.3420201f;
    stack3_0__ = 0.6040227f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    stack1_1__ = 0.9647059f;
    stack2_0__ = 0.7607844f;
    stack3_0__ = 0.4078432f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    stack1_2__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    stack1_1__ = 0.4545195f;
    stack2_0__ = -0.7660444f;
    stack3_0__ = 0.4545195f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Direction__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    stack1_1__ = 0.3231373f;
    stack2_0__ = 0.3607844f;
    stack3_0__ = 0.3937255f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    stack1_1__ = 0.3231373f;
    stack2_0__ = 0.3607844f;
    stack3_0__ = 0.3937255f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_LightingEnabled(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_LightingEnabled__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_LightingEnabled__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_LightingEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_LightingEnabled__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_LightingEnabled_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_LightingEnabled()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_LightingEnabled_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_LightingEnabled_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_BasicEffect_get_LightingEnabled(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_LightingEnabled_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_LightingEnabled_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_DirectionalLight2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_1__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight2(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light2;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_DirectionalLight1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_1__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight1(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight1_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light1;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_DirectionalLight0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_1__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight0(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_light0;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_AmbientLightColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_AmbientLightColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_AmbientLightColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_AmbientLightColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_AmbientLightColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_AmbientLightColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_AmbientLightColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_FogEnd(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnd__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnd__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnd__System_Single(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnd__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_FogEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnd(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FogEnd_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_FogStart(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogStart__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogStart__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogStart__System_Single(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogStart__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_FogStart()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogStart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogStart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogStart(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogStart_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FogStart_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_FogEnabled(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnabled__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnabled__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnabled__System_Boolean_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_FogEnabled()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnabled_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnabled_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnabled(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnabled_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FogEnabled_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_FogColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_FogColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FogColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_TextureEnabled(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_TextureEnabled__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_TextureEnabled__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_TextureEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_TextureEnabled__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_TextureEnabled_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_VertexColorEnabled(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_VertexColorEnabled__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_VertexColorEnabled__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_VertexColorEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_VertexColorEnabled__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_VertexColorEnabled_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack0_4__;
    il2c_arraytype(System_Single)* stack1_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_2__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack1_6__;
} Microsoft_Xna_Framework_Graphics_BasicEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* device)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Matrix stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 134;
    frame__.stack1_1__ = il2c_new_array(System_Single, stack1_0__);
    frame__.stack0_0__->_block = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_Effect__ctor((Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_0__);
    frame__.stack0_1__ = device;
    if (frame__.stack0_1__ != NULL) goto IL_0024;
    frame__.stack0_2__ = Scan_string5906__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = device;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_World__Microsoft_Xna_Framework_Matrix(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_View__Microsoft_Xna_Framework_Matrix(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_Projection__Microsoft_Xna_Framework_Matrix(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector3_get_One();
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_Alpha__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnd__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DirectionalLight);
    Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor(frame__.stack1_6__);
    frame__.stack0_0__->_light0 = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DirectionalLight);
    Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor(frame__.stack1_6__);
    frame__.stack0_0__->_light1 = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DirectionalLight);
    Microsoft_Xna_Framework_Graphics_DirectionalLight__ctor(frame__.stack1_6__);
    frame__.stack0_0__->_light2 = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_light0;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight_set_Enabled__System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector3_get_One();
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 16.0f;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularPower__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_InitTechniques(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.BasicEffect.MgrtApply()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_MgrtApply_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* local0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* local7__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
    il2c_arraytype(System_Single)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_7__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_8__;
    Microsoft_Xna_Framework_Graphics_Texture* stack0_9__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_10__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack2_2__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack2_6__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack3_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack3_4__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack4_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_MgrtApply_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_MgrtApply(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local1__;
    memset(&local1__, 0x00, sizeof local1__);
    bool local2__ = false;
    Microsoft_Xna_Framework_Matrix local3__;
    memset(&local3__, 0x00, sizeof local3__);
    Microsoft_Xna_Framework_Matrix local4__;
    memset(&local4__, 0x00, sizeof local4__);
    bool local5__ = false;
    int32_t local6__ = 0;
    int32_t local8__ = 0;
    Microsoft_Xna_Framework_Matrix local9__;
    memset(&local9__, 0x00, sizeof local9__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Matrix stack0_5__;
    untyped_ptr stack0_6__;
    Microsoft_Xna_Framework_Matrix stack1_2__;
    int32_t stack1_3__;
    untyped_ptr stack1_4__;
    bool stack1_6__;
    Microsoft_Xna_Framework_Matrix* stack2_0__;
    Microsoft_Xna_Framework_Matrix stack2_1__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector3 stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Matrix stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector3 stack3_3__;
    int32_t stack3_5__;
    Microsoft_Xna_Framework_Vector3 stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_MgrtApply_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_block;
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters((Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3602__;
    stack2_0__ = &local1__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_TryGetMatrix__System_String_Microsoft_Xna_Framework_Matrix_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    local2__ = stack0_3__;
    stack0_3__ = local2__;
    if (stack0_3__ != false) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters((Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2831__;
    stack2_0__ = &local1__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_TryGetMatrix__System_String_Microsoft_Xna_Framework_Matrix_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    local2__ = stack0_3__;
IL_0030:
    stack0_3__ = local2__;
    if (stack0_3__ == false) goto IL_0109;
    stack0_4__ = 0;
    local8__ = stack0_4__;
    goto IL_004a;
IL_003b:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = local8__;
    stack2_3__ = 0.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    stack0_4__ = local8__;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    local8__ = stack0_4__;
IL_004a:
    stack0_4__ = local8__;
    stack1_3__ = 134;
    if (stack0_4__ < stack1_3__) goto IL_003b;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    stack2_1__ = local1__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_3__, stack2_1__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 16;
    stack2_1__ = local1__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_3__, stack2_1__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 102;
    stack2_1__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_3__, stack2_1__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 118;
    stack2_1__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_3__, stack2_1__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 44;
    stack2_3__ = 1.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 45;
    stack2_3__ = 1.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 46;
    stack2_3__ = 1.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 47;
    stack2_3__ = 1.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 54;
    stack2_3__ = 1.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    stack0_6__ = NULL;
    frame__.local7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    if (frame__.stack0_7__ == NULL) goto IL_00df;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_8__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_7__);
    stack1_3__ = 0;
    frame__.stack0_9__ = Microsoft_Xna_Framework_Graphics_TextureCollection_get_Item__System_Int32(frame__.stack0_8__, stack1_3__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_Texture2D);
    frame__.local7__ = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.local7__;
    if (frame__.stack0_10__ == NULL) goto IL_00df;
    frame__.stack0_10__ = frame__.local7__;
    stack0_4__ = frame__.stack0_10__->handle;
    stack1_3__ = 0;
    if (stack0_4__ >= stack1_3__) goto IL_00df;
    stack0_6__ = NULL;
    frame__.local7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)stack0_6__;
IL_00df:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 55;
    stack2_5__ = 2;
    frame__.stack3_4__ = frame__.local7__;
    if (frame__.stack3_4__ != NULL) goto IL_00ea;
    stack3_5__ = 0;
    goto IL_00eb;
IL_00ea:
    stack3_5__ = 4;
IL_00eb:
    stack2_5__ = stack2_5__ | stack3_5__;
    stack3_5__ = 128;
    stack2_5__ = stack2_5__ | stack3_5__;
    stack2_3__ = (float)stack2_5__;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_5__ = frame__.local7__;
    if (frame__.stack1_5__ != NULL) goto IL_00fc;
    stack1_3__ = -1;
    goto IL_0103;
IL_00fc:
    frame__.stack1_5__ = frame__.local7__;
    stack1_3__ = frame__.stack1_5__->handle;
IL_0103:
    Microsoft_Xna_Framework_Native_mgrt_3d_effect__System_Array__System_Single_System_Int32(frame__.stack0_1__, stack1_3__);
    il2c_return_unlink(&frame__);
IL_0109:
    frame__.stack0_0__ = this__;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_World(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_View(frame__.stack1_1__);
    stack0_5__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_5__, stack1_2__);
    local3__ = stack0_5__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    stack2_1__ = local3__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_Projection(frame__.stack3_0__);
    stack2_1__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack2_1__, stack3_1__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_3__, stack2_1__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 16;
    frame__.stack2_2__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_World(frame__.stack2_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_3__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_World(frame__.stack0_0__);
    stack0_5__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack0_5__);
    local4__ = stack0_5__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 32;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M11;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 33;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M21;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 34;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M31;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 35;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M12;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 36;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M22;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 37;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M32;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 38;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M13;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 39;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M23;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 40;
    stack2_1__ = local4__;
    stack2_3__ = stack2_1__.M33;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 41;
    frame__.stack2_2__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_View(frame__.stack2_2__);
    stack2_1__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack2_1__);
    local9__ = stack2_1__;
    stack2_0__ = &local9__;
    stack2_4__ = Microsoft_Xna_Framework_Matrix_get_Translation(stack2_0__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_3__, stack2_4__);
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_LightingEnabled(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_021a;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 44;
    frame__.stack2_2__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_DiffuseColor(frame__.stack2_2__);
    frame__.stack3_0__ = this__;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha(frame__.stack3_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_3__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 48;
    frame__.stack2_2__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_EmissiveColor(frame__.stack2_2__);
    frame__.stack3_0__ = this__;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_AmbientLightColor(frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_DiffuseColor(frame__.stack4_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack3_3__, stack4_1__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack2_4__, stack3_3__);
    frame__.stack3_0__ = this__;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha(frame__.stack3_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_3__, stack2_4__);
    goto IL_024b;
IL_021a:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 44;
    frame__.stack2_2__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_DiffuseColor(frame__.stack2_2__);
    frame__.stack3_0__ = this__;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_EmissiveColor(frame__.stack3_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack2_4__, stack3_3__);
    frame__.stack3_0__ = this__;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha(frame__.stack3_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_3__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 48;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_3__, stack2_4__);
IL_024b:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 47;
    frame__.stack2_2__ = this__;
    stack2_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha(frame__.stack2_2__);
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 51;
    frame__.stack2_2__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularColor(frame__.stack2_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_3__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 54;
    frame__.stack2_2__ = this__;
    stack2_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularPower(frame__.stack2_2__);
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_TextureEnabled(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_0280;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_Texture(frame__.stack0_0__);
    stack1_4__ = NULL;
    stack0_4__ = (uintptr_t)frame__.stack0_10__ > (uintptr_t)stack1_4__;
    goto IL_0281;
IL_0280:
    stack0_4__ = 0;
IL_0281:
    local5__ = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_LightingEnabled(frame__.stack0_0__);
    stack1_3__ = 0;
    stack0_4__ = (uint32_t)stack0_3__ > (uint32_t)stack1_3__;
    frame__.stack1_1__ = this__;
    stack1_6__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_VertexColorEnabled(frame__.stack1_1__);
    if (stack1_6__ != false) goto IL_0297;
    stack1_3__ = 0;
    goto IL_0298;
IL_0297:
    stack1_3__ = 2;
IL_0298:
    stack0_4__ = stack0_4__ | stack1_3__;
    stack1_6__ = local5__;
    if (stack1_6__ != false) goto IL_02a0;
    stack1_3__ = 0;
    goto IL_02a1;
IL_02a0:
    stack1_3__ = 4;
IL_02a1:
    stack0_4__ = stack0_4__ | stack1_3__;
    stack1_3__ = 128;
    stack0_4__ = stack0_4__ | stack1_3__;
    local6__ = stack0_4__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 102;
    frame__.stack2_2__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_View(frame__.stack2_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_3__, stack2_1__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 118;
    frame__.stack2_2__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_Projection(frame__.stack2_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(frame__.stack0_1__, stack1_3__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnabled(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_02e7;
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = local3__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogStart(frame__.stack2_2__);
    frame__.stack3_0__ = this__;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnd(frame__.stack3_0__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_PutFog__System_Array__System_Single_Microsoft_Xna_Framework_Matrix_System_Single_System_Single(frame__.stack0_1__, stack1_2__, stack2_3__, stack3_2__);
    stack0_4__ = local6__;
    stack1_3__ = 8;
    stack0_4__ = stack0_4__ | stack1_3__;
    local6__ = stack0_4__;
IL_02e7:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 55;
    stack2_5__ = local6__;
    stack2_3__ = (float)stack2_5__;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_3__) = stack2_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 60;
    frame__.stack2_2__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogColor(frame__.stack2_2__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_1__, stack1_3__, stack2_4__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 0;
    frame__.stack2_2__ = this__;
    frame__.stack2_6__ = frame__.stack2_2__->_light0;
    Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight(frame__.stack0_1__, stack1_3__, frame__.stack2_6__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 1;
    frame__.stack2_2__ = this__;
    frame__.stack2_6__ = frame__.stack2_2__->_light1;
    Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight(frame__.stack0_1__, stack1_3__, frame__.stack2_6__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = 2;
    frame__.stack2_2__ = this__;
    frame__.stack2_6__ = frame__.stack2_2__->_light2;
    Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight(frame__.stack0_1__, stack1_3__, frame__.stack2_6__);
    frame__.stack0_1__ = frame__.local0__;
    stack1_6__ = local5__;
    if (stack1_6__ != false) goto IL_032b;
    stack1_3__ = -1;
    goto IL_0336;
IL_032b:
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Microsoft_Xna_Framework_Graphics_BasicEffect_get_Texture(frame__.stack1_1__);
    stack1_3__ = frame__.stack1_5__->handle;
IL_0336:
    Microsoft_Xna_Framework_Native_mgrt_3d_effect__System_Array__System_Single_System_Int32(frame__.stack0_1__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_DiffuseColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_Alpha(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_Alpha__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_Alpha__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_Alpha__System_Single(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_Alpha__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_SpecularColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_SpecularPower(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularPower__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularPower__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularPower__System_Single(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularPower__System_Single_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.InitTechniques()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_InitTechniques_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectTechnique* local0__;
    System_String* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_1__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack1_1__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectTechnique)* stack1_3__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack1_4__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectTechnique)* stack2_1__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack4_0__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack4_1__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack4_2__;
    System_String* stack5_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_InitTechniques_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_InitTechniques(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_InitTechniques_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5907__;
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

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.Put(System.Array<System.Single>,System.Int32,Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(il2c_arraytype(System_Single)* b, int32_t at, Microsoft_Xna_Framework_Matrix m)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Matrix stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M11;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M12;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 2;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M13;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 3;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M14;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 4;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M21;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 5;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M22;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 6;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M23;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 7;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M24;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 8;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M31;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 9;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M32;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 10;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M33;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 11;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M34;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 12;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M41;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 13;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M42;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 14;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M43;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 15;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = m;
    stack2_1__ = stack2_0__.M44;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.Put(System.Array<System.Single>,System.Int32,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(il2c_arraytype(System_Single)* b, int32_t at, Microsoft_Xna_Framework_Vector3 v)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_0__ = v;
    stack2_1__ = stack2_0__.X;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = v;
    stack2_1__ = stack2_0__.Y;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = b;
    stack1_0__ = at;
    stack2_2__ = 2;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_0__ = v;
    stack2_1__ = stack2_0__.Z;
    il2c_array_item(frame__.stack0_0__, System_Single, stack1_0__) = stack2_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_DiffuseColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_DiffuseColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_DiffuseColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_DiffuseColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_DiffuseColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_DiffuseColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_Alpha()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Alpha_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_EmissiveColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_EmissiveColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_EmissiveColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_EmissiveColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_EmissiveColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_EmissiveColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_SpecularColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_SpecularColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_SpecularPower()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularPower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularPower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularPower(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularPower_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_SpecularPower_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_TextureEnabled()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_TextureEnabled_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_TextureEnabled_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_BasicEffect_get_TextureEnabled(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_TextureEnabled_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TextureEnabled_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_Texture()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_Texture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_1__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_Texture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Graphics_BasicEffect_get_Texture(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_Texture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Texture_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.get_VertexColorEnabled()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_get_VertexColorEnabled_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_get_VertexColorEnabled_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_BasicEffect_get_VertexColorEnabled(Microsoft_Xna_Framework_Graphics_BasicEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_get_VertexColorEnabled_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_VertexColorEnabled_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.PutFog(System.Array<System.Single>,Microsoft.Xna.Framework.Matrix,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_PutFog__System_Array__System_Single_Microsoft_Xna_Framework_Matrix_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* stack0_1__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_PutFog__System_Array__System_Single_Microsoft_Xna_Framework_Matrix_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_PutFog__System_Array__System_Single_Microsoft_Xna_Framework_Matrix_System_Single_System_Single(il2c_arraytype(System_Single)* b, Microsoft_Xna_Framework_Matrix worldView, float fogStart, float fogEnd)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Matrix stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_PutFog__System_Array__System_Single_Microsoft_Xna_Framework_Matrix_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = fogStart;
    stack1_0__ = fogEnd;
    if (stack0_0__ != stack1_0__) goto IL_0029;
    frame__.stack0_1__ = b;
    stack1_1__ = 56;
    stack2_0__ = 0.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_1__) = stack2_0__;
    frame__.stack0_1__ = b;
    stack1_1__ = 57;
    stack2_0__ = 0.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_1__) = stack2_0__;
    frame__.stack0_1__ = b;
    stack1_1__ = 58;
    stack2_0__ = 0.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_1__) = stack2_0__;
    frame__.stack0_1__ = b;
    stack1_1__ = 59;
    stack2_0__ = 1.0f;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_1__) = stack2_0__;
    il2c_return_unlink(&frame__);
IL_0029:
    stack0_0__ = 1.0f;
    stack1_0__ = fogStart;
    stack2_0__ = fogEnd;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ / stack1_0__;
    local0__ = stack0_0__;
    frame__.stack0_1__ = b;
    stack1_1__ = 56;
    stack2_1__ = worldView;
    stack2_0__ = stack2_1__.M13;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_1__) = stack2_0__;
    frame__.stack0_1__ = b;
    stack1_1__ = 57;
    stack2_1__ = worldView;
    stack2_0__ = stack2_1__.M23;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_1__) = stack2_0__;
    frame__.stack0_1__ = b;
    stack1_1__ = 58;
    stack2_1__ = worldView;
    stack2_0__ = stack2_1__.M33;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_1__) = stack2_0__;
    frame__.stack0_1__ = b;
    stack1_1__ = 59;
    stack2_1__ = worldView;
    stack2_0__ = stack2_1__.M43;
    stack3_0__ = fogStart;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_1__) = stack2_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.PutLight(System.Array<System.Single>,System.Int32,Microsoft.Xna.Framework.Graphics.DirectionalLight)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* stack2_1__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight(il2c_arraytype(System_Single)* b, int32_t index, Microsoft_Xna_Framework_Graphics_DirectionalLight* light)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_2__;
    bool stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack1_0__ = 63;
    stack2_0__ = index;
    stack3_0__ = 3;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = light;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Direction(frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_0__, stack2_2__);
    frame__.stack0_0__ = b;
    stack1_0__ = 72;
    stack2_0__ = index;
    stack3_0__ = 3;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = light;
    stack2_3__ = Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Enabled(frame__.stack2_1__);
    if (stack2_3__ != false) goto IL_0028;
    stack2_2__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    goto IL_002e;
IL_0028:
    frame__.stack2_1__ = light;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_DirectionalLight_get_DiffuseColor(frame__.stack2_1__);
IL_002e:
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_0__, stack2_2__);
    frame__.stack0_0__ = b;
    stack1_0__ = 81;
    stack2_0__ = index;
    stack3_0__ = 3;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = light;
    stack2_3__ = Microsoft_Xna_Framework_Graphics_DirectionalLight_get_Enabled(frame__.stack2_1__);
    if (stack2_3__ != false) goto IL_0049;
    stack2_2__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    goto IL_004f;
IL_0049:
    frame__.stack2_1__ = light;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_DirectionalLight_get_SpecularColor(frame__.stack2_1__);
IL_004f:
    Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, stack1_0__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_EmissiveColor(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.BasicEffect.set_Texture(Microsoft.Xna.Framework.Graphics.Texture2D)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
} Microsoft_Xna_Framework_Graphics_BasicEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BasicEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Graphics_Texture2D* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BasicEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Texture_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Graphics_BasicEffect_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_BasicEffect_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose__System_Boolean,
    (void (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_MgrtApply,
    (void (*)(void*))Microsoft_Xna_Framework_Graphics_Effect_OnApply,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_BasicEffect_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_BasicEffect, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IEffectFog
Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_BasicEffect_Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Graphics_IEffectFog),
    .get_FogColor = (Microsoft_Xna_Framework_Vector3 (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogColor,
    .set_FogColor__Microsoft_Xna_Framework_Vector3 = (void (*)(void*, Microsoft_Xna_Framework_Vector3))Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogColor__Microsoft_Xna_Framework_Vector3,
    .get_FogEnabled = (bool (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnabled,
    .set_FogEnabled__System_Boolean = (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnabled__System_Boolean,
    .get_FogStart = (float (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogStart,
    .set_FogStart__System_Single = (void (*)(void*, float))Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogStart__System_Single,
    .get_FogEnd = (float (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnd,
    .set_FogEnd__System_Single = (void (*)(void*, float))Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnd__System_Single,
};

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IEffectLights
Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_BasicEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Graphics_IEffectLights),
    .get_AmbientLightColor = (Microsoft_Xna_Framework_Vector3 (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_AmbientLightColor,
    .set_AmbientLightColor__Microsoft_Xna_Framework_Vector3 = (void (*)(void*, Microsoft_Xna_Framework_Vector3))Microsoft_Xna_Framework_Graphics_BasicEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3,
    .get_DirectionalLight0 = (Microsoft_Xna_Framework_Graphics_DirectionalLight* (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight0,
    .get_DirectionalLight1 = (Microsoft_Xna_Framework_Graphics_DirectionalLight* (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight1,
    .get_DirectionalLight2 = (Microsoft_Xna_Framework_Graphics_DirectionalLight* (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight2,
    .get_LightingEnabled = (bool (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_LightingEnabled,
    .set_LightingEnabled__System_Boolean = (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_BasicEffect_set_LightingEnabled__System_Boolean,
    .EnableDefaultLighting = (void (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_EnableDefaultLighting,
};

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IEffectMatrices
Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_BasicEffect_Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Graphics_IEffectMatrices),
    .get_Projection = (Microsoft_Xna_Framework_Matrix (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_Projection,
    .set_Projection__Microsoft_Xna_Framework_Matrix = (void (*)(void*, Microsoft_Xna_Framework_Matrix))Microsoft_Xna_Framework_Graphics_BasicEffect_set_Projection__Microsoft_Xna_Framework_Matrix,
    .get_View = (Microsoft_Xna_Framework_Matrix (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_View,
    .set_View__Microsoft_Xna_Framework_Matrix = (void (*)(void*, Microsoft_Xna_Framework_Matrix))Microsoft_Xna_Framework_Graphics_BasicEffect_set_View__Microsoft_Xna_Framework_Matrix,
    .get_World = (Microsoft_Xna_Framework_Matrix (*)(void*))Microsoft_Xna_Framework_Graphics_BasicEffect_get_World,
    .set_World__Microsoft_Xna_Framework_Matrix = (void (*)(void*, Microsoft_Xna_Framework_Matrix))Microsoft_Xna_Framework_Graphics_BasicEffect_set_World__Microsoft_Xna_Framework_Matrix,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_BasicEffect, "Microsoft.Xna.Framework.Graphics.BasicEffect", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_BasicEffect), Microsoft_Xna_Framework_Graphics_Effect, 13, 4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_BasicEffect, _block)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_BasicEffect, _light0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_BasicEffect, _light1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_BasicEffect, _light2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Matrix, _World_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Matrix, _View_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Matrix, _Projection_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Vector3, _DiffuseColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Vector3, _EmissiveColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Vector3, _SpecularColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_BasicEffect, _Texture_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Vector3, _AmbientLightColor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Vector3, _FogColor_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_BasicEffect, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Graphics_IEffectFog)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Graphics_IEffectLights)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_BasicEffect, Microsoft_Xna_Framework_Graphics_IEffectMatrices)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
