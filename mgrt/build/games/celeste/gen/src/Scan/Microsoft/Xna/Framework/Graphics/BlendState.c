// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.BlendState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.BlendState

static void Microsoft_Xna_Framework_Graphics_BlendState__cctor(void);
extern /* private */ void Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String(Microsoft_Xna_Framework_Graphics_BlendState* this__, System_String* name);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_BlendState_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* Opaque;
    Microsoft_Xna_Framework_Graphics_BlendState* AlphaBlend;
    Microsoft_Xna_Framework_Graphics_BlendState* Additive;
    Microsoft_Xna_Framework_Graphics_BlendState* NonPremultiplied;
} Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_BlendState__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_BlendState_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__, Microsoft_Xna_Framework_Graphics_BlendState__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_BlendState** Microsoft_Xna_Framework_Graphics_BlendState_Opaque_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_BlendState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_BlendState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__.Opaque;
}

Microsoft_Xna_Framework_Graphics_BlendState** Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_BlendState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_BlendState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__.AlphaBlend;
}

Microsoft_Xna_Framework_Graphics_BlendState** Microsoft_Xna_Framework_Graphics_BlendState_Additive_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_BlendState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_BlendState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__.Additive;
}

Microsoft_Xna_Framework_Graphics_BlendState** Microsoft_Xna_Framework_Graphics_BlendState_NonPremultiplied_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_BlendState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_BlendState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__.NonPremultiplied;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.BlendState

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_1__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
} Microsoft_Xna_Framework_Graphics_BlendState__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5745__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__.Opaque = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5746__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__.AlphaBlend = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5747__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__.Additive = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5748__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    Microsoft_Xna_Framework_Graphics_BlendState_STATIC_FIELDS__.NonPremultiplied = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState__ctor(Microsoft_Xna_Framework_Graphics_BlendState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String(frame__.stack0_0__, (System_String*)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_ColorSourceBlend(Microsoft.Xna.Framework.Graphics.Blend)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_Blend value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Blend stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ColorSourceBlend_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_AlphaSourceBlend(Microsoft.Xna.Framework.Graphics.Blend)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_Blend value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Blend stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_AlphaSourceBlend_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_ColorDestinationBlend(Microsoft.Xna.Framework.Graphics.Blend)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_Blend value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Blend stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ColorDestinationBlend_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_ColorBlendFunction(Microsoft.Xna.Framework.Graphics.BlendFunction)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_BlendFunction value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_BlendFunction stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ColorBlendFunction_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_AlphaDestinationBlend(Microsoft.Xna.Framework.Graphics.Blend)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_Blend value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Blend stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_AlphaDestinationBlend_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_AlphaBlendFunction(Microsoft.Xna.Framework.Graphics.BlendFunction)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_BlendFunction value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_BlendFunction stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_AlphaBlendFunction_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String(Microsoft_Xna_Framework_Graphics_BlendState* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_BlendState_set_BlendFactor__Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 15;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_ColorWriteChannels)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 15;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels1__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_ColorWriteChannels)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 15;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels2__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_ColorWriteChannels)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 15;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels3__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_ColorWriteChannels)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    Microsoft_Xna_Framework_Graphics_BlendState_set_MultiSampleMask__System_Int32(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.get_MgrtBlend()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_get_MgrtBlend_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_get_MgrtBlend_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_BlendState_get_MgrtBlend(Microsoft_Xna_Framework_Graphics_BlendState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_BlendFunction local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Graphics_Blend local1__;
    memset(&local1__, 0x00, sizeof local1__);
    Microsoft_Xna_Framework_Graphics_Blend local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_BlendFunction stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Graphics_Blend stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_get_MgrtBlend_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_BlendState_get_ColorBlendFunction(frame__.stack0_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_2__ = stack0_1__ - stack1_0__;
    if ((uint32_t)stack0_2__ == 0u) goto IL_0037;
    if ((uint32_t)stack0_2__ == 1u) goto IL_0025;
    if ((uint32_t)stack0_2__ == 2u) goto IL_0021;
    if ((uint32_t)stack0_2__ == 3u) goto IL_0023;
    goto IL_0049;
IL_0021:
    stack0_2__ = 5;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0023:
    stack0_2__ = 6;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0025:
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BlendState_get_ColorSourceBlend(frame__.stack0_0__);
    if (stack0_3__ != 0) goto IL_0049;
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BlendState_get_ColorDestinationBlend(frame__.stack0_0__);
    if (stack0_3__ != 0) goto IL_0049;
    stack0_2__ = 7;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BlendState_get_ColorSourceBlend(frame__.stack0_0__);
    if (stack0_3__ != 0) goto IL_0049;
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BlendState_get_ColorDestinationBlend(frame__.stack0_0__);
    if (stack0_3__ != 0) goto IL_0049;
    stack0_2__ = 8;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0049:
    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_BlendState_get_ColorBlendFunction(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_008e;
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BlendState_get_ColorSourceBlend(frame__.stack0_0__);
    local1__ = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_BlendState_get_ColorDestinationBlend(frame__.stack0_0__);
    local2__ = stack0_3__;
    stack0_3__ = local1__;
    if (stack0_3__ != 0) goto IL_0068;
    stack0_3__ = local2__;
    stack1_0__ = 1;
    if (stack0_3__ != stack1_0__) goto IL_0068;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0068:
    stack0_3__ = local1__;
    if (stack0_3__ != 0) goto IL_0071;
    stack0_3__ = local2__;
    stack1_0__ = 5;
    if (stack0_3__ != stack1_0__) goto IL_0071;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0071:
    stack0_3__ = local1__;
    stack1_0__ = 4;
    if (stack0_3__ != stack1_0__) goto IL_007a;
    stack0_3__ = local2__;
    if (stack0_3__ != 0) goto IL_007a;
    stack0_2__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_007a:
    stack0_3__ = local1__;
    stack1_0__ = 4;
    if (stack0_3__ != stack1_0__) goto IL_0084;
    stack0_3__ = local2__;
    stack1_0__ = 5;
    if (stack0_3__ != stack1_0__) goto IL_0084;
    stack0_2__ = 3;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0084:
    stack0_3__ = local1__;
    stack1_0__ = 8;
    if (stack0_3__ != stack1_0__) goto IL_008e;
    stack0_3__ = local2__;
    stack1_0__ = 1;
    if (stack0_3__ != stack1_0__) goto IL_008e;
    stack0_2__ = 4;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_008e:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_BlendFactor(Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_BlendFactor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_BlendFactor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_BlendFactor__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Color value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_BlendFactor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_BlendFactor_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_ColorWriteChannels(Microsoft.Xna.Framework.Graphics.ColorWriteChannels)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_ColorWriteChannels value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_ColorWriteChannels stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ColorWriteChannels_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_ColorWriteChannels1(Microsoft.Xna.Framework.Graphics.ColorWriteChannels)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels1__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels1__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels1__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_ColorWriteChannels value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_ColorWriteChannels stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels1__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ColorWriteChannels1_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_ColorWriteChannels2(Microsoft.Xna.Framework.Graphics.ColorWriteChannels)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels2__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels2__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels2__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_ColorWriteChannels value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_ColorWriteChannels stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels2__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ColorWriteChannels2_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_ColorWriteChannels3(Microsoft.Xna.Framework.Graphics.ColorWriteChannels)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels3__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels3__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels3__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_ColorWriteChannels value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_ColorWriteChannels stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels3__Microsoft_Xna_Framework_Graphics_ColorWriteChannels_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ColorWriteChannels3_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.set_MultiSampleMask(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_set_MultiSampleMask__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_set_MultiSampleMask__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_BlendState_set_MultiSampleMask__System_Int32(Microsoft_Xna_Framework_Graphics_BlendState* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_set_MultiSampleMask__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_MultiSampleMask_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.get_ColorBlendFunction()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_get_ColorBlendFunction_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_get_ColorBlendFunction_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_BlendFunction Microsoft_Xna_Framework_Graphics_BlendState_get_ColorBlendFunction(Microsoft_Xna_Framework_Graphics_BlendState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_BlendFunction stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_get_ColorBlendFunction_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ColorBlendFunction_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.get_ColorSourceBlend()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_get_ColorSourceBlend_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_get_ColorSourceBlend_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Blend Microsoft_Xna_Framework_Graphics_BlendState_get_ColorSourceBlend(Microsoft_Xna_Framework_Graphics_BlendState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Blend stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_get_ColorSourceBlend_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ColorSourceBlend_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.BlendState.get_ColorDestinationBlend()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_BlendState_get_ColorDestinationBlend_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_BlendState_get_ColorDestinationBlend_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Blend Microsoft_Xna_Framework_Graphics_BlendState_get_ColorDestinationBlend(Microsoft_Xna_Framework_Graphics_BlendState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Blend stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_BlendState_get_ColorDestinationBlend_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ColorDestinationBlend_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Microsoft.Xna.Framework.Graphics.GraphicsResource)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_BlendState_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_BlendState, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_BlendState, "Microsoft.Xna.Framework.Graphics.BlendState", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_BlendState), Microsoft_Xna_Framework_Graphics_GraphicsResource, 11, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_Blend, _ColorSourceBlend_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_Blend, _ColorDestinationBlend_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_BlendFunction, _ColorBlendFunction_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_Blend, _AlphaSourceBlend_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_Blend, _AlphaDestinationBlend_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_BlendFunction, _AlphaBlendFunction_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Color, _BlendFactor_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_ColorWriteChannels, _ColorWriteChannels_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_ColorWriteChannels, _ColorWriteChannels1_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_ColorWriteChannels, _ColorWriteChannels2_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_BlendState, Microsoft_Xna_Framework_Graphics_ColorWriteChannels, _ColorWriteChannels3_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_BlendState, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
