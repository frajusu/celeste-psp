// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.GameWindow

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.GameWindow

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameWindow.set_Title(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameWindow_set_Title__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameWindow* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_GameWindow_set_Title__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameWindow_set_Title__System_String(Microsoft_Xna_Framework_GameWindow* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameWindow_set_Title__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Title_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameWindow.set_AllowUserResizing(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameWindow_set_AllowUserResizing__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameWindow* stack0_0__;
} Microsoft_Xna_Framework_GameWindow_set_AllowUserResizing__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameWindow_set_AllowUserResizing__System_Boolean(Microsoft_Xna_Framework_GameWindow* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameWindow_set_AllowUserResizing__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_AllowUserResizing_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameWindow.add_ClientSizeChanged(System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameWindow_add_ClientSizeChanged__System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* local1__;
    System_EventHandler_EventArgs_* local2__;
    Microsoft_Xna_Framework_GameWindow* stack0_0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_Delegate* stack0_2__;
    System_EventHandler_EventArgs_* stack1_0__;
    System_EventHandler_EventArgs_* stack2_0__;
} Microsoft_Xna_Framework_GameWindow_add_ClientSizeChanged__System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameWindow_add_ClientSizeChanged__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GameWindow* this__, System_EventHandler_EventArgs_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_EventHandler_EventArgs_** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameWindow_add_ClientSizeChanged__System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ClientSizeChanged;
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
    stack0_3__ = &frame__.stack0_0__->ClientSizeChanged;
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
// [3] Microsoft.Xna.Framework.GameWindow.get_ClientBounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameWindow_get_ClientBounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* local0__;
    Microsoft_Xna_Framework_GameWindow* stack0_0__;
    Microsoft_Xna_Framework_Game* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_3__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack2_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack3_1__;
} Microsoft_Xna_Framework_GameWindow_get_ClientBounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_GameWindow_get_ClientBounds(Microsoft_Xna_Framework_GameWindow* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameWindow_get_ClientBounds_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->game;
    if (frame__.stack0_1__ != NULL) goto IL_000b;
    stack0_2__ = NULL;
    { frame__.stack0_3__ = (Microsoft_Xna_Framework_GraphicsDeviceManager*)stack0_2__; goto IL_0016; };
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->game;
    frame__.stack0_3__ = frame__.stack0_1__->graphicsDeviceManager;
IL_0016:
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ != NULL) goto IL_002c;
    stack0_4__ = 0;
    stack1_0__ = 0;
    stack2_0__ = *Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth_REF__;
    stack3_0__ = *Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight_REF__;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_5__, stack0_4__, stack1_0__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_002c:
    stack0_4__ = 0;
    stack1_0__ = 0;
    frame__.stack2_1__ = frame__.local0__;
    stack2_0__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth(frame__.stack2_1__);
    frame__.stack3_1__ = frame__.local0__;
    stack3_0__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight(frame__.stack3_1__);
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_5__, stack0_4__, stack1_0__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameWindow..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameWindow__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameWindow* stack0_0__;
} Microsoft_Xna_Framework_GameWindow__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameWindow__ctor(Microsoft_Xna_Framework_GameWindow* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameWindow__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_GameWindow, "Microsoft.Xna.Framework.GameWindow", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_GameWindow), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GameWindow, game)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GameWindow, _Title_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GameWindow, ClientSizeChanged)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
