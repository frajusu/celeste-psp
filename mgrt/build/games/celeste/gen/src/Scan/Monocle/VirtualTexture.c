// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualTexture

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.VirtualTexture

extern int32_t* Monocle_VirtualTexture_ByteArraySize_HANDLER__(void);
/* private const */ #define Monocle_VirtualTexture_ByteArraySize_REF__ (Monocle_VirtualTexture_ByteArraySize_HANDLER__())

extern int32_t* Monocle_VirtualTexture_ByteArrayCheckSize_HANDLER__(void);
/* private const */ #define Monocle_VirtualTexture_ByteArrayCheckSize_REF__ (Monocle_VirtualTexture_ByteArrayCheckSize_HANDLER__())

extern int32_t* Monocle_VirtualTexture_MaxTextureSide_HANDLER__(void);
/* private const */ #define Monocle_VirtualTexture_MaxTextureSide_REF__ (Monocle_VirtualTexture_MaxTextureSide_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualTexture

extern /* private */ void Monocle_VirtualTexture_UpdateInv(Monocle_VirtualTexture* this__);
extern /* private */ void Monocle_VirtualTexture_set_Path__System_String(Monocle_VirtualTexture* this__, System_String* value);
extern /* private */ bool Monocle_VirtualTexture_ReadDimensions(Monocle_VirtualTexture* this__);
extern /* private static */ il2c_arraytype(System_Byte)* Monocle_VirtualTexture_ReadRaw__System_String_System_Int32(System_String* path, int32_t count);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_VirtualTexture_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Monocle_VirtualTexture_ByteArraySize = 0;
static int32_t Monocle_VirtualTexture_ByteArrayCheckSize = 0;
static int32_t Monocle_VirtualTexture_MaxTextureSide = 0;
static int32_t Monocle_VirtualTexture_nowMs = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_VirtualTexture__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_VirtualTexture_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Monocle_VirtualTexture_ByteArraySize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualTexture_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualTexture__TryIntialize__();
    }
    return &Monocle_VirtualTexture_ByteArraySize;
}

int32_t* Monocle_VirtualTexture_ByteArrayCheckSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualTexture_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualTexture__TryIntialize__();
    }
    return &Monocle_VirtualTexture_ByteArrayCheckSize;
}

int32_t* Monocle_VirtualTexture_MaxTextureSide_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualTexture_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualTexture__TryIntialize__();
    }
    return &Monocle_VirtualTexture_MaxTextureSide;
}

int32_t* Monocle_VirtualTexture_nowMs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualTexture_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualTexture__TryIntialize__();
    }
    return &Monocle_VirtualTexture_nowMs;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualTexture

///////////////////////////////////////
// [3] Monocle.VirtualTexture.UpdateInv()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_UpdateInv_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
    Monocle_VirtualTexture* stack1_0__;
    Monocle_VirtualTexture* stack2_1__;
} Monocle_VirtualTexture_UpdateInv_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualTexture_UpdateInv(Monocle_VirtualTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_UpdateInv_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Width;
    stack2_0__ = 0;
    if (stack1_1__ > stack2_0__) goto IL_0011;
    stack1_2__ = 1.0f;
    goto IL_001e;
IL_0011:
    stack1_2__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Width;
    stack2_2__ = (float)stack2_0__;
    stack1_2__ = stack1_2__ / stack2_2__;
IL_001e:
    frame__.stack0_0__->invW = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Height;
    stack2_0__ = 0;
    if (stack1_1__ > stack2_0__) goto IL_0034;
    stack1_2__ = 1.0f;
    goto IL_0041;
IL_0034:
    stack1_2__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Height;
    stack2_2__ = (float)stack2_0__;
    stack1_2__ = stack1_2__ / stack2_2__;
IL_0041:
    frame__.stack0_0__->invH = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture.get_Texture()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_get_Texture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_1__;
    System_String* stack0_2__;
} Monocle_VirtualTexture_get_Texture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Monocle_VirtualTexture_get_Texture(Monocle_VirtualTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_get_Texture_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->texture;
    if (frame__.stack0_1__ != NULL) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_VirtualTexture_get_Path(frame__.stack0_0__);
    stack0_3__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Reload((Monocle_VirtualAsset*)frame__.stack0_0__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = *Monocle_VirtualTexture_nowMs_REF__;
    frame__.stack0_0__->lastUsedMs = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->texture;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture.set_Texture(Microsoft.Xna.Framework.Graphics.Texture2D)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
} Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(Monocle_VirtualTexture* this__, Microsoft_Xna_Framework_Graphics_Texture2D* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->texture = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->version;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->version = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture.get_Path()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_get_Path_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
    System_String* stack0_1__;
} Monocle_VirtualTexture_get_Path_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_VirtualTexture_get_Path(Monocle_VirtualTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_get_Path_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Path_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture.set_Path(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_set_Path__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
    System_String* stack1_0__;
} Monocle_VirtualTexture_set_Path__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualTexture_set_Path__System_String(Monocle_VirtualTexture* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_set_Path__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Path_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture.get_IsDisposed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_get_IsDisposed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
} Monocle_VirtualTexture_get_IsDisposed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualTexture_get_IsDisposed(Monocle_VirtualTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_get_IsDisposed_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->texture;
    if (frame__.stack0_1__ == NULL) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->texture;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->texture;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed(frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0026:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    Monocle_VirtualTexture* stack0_0__;
    Monocle_VirtualTexture* stack1_1__;
    System_String* stack1_2__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} Monocle_VirtualTexture__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualTexture__ctor__System_String(Monocle_VirtualTexture* this__, System_String* path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->invW = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->invH = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_VirtualAsset__ctor((Monocle_VirtualAsset*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = path;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    Monocle_VirtualTexture_set_Path__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack1_2__ = frame__.local0__;
    Monocle_VirtualAsset_set_Name__System_String((Monocle_VirtualAsset*)frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_VirtualTexture_ReadDimensions(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Reload((Monocle_VirtualAsset*)frame__.stack0_0__);
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture.ReadDimensions()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_ReadDimensions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* extension;
    il2c_arraytype(System_Byte)* header;
    Monocle_VirtualTexture* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_4__;
    System_String* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_3__;
    il2c_arraytype(System_Byte)* stack2_1__;
} Monocle_VirtualTexture_ReadDimensions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualTexture_ReadDimensions(Monocle_VirtualTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    bool stack0_3__;
    int32_t stack0_5__;
    int32_t stack1_2__;
    uint8_t stack1_4__;
    int32_t stack2_0__;
    uint8_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_ReadDimensions_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_VirtualTexture_get_Path(frame__.stack0_0__);
    frame__.stack0_1__ = System_IO_Path_GetExtension__System_String(frame__.stack0_1__);
    frame__.extension = frame__.stack0_1__;
    stack0_2__ = NULL;
    frame__.header = (il2c_arraytype(System_Byte)*)stack0_2__;
    frame__.stack0_1__ = frame__.extension;
    frame__.stack1_0__ = Scan_string32__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_006e;
    frame__.stack0_1__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = Monocle_VirtualTexture_get_Path(frame__.stack1_1__);
    frame__.stack0_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack1_2__ = 9;
    frame__.stack0_4__ = Monocle_VirtualTexture_ReadRaw__System_String_System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.header = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.header;
    if (frame__.stack0_4__ == NULL) goto IL_00f3;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.header;
    stack2_0__ = 0;
    stack1_2__ = System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32(frame__.stack1_3__, stack2_0__);
    frame__.stack0_0__->Width = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.header;
    stack2_0__ = 4;
    stack1_2__ = System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32(frame__.stack1_3__, stack2_0__);
    frame__.stack0_0__->Height = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_VirtualTexture_UpdateInv(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Width;
    stack1_2__ = 0;
    if (stack0_5__ <= stack1_2__) goto IL_006c;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Height;
    stack1_2__ = 0;
    stack0_5__ = (int32_t)stack0_5__ > (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_006c:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_006e:
    frame__.stack0_1__ = frame__.extension;
    frame__.stack1_0__ = Scan_string31__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_00f3;
    frame__.stack0_1__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = Monocle_VirtualTexture_get_Path(frame__.stack1_1__);
    frame__.stack0_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack1_2__ = 24;
    frame__.stack0_4__ = Monocle_VirtualTexture_ReadRaw__System_String_System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.header = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.header;
    if (frame__.stack0_4__ == NULL) goto IL_00f3;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.header;
    stack2_0__ = 16;
    stack1_4__ = il2c_array_item(frame__.stack1_3__, uint8_t, stack2_0__);
    stack2_0__ = 24;
    stack1_2__ = (int32_t)((uint32_t)stack1_4__ << (int32_t)stack2_0__);
    frame__.stack2_1__ = frame__.header;
    stack3_0__ = 17;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_0__);
    stack3_0__ = 16;
    stack2_0__ = (int32_t)((uint32_t)stack2_2__ << (int32_t)stack3_0__);
    stack1_2__ = stack1_2__ | stack2_0__;
    frame__.stack2_1__ = frame__.header;
    stack3_0__ = 18;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_0__);
    stack3_0__ = 8;
    stack2_0__ = (int32_t)((uint32_t)stack2_2__ << (int32_t)stack3_0__);
    stack1_2__ = stack1_2__ | stack2_0__;
    frame__.stack2_1__ = frame__.header;
    stack3_0__ = 19;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_0__);
    stack1_2__ = stack1_2__ | stack2_2__;
    frame__.stack0_0__->Width = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.header;
    stack2_0__ = 20;
    stack1_4__ = il2c_array_item(frame__.stack1_3__, uint8_t, stack2_0__);
    stack2_0__ = 24;
    stack1_2__ = (int32_t)((uint32_t)stack1_4__ << (int32_t)stack2_0__);
    frame__.stack2_1__ = frame__.header;
    stack3_0__ = 21;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_0__);
    stack3_0__ = 16;
    stack2_0__ = (int32_t)((uint32_t)stack2_2__ << (int32_t)stack3_0__);
    stack1_2__ = stack1_2__ | stack2_0__;
    frame__.stack2_1__ = frame__.header;
    stack3_0__ = 22;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_0__);
    stack3_0__ = 8;
    stack2_0__ = (int32_t)((uint32_t)stack2_2__ << (int32_t)stack3_0__);
    stack1_2__ = stack1_2__ | stack2_0__;
    frame__.stack2_1__ = frame__.header;
    stack3_0__ = 23;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_0__);
    stack1_2__ = stack1_2__ | stack2_2__;
    frame__.stack0_0__->Height = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_VirtualTexture_UpdateInv(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Width;
    stack1_2__ = 0;
    if (stack0_5__ <= stack1_2__) goto IL_00f1;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Height;
    stack1_2__ = 0;
    stack0_5__ = (int32_t)stack0_5__ > (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_00f1:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_00f3:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture.ReadRaw(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_ReadRaw__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* buffer;
    il2c_arraytype(System_Byte)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_Byte)* stack2_0__;
} Monocle_VirtualTexture_ReadRaw__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* Monocle_VirtualTexture_ReadRaw__System_String_System_Int32(System_String* path, int32_t count)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_ReadRaw__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = count;
    frame__.stack0_1__ = il2c_new_array(System_Byte, stack0_0__);
    frame__.buffer = frame__.stack0_1__;
    frame__.stack0_2__ = path;
    stack1_0__ = 0;
    frame__.stack2_0__ = frame__.buffer;
    stack0_0__ = Microsoft_Xna_Framework_TitleContainer_ReadRaw__System_String_System_Int32_System_Array__System_Byte(frame__.stack0_2__, stack1_0__, frame__.stack2_0__);
    stack1_0__ = count;
    if (stack0_0__ >= stack1_0__) goto IL_0014;
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (il2c_arraytype(System_Byte)*)stack0_3__);
IL_0014:
    frame__.stack0_1__ = frame__.buffer;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualTexture..ctor(System.String,System.Int32,System.Int32,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture__ctor__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
    System_String* stack1_1__;
} Monocle_VirtualTexture__ctor__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualTexture__ctor__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(Monocle_VirtualTexture* this__, System_String* name, int32_t width, int32_t height, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture__ctor__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->invW = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->invH = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_VirtualAsset__ctor((Monocle_VirtualAsset*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = name;
    Monocle_VirtualAsset_set_Name__System_String((Monocle_VirtualAsset*)frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = width;
    frame__.stack0_0__->Width = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = height;
    frame__.stack0_0__->Height = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_VirtualTexture_UpdateInv(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = color;
    frame__.stack0_0__->color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Reload((Monocle_VirtualAsset*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualTexture.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_1__;
    Monocle_VirtualTexture* stack1_2__;
} Monocle_VirtualTexture_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualTexture_Unload(Monocle_VirtualTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->texture;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->texture;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->texture;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->texture = (Microsoft_Xna_Framework_Graphics_Texture2D*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->flatLoaded = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualTexture.Reload()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_VirtualTexture_Reload_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_VirtualTexture_Reload_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_Reload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* array;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* ptr;
    System_String* local3__;
    System_String* dataPath;
    Microsoft_Xna_Framework_Graphics_Texture2D* pagedTexture;
    Microsoft_Xna_Framework_Graphics_Texture2D* nativeTexture;
    il2c_arraytype(System_Byte)* bytes;
    il2c_arraytype(System_Byte)* buffer;
    il2c_arraytype(System_Byte)* ptr3;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* array2;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* ptr2;
    System_IO_FileStream* fileStream2;
    System_String* text;
    System_IO_FileStream* fileStream;
    Monocle_VirtualTexture* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_4__;
    System_IO_FileStream* stack0_5__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_6__;
    il2c_arraytype(System_String)* stack0_8__;
    il2c_arraytype(System_Byte)* stack0_9__;
    Monocle_Engine* stack1_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_VirtualTexture* stack1_3__;
    System_String* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_6__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_8__;
    Microsoft_Xna_Framework_Content_ContentManager* stack1_9__;
    il2c_arraytype(System_String)* stack1_11__;
    il2c_arraytype(System_Byte)* stack1_15__;
    Monocle_VirtualTexture* stack2_0__;
    System_String* stack2_2__;
    System_IO_FileStream* stack2_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_4__;
    il2c_arraytype(System_Byte)* stack2_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_8__;
    Monocle_VirtualTexture* stack3_0__;
    System_String* stack3_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack3_5__;
    System_String* stack4_0__;
} Monocle_VirtualTexture_Reload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualTexture_Reload(Monocle_VirtualTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile int64_t __t0 = 0LL;
    volatile int32_t filePos = 0;
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile int32_t num4 = 0;
    volatile bool flag = false;
    volatile int32_t total = 0;
    volatile int32_t scale = 0;
    volatile int32_t shift = 0;
    volatile int32_t dstW = 0;
    volatile int32_t dstH = 0;
    volatile int32_t num5 = 0;
    volatile int32_t num6 = 0;
    volatile int32_t curBX = 0;
    volatile int32_t curBY = 0;
    volatile int32_t accR = 0;
    volatile int32_t accG = 0;
    volatile int32_t accB = 0;
    volatile int32_t accA = 0;
    volatile int32_t accN = 0;
    volatile int32_t px = 0;
    volatile int32_t py = 0;
    volatile int64_t __t1 = 0LL;
    volatile int64_t __t2 = 0LL;
    volatile int64_t __tn = 0LL;
    volatile int64_t local35__ = 0LL;
    volatile int32_t local36__ = 0;
    volatile int32_t num7 = 0;
    volatile uint8_t br = 0;
    volatile uint8_t bg = 0;
    volatile uint8_t bb = 0;
    volatile uint8_t ba = 0;
    volatile int32_t last = 0;
    volatile int32_t k = 0;
    volatile int32_t rem = 0;
    volatile int32_t bx = 0;
    volatile int32_t by = 0;
    volatile int32_t off = 0;
    volatile int32_t num9 = 0;
    volatile int32_t more = 0;
    volatile int32_t l = 0;
    volatile int32_t off_2 = 0;
    volatile int32_t num = 0;
    volatile int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    int64_t stack0_7__;
    uint8_t stack0_10__;
    Microsoft_Xna_Framework_Color* stack0_11__;
    int32_t stack1_4__;
    uintptr_t stack1_7__;
    int64_t stack1_10__;
    Microsoft_Xna_Framework_Color* stack1_12__;
    uint8_t stack1_13__;
    float stack1_14__;
    int32_t stack2_1__;
    int64_t stack2_5__;
    Microsoft_Xna_Framework_Color stack2_6__;
    Microsoft_Xna_Framework_Color* stack2_9__;
    uint8_t stack2_10__;
    float stack2_11__;
    int32_t stack3_1__;
    int64_t stack3_3__;
    int64_t* stack3_4__;
    int32_t* stack3_6__;
    float stack3_7__;
    int32_t stack4_1__;
    int64_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_Reload_EXECUTION_FRAME__ frame__ =
        { NULL, 41 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_VirtualTexture_get_Path(frame__.stack0_0__);
    stack0_2__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0076;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Monocle_Engine_get_Instance();
    frame__.stack1_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Width;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Height;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Texture2D);
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(frame__.stack1_2__, frame__.stack1_1__, stack2_1__, stack3_1__);
    Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Width;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Height;
    stack0_3__ = stack0_3__ * stack1_4__;
    frame__.stack0_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_3__);
    frame__.stack0_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_4__;
    frame__.array = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.array;
    frame__.ptr = frame__.stack0_4__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0063;
IL_0052:
    frame__.stack0_4__ = frame__.ptr;
    stack1_4__ = i;
    frame__.stack2_0__ = this__;
    stack2_6__ = frame__.stack2_0__->color;
    il2c_array_item(frame__.stack0_4__, Microsoft_Xna_Framework_Color, stack1_4__) = stack2_6__;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_0063:
    stack0_3__ = i;
    frame__.stack1_6__ = frame__.array;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_4__ = (int32_t)stack1_7__;
    if (stack0_3__ < stack1_4__) goto IL_0052;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_0__);
    frame__.stack1_6__ = frame__.array;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_6__);
    il2c_return_unlink(&frame__);
IL_0076:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_VirtualTexture_get_Path(frame__.stack0_0__);
    frame__.stack0_1__ = System_IO_Path_GetExtension__System_String(frame__.stack0_1__);
    frame__.local3__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local3__;
    frame__.stack1_5__ = Scan_string32__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_00b4;
    frame__.stack0_1__ = frame__.local3__;
    frame__.stack1_5__ = Scan_string31__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_065f;
    frame__.stack0_1__ = frame__.local3__;
    frame__.stack1_5__ = Scan_string44__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_07c7;
    goto IL_0820;
IL_00b4:
    stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t0 = stack0_7__;
    frame__.stack0_1__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = Monocle_VirtualTexture_get_Path(frame__.stack1_3__);
    frame__.stack0_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_1__, frame__.stack1_5__);
    frame__.dataPath = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Width;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Height;
    frame__.stack2_2__ = frame__.dataPath;
    stack3_1__ = 0;
    frame__.stack4_0__ = frame__.dataPath;
    stack4_1__ = System_String_get_Length(frame__.stack4_0__);
    stack5_0__ = 5;
    stack4_1__ = stack4_1__ - stack5_0__;
    frame__.stack2_2__ = System_String_Substring__System_Int32_System_Int32(frame__.stack2_2__, stack3_1__, stack4_1__);
    frame__.stack3_2__ = Scan_string740__;
    frame__.stack2_2__ = System_String_Concat__System_String_System_String(frame__.stack2_2__, frame__.stack3_2__);
    frame__.stack0_6__ = Microsoft_Xna_Framework_TitleContainer_CreatePagedTexture__System_Int32_System_Int32_System_String(stack0_3__, stack1_4__, frame__.stack2_2__);
    frame__.pagedTexture = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.pagedTexture;
    if (frame__.stack0_6__ == NULL) goto IL_0113;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.pagedTexture;
    Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->flatLoaded = (bool)stack1_4__;
    goto IL_0885;
IL_0113:
    frame__.stack0_1__ = frame__.dataPath;
    stack1_4__ = 512;
    frame__.stack0_6__ = Microsoft_Xna_Framework_TitleContainer_CreateVirtualTexture__System_String_System_Int32(frame__.stack0_1__, stack1_4__);
    frame__.nativeTexture = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.nativeTexture;
    if (frame__.stack0_6__ == NULL) goto IL_01e4;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.nativeTexture;
    Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->flatLoaded = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.nativeTexture;
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack1_2__);
    stack1_10__ = (int64_t)stack1_4__;
    frame__.stack2_4__ = frame__.nativeTexture;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack2_4__);
    stack2_5__ = (int64_t)stack2_1__;
    stack1_10__ = stack1_10__ * stack2_5__;
    stack2_1__ = 2;
    stack2_5__ = (int64_t)stack2_1__;
    stack1_10__ = stack1_10__ * stack2_5__;
    frame__.stack0_0__->flatBytes = stack1_10__;
    stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __tn = stack0_7__;
    stack0_7__ = __tn;
    stack1_10__ = __t0;
    stack0_7__ = stack0_7__ - stack1_10__;
    stack1_4__ = 30000;
    stack1_10__ = (int64_t)stack1_4__;
    if (stack0_7__ < stack1_10__) goto IL_0885;
    stack0_3__ = 8;
    frame__.stack0_8__ = il2c_new_array(System_String, stack0_3__);
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string741__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 1;
    frame__.stack3_0__ = this__;
    frame__.stack3_2__ = Monocle_VirtualTexture_get_Path(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 2;
    frame__.stack3_2__ = Scan_string742__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 3;
    stack3_3__ = __tn;
    stack4_2__ = __t0;
    stack3_3__ = stack3_3__ - stack4_2__;
    stack4_1__ = 1000;
    stack4_2__ = (int64_t)stack4_1__;
    stack3_3__ = stack3_3__ / stack4_2__;
    local35__ = stack3_3__;
    stack3_4__ = &local35__;
    frame__.stack3_2__ = System_Int64_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 4;
    frame__.stack3_2__ = Scan_string743__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 5;
    frame__.stack3_5__ = frame__.nativeTexture;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack3_5__);
    local36__ = stack3_1__;
    stack3_6__ = &local36__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 6;
    frame__.stack3_2__ = Scan_string33__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 7;
    frame__.stack3_5__ = frame__.nativeTexture;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack3_5__);
    local36__ = stack3_1__;
    stack3_6__ = &local36__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_8__);
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    goto IL_0885;
IL_01e4:
    stack0_3__ = 524288;
    frame__.stack0_9__ = il2c_new_array(System_Byte, stack0_3__);
    frame__.bytes = frame__.stack0_9__;
    frame__.stack0_1__ = frame__.dataPath;
    stack1_4__ = 0;
    frame__.stack2_7__ = frame__.bytes;
    stack3_1__ = 0;
    stack4_1__ = 524288;
    stack0_3__ = Microsoft_Xna_Framework_TitleContainer_ReadRawInto__System_String_System_Int32_System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_1__, stack1_4__, frame__.stack2_7__, stack3_1__, stack4_1__);
    filePos = stack0_3__;
    stack0_3__ = filePos;
    stack1_4__ = 0;
    if (stack0_3__ >= stack1_4__) goto IL_020a;
    stack0_3__ = 0;
    filePos = stack0_3__;
IL_020a:
    stack0_3__ = 0;
    num2 = stack0_3__;
    frame__.stack0_9__ = frame__.bytes;
    stack1_4__ = num2;
    stack0_3__ = System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32(frame__.stack0_9__, stack1_4__);
    num3 = stack0_3__;
    frame__.stack0_9__ = frame__.bytes;
    stack1_4__ = num2;
    stack2_1__ = 4;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_3__ = System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32(frame__.stack0_9__, stack1_4__);
    num4 = stack0_3__;
    frame__.stack0_9__ = frame__.bytes;
    stack1_4__ = num2;
    stack2_1__ = 8;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    stack1_4__ = 1;
    stack0_3__ = (int32_t)stack0_10__ == (int32_t)stack1_4__;
    flag = (bool)stack0_3__;
    stack0_3__ = num2;
    stack1_4__ = 9;
    stack0_3__ = stack0_3__ + stack1_4__;
    num2 = stack0_3__;
    stack0_3__ = num3;
    stack1_4__ = num4;
    stack0_3__ = stack0_3__ * stack1_4__;
    total = stack0_3__;
    stack0_3__ = 1;
    scale = stack0_3__;
    stack0_3__ = 0;
    shift = stack0_3__;
    goto IL_0253;
IL_0247:
    stack0_3__ = scale;
    stack1_4__ = 1;
    stack0_3__ = (int32_t)((uint32_t)stack0_3__ << (int32_t)stack1_4__);
    scale = stack0_3__;
    stack0_3__ = shift;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    shift = stack0_3__;
IL_0253:
    stack0_3__ = num3;
    stack1_4__ = scale;
    stack0_3__ = stack0_3__ / stack1_4__;
    stack1_4__ = 512;
    if (stack0_3__ > stack1_4__) goto IL_0247;
    stack0_3__ = num4;
    stack1_4__ = scale;
    stack0_3__ = stack0_3__ / stack1_4__;
    stack1_4__ = 512;
    if (stack0_3__ > stack1_4__) goto IL_0247;
    stack0_3__ = 1;
    stack1_4__ = num3;
    stack2_1__ = scale;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = scale;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack0_3__ = System_Math_Max__System_Int32_System_Int32(stack0_3__, stack1_4__);
    dstW = stack0_3__;
    stack0_3__ = 1;
    stack1_4__ = num4;
    stack2_1__ = scale;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = scale;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack0_3__ = System_Math_Max__System_Int32_System_Int32(stack0_3__, stack1_4__);
    dstH = stack0_3__;
    stack0_3__ = dstW;
    stack1_4__ = dstH;
    stack0_3__ = stack0_3__ * stack1_4__;
    stack1_4__ = 4;
    stack0_3__ = stack0_3__ * stack1_4__;
    num5 = stack0_3__;
    stack0_3__ = num5;
    frame__.stack0_9__ = il2c_new_array(System_Byte, stack0_3__);
    frame__.buffer = frame__.stack0_9__;
    stack0_3__ = 0;
    num6 = stack0_3__;
    stack0_3__ = -1;
    curBX = stack0_3__;
    stack0_3__ = -1;
    curBY = stack0_3__;
    stack0_3__ = 0;
    accR = stack0_3__;
    stack0_3__ = 0;
    accG = stack0_3__;
    stack0_3__ = 0;
    accB = stack0_3__;
    stack0_3__ = 0;
    accA = stack0_3__;
    stack0_3__ = 0;
    accN = stack0_3__;
    stack0_3__ = 0;
    px = stack0_3__;
    stack0_3__ = 0;
    py = stack0_3__;
    frame__.stack0_9__ = frame__.bytes;
    frame__.ptr3 = frame__.stack0_9__;
    goto IL_04dd;
IL_02c8:
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = num2;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    num7 = (int32_t)stack0_10__;
    stack0_3__ = num7;
    if (stack0_3__ == 0) goto IL_04e6;
    stack0_3__ = 0;
    br = (uint8_t)stack0_3__;
    stack0_3__ = 0;
    bg = (uint8_t)stack0_3__;
    stack0_3__ = 0;
    bb = (uint8_t)stack0_3__;
    stack0_3__ = 0;
    ba = (uint8_t)stack0_3__;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_031f;
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = num2;
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    ba = stack0_10__;
    stack0_10__ = ba;
    stack1_4__ = 0;
    if (stack0_10__ <= stack1_4__) goto IL_0317;
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = num2;
    stack2_1__ = 4;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    br = stack0_10__;
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = num2;
    stack2_1__ = 3;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    bg = stack0_10__;
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = num2;
    stack2_1__ = 2;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    bb = stack0_10__;
    stack0_3__ = num2;
    stack1_4__ = 5;
    stack0_3__ = stack0_3__ + stack1_4__;
    num2 = stack0_3__;
    goto IL_0347;
IL_0317:
    stack0_3__ = num2;
    stack1_4__ = 2;
    stack0_3__ = stack0_3__ + stack1_4__;
    num2 = stack0_3__;
    goto IL_0347;
IL_031f:
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = num2;
    stack2_1__ = 3;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    br = stack0_10__;
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = num2;
    stack2_1__ = 2;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    bg = stack0_10__;
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = num2;
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_10__ = il2c_array_item(frame__.stack0_9__, uint8_t, stack1_4__);
    bb = stack0_10__;
    stack0_3__ = 255;
    ba = (uint8_t)stack0_3__;
    stack0_3__ = num2;
    stack1_4__ = 4;
    stack0_3__ = stack0_3__ + stack1_4__;
    num2 = stack0_3__;
IL_0347:
    stack0_3__ = scale;
    stack1_4__ = 1;
    if (stack0_3__ != stack1_4__) goto IL_039e;
    stack0_3__ = num6;
    stack1_4__ = num7;
    stack0_3__ = stack0_3__ + stack1_4__;
    last = stack0_3__;
    stack0_3__ = last;
    stack1_4__ = total;
    if (stack0_3__ <= stack1_4__) goto IL_035d;
    stack0_3__ = total;
    last = stack0_3__;
IL_035d:
    stack0_3__ = num6;
    stack1_4__ = 4;
    stack0_3__ = stack0_3__ * stack1_4__;
    k = stack0_3__;
    goto IL_038d;
IL_0365:
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = k;
    stack2_10__ = br;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = k;
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_10__ = bg;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = k;
    stack2_1__ = 2;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_10__ = bb;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = k;
    stack2_1__ = 3;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_10__ = ba;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    stack0_3__ = k;
    stack1_4__ = 4;
    stack0_3__ = stack0_3__ + stack1_4__;
    k = stack0_3__;
IL_038d:
    stack0_3__ = k;
    stack1_4__ = last;
    stack2_1__ = 4;
    stack1_4__ = stack1_4__ * stack2_1__;
    if (stack0_3__ < stack1_4__) goto IL_0365;
    stack0_3__ = last;
    num6 = stack0_3__;
    goto IL_0486;
IL_039e:
    stack0_3__ = num7;
    rem = stack0_3__;
    goto IL_0478;
IL_03a7:
    stack0_3__ = px;
    stack1_4__ = shift;
    stack2_1__ = 31;
    stack1_4__ = stack1_4__ & stack2_1__;
    stack0_3__ = (int32_t)((int32_t)stack0_3__ >> (int32_t)stack1_4__);
    bx = stack0_3__;
    stack0_3__ = py;
    stack1_4__ = shift;
    stack2_1__ = 31;
    stack1_4__ = stack1_4__ & stack2_1__;
    stack0_3__ = (int32_t)((int32_t)stack0_3__ >> (int32_t)stack1_4__);
    by = stack0_3__;
    stack0_3__ = bx;
    stack1_4__ = curBX;
    if (stack0_3__ != stack1_4__) goto IL_03c7;
    stack0_3__ = by;
    stack1_4__ = curBY;
    if (stack0_3__ == stack1_4__) goto IL_0435;
IL_03c7:
    stack0_3__ = accN;
    stack1_4__ = 0;
    if (stack0_3__ <= stack1_4__) goto IL_041e;
    stack0_3__ = curBY;
    stack1_4__ = dstW;
    stack0_3__ = stack0_3__ * stack1_4__;
    stack1_4__ = curBX;
    stack0_3__ = stack0_3__ + stack1_4__;
    stack1_4__ = 4;
    stack0_3__ = stack0_3__ * stack1_4__;
    off = stack0_3__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = off;
    stack2_1__ = accR;
    stack3_1__ = accN;
    stack4_1__ = 1;
    stack3_1__ = (int32_t)((int32_t)stack3_1__ >> (int32_t)stack4_1__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = accN;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_10__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = off;
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = accG;
    stack3_1__ = accN;
    stack4_1__ = 1;
    stack3_1__ = (int32_t)((int32_t)stack3_1__ >> (int32_t)stack4_1__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = accN;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_10__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = off;
    stack2_1__ = 2;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = accB;
    stack3_1__ = accN;
    stack4_1__ = 1;
    stack3_1__ = (int32_t)((int32_t)stack3_1__ >> (int32_t)stack4_1__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = accN;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_10__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = off;
    stack2_1__ = 3;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = accA;
    stack3_1__ = accN;
    stack4_1__ = 1;
    stack3_1__ = (int32_t)((int32_t)stack3_1__ >> (int32_t)stack4_1__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = accN;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_10__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
IL_041e:
    stack0_3__ = bx;
    curBX = stack0_3__;
    stack0_3__ = by;
    curBY = stack0_3__;
    stack0_3__ = 0;
    accR = stack0_3__;
    stack0_3__ = 0;
    accG = stack0_3__;
    stack0_3__ = 0;
    accB = stack0_3__;
    stack0_3__ = 0;
    accA = stack0_3__;
    stack0_3__ = 0;
    accN = stack0_3__;
IL_0435:
    stack0_3__ = accR;
    stack1_13__ = br;
    stack0_3__ = stack0_3__ + stack1_13__;
    accR = stack0_3__;
    stack0_3__ = accG;
    stack1_13__ = bg;
    stack0_3__ = stack0_3__ + stack1_13__;
    accG = stack0_3__;
    stack0_3__ = accB;
    stack1_13__ = bb;
    stack0_3__ = stack0_3__ + stack1_13__;
    accB = stack0_3__;
    stack0_3__ = accA;
    stack1_13__ = ba;
    stack0_3__ = stack0_3__ + stack1_13__;
    accA = stack0_3__;
    stack0_3__ = accN;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    accN = stack0_3__;
    stack0_3__ = num6;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    num6 = stack0_3__;
    stack0_3__ = rem;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ - stack1_4__;
    rem = stack0_3__;
    stack0_3__ = px;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    px = stack0_3__;
    stack0_3__ = px;
    stack1_4__ = num3;
    if (stack0_3__ < stack1_4__) goto IL_0478;
    stack0_3__ = 0;
    px = stack0_3__;
    stack0_3__ = py;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    py = stack0_3__;
IL_0478:
    stack0_3__ = rem;
    stack1_4__ = 0;
    if (stack0_3__ <= stack1_4__) goto IL_0486;
    stack0_3__ = num6;
    stack1_4__ = total;
    if (stack0_3__ < stack1_4__) goto IL_03a7;
IL_0486:
    stack0_3__ = num2;
    stack1_4__ = 524256;
    if (stack0_3__ <= stack1_4__) goto IL_04dd;
    stack0_3__ = 524288;
    stack1_4__ = num2;
    stack0_3__ = stack0_3__ - stack1_4__;
    num9 = stack0_3__;
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_04b1;
IL_049e:
    frame__.stack0_9__ = frame__.ptr3;
    stack1_4__ = l;
    frame__.stack2_7__ = frame__.ptr3;
    stack3_1__ = num2;
    stack4_1__ = l;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack2_10__ = il2c_array_item(frame__.stack2_7__, uint8_t, stack3_1__);
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    stack0_3__ = l;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    l = stack0_3__;
IL_04b1:
    stack0_3__ = l;
    stack1_4__ = num9;
    if (stack0_3__ < stack1_4__) goto IL_049e;
    frame__.stack0_1__ = frame__.dataPath;
    stack1_4__ = filePos;
    frame__.stack2_7__ = frame__.bytes;
    stack3_1__ = num9;
    stack4_1__ = 524288;
    stack5_0__ = num9;
    stack4_1__ = stack4_1__ - stack5_0__;
    stack0_3__ = Microsoft_Xna_Framework_TitleContainer_ReadRawInto__System_String_System_Int32_System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_1__, stack1_4__, frame__.stack2_7__, stack3_1__, stack4_1__);
    more = stack0_3__;
    stack0_3__ = more;
    stack1_4__ = 0;
    if (stack0_3__ <= stack1_4__) goto IL_04da;
    stack0_3__ = filePos;
    stack1_4__ = more;
    stack0_3__ = stack0_3__ + stack1_4__;
    filePos = stack0_3__;
IL_04da:
    stack0_3__ = 0;
    num2 = stack0_3__;
IL_04dd:
    stack0_3__ = num6;
    stack1_4__ = total;
    if (stack0_3__ < stack1_4__) goto IL_02c8;
IL_04e6:
    stack0_3__ = accN;
    stack1_4__ = 0;
    if (stack0_3__ <= stack1_4__) goto IL_053d;
    stack0_3__ = curBY;
    stack1_4__ = dstW;
    stack0_3__ = stack0_3__ * stack1_4__;
    stack1_4__ = curBX;
    stack0_3__ = stack0_3__ + stack1_4__;
    stack1_4__ = 4;
    stack0_3__ = stack0_3__ * stack1_4__;
    off_2 = stack0_3__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = off_2;
    stack2_1__ = accR;
    stack3_1__ = accN;
    stack4_1__ = 1;
    stack3_1__ = (int32_t)((int32_t)stack3_1__ >> (int32_t)stack4_1__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = accN;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_10__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = off_2;
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = accG;
    stack3_1__ = accN;
    stack4_1__ = 1;
    stack3_1__ = (int32_t)((int32_t)stack3_1__ >> (int32_t)stack4_1__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = accN;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_10__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = off_2;
    stack2_1__ = 2;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = accB;
    stack3_1__ = accN;
    stack4_1__ = 1;
    stack3_1__ = (int32_t)((int32_t)stack3_1__ >> (int32_t)stack4_1__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = accN;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_10__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
    frame__.stack0_9__ = frame__.buffer;
    stack1_4__ = off_2;
    stack2_1__ = 3;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = accA;
    stack3_1__ = accN;
    stack4_1__ = 1;
    stack3_1__ = (int32_t)((int32_t)stack3_1__ >> (int32_t)stack4_1__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = accN;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_10__ = (uint8_t)(uint32_t)stack2_1__;
    il2c_array_item(frame__.stack0_9__, System_Byte, stack1_4__) = stack2_10__;
IL_053d:
    stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t1 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Monocle_Engine_get_Graphics();
    frame__.stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_8__);
    stack2_1__ = num3;
    stack3_1__ = num4;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Texture2D);
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(frame__.stack1_2__, frame__.stack1_1__, stack2_1__, stack3_1__);
    Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->flatLoaded = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = num5;
    stack1_10__ = (int64_t)stack1_4__;
    frame__.stack0_0__->flatBytes = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_0__);
    frame__.stack1_15__ = frame__.buffer;
    stack2_1__ = 0;
    stack3_1__ = num5;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_6__, frame__.stack1_15__, stack2_1__, stack3_1__);
    stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t2 = stack0_7__;
    stack0_7__ = __t2;
    stack1_10__ = __t0;
    stack0_7__ = stack0_7__ - stack1_10__;
    stack1_4__ = 30000;
    stack1_10__ = (int64_t)stack1_4__;
    if (stack0_7__ < stack1_10__) goto IL_0885;
    stack0_3__ = 15;
    frame__.stack0_8__ = il2c_new_array(System_String, stack0_3__);
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string741__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 1;
    frame__.stack3_0__ = this__;
    frame__.stack3_2__ = Monocle_VirtualTexture_get_Path(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 2;
    frame__.stack3_2__ = Scan_string221__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 3;
    stack3_6__ = &num3;
    frame__.stack3_2__ = System_Int32_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 4;
    frame__.stack3_2__ = Scan_string33__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 5;
    stack3_6__ = &num4;
    frame__.stack3_2__ = System_Int32_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 6;
    frame__.stack3_2__ = Scan_string744__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 7;
    stack3_6__ = &scale;
    frame__.stack3_2__ = System_Int32_ToString(stack3_6__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 8;
    frame__.stack3_2__ = Scan_string745__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 9;
    stack3_3__ = __t2;
    stack4_2__ = __t0;
    stack3_3__ = stack3_3__ - stack4_2__;
    stack4_1__ = 1000;
    stack4_2__ = (int64_t)stack4_1__;
    stack3_3__ = stack3_3__ / stack4_2__;
    local35__ = stack3_3__;
    stack3_4__ = &local35__;
    frame__.stack3_2__ = System_Int64_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 10;
    frame__.stack3_2__ = Scan_string746__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 11;
    stack3_3__ = __t1;
    stack4_2__ = __t0;
    stack3_3__ = stack3_3__ - stack4_2__;
    stack4_1__ = 1000;
    stack4_2__ = (int64_t)stack4_1__;
    stack3_3__ = stack3_3__ / stack4_2__;
    local35__ = stack3_3__;
    stack3_4__ = &local35__;
    frame__.stack3_2__ = System_Int64_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 12;
    frame__.stack3_2__ = Scan_string747__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 13;
    stack3_3__ = __t2;
    stack4_2__ = __t1;
    stack3_3__ = stack3_3__ - stack4_2__;
    stack4_1__ = 1000;
    stack4_2__ = (int64_t)stack4_1__;
    stack3_3__ = stack3_3__ / stack4_2__;
    local35__ = stack3_3__;
    stack3_4__ = &local35__;
    frame__.stack3_2__ = System_Int64_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack1_11__ = frame__.stack0_8__;
    stack2_1__ = 14;
    frame__.stack3_2__ = Scan_string748__;
    il2c_array_item(frame__.stack1_11__, System_String*, stack2_1__) = frame__.stack3_2__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_8__);
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    goto IL_0885;
IL_065f:
    frame__.stack0_1__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = Monocle_VirtualTexture_get_Path(frame__.stack1_3__);
    frame__.stack0_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_1__, frame__.stack1_5__);
    frame__.stack0_5__ = System_IO_File_OpenRead__System_String(frame__.stack0_1__);
    frame__.fileStream2 = frame__.stack0_5__;
    il2c_try(nest0, Monocle_VirtualTexture_Reload_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        frame__.stack1_8__ = Monocle_Engine_get_Graphics();
        frame__.stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_8__);
        frame__.stack2_3__ = frame__.fileStream2;
        frame__.stack1_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_FromStream__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_IO_Stream(frame__.stack1_1__, (System_IO_Stream*)frame__.stack2_3__);
        Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_2__);
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.fileStream2;
        if (frame__.stack0_5__ == NULL) goto IL_069a;
        frame__.stack0_5__ = frame__.fileStream2;
        System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_5__));
    IL_069a:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_069b);
    }
    il2c_end_try(nest0);
IL_069b:
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->flatLoaded = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack1_2__);
    stack1_10__ = (int64_t)stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack2_4__);
    stack2_5__ = (int64_t)stack2_1__;
    stack1_10__ = stack1_10__ * stack2_5__;
    stack2_1__ = 4;
    stack2_5__ = (int64_t)stack2_1__;
    stack1_10__ = stack1_10__ * stack2_5__;
    frame__.stack0_0__->flatBytes = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_0__);
    stack0_3__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack0_6__);
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack1_2__);
    stack0_3__ = stack0_3__ * stack1_4__;
    num = stack0_3__;
    stack0_3__ = num;
    frame__.stack0_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_3__);
    frame__.stack0_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_4__;
    frame__.array2 = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_0__);
    frame__.stack1_6__ = frame__.array2;
    stack2_1__ = 0;
    stack3_1__ = num;
    Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(frame__.stack0_6__, frame__.stack1_6__, stack2_1__, stack3_1__);
    frame__.stack0_4__ = frame__.array2;
    frame__.ptr2 = frame__.stack0_4__;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_07a9;
IL_0707:
    frame__.stack0_4__ = frame__.ptr2;
    stack1_4__ = j;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Color, stack1_4__);
    frame__.stack1_6__ = frame__.ptr2;
    stack2_1__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_6__, Microsoft_Xna_Framework_Color, stack2_1__);
    stack1_13__ = Microsoft_Xna_Framework_Color_get_R(stack1_12__);
    stack1_14__ = (float)stack1_13__;
    frame__.stack2_8__ = frame__.ptr2;
    stack3_1__ = j;
    stack2_9__ = il2c_array_itemptr(frame__.stack2_8__, Microsoft_Xna_Framework_Color, stack3_1__);
    stack2_10__ = Microsoft_Xna_Framework_Color_get_A(stack2_9__);
    stack2_11__ = (float)stack2_10__;
    stack3_7__ = 255.0f;
    stack2_11__ = stack2_11__ / stack3_7__;
    stack1_14__ = stack1_14__ * stack2_11__;
    stack1_13__ = (uint8_t)(uint32_t)stack1_14__;
    Microsoft_Xna_Framework_Color_set_R__System_Byte(stack0_11__, stack1_13__);
    frame__.stack0_4__ = frame__.ptr2;
    stack1_4__ = j;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Color, stack1_4__);
    frame__.stack1_6__ = frame__.ptr2;
    stack2_1__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_6__, Microsoft_Xna_Framework_Color, stack2_1__);
    stack1_13__ = Microsoft_Xna_Framework_Color_get_G(stack1_12__);
    stack1_14__ = (float)stack1_13__;
    frame__.stack2_8__ = frame__.ptr2;
    stack3_1__ = j;
    stack2_9__ = il2c_array_itemptr(frame__.stack2_8__, Microsoft_Xna_Framework_Color, stack3_1__);
    stack2_10__ = Microsoft_Xna_Framework_Color_get_A(stack2_9__);
    stack2_11__ = (float)stack2_10__;
    stack3_7__ = 255.0f;
    stack2_11__ = stack2_11__ / stack3_7__;
    stack1_14__ = stack1_14__ * stack2_11__;
    stack1_13__ = (uint8_t)(uint32_t)stack1_14__;
    Microsoft_Xna_Framework_Color_set_G__System_Byte(stack0_11__, stack1_13__);
    frame__.stack0_4__ = frame__.ptr2;
    stack1_4__ = j;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Color, stack1_4__);
    frame__.stack1_6__ = frame__.ptr2;
    stack2_1__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_6__, Microsoft_Xna_Framework_Color, stack2_1__);
    stack1_13__ = Microsoft_Xna_Framework_Color_get_B(stack1_12__);
    stack1_14__ = (float)stack1_13__;
    frame__.stack2_8__ = frame__.ptr2;
    stack3_1__ = j;
    stack2_9__ = il2c_array_itemptr(frame__.stack2_8__, Microsoft_Xna_Framework_Color, stack3_1__);
    stack2_10__ = Microsoft_Xna_Framework_Color_get_A(stack2_9__);
    stack2_11__ = (float)stack2_10__;
    stack3_7__ = 255.0f;
    stack2_11__ = stack2_11__ / stack3_7__;
    stack1_14__ = stack1_14__ * stack2_11__;
    stack1_13__ = (uint8_t)(uint32_t)stack1_14__;
    Microsoft_Xna_Framework_Color_set_B__System_Byte(stack0_11__, stack1_13__);
    stack0_3__ = j;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    j = stack0_3__;
IL_07a9:
    stack0_3__ = j;
    stack1_4__ = num;
    if (stack0_3__ < stack1_4__) goto IL_0707;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_0__);
    frame__.stack1_6__ = frame__.array2;
    stack2_1__ = 0;
    stack3_1__ = num;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(frame__.stack0_6__, frame__.stack1_6__, stack2_1__, stack3_1__);
    goto IL_0885;
IL_07c7:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_VirtualTexture_get_Path(frame__.stack0_0__);
    frame__.stack1_5__ = Scan_string44__;
    frame__.stack2_2__ = Scan_string18__;
    frame__.stack0_1__ = System_String_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_5__, frame__.stack2_2__);
    frame__.text = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Monocle_Engine_get_Instance();
    frame__.stack1_9__ = Microsoft_Xna_Framework_Game_get_Content((Microsoft_Xna_Framework_Game*)frame__.stack1_0__);
    frame__.stack2_2__ = frame__.text;
    frame__.stack1_2__ = frame__.stack1_9__->vptr0__->Load_Texture2D___System_String(frame__.stack1_9__, frame__.stack2_2__);
    Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->flatLoaded = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack1_2__);
    stack1_10__ = (int64_t)stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack2_4__);
    stack2_5__ = (int64_t)stack2_1__;
    stack1_10__ = stack1_10__ * stack2_5__;
    stack2_1__ = 4;
    stack2_5__ = (int64_t)stack2_1__;
    stack1_10__ = stack1_10__ * stack2_5__;
    frame__.stack0_0__->flatBytes = stack1_10__;
    goto IL_0885;
IL_0820:
    frame__.stack0_1__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = Monocle_VirtualTexture_get_Path(frame__.stack1_3__);
    frame__.stack0_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_1__, frame__.stack1_5__);
    frame__.stack0_5__ = System_IO_File_OpenRead__System_String(frame__.stack0_1__);
    frame__.fileStream = frame__.stack0_5__;
    il2c_try(nest0, Monocle_VirtualTexture_Reload_ExceptionFilter1__)
    {
        frame__.stack0_0__ = this__;
        frame__.stack1_8__ = Monocle_Engine_get_Graphics();
        frame__.stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_8__);
        frame__.stack2_3__ = frame__.fileStream;
        frame__.stack1_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_FromStream__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_IO_Stream(frame__.stack1_1__, (System_IO_Stream*)frame__.stack2_3__);
        Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_2__);
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.fileStream;
        if (frame__.stack0_5__ == NULL) goto IL_085b;
        frame__.stack0_5__ = frame__.fileStream;
        System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_5__));
    IL_085b:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_085c);
    }
    il2c_end_try(nest0);
IL_085c:
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->flatLoaded = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack1_2__);
    stack1_10__ = (int64_t)stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack2_4__);
    stack2_5__ = (int64_t)stack2_1__;
    stack1_10__ = stack1_10__ * stack2_5__;
    stack2_1__ = 4;
    stack2_5__ = (int64_t)stack2_1__;
    stack1_10__ = stack1_10__ * stack2_5__;
    frame__.stack0_0__->flatBytes = stack1_10__;
IL_0885:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack1_2__);
    frame__.stack0_0__->Width = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack1_2__);
    frame__.stack0_0__->Height = stack1_4__;
    frame__.stack0_0__ = this__;
    Monocle_VirtualTexture_UpdateInv(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_VirtualTexture_get_Path(frame__.stack0_0__);
    stack0_2__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_08c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_0__);
    Microsoft_Xna_Framework_Graphics_Texture2D_ReleaseCpuCopy(frame__.stack0_6__);
IL_08c5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualTexture.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualTexture_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
} Monocle_VirtualTexture_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualTexture_Dispose(Monocle_VirtualTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualTexture_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    Monocle_VirtualTexture_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_Texture2D*)stack1_0__);
    frame__.stack0_0__ = this__;
    Monocle_VirtualContent_Remove__Monocle_VirtualAsset((Monocle_VirtualAsset*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_VirtualTexture_VTABLE_DECL__ Monocle_VirtualTexture_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_VirtualTexture_Dispose,
    (void (*)(void*))Monocle_VirtualTexture_Reload,
    (void (*)(void*))Monocle_VirtualTexture_Unload,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualTexture, "Monocle.VirtualTexture", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualTexture), Monocle_VirtualAsset, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualTexture, texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_VirtualTexture, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualTexture, _Path_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
