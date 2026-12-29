// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

extern void mgrt_gfx_set_vsync(int on);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.GraphicsDeviceManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.GraphicsDeviceManager

static void Microsoft_Xna_Framework_GraphicsDeviceManager__cctor(void);
extern /* private */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_GraphicsDeviceManager_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth = 0;
static int32_t Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_GraphicsDeviceManager__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_GraphicsDeviceManager_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_GraphicsDeviceManager__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_GraphicsDeviceManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_GraphicsDeviceManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth;
}

int32_t* Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_GraphicsDeviceManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_GraphicsDeviceManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.GraphicsDeviceManager

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 800;
    Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth = stack0_0__;
    stack0_0__ = 480;
    Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.get_GraphicsDevice()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_GraphicsDevice* Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_GraphicsDevice_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.remove_DeviceResetting(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceResetting__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceResetting__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceResetting__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceResetting__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DeviceResetting;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Remove__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_EventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->DeviceResetting;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_EventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.add_DeviceResetting(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceResetting__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceResetting__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceResetting__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceResetting__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DeviceResetting;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_EventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->DeviceResetting;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_EventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.remove_DeviceReset(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceReset__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceReset__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceReset__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceReset__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DeviceReset;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Remove__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_EventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->DeviceReset;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_EventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.add_DeviceReset(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceReset__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceReset__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceReset__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceReset__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DeviceReset;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_EventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->DeviceReset;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_EventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.remove_DeviceDisposing(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceDisposing__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceDisposing__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceDisposing__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceDisposing__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DeviceDisposing;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Remove__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_EventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->DeviceDisposing;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_EventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.add_DeviceDisposing(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceDisposing__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceDisposing__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceDisposing__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceDisposing__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DeviceDisposing;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_EventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->DeviceDisposing;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_EventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.remove_DeviceCreated(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceCreated__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceCreated__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceCreated__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceCreated__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DeviceCreated;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Remove__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_EventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->DeviceCreated;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_EventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.add_DeviceCreated(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceCreated__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceCreated__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceCreated__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceCreated__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DeviceCreated;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_EventHandler_EventArgs_);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->DeviceCreated;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_EventHandler_EventArgs_*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.Microsoft.Xna.Framework.IGraphicsDeviceManager.EndDraw()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_EndDraw(Microsoft_Xna_Framework_GraphicsDeviceManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.Microsoft.Xna.Framework.IGraphicsDeviceManager.CreateDevice()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_CreateDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_CreateDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_CreateDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_CreateDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_GraphicsDeviceManager_CreateDevice(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.Microsoft.Xna.Framework.IGraphicsDeviceManager.BeginDraw()

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_BeginDraw(Microsoft_Xna_Framework_GraphicsDeviceManager* this__)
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
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_SynchronizeWithVerticalRetrace(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_SynchronizeWithVerticalRetrace__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_SynchronizeWithVerticalRetrace__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_SynchronizeWithVerticalRetrace__System_Boolean(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_SynchronizeWithVerticalRetrace__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_SynchronizeWithVerticalRetrace_k__BackingField = stack1_0__;
    mgrt_gfx_set_vsync(value ? 1 : 0);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.ApplyChanges()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_ApplyChanges_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_EventHandler_EventArgs_* stack0_5__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_0__;
    System_EventArgs* stack2_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack2_1__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_ApplyChanges_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_ApplyChanges(Microsoft_Xna_Framework_GraphicsDeviceManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport stack0_2__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_ApplyChanges_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack0_1__);
    local0__ = stack0_2__;
    stack0_3__ = &local0__;
    stack0_4__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth(frame__.stack1_0__);
    if (stack0_4__ != stack1_1__) goto IL_0046;
    stack0_3__ = &local0__;
    stack0_4__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight(frame__.stack1_0__);
    if (stack0_4__ != stack1_1__) goto IL_0046;
    stack0_3__ = &local0__;
    stack0_4__ = Microsoft_Xna_Framework_Graphics_Viewport_get_X(stack0_3__);
    if (stack0_4__ != 0) goto IL_0046;
    stack0_3__ = &local0__;
    stack0_4__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Y(stack0_3__);
    if (stack0_4__ != 0) goto IL_0046;
    il2c_return_unlink(&frame__);
IL_0046:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->DeviceResetting;
    if (frame__.stack0_5__ == NULL) goto IL_005f;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->DeviceResetting;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = *System_EventArgs_Empty_REF__;
    System_EventHandler_EventArgs__Invoke__System_Object_System_EventArgs(frame__.stack0_5__, (System_Object*)frame__.stack1_0__, frame__.stack2_0__);
IL_005f:
    frame__.stack0_0__ = this__;
    stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight(frame__.stack1_0__);
    Microsoft_Xna_Framework_Native_mgrt_core_resize__System_Int32_System_Int32(stack0_4__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth(frame__.stack1_0__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight(frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtBackBuffer__System_Int32_System_Int32(frame__.stack0_1__, stack1_1__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->DeviceReset;
    if (frame__.stack0_5__ == NULL) goto IL_00a0;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->DeviceReset;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = *System_EventArgs_Empty_REF__;
    System_EventHandler_EventArgs__Invoke__System_Object_System_EventArgs(frame__.stack0_5__, (System_Object*)frame__.stack1_0__, frame__.stack2_0__);
IL_00a0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager..ctor(Microsoft.Xna.Framework.Game)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager__ctor__Microsoft_Xna_Framework_Game_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Game* stack0_1__;
    Microsoft_Xna_Framework_GameServiceContainer* stack0_2__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_1__;
    System_Type* stack1_4__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack2_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager__ctor__Microsoft_Xna_Framework_Game_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager__ctor__Microsoft_Xna_Framework_Game(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Game* game)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    System_RuntimeTypeHandle stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager__ctor__Microsoft_Xna_Framework_Game_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = game;
    frame__.stack0_0__->game = frame__.stack1_0__;
    frame__.stack0_1__ = game;
    frame__.stack1_1__ = this__;
    frame__.stack0_1__->graphicsDeviceManager = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = *Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth_REF__;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = *Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight_REF__;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsProfile__Microsoft_Xna_Framework_Graphics_GraphicsProfile(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_GraphicsProfile)stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferFormat__Microsoft_Xna_Framework_Graphics_SurfaceFormat(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SurfaceFormat)stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 3;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredDepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_DepthFormat)stack1_2__);
    frame__.stack0_1__ = game;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Game_get_Services(frame__.stack0_1__);
    stack1_3__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService);
    frame__.stack1_4__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_3__);
    frame__.stack2_0__ = this__;
    Microsoft_Xna_Framework_GameServiceContainer_AddService__System_Type_System_Object(frame__.stack0_2__, frame__.stack1_4__, (System_Object*)frame__.stack2_0__);
    frame__.stack0_1__ = game;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Game_get_Services(frame__.stack0_1__);
    stack1_3__.type__ = il2c_typeof(Microsoft_Xna_Framework_IGraphicsDeviceManager);
    frame__.stack1_4__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_3__);
    frame__.stack2_0__ = this__;
    Microsoft_Xna_Framework_GameServiceContainer_AddService__System_Type_System_Object(frame__.stack0_2__, frame__.stack1_4__, (System_Object*)frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_PreferMultiSampling(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferMultiSampling__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferMultiSampling__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferMultiSampling__System_Boolean(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferMultiSampling__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PreferMultiSampling_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_GraphicsProfile(Microsoft.Xna.Framework.Graphics.GraphicsProfile)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsProfile__Microsoft_Xna_Framework_Graphics_GraphicsProfile_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsProfile__Microsoft_Xna_Framework_Graphics_GraphicsProfile_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsProfile__Microsoft_Xna_Framework_Graphics_GraphicsProfile(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_GraphicsProfile value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_GraphicsProfile stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsProfile__Microsoft_Xna_Framework_Graphics_GraphicsProfile_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_GraphicsProfile_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_PreferredBackBufferFormat(Microsoft.Xna.Framework.Graphics.SurfaceFormat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferFormat__Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferFormat__Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferFormat__Microsoft_Xna_Framework_Graphics_SurfaceFormat(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_SurfaceFormat value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SurfaceFormat stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferFormat__Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PreferredBackBufferFormat_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_PreferredDepthStencilFormat(Microsoft.Xna.Framework.Graphics.DepthFormat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredDepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredDepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredDepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_DepthFormat value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DepthFormat stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredDepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PreferredDepthStencilFormat_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_PreferredBackBufferWidth(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PreferredBackBufferWidth_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_PreferredBackBufferHeight(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PreferredBackBufferHeight_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_IsFullScreen(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_IsFullScreen_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.CreateDevice()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_CreateDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_EventHandler_EventArgs_* stack0_2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack2_0__;
    System_EventArgs* stack2_2__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_CreateDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_CreateDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_CreateDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight(frame__.stack2_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_GraphicsDevice);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice__ctor__System_Int32_System_Int32(frame__.stack1_2__, stack1_1__, stack2_1__);
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->DeviceCreated;
    if (frame__.stack0_2__ == NULL) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->DeviceCreated;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = *System_EventArgs_Empty_REF__;
    System_EventHandler_EventArgs__Invoke__System_Object_System_EventArgs(frame__.stack0_2__, (System_Object*)frame__.stack1_0__, frame__.stack2_2__);
IL_0038:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.get_PreferredBackBufferWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth(Microsoft_Xna_Framework_GraphicsDeviceManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_PreferredBackBufferWidth_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.get_PreferredBackBufferHeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight(Microsoft_Xna_Framework_GraphicsDeviceManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_PreferredBackBufferHeight_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GraphicsDeviceManager.set_GraphicsDevice(Microsoft.Xna.Framework.Graphics.GraphicsDevice)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_0__;
} Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_GraphicsDevice_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for Microsoft.Xna.Framework.IGraphicsDeviceManager
Microsoft_Xna_Framework_IGraphicsDeviceManager_VTABLE_DECL__ Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GraphicsDeviceManager, Microsoft_Xna_Framework_IGraphicsDeviceManager),
    .BeginDraw = (bool (*)(void*))Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_BeginDraw,
    .CreateDevice = (void (*)(void*))Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_CreateDevice,
    .EndDraw = (void (*)(void*))Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_EndDraw,
};

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IGraphicsDeviceService
Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService_VTABLE_DECL__ Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GraphicsDeviceManager, Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService),
    .get_GraphicsDevice = (Microsoft_Xna_Framework_Graphics_GraphicsDevice* (*)(void*))Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice,
    .add_DeviceCreated__System_EventHandler_EventArgs_ = (void (*)(void*, System_EventHandler_EventArgs_*))Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceCreated__System_EventHandler_EventArgs_,
    .remove_DeviceCreated__System_EventHandler_EventArgs_ = (void (*)(void*, System_EventHandler_EventArgs_*))Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceCreated__System_EventHandler_EventArgs_,
    .add_DeviceDisposing__System_EventHandler_EventArgs_ = (void (*)(void*, System_EventHandler_EventArgs_*))Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceDisposing__System_EventHandler_EventArgs_,
    .remove_DeviceDisposing__System_EventHandler_EventArgs_ = (void (*)(void*, System_EventHandler_EventArgs_*))Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceDisposing__System_EventHandler_EventArgs_,
    .add_DeviceReset__System_EventHandler_EventArgs_ = (void (*)(void*, System_EventHandler_EventArgs_*))Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceReset__System_EventHandler_EventArgs_,
    .remove_DeviceReset__System_EventHandler_EventArgs_ = (void (*)(void*, System_EventHandler_EventArgs_*))Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceReset__System_EventHandler_EventArgs_,
    .add_DeviceResetting__System_EventHandler_EventArgs_ = (void (*)(void*, System_EventHandler_EventArgs_*))Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceResetting__System_EventHandler_EventArgs_,
    .remove_DeviceResetting__System_EventHandler_EventArgs_ = (void (*)(void*, System_EventHandler_EventArgs_*))Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceResetting__System_EventHandler_EventArgs_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_GraphicsDeviceManager, "Microsoft.Xna.Framework.GraphicsDeviceManager", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_GraphicsDeviceManager), System_Object, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GraphicsDeviceManager, game)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GraphicsDeviceManager, DeviceCreated)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GraphicsDeviceManager, DeviceDisposing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GraphicsDeviceManager, DeviceReset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GraphicsDeviceManager, DeviceResetting)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GraphicsDeviceManager, _GraphicsDevice_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_GraphicsDeviceManager, Microsoft_Xna_Framework_Graphics_GraphicsProfile, _GraphicsProfile_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_GraphicsDeviceManager, Microsoft_Xna_Framework_Graphics_SurfaceFormat, _PreferredBackBufferFormat_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_GraphicsDeviceManager, Microsoft_Xna_Framework_Graphics_DepthFormat, _PreferredDepthStencilFormat_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GraphicsDeviceManager, Microsoft_Xna_Framework_IGraphicsDeviceManager)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GraphicsDeviceManager, Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
