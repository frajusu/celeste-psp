// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.SamplerState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SamplerState

static void Microsoft_Xna_Framework_Graphics_SamplerState__cctor(void);
extern /* private */ void Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, System_String* name, Microsoft_Xna_Framework_Graphics_TextureFilter filter, Microsoft_Xna_Framework_Graphics_TextureAddressMode address);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_SamplerState_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* AnisotropicClamp;
    Microsoft_Xna_Framework_Graphics_SamplerState* AnisotropicWrap;
    Microsoft_Xna_Framework_Graphics_SamplerState* LinearClamp;
    Microsoft_Xna_Framework_Graphics_SamplerState* LinearWrap;
    Microsoft_Xna_Framework_Graphics_SamplerState* PointClamp;
    Microsoft_Xna_Framework_Graphics_SamplerState* PointWrap;
} Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__ = { NULL, 6, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_SamplerState__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_SamplerState_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__, Microsoft_Xna_Framework_Graphics_SamplerState__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_AnisotropicClamp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SamplerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SamplerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.AnisotropicClamp;
}

Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_AnisotropicWrap_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SamplerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SamplerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.AnisotropicWrap;
}

Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SamplerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SamplerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.LinearClamp;
}

Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SamplerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SamplerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.LinearWrap;
}

Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SamplerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SamplerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.PointClamp;
}

Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_PointWrap_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_SamplerState_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_SamplerState__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.PointWrap;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.SamplerState

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_1__;
} Microsoft_Xna_Framework_Graphics_SamplerState__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SamplerState__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5777__;
    stack1_0__ = 2;
    stack2_0__ = 1;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SamplerState);
    Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack0_1__, frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_TextureFilter)stack1_0__, (Microsoft_Xna_Framework_Graphics_TextureAddressMode)stack2_0__);
    Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.AnisotropicClamp = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5778__;
    stack1_0__ = 2;
    stack2_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SamplerState);
    Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack0_1__, frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_TextureFilter)stack1_0__, (Microsoft_Xna_Framework_Graphics_TextureAddressMode)stack2_0__);
    Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.AnisotropicWrap = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5779__;
    stack1_0__ = 0;
    stack2_0__ = 1;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SamplerState);
    Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack0_1__, frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_TextureFilter)stack1_0__, (Microsoft_Xna_Framework_Graphics_TextureAddressMode)stack2_0__);
    Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.LinearClamp = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5780__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SamplerState);
    Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack0_1__, frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_TextureFilter)stack1_0__, (Microsoft_Xna_Framework_Graphics_TextureAddressMode)stack2_0__);
    Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.LinearWrap = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5781__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SamplerState);
    Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack0_1__, frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_TextureFilter)stack1_0__, (Microsoft_Xna_Framework_Graphics_TextureAddressMode)stack2_0__);
    Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.PointClamp = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5782__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SamplerState);
    Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack0_1__, frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_TextureFilter)stack1_0__, (Microsoft_Xna_Framework_Graphics_TextureAddressMode)stack2_0__);
    Microsoft_Xna_Framework_Graphics_SamplerState_STATIC_FIELDS__.PointWrap = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState..ctor(System.String,Microsoft.Xna.Framework.Graphics.TextureFilter,Microsoft.Xna.Framework.Graphics.TextureAddressMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack1_2__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, System_String* name, Microsoft_Xna_Framework_Graphics_TextureFilter filter, Microsoft_Xna_Framework_Graphics_TextureAddressMode address)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_TextureAddressMode local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Graphics_TextureAddressMode local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureFilter stack1_1__;
    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack1_3__;
    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack2_1__;
    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack3_0__;
    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = filter;
    Microsoft_Xna_Framework_Graphics_SamplerState_set_Filter__Microsoft_Xna_Framework_Graphics_TextureFilter(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    stack3_0__ = address;
    stack4_0__ = stack3_0__;
    local1__ = stack4_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressW__Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack2_0__, stack3_0__);
    stack2_1__ = local1__;
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressV__Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack1_2__, stack2_1__);
    stack1_3__ = local0__;
    Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressU__Microsoft_Xna_Framework_Graphics_TextureAddressMode(frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState.get_MgrtLinear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtLinear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtLinear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtLinear(Microsoft_Xna_Framework_Graphics_SamplerState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureFilter stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtLinear_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_Filter(frame__.stack0_0__);
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_Filter(frame__.stack0_0__);
    stack1_0__ = 4;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0016:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState.get_MgrtWrap()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtWrap_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtWrap_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtWrap(Microsoft_Xna_Framework_Graphics_SamplerState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtWrap_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_AddressU(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState.set_Filter(Microsoft.Xna.Framework.Graphics.TextureFilter)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState_set_Filter__Microsoft_Xna_Framework_Graphics_TextureFilter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState_set_Filter__Microsoft_Xna_Framework_Graphics_TextureFilter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SamplerState_set_Filter__Microsoft_Xna_Framework_Graphics_TextureFilter(Microsoft_Xna_Framework_Graphics_SamplerState* this__, Microsoft_Xna_Framework_Graphics_TextureFilter value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureFilter stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState_set_Filter__Microsoft_Xna_Framework_Graphics_TextureFilter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Filter_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState.set_AddressW(Microsoft.Xna.Framework.Graphics.TextureAddressMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressW__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressW__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressW__Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, Microsoft_Xna_Framework_Graphics_TextureAddressMode value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressW__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_AddressW_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState.set_AddressV(Microsoft.Xna.Framework.Graphics.TextureAddressMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressV__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressV__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressV__Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, Microsoft_Xna_Framework_Graphics_TextureAddressMode value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressV__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_AddressV_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState.set_AddressU(Microsoft.Xna.Framework.Graphics.TextureAddressMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressU__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressU__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressU__Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, Microsoft_Xna_Framework_Graphics_TextureAddressMode value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressU__Microsoft_Xna_Framework_Graphics_TextureAddressMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_AddressU_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState.get_Filter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState_get_Filter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState_get_Filter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_TextureFilter Microsoft_Xna_Framework_Graphics_SamplerState_get_Filter(Microsoft_Xna_Framework_Graphics_SamplerState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureFilter stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState_get_Filter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Filter_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SamplerState.get_AddressU()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SamplerState_get_AddressU_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SamplerState_get_AddressU_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_TextureAddressMode Microsoft_Xna_Framework_Graphics_SamplerState_get_AddressU(Microsoft_Xna_Framework_Graphics_SamplerState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_TextureAddressMode stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SamplerState_get_AddressU_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_AddressU_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Microsoft.Xna.Framework.Graphics.GraphicsResource)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SamplerState_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_SamplerState, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_SamplerState, "Microsoft.Xna.Framework.Graphics.SamplerState", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_SamplerState), Microsoft_Xna_Framework_Graphics_GraphicsResource, 4, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SamplerState, Microsoft_Xna_Framework_Graphics_TextureFilter, _Filter_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SamplerState, Microsoft_Xna_Framework_Graphics_TextureAddressMode, _AddressU_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SamplerState, Microsoft_Xna_Framework_Graphics_TextureAddressMode, _AddressV_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SamplerState, Microsoft_Xna_Framework_Graphics_TextureAddressMode, _AddressW_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_SamplerState, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
