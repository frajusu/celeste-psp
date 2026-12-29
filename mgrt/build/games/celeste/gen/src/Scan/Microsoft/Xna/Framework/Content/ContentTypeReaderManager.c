// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Content.ContentTypeReaderManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Content_ContentTypeReaderManager_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Content_ContentTypeReaderManager_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_MgrtContentReaderFactory* Factory;
} Microsoft_Xna_Framework_Content_ContentTypeReaderManager_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Content_ContentTypeReaderManager__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Content_ContentTypeReaderManager_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Content_ContentTypeReaderManager_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Content_MgrtContentReaderFactory** Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Factory_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Content_ContentTypeReaderManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Content_ContentTypeReaderManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Content_ContentTypeReaderManager_STATIC_FIELDS__.Factory;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Content.ContentTypeReaderManager

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentTypeReaderManager.Create(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Create__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
    Microsoft_Xna_Framework_Content_MgrtContentReaderFactory* stack0_1__;
    Microsoft_Xna_Framework_Content_ContentTypeReader* stack0_3__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Content_ContentTypeReader* stack1_1__;
    Microsoft_Xna_Framework_Content_ContentLoadException* stack1_2__;
    System_String* stack2_0__;
} Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Create__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Content_ContentTypeReader* Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Create__System_String(System_String* xnbName)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Create__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xnbName;
    frame__.stack0_0__ = Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Normalize__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Factory_REF__;
    if (frame__.stack0_1__ != NULL) goto IL_0011;
    stack0_2__ = NULL;
    { frame__.stack0_3__ = (Microsoft_Xna_Framework_Content_ContentTypeReader*)stack0_2__; goto IL_001c; };
IL_0011:
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Factory_REF__;
    frame__.stack1_0__ = frame__.local0__;
    frame__.stack0_3__ = frame__.stack0_1__->vptr0__->Create__System_String(frame__.stack0_1__, frame__.stack1_0__);
IL_001c:
    frame__.stack1_1__ = frame__.stack0_3__;
    if (frame__.stack1_1__ != NULL) goto IL_0030;
    frame__.stack1_0__ = Scan_string5974__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack1_2__, frame__.stack1_0__);
    il2c_throw(frame__.stack1_2__);
IL_0030:
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentTypeReaderManager.Normalize(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Normalize__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* local0__;
    System_Text_StringBuilder* stack0_0__;
    System_String* stack0_2__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Normalize__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Normalize__System_String(System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    bool local2__ = false;
    int32_t local3__ = 0;
    wchar_t local4__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Normalize__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    stack0_1__ = 0;
    local2__ = (bool)stack0_1__;
    stack0_1__ = 0;
    local3__ = stack0_1__;
    goto IL_009c;
IL_0011:
    frame__.stack0_2__ = name;
    stack1_1__ = local3__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_1__);
    local4__ = stack0_3__;
    stack0_3__ = local4__;
    stack1_1__ = 91;
    if (stack0_3__ != stack1_1__) goto IL_0034;
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
    stack0_1__ = 0;
    local2__ = (bool)stack0_1__;
    frame__.stack0_0__ = frame__.local0__;
    stack1_2__ = local4__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, stack1_2__);
    goto IL_0098;
IL_0034:
    stack0_3__ = local4__;
    stack1_1__ = 93;
    if (stack0_3__ != stack1_1__) goto IL_004b;
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ - stack1_1__;
    local1__ = stack0_1__;
    stack0_1__ = 0;
    local2__ = (bool)stack0_1__;
    frame__.stack0_0__ = frame__.local0__;
    stack1_2__ = local4__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, stack1_2__);
    goto IL_0098;
IL_004b:
    stack0_3__ = local4__;
    stack1_1__ = 44;
    if (stack0_3__ != stack1_1__) goto IL_008c;
    stack0_4__ = local2__;
    if (stack0_4__ != false) goto IL_008c;
    stack0_1__ = local3__;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_0088;
    frame__.stack0_2__ = name;
    stack1_1__ = local3__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_1__);
    stack1_1__ = 93;
    if (stack0_3__ != stack1_1__) goto IL_0088;
    stack0_1__ = local3__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    frame__.stack1_0__ = name;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ >= stack1_1__) goto IL_0088;
    frame__.stack0_2__ = name;
    stack1_1__ = local3__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_1__);
    stack1_1__ = 91;
    if (stack0_3__ != stack1_1__) goto IL_0088;
    frame__.stack0_0__ = frame__.local0__;
    stack1_2__ = local4__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, stack1_2__);
    goto IL_0098;
IL_0088:
    stack0_1__ = 1;
    local2__ = (bool)stack0_1__;
    goto IL_0098;
IL_008c:
    stack0_4__ = local2__;
    if (stack0_4__ != false) goto IL_0098;
    frame__.stack0_0__ = frame__.local0__;
    stack1_2__ = local4__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, stack1_2__);
IL_0098:
    stack0_1__ = local3__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local3__ = stack0_1__;
IL_009c:
    stack0_1__ = local3__;
    frame__.stack1_0__ = name;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_0011;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_2__ = frame__.stack0_0__->vptr0__->ToString((System_Object*)frame__.stack0_0__);
    frame__.stack0_2__ = System_String_Trim(frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Content_ContentTypeReaderManager, "Microsoft.Xna.Framework.Content.ContentTypeReaderManager", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Content_ContentTypeReaderManager), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
