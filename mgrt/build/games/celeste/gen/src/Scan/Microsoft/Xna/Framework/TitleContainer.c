// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.TitleContainer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.TitleContainer

extern int32_t* Microsoft_Xna_Framework_TitleContainer_AssetRaw_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_TitleContainer_AssetRaw_REF__ (Microsoft_Xna_Framework_TitleContainer_AssetRaw_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.TitleContainer

extern /* private static sealed */ int32_t Microsoft_Xna_Framework_TitleContainer_Find__System_String(System_String* name);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_TitleContainer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_TitleContainer_AssetRaw = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_TitleContainer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_TitleContainer_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Microsoft_Xna_Framework_TitleContainer_AssetRaw_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_TitleContainer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_TitleContainer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_TitleContainer_AssetRaw;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.TitleContainer

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.TitleContainer.HeapEnd()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_TitleContainer_HeapEnd(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_core_heap_end();
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.TitleContainer.ReadRaw(System.String,System.Int32,System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_TitleContainer_ReadRaw__System_String_System_Int32_System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    il2c_arraytype(System_Byte)* stack2_0__;
} Microsoft_Xna_Framework_TitleContainer_ReadRaw__System_String_System_Int32_System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_TitleContainer_ReadRaw__System_String_System_Int32_System_Array__System_Byte(System_String* name, int32_t offset, il2c_arraytype(System_Byte)* buffer)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_TitleContainer_ReadRaw__System_String_System_Int32_System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    if (frame__.stack0_0__ == NULL) goto IL_000a;
    frame__.stack0_1__ = buffer;
    if (frame__.stack0_1__ == NULL) goto IL_000a;
    stack0_2__ = offset;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_000c;
IL_000a:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000c:
    frame__.stack0_0__ = name;
    stack0_2__ = Microsoft_Xna_Framework_TitleContainer_Find__System_String(frame__.stack0_0__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0019;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0019:
    stack0_2__ = local0__;
    stack1_0__ = offset;
    frame__.stack2_0__ = buffer;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_content_read__System_Int32_System_Int32_System_Array__System_Byte(stack0_2__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.TitleContainer.CreatePagedTexture(System.Int32,System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_TitleContainer_CreatePagedTexture__System_Int32_System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_3__;
    System_String* stack2_0__;
} Microsoft_Xna_Framework_TitleContainer_CreatePagedTexture__System_Int32_System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_TitleContainer_CreatePagedTexture__System_Int32_System_Int32_System_String(int32_t width, int32_t height, System_String* pagesName)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_TitleContainer_CreatePagedTexture__System_Int32_System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = pagesName;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Microsoft_Xna_Framework_Graphics_Texture2D*)stack0_1__);
IL_0005:
    stack0_2__ = width;
    stack1_0__ = height;
    frame__.stack2_0__ = pagesName;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_texture_create_paged_raw__System_Int32_System_Int32_System_String(stack0_2__, stack1_0__, frame__.stack2_0__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0014;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Microsoft_Xna_Framework_Graphics_Texture2D*)stack0_1__);
IL_0014:
    stack0_2__ = local0__;
    stack1_0__ = width;
    stack2_1__ = height;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Texture2D);
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack0_2__, stack1_0__, stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.TitleContainer.CreateVirtualTexture(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_TitleContainer_CreateVirtualTexture__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_3__;
} Microsoft_Xna_Framework_TitleContainer_CreateVirtualTexture__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_TitleContainer_CreateVirtualTexture__System_String_System_Int32(System_String* name, int32_t maxSide)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_TitleContainer_CreateVirtualTexture__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Microsoft_Xna_Framework_Graphics_Texture2D*)stack0_1__);
IL_0005:
    frame__.stack0_0__ = name;
    stack1_0__ = maxSide;
    stack2_0__ = &local0__;
    stack3_0__ = &local1__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_texture_create_vtex__System_String_System_Int32_System_Int32_REF_System_Int32_REF(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    local2__ = stack0_2__;
    stack0_2__ = local2__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0017;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Microsoft_Xna_Framework_Graphics_Texture2D*)stack0_1__);
IL_0017:
    stack0_2__ = local2__;
    stack1_0__ = local0__;
    stack2_1__ = local1__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Texture2D);
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack0_2__, stack1_0__, stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.TitleContainer.ReadRawInto(System.String,System.Int32,System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_TitleContainer_ReadRawInto__System_String_System_Int32_System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    il2c_arraytype(System_Byte)* stack1_1__;
    il2c_arraytype(System_Byte)* stack2_0__;
} Microsoft_Xna_Framework_TitleContainer_ReadRawInto__System_String_System_Int32_System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_TitleContainer_ReadRawInto__System_String_System_Int32_System_Array__System_Byte_System_Int32_System_Int32(System_String* name, int32_t offset, il2c_arraytype(System_Byte)* buffer, int32_t bufferOffset, int32_t count)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_TitleContainer_ReadRawInto__System_String_System_Int32_System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    if (frame__.stack0_0__ == NULL) goto IL_001c;
    frame__.stack0_1__ = buffer;
    if (frame__.stack0_1__ == NULL) goto IL_001c;
    stack0_2__ = offset;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_001c;
    stack0_2__ = bufferOffset;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_001c;
    stack0_2__ = count;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_001c;
    stack0_2__ = bufferOffset;
    stack1_0__ = count;
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_1__ = buffer;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_2__ <= stack1_0__) goto IL_001e;
IL_001c:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_001e:
    frame__.stack0_0__ = name;
    stack0_2__ = Microsoft_Xna_Framework_TitleContainer_Find__System_String(frame__.stack0_0__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_002b;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_002b:
    stack0_2__ = local0__;
    stack1_0__ = offset;
    frame__.stack2_0__ = buffer;
    stack3_0__ = bufferOffset;
    stack4_0__ = count;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_content_read_into__System_Int32_System_Int32_System_Array__System_Byte_System_Int32_System_Int32(stack0_2__, stack1_0__, frame__.stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.TitleContainer.IsInstanceOfType(System.Object,System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_Type* stack0_1__;
    System_Type* stack1_1__;
} Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type(System_Object* obj, System_Type* type)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    untyped_ptr stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_TitleContainer_IsInstanceOfType__System_Object_System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_0017;
    frame__.stack0_1__ = type;
    stack1_0__ = NULL;
    stack0_2__ = System_Type_op_Inequality__System_Type_System_Type(frame__.stack0_1__, (System_Type*)stack1_0__);
    if (stack0_2__ == false) goto IL_0017;
    frame__.stack0_0__ = obj;
    frame__.stack1_1__ = type;
    stack0_3__ = Microsoft_Xna_Framework_Native_mgrt_type_isinst__System_Object_System_Type(frame__.stack0_0__, frame__.stack1_1__);
    stack1_2__ = 0;
    stack0_3__ = (uint32_t)stack0_3__ > (uint32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0017:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.TitleContainer.OpenStream(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_TitleContainer_OpenStream__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_3__;
    System_IO_MemoryStream* stack0_4__;
    System_String* stack1_1__;
    System_IO_FileNotFoundException* stack1_2__;
    il2c_arraytype(System_Byte)* stack1_3__;
} Microsoft_Xna_Framework_TitleContainer_OpenStream__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_IO_Stream* Microsoft_Xna_Framework_TitleContainer_OpenStream__System_String(System_String* name)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_TitleContainer_OpenStream__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_0__ = Scan_string25__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_000e:
    frame__.stack0_0__ = name;
    stack0_2__ = Microsoft_Xna_Framework_TitleContainer_Find__System_String(frame__.stack0_0__);
    stack1_0__ = stack0_2__;
    stack2_0__ = 0;
    if (stack1_0__ >= stack2_0__) goto IL_001f;
    frame__.stack1_1__ = name;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_IO_FileNotFoundException);
    System_IO_FileNotFoundException__ctor__System_String(frame__.stack1_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack1_2__);
IL_001f:
    stack1_0__ = stack0_2__;
    stack1_0__ = Microsoft_Xna_Framework_Native_mgrt_content_size__System_Int32(stack1_0__);
    frame__.stack1_3__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.local0__ = frame__.stack1_3__;
    frame__.stack1_3__ = frame__.local0__;
    Microsoft_Xna_Framework_Native_mgrt_content_copy__System_Int32_System_Array__System_Byte(stack0_2__, frame__.stack1_3__);
    frame__.stack0_3__ = frame__.local0__;
    stack1_0__ = 0;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean(frame__.stack0_4__, frame__.stack0_3__, (bool)stack1_0__);
    il2c_return_unlink_with_objref(&frame__, (System_IO_Stream*)frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.TitleContainer.Find(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_TitleContainer_Find__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local1__;
    System_String* stack0_0__;
    System_String* stack1_1__;
} Microsoft_Xna_Framework_TitleContainer_Find__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_TitleContainer_Find__System_String(System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_TitleContainer_Find__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_content_find__System_String(frame__.stack0_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0016;
    stack0_1__ = local0__;
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_content_type__System_Int32(stack0_1__);
    stack1_0__ = 5;
    if (stack0_1__ != stack1_0__) goto IL_0016;
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0016:
    frame__.stack0_0__ = name;
    stack1_0__ = 92;
    stack2_0__ = 47;
    frame__.stack0_0__ = System_String_Replace__System_Char_System_Char(frame__.stack0_0__, (wchar_t)stack1_0__, (wchar_t)stack2_0__);
    frame__.local1__ = frame__.stack0_0__;
    goto IL_002b;
IL_0023:
    frame__.stack0_0__ = frame__.local1__;
    stack1_0__ = 2;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.local1__ = frame__.stack0_0__;
IL_002b:
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string5901__;
    stack0_2__ = System_String_StartsWith__System_String(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_0023;
    frame__.stack0_0__ = frame__.local1__;
    stack1_0__ = 47;
    stack0_1__ = System_String_IndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    local2__ = stack0_1__;
    stack0_1__ = local2__;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0063;
    frame__.stack0_0__ = frame__.local1__;
    stack1_0__ = local2__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_content_find__System_String(frame__.stack0_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0063;
    stack0_1__ = local0__;
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_content_type__System_Int32(stack0_1__);
    stack1_0__ = 5;
    if (stack0_1__ != stack1_0__) goto IL_0063;
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0063:
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_TitleContainer, "Microsoft.Xna.Framework.TitleContainer", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_TitleContainer), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
