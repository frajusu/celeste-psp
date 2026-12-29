// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.GraphicsAdapter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.GraphicsAdapter

extern Microsoft_Xna_Framework_Graphics_GraphicsAdapter** Microsoft_Xna_Framework_Graphics_GraphicsAdapter_defaultAdapter_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Graphics_GraphicsAdapter_defaultAdapter_REF__ (Microsoft_Xna_Framework_Graphics_GraphicsAdapter_defaultAdapter_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Graphics_DisplayMode)** Microsoft_Xna_Framework_Graphics_GraphicsAdapter_displayModes_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Graphics_GraphicsAdapter_displayModes_REF__ (Microsoft_Xna_Framework_Graphics_GraphicsAdapter_displayModes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.GraphicsAdapter

static void Microsoft_Xna_Framework_Graphics_GraphicsAdapter__cctor(void);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_GraphicsAdapter__ctor(Microsoft_Xna_Framework_Graphics_GraphicsAdapter* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_GraphicsAdapter_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Graphics_GraphicsAdapter_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* defaultAdapter;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_DisplayMode)* displayModes;
} Microsoft_Xna_Framework_Graphics_GraphicsAdapter_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_GraphicsAdapter__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_GraphicsAdapter_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Graphics_GraphicsAdapter_STATIC_FIELDS__, Microsoft_Xna_Framework_Graphics_GraphicsAdapter__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_GraphicsAdapter** Microsoft_Xna_Framework_Graphics_GraphicsAdapter_defaultAdapter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_GraphicsAdapter_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_GraphicsAdapter__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_GraphicsAdapter_STATIC_FIELDS__.defaultAdapter;
}

il2c_arraytype(Microsoft_Xna_Framework_Graphics_DisplayMode)** Microsoft_Xna_Framework_Graphics_GraphicsAdapter_displayModes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_GraphicsAdapter_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_GraphicsAdapter__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_GraphicsAdapter_STATIC_FIELDS__.displayModes;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.GraphicsAdapter

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsAdapter..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsAdapter__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_DisplayMode)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_DisplayMode)* stack1_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsAdapter__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsAdapter__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Graphics_DisplayMode stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsAdapter__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_GraphicsAdapter);
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter__ctor(frame__.stack0_0__);
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter_STATIC_FIELDS__.defaultAdapter = frame__.stack0_0__;
    stack0_1__ = 1;
    frame__.stack0_2__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_DisplayMode, stack0_1__);
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 0;
    stack3_0__ = 480;
    stack4_0__ = 272;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_DisplayMode));
    Microsoft_Xna_Framework_Graphics_DisplayMode__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_DisplayMode, stack2_0__) = stack3_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter_STATIC_FIELDS__.displayModes = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsAdapter.get_CurrentDisplayMode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_DisplayMode)* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_DisplayMode Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode(Microsoft_Xna_Framework_Graphics_GraphicsAdapter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Graphics_GraphicsAdapter_displayModes_REF__;
    stack1_0__ = 0;
    stack0_1__ = il2c_array_item(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_DisplayMode, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsAdapter.get_DefaultAdapter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_DefaultAdapter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_DefaultAdapter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_GraphicsAdapter* Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_DefaultAdapter(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_DefaultAdapter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Graphics_GraphicsAdapter_defaultAdapter_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsAdapter..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsAdapter__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsAdapter__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsAdapter__ctor(Microsoft_Xna_Framework_Graphics_GraphicsAdapter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsAdapter__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_GraphicsAdapter, "Microsoft.Xna.Framework.Graphics.GraphicsAdapter", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_GraphicsAdapter), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
