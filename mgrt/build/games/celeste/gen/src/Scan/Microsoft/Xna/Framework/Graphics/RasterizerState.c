// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.RasterizerState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.RasterizerState

static void Microsoft_Xna_Framework_Graphics_RasterizerState__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_RasterizerState_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* CullClockwise;
    Microsoft_Xna_Framework_Graphics_RasterizerState* CullCounterClockwise;
    Microsoft_Xna_Framework_Graphics_RasterizerState* CullNone;
} Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_RasterizerState__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_RasterizerState_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS__, Microsoft_Xna_Framework_Graphics_RasterizerState__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_RasterizerState** Microsoft_Xna_Framework_Graphics_RasterizerState_CullClockwise_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_RasterizerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_RasterizerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS__.CullClockwise;
}

Microsoft_Xna_Framework_Graphics_RasterizerState** Microsoft_Xna_Framework_Graphics_RasterizerState_CullCounterClockwise_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_RasterizerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_RasterizerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS__.CullCounterClockwise;
}

Microsoft_Xna_Framework_Graphics_RasterizerState** Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_RasterizerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_RasterizerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS__.CullNone;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.RasterizerState

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RasterizerState..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RasterizerState__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_0__;
    System_String* stack2_0__;
} Microsoft_Xna_Framework_Graphics_RasterizerState__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_RasterizerState__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RasterizerState__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_RasterizerState);
    Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string5774__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_1__ = 1;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_CullMode)stack2_1__);
    Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS__.CullClockwise = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_RasterizerState);
    Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string5775__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_1__ = 2;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_CullMode)stack2_1__);
    Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS__.CullCounterClockwise = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_RasterizerState);
    Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string5776__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_1__ = 0;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_CullMode)stack2_1__);
    Microsoft_Xna_Framework_Graphics_RasterizerState_STATIC_FIELDS__.CullNone = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RasterizerState..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RasterizerState__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RasterizerState__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(Microsoft_Xna_Framework_Graphics_RasterizerState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RasterizerState__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_CullMode)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RasterizerState.set_CullMode(Microsoft.Xna.Framework.Graphics.CullMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(Microsoft_Xna_Framework_Graphics_RasterizerState* this__, Microsoft_Xna_Framework_Graphics_CullMode value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_CullMode stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_CullMode_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RasterizerState.set_MultiSampleAntiAlias(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean(Microsoft_Xna_Framework_Graphics_RasterizerState* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_MultiSampleAntiAlias_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RasterizerState.get_ScissorTestEnable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RasterizerState_get_ScissorTestEnable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RasterizerState_get_ScissorTestEnable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_RasterizerState_get_ScissorTestEnable(Microsoft_Xna_Framework_Graphics_RasterizerState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RasterizerState_get_ScissorTestEnable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ScissorTestEnable_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RasterizerState.get_CullMode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RasterizerState_get_CullMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RasterizerState_get_CullMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_CullMode Microsoft_Xna_Framework_Graphics_RasterizerState_get_CullMode(Microsoft_Xna_Framework_Graphics_RasterizerState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_CullMode stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RasterizerState_get_CullMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_CullMode_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Microsoft.Xna.Framework.Graphics.GraphicsResource)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_RasterizerState_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_RasterizerState, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_RasterizerState, "Microsoft.Xna.Framework.Graphics.RasterizerState", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_RasterizerState), Microsoft_Xna_Framework_Graphics_GraphicsResource, 2, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_RasterizerState, Microsoft_Xna_Framework_Graphics_CullMode, _CullMode_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_RasterizerState, Microsoft_Xna_Framework_Graphics_FillMode, _FillMode_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_RasterizerState, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
