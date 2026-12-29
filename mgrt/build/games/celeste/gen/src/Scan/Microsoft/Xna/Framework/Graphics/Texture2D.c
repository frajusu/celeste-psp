// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.Texture2D

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.Texture2D

extern int32_t* Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_REF__ (Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.Texture2D

extern /* private */ void Microsoft_Xna_Framework_Graphics_Texture2D_set_Width__System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_Texture2D_set_Height__System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_Texture2D_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_Texture2D__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_Texture2D_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_Texture2D_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_Texture2D__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.Texture2D

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.SetData(Color)(System.Array<Microsoft.Xna.Framework.Color>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack5_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(Microsoft_Xna_Framework_Color)* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    System_Nullable_Rectangle_* stack2_0__;
    System_Nullable_Rectangle_ stack2_1__;
    int32_t stack4_0__;
    uintptr_t stack5_1__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5758__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack1_0__ = 0;
    stack2_0__ = &local0__;
    memset(stack2_0__, 0x00, sizeof(System_Nullable_Rectangle_));
    stack2_1__ = local0__;
    frame__.stack3_0__ = data;
    stack4_0__ = 0;
    frame__.stack5_0__ = data;
    stack5_1__ = (uintptr_t)frame__.stack5_0__->Length;
    stack5_2__ = (int32_t)stack5_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_1__, frame__.stack3_0__, stack4_0__, stack5_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.GetData(Color)(System.Array<Microsoft.Xna.Framework.Color>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack5_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(Microsoft_Xna_Framework_Color)* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    System_Nullable_Rectangle_* stack2_0__;
    System_Nullable_Rectangle_ stack2_1__;
    int32_t stack4_0__;
    uintptr_t stack5_1__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5758__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack1_0__ = 0;
    stack2_0__ = &local0__;
    memset(stack2_0__, 0x00, sizeof(System_Nullable_Rectangle_));
    stack2_1__ = local0__;
    frame__.stack3_0__ = data;
    stack4_0__ = 0;
    frame__.stack5_0__ = data;
    stack5_1__ = (uintptr_t)frame__.stack5_0__->Length;
    stack5_2__ = (int32_t)stack5_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_1__, frame__.stack3_0__, stack4_0__, stack5_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.get_Handle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_get_Handle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_get_Handle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_Texture2D_get_Handle(Microsoft_Xna_Framework_Graphics_Texture2D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_get_Handle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->handle;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(Microsoft_Xna_Framework_Graphics_Texture2D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Width_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(Microsoft_Xna_Framework_Graphics_Texture2D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Height_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = graphicsDevice;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    stack5_0__ = 0;
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__, (Microsoft_Xna_Framework_Graphics_SurfaceFormat)stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.SetData(Byte)(System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    il2c_arraytype(System_Byte)* stack3_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Array__System_Byte_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(System_Byte)* data, int32_t startIndex, int32_t elementCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    System_Nullable_Rectangle_* stack2_0__;
    System_Nullable_Rectangle_ stack2_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = &local0__;
    memset(stack2_0__, 0x00, sizeof(System_Nullable_Rectangle_));
    stack2_1__ = local0__;
    frame__.stack3_0__ = data;
    stack4_0__ = startIndex;
    stack5_0__ = elementCount;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Int32_System_Nullable_Rectangle__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_1__, frame__.stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.FromStream(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_FromStream__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* local0__;
    il2c_arraytype(System_Byte)* local1__;
    il2c_arraytype(System_Byte)* local5__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_IO_Stream* stack0_3__;
    System_IO_MemoryStream* stack0_4__;
    il2c_arraytype(System_Byte)* stack0_6__;
    System_NotSupportedException* stack0_7__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_8__;
    il2c_arraytype(System_Byte)* stack1_0__;
    System_String* stack1_2__;
    System_NotSupportedException* stack1_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_4__;
    il2c_arraytype(System_Byte)* stack2_2__;
    il2c_arraytype(System_Byte)* stack3_0__;
    il2c_arraytype(System_Byte)* stack4_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_FromStream__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Graphics_Texture2D_FromStream__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_IO_Stream(Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_IO_Stream* stream)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t* stack2_1__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;
    int32_t* stack3_3__;
    uintptr_t stack4_1__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_FromStream__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    frame__.stack0_3__ = stream;
    if (frame__.stack0_3__ != NULL) goto IL_001c;
    frame__.stack0_1__ = Scan_string5759__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_001c:
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor(frame__.stack0_4__);
    frame__.local0__ = frame__.stack0_4__;
    stack0_5__ = 8192;
    frame__.stack0_6__ = il2c_new_array(System_Byte, stack0_5__);
    frame__.local1__ = frame__.stack0_6__;
    goto IL_0038;
IL_002f:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_0__ = 0;
    stack3_2__ = local2__;
    frame__.stack0_4__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32((System_IO_Stream*)frame__.stack0_4__, frame__.stack1_0__, stack2_0__, stack3_2__);
IL_0038:
    frame__.stack0_3__ = stream;
    frame__.stack1_0__ = frame__.local1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    stack0_5__ = frame__.stack0_3__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_3__, frame__.stack1_0__, stack2_0__, stack3_2__);
    stack1_1__ = stack0_5__;
    local2__ = stack1_1__;
    stack1_1__ = 0;
    if (stack0_5__ > stack1_1__) goto IL_002f;
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = frame__.stack0_4__->vptr0__->ToArray(frame__.stack0_4__);
    frame__.stack1_0__ = frame__.stack0_6__;
    stack2_1__ = &local3__;
    stack3_3__ = &local4__;
    stack1_1__ = Microsoft_Xna_Framework_Native_mgrt_image_info__System_Array__System_Byte_System_Int32_REF_System_Int32_REF(frame__.stack1_0__, stack2_1__, stack3_3__);
    if (stack1_1__ != 0) goto IL_0065;
    frame__.stack1_2__ = Scan_string5760__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    il2c_throw(frame__.stack1_3__);
IL_0065:
    stack1_1__ = local3__;
    stack2_0__ = local4__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 4;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack1_0__ = il2c_new_array(System_Byte, stack1_1__);
    frame__.local5__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local5__;
    stack0_5__ = Microsoft_Xna_Framework_Native_mgrt_image_decode__System_Array__System_Byte_System_Array__System_Byte(frame__.stack0_6__, frame__.stack1_0__);
    if (stack0_5__ == 0) goto IL_0086;
    frame__.stack0_1__ = Scan_string5761__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_7__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_7__);
IL_0086:
    frame__.stack0_0__ = graphicsDevice;
    stack1_1__ = local3__;
    stack2_0__ = local4__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Texture2D);
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(frame__.stack0_8__, frame__.stack0_0__, stack1_1__, stack2_0__);
    frame__.stack1_4__ = frame__.stack0_8__;
    frame__.stack2_2__ = frame__.local5__;
    stack3_2__ = 0;
    frame__.stack4_0__ = frame__.local5__;
    stack4_1__ = (uintptr_t)frame__.stack4_0__->Length;
    stack4_2__ = (int32_t)stack4_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Array__System_Byte_System_Int32_System_Int32(frame__.stack1_4__, frame__.stack2_2__, stack3_2__, stack4_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_8__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.GetData(Color)(System.Array<Microsoft.Xna.Framework.Color>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(Microsoft_Xna_Framework_Color)* data, int32_t startIndex, int32_t elementCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    System_Nullable_Rectangle_* stack2_0__;
    System_Nullable_Rectangle_ stack2_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = &local0__;
    memset(stack2_0__, 0x00, sizeof(System_Nullable_Rectangle_));
    stack2_1__ = local0__;
    frame__.stack3_0__ = data;
    stack4_0__ = startIndex;
    stack5_0__ = elementCount;
    Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_1__, frame__.stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.SetData(Color)(System.Array<Microsoft.Xna.Framework.Color>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(Microsoft_Xna_Framework_Color)* data, int32_t startIndex, int32_t elementCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    System_Nullable_Rectangle_* stack2_0__;
    System_Nullable_Rectangle_ stack2_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = &local0__;
    memset(stack2_0__, 0x00, sizeof(System_Nullable_Rectangle_));
    stack2_1__ = local0__;
    frame__.stack3_0__ = data;
    stack4_0__ = startIndex;
    stack5_0__ = elementCount;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_1__, frame__.stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.ReleaseCpuCopy()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_ReleaseCpuCopy_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_ReleaseCpuCopy_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_ReleaseCpuCopy(Microsoft_Xna_Framework_Graphics_Texture2D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_ReleaseCpuCopy_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->handle;
    Microsoft_Xna_Framework_Native_mgrt_texture_release_cpu__System_Int32(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.get_Bounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack3_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds(Microsoft_Xna_Framework_Graphics_Texture2D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Rectangle stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack3_0__);
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_1__, stack0_0__, stack1_0__, stack2_1__, stack3_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.Texture2D.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_Dispose__System_Boolean(Microsoft_Xna_Framework_Graphics_Texture2D* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ownsHandle;
    if (stack0_1__ == false) goto IL_0013;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->handle;
    Microsoft_Xna_Framework_Native_mgrt_texture_unload__System_Int32(stack0_2__);
IL_0013:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.SetData(Color)(System.Int32,System.Nullable(Rectangle),System.Array<Microsoft.Xna.Framework.Color>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_ArgumentException* stack0_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_8__;
    il2c_arraytype(System_String)* stack0_10__;
    System_String* stack1_2__;
    System_InvalidOperationException* stack1_3__;
    il2c_arraytype(System_String)* stack1_4__;
    System_String* stack3_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack5_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t level, System_Nullable_Rectangle_ rect, il2c_arraytype(Microsoft_Xna_Framework_Color)* data, int32_t startIndex, int32_t elementCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle local0__;
    memset(&local0__, 0x00, sizeof local0__);
    System_Nullable_Rectangle_ local1__;
    memset(&local1__, 0x00, sizeof local1__);
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    System_Nullable_Rectangle_ stack0_5__;
    System_Nullable_Rectangle_* stack0_6__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Rectangle stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    int32_t* stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5758__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    stack0_3__ = level;
    if (stack0_3__ == 0) goto IL_001c;
    frame__.stack0_1__ = Scan_string5762__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_001c:
    stack0_5__ = rect;
    local1__ = stack0_5__;
    stack0_6__ = &local1__;
    stack0_7__ = System_Nullable_Rectangle__get_HasValue(stack0_6__);
    if (stack0_7__ != false) goto IL_002f;
    frame__.stack0_8__ = this__;
    stack0_9__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds(frame__.stack0_8__);
    goto IL_0036;
IL_002f:
    stack0_6__ = &local1__;
    stack0_9__ = System_Nullable_Rectangle__GetValueOrDefault(stack0_6__);
IL_0036:
    local0__ = stack0_9__;
    frame__.stack0_8__ = this__;
    stack0_3__ = frame__.stack0_8__->handle;
    stack1_0__ = local0__;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = local0__;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = local0__;
    stack3_1__ = stack3_0__.Width;
    stack4_0__ = local0__;
    stack4_1__ = stack4_0__.Height;
    frame__.stack5_0__ = data;
    stack6_0__ = startIndex;
    stack7_0__ = elementCount;
    stack0_3__ = Microsoft_Xna_Framework_Native_mgrt_texture_set_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_1__, (System_Array*)frame__.stack5_0__, stack6_0__, stack7_0__);
    stack1_1__ = stack0_3__;
    stack2_1__ = -2;
    if (stack1_1__ != stack2_1__) goto IL_006f;
    frame__.stack1_2__ = Scan_string5763__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    il2c_throw(frame__.stack1_3__);
IL_006f:
    stack1_1__ = stack0_3__;
    stack2_1__ = -3;
    if (stack1_1__ != stack2_1__) goto IL_007f;
    frame__.stack1_2__ = Scan_string5764__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    il2c_throw(frame__.stack1_3__);
IL_007f:
    if (stack0_3__ == 0) goto IL_00cc;
    stack0_3__ = 5;
    frame__.stack0_10__ = il2c_new_array(System_String, stack0_3__);
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string5765__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 1;
    stack3_3__ = &elementCount;
    frame__.stack3_2__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 2;
    frame__.stack3_2__ = Scan_string5766__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 3;
    stack3_0__ = local0__;
    stack3_1__ = stack3_0__.Width;
    stack4_0__ = local0__;
    stack4_1__ = stack4_0__.Height;
    stack3_1__ = stack3_1__ * stack4_1__;
    local2__ = stack3_1__;
    stack3_3__ = &local2__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 4;
    frame__.stack3_2__ = Scan_string5767__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_10__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_00cc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.GetData(Color)(System.Int32,System.Nullable(Rectangle),System.Array<Microsoft.Xna.Framework.Color>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_ArgumentException* stack0_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_8__;
    il2c_arraytype(System_String)* stack0_10__;
    System_String* stack1_2__;
    System_NotSupportedException* stack1_3__;
    il2c_arraytype(System_String)* stack1_4__;
    System_String* stack3_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack5_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t level, System_Nullable_Rectangle_ rect, il2c_arraytype(Microsoft_Xna_Framework_Color)* data, int32_t startIndex, int32_t elementCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle local0__;
    memset(&local0__, 0x00, sizeof local0__);
    System_Nullable_Rectangle_ local1__;
    memset(&local1__, 0x00, sizeof local1__);
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    System_Nullable_Rectangle_ stack0_5__;
    System_Nullable_Rectangle_* stack0_6__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Rectangle stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    int32_t* stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5758__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    stack0_3__ = level;
    if (stack0_3__ == 0) goto IL_001c;
    frame__.stack0_1__ = Scan_string5762__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_001c:
    stack0_5__ = rect;
    local1__ = stack0_5__;
    stack0_6__ = &local1__;
    stack0_7__ = System_Nullable_Rectangle__get_HasValue(stack0_6__);
    if (stack0_7__ != false) goto IL_002f;
    frame__.stack0_8__ = this__;
    stack0_9__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds(frame__.stack0_8__);
    goto IL_0036;
IL_002f:
    stack0_6__ = &local1__;
    stack0_9__ = System_Nullable_Rectangle__GetValueOrDefault(stack0_6__);
IL_0036:
    local0__ = stack0_9__;
    frame__.stack0_8__ = this__;
    stack0_3__ = frame__.stack0_8__->handle;
    stack1_0__ = local0__;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = local0__;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = local0__;
    stack3_1__ = stack3_0__.Width;
    stack4_0__ = local0__;
    stack4_1__ = stack4_0__.Height;
    frame__.stack5_0__ = data;
    stack6_0__ = startIndex;
    stack7_0__ = elementCount;
    stack0_3__ = Microsoft_Xna_Framework_Native_mgrt_texture_get_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_1__, (System_Array*)frame__.stack5_0__, stack6_0__, stack7_0__);
    stack1_1__ = stack0_3__;
    stack2_1__ = -2;
    if (stack1_1__ != stack2_1__) goto IL_006f;
    frame__.stack1_2__ = Scan_string5768__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    il2c_throw(frame__.stack1_3__);
IL_006f:
    if (stack0_3__ == 0) goto IL_00bc;
    stack0_3__ = 5;
    frame__.stack0_10__ = il2c_new_array(System_String, stack0_3__);
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string5765__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 1;
    stack3_3__ = &elementCount;
    frame__.stack3_2__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 2;
    frame__.stack3_2__ = Scan_string5766__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 3;
    stack3_0__ = local0__;
    stack3_1__ = stack3_0__.Width;
    stack4_0__ = local0__;
    stack4_1__ = stack4_0__.Height;
    stack3_1__ = stack3_1__ * stack4_1__;
    local2__ = stack3_1__;
    stack3_3__ = &local2__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 4;
    frame__.stack3_2__ = Scan_string5767__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_10__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_00bc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Int32,System.Int32,System.Boolean,Microsoft.Xna.Framework.Graphics.SurfaceFormat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_ArgumentOutOfRangeException* stack0_5__;
    System_NotSupportedException* stack0_7__;
    System_InvalidOperationException* stack0_8__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_1__;
} Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat(Microsoft_Xna_Framework_Graphics_Texture2D* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height, bool mipmap, Microsoft_Xna_Framework_Graphics_SurfaceFormat format)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    Microsoft_Xna_Framework_Graphics_SurfaceFormat stack0_6__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = *Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_REF__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = stack1_0__;
    *Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_REF__ = stack2_0__;
    frame__.stack0_0__->SortingKey = stack1_0__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_Texture__ctor((Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack0_0__);
    frame__.stack0_1__ = graphicsDevice;
    if (frame__.stack0_1__ != NULL) goto IL_0027;
    frame__.stack0_2__ = Scan_string5756__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0027:
    stack0_4__ = width;
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0036;
    frame__.stack0_2__ = Scan_string113__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_5__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_5__);
IL_0036:
    stack0_4__ = height;
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0045;
    frame__.stack0_2__ = Scan_string115__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_5__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_5__);
IL_0045:
    stack0_6__ = format;
    if (stack0_6__ == 0) goto IL_0054;
    frame__.stack0_2__ = Scan_string5769__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_7__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_7__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    stack2_0__ = height;
    stack1_0__ = Microsoft_Xna_Framework_Native_mgrt_texture_create__System_Int32_System_Int32(stack1_0__, stack2_0__);
    frame__.stack0_0__->handle = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->handle;
    stack1_0__ = 0;
    if (stack0_4__ >= stack1_0__) goto IL_0075;
    frame__.stack0_2__ = Scan_string5770__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_8__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_8__);
IL_0075:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ownsHandle = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = graphicsDevice;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    Microsoft_Xna_Framework_Graphics_Texture2D_set_Width__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = height;
    Microsoft_Xna_Framework_Graphics_Texture2D_set_Height__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D..ctor(System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t handle, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = handle;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 1;
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.SetData(Byte)(System.Int32,System.Nullable(Rectangle),System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Int32_System_Nullable_Rectangle__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_ArgumentException* stack0_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_8__;
    il2c_arraytype(System_String)* stack0_10__;
    System_String* stack1_2__;
    System_InvalidOperationException* stack1_3__;
    il2c_arraytype(System_String)* stack1_4__;
    System_String* stack3_2__;
    il2c_arraytype(System_Byte)* stack5_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Int32_System_Nullable_Rectangle__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Int32_System_Nullable_Rectangle__System_Array__System_Byte_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t level, System_Nullable_Rectangle_ rect, il2c_arraytype(System_Byte)* data, int32_t startIndex, int32_t elementCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle local0__;
    memset(&local0__, 0x00, sizeof local0__);
    System_Nullable_Rectangle_ local1__;
    memset(&local1__, 0x00, sizeof local1__);
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    System_Nullable_Rectangle_ stack0_5__;
    System_Nullable_Rectangle_* stack0_6__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Rectangle stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    int32_t* stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Int32_System_Nullable_Rectangle__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5758__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    stack0_3__ = level;
    if (stack0_3__ == 0) goto IL_001c;
    frame__.stack0_1__ = Scan_string5762__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_001c:
    stack0_5__ = rect;
    local1__ = stack0_5__;
    stack0_6__ = &local1__;
    stack0_7__ = System_Nullable_Rectangle__get_HasValue(stack0_6__);
    if (stack0_7__ != false) goto IL_002f;
    frame__.stack0_8__ = this__;
    stack0_9__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds(frame__.stack0_8__);
    goto IL_0036;
IL_002f:
    stack0_6__ = &local1__;
    stack0_9__ = System_Nullable_Rectangle__GetValueOrDefault(stack0_6__);
IL_0036:
    local0__ = stack0_9__;
    frame__.stack0_8__ = this__;
    stack0_3__ = frame__.stack0_8__->handle;
    stack1_0__ = local0__;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = local0__;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = local0__;
    stack3_1__ = stack3_0__.Width;
    stack4_0__ = local0__;
    stack4_1__ = stack4_0__.Height;
    frame__.stack5_0__ = data;
    stack6_0__ = startIndex;
    stack7_0__ = elementCount;
    stack0_3__ = Microsoft_Xna_Framework_Native_mgrt_texture_set_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_1__, (System_Array*)frame__.stack5_0__, stack6_0__, stack7_0__);
    stack1_1__ = stack0_3__;
    stack2_1__ = -2;
    if (stack1_1__ != stack2_1__) goto IL_006f;
    frame__.stack1_2__ = Scan_string5763__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    il2c_throw(frame__.stack1_3__);
IL_006f:
    stack1_1__ = stack0_3__;
    stack2_1__ = -3;
    if (stack1_1__ != stack2_1__) goto IL_007f;
    frame__.stack1_2__ = Scan_string5764__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    il2c_throw(frame__.stack1_3__);
IL_007f:
    if (stack0_3__ == 0) goto IL_00cc;
    stack0_3__ = 5;
    frame__.stack0_10__ = il2c_new_array(System_String, stack0_3__);
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string5765__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 1;
    stack3_3__ = &elementCount;
    frame__.stack3_2__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 2;
    frame__.stack3_2__ = Scan_string5766__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 3;
    stack3_0__ = local0__;
    stack3_1__ = stack3_0__.Width;
    stack4_0__ = local0__;
    stack4_1__ = stack4_0__.Height;
    stack3_1__ = stack3_1__ * stack4_1__;
    local2__ = stack3_1__;
    stack3_3__ = &local2__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_4__ = frame__.stack0_10__;
    stack2_1__ = 4;
    frame__.stack3_2__ = Scan_string5767__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_10__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_4__);
IL_00cc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.set_Width(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_set_Width__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_set_Width__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_set_Width__System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_set_Width__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Width_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D.set_Height(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D_set_Height__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D_set_Height__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D_set_Height__System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D_set_Height__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Height_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Texture2D..ctor(System.Int32,System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_System_Boolean(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t handle, int32_t width, int32_t height, bool ownsHandle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = *Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_REF__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = stack1_0__;
    *Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_REF__ = stack2_0__;
    frame__.stack0_0__->SortingKey = stack1_0__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_Texture__ctor((Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = handle;
    frame__.stack0_0__->handle = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = ownsHandle;
    frame__.stack0_0__->ownsHandle = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    Microsoft_Xna_Framework_Graphics_Texture2D_set_Width__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = height;
    Microsoft_Xna_Framework_Graphics_Texture2D_set_Height__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Graphics_Texture2D_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Texture2D_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_Texture2D_Dispose__System_Boolean,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Texture2D_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_Texture2D, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_Texture2D, "Microsoft.Xna.Framework.Graphics.Texture2D", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_Texture2D), Microsoft_Xna_Framework_Graphics_Texture, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_Texture2D, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
