// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Content.ContentReader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Content.ContentReader

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentReader..ctor(Microsoft.Xna.Framework.Content.ContentManager,System.IO.Stream,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentReader__ctor__Microsoft_Xna_Framework_Content_ContentManager_System_IO_Stream_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentReader* stack0_0__;
    System_IO_Stream* stack1_0__;
    Microsoft_Xna_Framework_Content_ContentManager* stack1_1__;
    System_String* stack1_2__;
} Microsoft_Xna_Framework_Content_ContentReader__ctor__Microsoft_Xna_Framework_Content_ContentManager_System_IO_Stream_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Content_ContentReader__ctor__Microsoft_Xna_Framework_Content_ContentManager_System_IO_Stream_System_String(Microsoft_Xna_Framework_Content_ContentReader* this__, Microsoft_Xna_Framework_Content_ContentManager* manager, System_IO_Stream* stream, System_String* assetName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentReader__ctor__Microsoft_Xna_Framework_Content_ContentManager_System_IO_Stream_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = stream;
    System_IO_BinaryReader__ctor__System_IO_Stream((System_IO_BinaryReader*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = manager;
    frame__.stack0_0__->_manager = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = assetName;
    frame__.stack0_0__->_assetName = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentReader.ReadAsset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentReader_ReadAsset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local3__;
    System_String* local5__;
    System_Object* local7__;
    System_Collections_Generic_List_Action_Object__* local8__;
    Microsoft_Xna_Framework_Content_ContentReader* stack0_0__;
    System_String* stack0_2__;
    Microsoft_Xna_Framework_Content_ContentLoadException* stack0_3__;
    System_Object* stack0_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Content_ContentTypeReader)* stack0_6__;
    il2c_arraytype(System_Collections_Generic_List_Action_Object__)* stack0_7__;
    System_Collections_Generic_List_Action_Object__* stack0_8__;
    System_Action_Object_* stack0_9__;
    Microsoft_Xna_Framework_Content_ContentReader* stack1_1__;
    System_String* stack1_2__;
    Microsoft_Xna_Framework_Content_ContentLoadException* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Content_ContentTypeReader)* stack1_4__;
    il2c_arraytype(System_Collections_Generic_List_Action_Object__)* stack1_5__;
    System_Collections_Generic_List_Action_Object__* stack1_6__;
    System_Object* stack1_7__;
    System_String* stack2_0__;
    Microsoft_Xna_Framework_Content_ContentTypeReader* stack2_3__;
} Microsoft_Xna_Framework_Content_ContentReader_ReadAsset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Microsoft_Xna_Framework_Content_ContentReader_ReadAsset(Microsoft_Xna_Framework_Content_ContentReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local4__ = 0;
    int32_t local6__ = 0;
    int32_t local9__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_1__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t* stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentReader_ReadAsset_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->ReadByte((System_IO_BinaryReader*)frame__.stack0_0__);
    stack1_0__ = 88;
    if (stack0_1__ != stack1_0__) goto IL_001e;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->ReadByte((System_IO_BinaryReader*)frame__.stack0_0__);
    stack1_0__ = 78;
    if (stack0_1__ != stack1_0__) goto IL_001e;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->ReadByte((System_IO_BinaryReader*)frame__.stack0_0__);
    stack1_0__ = 66;
    if (stack0_1__ == stack1_0__) goto IL_0039;
IL_001e:
    frame__.stack0_2__ = Scan_string5830__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_assetName;
    frame__.stack2_0__ = Scan_string5967__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0039:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->ReadByte((System_IO_BinaryReader*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->ReadByte((System_IO_BinaryReader*)frame__.stack0_0__);
    local0__ = (int32_t)stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->ReadByte((System_IO_BinaryReader*)frame__.stack0_0__);
    stack1_0__ = local0__;
    stack2_1__ = 5;
    if (stack1_0__ == stack2_1__) goto IL_006c;
    stack1_0__ = local0__;
    stack2_1__ = 4;
    if (stack1_0__ == stack2_1__) goto IL_006c;
    frame__.stack1_2__ = Scan_string5968__;
    stack2_2__ = &local0__;
    frame__.stack2_0__ = System_Int32_ToString(stack2_2__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    il2c_throw(frame__.stack1_3__);
IL_006c:
    stack1_0__ = 192;
    stack0_4__ = stack0_1__ & stack1_0__;
    if (stack0_4__ == 0) goto IL_007f;
    frame__.stack0_2__ = Scan_string5969__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_007f:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->vptr0__->ReadInt32((System_IO_BinaryReader*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = System_IO_BinaryReader_Read7BitEncodedInt((System_IO_BinaryReader*)frame__.stack0_0__);
    local1__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local1__;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Content_ContentTypeReader, stack1_0__);
    frame__.stack0_0__->_readers = frame__.stack1_4__;
    stack0_4__ = 0;
    local4__ = stack0_4__;
    goto IL_00c3;
IL_009e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->vptr0__->ReadString((System_IO_BinaryReader*)frame__.stack0_0__);
    frame__.local5__ = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->vptr0__->ReadInt32((System_IO_BinaryReader*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_readers;
    stack1_0__ = local4__;
    frame__.stack2_0__ = frame__.local5__;
    frame__.stack2_3__ = Microsoft_Xna_Framework_Content_ContentTypeReaderManager_Create__System_String(frame__.stack2_0__);
    il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Content_ContentTypeReader*, stack1_0__) = frame__.stack2_3__;
    stack0_4__ = local4__;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    local4__ = stack0_4__;
IL_00c3:
    stack0_4__ = local4__;
    stack1_0__ = local1__;
    if (stack0_4__ < stack1_0__) goto IL_009e;
    frame__.stack0_0__ = this__;
    stack0_4__ = System_IO_BinaryReader_Read7BitEncodedInt((System_IO_BinaryReader*)frame__.stack0_0__);
    local2__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    frame__.stack1_5__ = il2c_new_array(System_Collections_Generic_List_Action_Object__, stack1_0__);
    frame__.stack0_0__->_sharedFixups = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object_(frame__.stack0_0__);
    frame__.local3__ = frame__.stack0_5__;
    stack0_4__ = 0;
    local6__ = stack0_4__;
    goto IL_012a;
IL_00e7:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object_(frame__.stack0_0__);
    frame__.local7__ = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_sharedFixups;
    stack1_0__ = local6__;
    frame__.stack0_8__ = il2c_array_item(frame__.stack0_7__, System_Collections_Generic_List_Action_Object__*, stack1_0__);
    frame__.local8__ = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.local8__;
    if (frame__.stack0_8__ == NULL) goto IL_0124;
    stack0_4__ = 0;
    local9__ = stack0_4__;
    goto IL_0119;
IL_0103:
    frame__.stack0_8__ = frame__.local8__;
    stack1_0__ = local9__;
    frame__.stack0_9__ = System_Collections_Generic_List_Action_Object___get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack1_7__ = frame__.local7__;
    System_Action_Object__Invoke__System_Object(frame__.stack0_9__, frame__.stack1_7__);
    stack0_4__ = local9__;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    local9__ = stack0_4__;
IL_0119:
    stack0_4__ = local9__;
    frame__.stack1_6__ = frame__.local8__;
    stack1_0__ = System_Collections_Generic_List_Action_Object___get_Count(frame__.stack1_6__);
    if (stack0_4__ < stack1_0__) goto IL_0103;
IL_0124:
    stack0_4__ = local6__;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    local6__ = stack0_4__;
IL_012a:
    stack0_4__ = local6__;
    stack1_0__ = local2__;
    if (stack0_4__ < stack1_0__) goto IL_00e7;
    frame__.stack0_5__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentReader.ReadObject(Object)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_Content_ContentReader* stack0_0__;
    System_Object* stack0_1__;
    System_Object* stack1_1__;
} Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object_(Microsoft_Xna_Framework_Content_ContentReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Object** stack1_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &frame__.local0__;
    stack2_0__ = NULL;
    *stack1_0__ = (System_Object*)stack2_0__;
    frame__.stack1_1__ = frame__.local0__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object___System_Object(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentReader.ReadObject(Object)(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object___System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local1__;
    System_Object* local2__;
    Microsoft_Xna_Framework_Content_ContentReader* stack0_0__;
    System_Object* stack0_3__;
    System_String* stack0_4__;
    Microsoft_Xna_Framework_Content_ContentLoadException* stack0_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Content_ContentTypeReader)* stack0_6__;
    Microsoft_Xna_Framework_Content_ContentTypeReader* stack0_7__;
    Microsoft_Xna_Framework_Content_ContentReader* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Content_ContentTypeReader)* stack1_2__;
    System_String* stack1_5__;
    System_Object* stack1_6__;
    System_Object* stack2_1__;
} Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object___System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object___System_Object(Microsoft_Xna_Framework_Content_ContentReader* this__, System_Object* existingInstance)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Object** stack0_2__;
    untyped_ptr stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object___System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_IO_BinaryReader_Read7BitEncodedInt((System_IO_BinaryReader*)frame__.stack0_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ != 0) goto IL_0010;
    stack0_2__ = &frame__.local2__;
    stack1_0__ = NULL;
    *stack0_2__ = (System_Object*)stack1_0__;
    frame__.stack0_3__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0010:
    stack0_1__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_readers;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_1__ <= stack1_4__) goto IL_0031;
    frame__.stack0_4__ = Scan_string5970__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->_assetName;
    frame__.stack0_4__ = System_String_Concat__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_5__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_5__);
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_readers;
    stack1_4__ = local0__;
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Content_ContentTypeReader*, stack1_4__);
    frame__.stack1_6__ = existingInstance;
    frame__.local1__ = frame__.stack1_6__;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_7__->vptr0__->Read__Microsoft_Xna_Framework_Content_ContentReader_System_Object(frame__.stack0_7__, frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack0_3__ = (System_Object*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.IO.BinaryReader)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Content_ContentReader_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Content_ContentReader, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_BinaryReader_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Content_ContentReader, "Microsoft.Xna.Framework.Content.ContentReader", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Content_ContentReader), System_IO_BinaryReader, 4, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentReader, _manager)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentReader, _assetName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentReader, _readers)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentReader, _sharedFixups)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Content_ContentReader, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
