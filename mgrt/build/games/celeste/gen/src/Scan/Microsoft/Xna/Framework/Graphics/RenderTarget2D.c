// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.RenderTarget2D

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.RenderTarget2D

extern /* private static */ int32_t Microsoft_Xna_Framework_Graphics_RenderTarget2D_Create__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height);
extern /* private */ void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_DepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, Microsoft_Xna_Framework_Graphics_DepthFormat value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_MultiSampleCount__System_Int32(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, int32_t value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_RenderTargetUsage__Microsoft_Xna_Framework_Graphics_RenderTargetUsage(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, Microsoft_Xna_Framework_Graphics_RenderTargetUsage value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.RenderTarget2D

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RenderTarget2D..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Int32,System.Int32,System.Boolean,Microsoft.Xna.Framework.Graphics.SurfaceFormat,Microsoft.Xna.Framework.Graphics.DepthFormat,System.Int32,Microsoft.Xna.Framework.Graphics.RenderTargetUsage)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RenderTarget2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_Microsoft_Xna_Framework_Graphics_DepthFormat_System_Int32_Microsoft_Xna_Framework_Graphics_RenderTargetUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_0__;
} Microsoft_Xna_Framework_Graphics_RenderTarget2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_Microsoft_Xna_Framework_Graphics_DepthFormat_System_Int32_Microsoft_Xna_Framework_Graphics_RenderTargetUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_RenderTarget2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_Microsoft_Xna_Framework_Graphics_DepthFormat_System_Int32_Microsoft_Xna_Framework_Graphics_RenderTargetUsage(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height, bool mipMap, Microsoft_Xna_Framework_Graphics_SurfaceFormat preferredFormat, Microsoft_Xna_Framework_Graphics_DepthFormat preferredDepthFormat, int32_t preferredMultiSampleCount, Microsoft_Xna_Framework_Graphics_RenderTargetUsage usage)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Graphics_DepthFormat stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTargetUsage stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RenderTarget2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_Microsoft_Xna_Framework_Graphics_DepthFormat_System_Int32_Microsoft_Xna_Framework_Graphics_RenderTargetUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = graphicsDevice;
    stack2_0__ = width;
    stack3_0__ = height;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_RenderTarget2D_Create__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__);
    stack2_0__ = width;
    stack3_0__ = height;
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_0__, stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = graphicsDevice;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = preferredDepthFormat;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_DepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_MultiSampleCount__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_3__ = usage;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_RenderTargetUsage__Microsoft_Xna_Framework_Graphics_RenderTargetUsage(frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RenderTarget2D.get_RenderTargetUsage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RenderTarget2D_get_RenderTargetUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RenderTarget2D_get_RenderTargetUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_RenderTargetUsage Microsoft_Xna_Framework_Graphics_RenderTarget2D_get_RenderTargetUsage(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_RenderTargetUsage stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RenderTarget2D_get_RenderTargetUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_RenderTargetUsage_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RenderTarget2D.Create(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RenderTarget2D_Create__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_ArgumentOutOfRangeException* stack0_4__;
    System_String* stack1_1__;
    System_InvalidOperationException* stack1_2__;
} Microsoft_Xna_Framework_Graphics_RenderTarget2D_Create__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_RenderTarget2D_Create__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RenderTarget2D_Create__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = graphicsDevice;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5756__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    stack0_3__ = width;
    stack1_0__ = 0;
    if (stack0_3__ > stack1_0__) goto IL_001d;
    frame__.stack0_1__ = Scan_string113__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_001d:
    stack0_3__ = height;
    stack1_0__ = 0;
    if (stack0_3__ > stack1_0__) goto IL_002c;
    frame__.stack0_1__ = Scan_string115__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_002c:
    stack0_3__ = width;
    stack1_0__ = height;
    stack0_3__ = Microsoft_Xna_Framework_Native_mgrt_texture_create_target__System_Int32_System_Int32(stack0_3__, stack1_0__);
    stack1_0__ = stack0_3__;
    stack2_0__ = 0;
    if (stack1_0__ >= stack2_0__) goto IL_0042;
    frame__.stack1_1__ = Scan_string5757__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack1_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack1_2__);
IL_0042:
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RenderTarget2D.set_DepthStencilFormat(Microsoft.Xna.Framework.Graphics.DepthFormat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_DepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_DepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_DepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, Microsoft_Xna_Framework_Graphics_DepthFormat value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DepthFormat stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_DepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_DepthStencilFormat_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RenderTarget2D.set_MultiSampleCount(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_MultiSampleCount__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_MultiSampleCount__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_MultiSampleCount__System_Int32(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_MultiSampleCount__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_MultiSampleCount_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.RenderTarget2D.set_RenderTargetUsage(Microsoft.Xna.Framework.Graphics.RenderTargetUsage)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_RenderTargetUsage__Microsoft_Xna_Framework_Graphics_RenderTargetUsage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_RenderTargetUsage__Microsoft_Xna_Framework_Graphics_RenderTargetUsage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_RenderTargetUsage__Microsoft_Xna_Framework_Graphics_RenderTargetUsage(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, Microsoft_Xna_Framework_Graphics_RenderTargetUsage value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_RenderTargetUsage stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_RenderTargetUsage__Microsoft_Xna_Framework_Graphics_RenderTargetUsage_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_RenderTargetUsage_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Microsoft.Xna.Framework.Graphics.Texture2D)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_RenderTarget2D_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_RenderTarget2D, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_RenderTarget2D, "Microsoft.Xna.Framework.Graphics.RenderTarget2D", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_RenderTarget2D), Microsoft_Xna_Framework_Graphics_Texture2D, 2, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_RenderTarget2D, Microsoft_Xna_Framework_Graphics_DepthFormat, _DepthStencilFormat_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_RenderTarget2D, Microsoft_Xna_Framework_Graphics_RenderTargetUsage, _RenderTargetUsage_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_RenderTarget2D, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
