// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.DepthStencilState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.DepthStencilState

static void Microsoft_Xna_Framework_Graphics_DepthStencilState__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_DepthStencilState_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* Default;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* DepthRead;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* None;
} Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_DepthStencilState__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_DepthStencilState_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS__, Microsoft_Xna_Framework_Graphics_DepthStencilState__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_DepthStencilState** Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_DepthStencilState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_DepthStencilState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS__.Default;
}

Microsoft_Xna_Framework_Graphics_DepthStencilState** Microsoft_Xna_Framework_Graphics_DepthStencilState_DepthRead_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_DepthStencilState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_DepthStencilState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS__.DepthRead;
}

Microsoft_Xna_Framework_Graphics_DepthStencilState** Microsoft_Xna_Framework_Graphics_DepthStencilState_None_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_DepthStencilState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_DepthStencilState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS__.None;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.DepthStencilState

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DepthStencilState..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_0__;
    System_String* stack2_0__;
} Microsoft_Xna_Framework_Graphics_DepthStencilState__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DepthStencilState__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DepthStencilState__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DepthStencilState);
    Microsoft_Xna_Framework_Graphics_DepthStencilState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string5771__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack1_0__, frame__.stack2_0__);
    Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS__.Default = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DepthStencilState);
    Microsoft_Xna_Framework_Graphics_DepthStencilState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string5772__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_1__ = 0;
    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferWriteEnable__System_Boolean(frame__.stack1_0__, (bool)stack2_1__);
    Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS__.DepthRead = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_DepthStencilState);
    Microsoft_Xna_Framework_Graphics_DepthStencilState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string5773__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_1__ = 0;
    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferEnable__System_Boolean(frame__.stack1_0__, (bool)stack2_1__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_1__ = 0;
    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferWriteEnable__System_Boolean(frame__.stack1_0__, (bool)stack2_1__);
    Microsoft_Xna_Framework_Graphics_DepthStencilState_STATIC_FIELDS__.None = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DepthStencilState..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DepthStencilState__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DepthStencilState__ctor(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DepthStencilState__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferEnable__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferWriteEnable__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferFunction__Microsoft_Xna_Framework_Graphics_CompareFunction(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_CompareFunction)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DepthStencilState.set_DepthBufferWriteEnable(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferWriteEnable__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferWriteEnable__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferWriteEnable__System_Boolean(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferWriteEnable__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_DepthBufferWriteEnable_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DepthStencilState.set_DepthBufferEnable(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferEnable__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferEnable__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferEnable__System_Boolean(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferEnable__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_DepthBufferEnable_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DepthStencilState.set_DepthBufferFunction(Microsoft.Xna.Framework.Graphics.CompareFunction)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferFunction__Microsoft_Xna_Framework_Graphics_CompareFunction_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferFunction__Microsoft_Xna_Framework_Graphics_CompareFunction_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferFunction__Microsoft_Xna_Framework_Graphics_CompareFunction(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__, Microsoft_Xna_Framework_Graphics_CompareFunction value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_CompareFunction stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferFunction__Microsoft_Xna_Framework_Graphics_CompareFunction_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_DepthBufferFunction_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DepthStencilState.get_MgrtDepth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState_get_MgrtDepth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DepthStencilState_get_MgrtDepth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_DepthStencilState_get_MgrtDepth(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DepthStencilState_get_MgrtDepth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferEnable(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferWriteEnable(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0012;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0012:
    stack0_2__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0014:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DepthStencilState.get_DepthBufferEnable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferEnable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferEnable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferEnable(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferEnable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_DepthBufferEnable_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.DepthStencilState.get_DepthBufferWriteEnable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferWriteEnable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferWriteEnable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferWriteEnable(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferWriteEnable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_DepthBufferWriteEnable_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Microsoft.Xna.Framework.Graphics.GraphicsResource)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_DepthStencilState_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_DepthStencilState, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_DepthStencilState, "Microsoft.Xna.Framework.Graphics.DepthStencilState", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_DepthStencilState), Microsoft_Xna_Framework_Graphics_GraphicsResource, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_DepthStencilState, Microsoft_Xna_Framework_Graphics_CompareFunction, _DepthBufferFunction_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_DepthStencilState, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
