// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlaybackData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlaybackData

static void Celeste_PlaybackData__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_PlaybackData_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_PlaybackData_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_List_Player_ChaserState__* Tutorials;
} Celeste_PlaybackData_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_PlaybackData__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_PlaybackData_TYPE_INITIALIZER_INFORMATION__, &Celeste_PlaybackData_STATIC_FIELDS__, Celeste_PlaybackData__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Dictionary_String_List_Player_ChaserState__** Celeste_PlaybackData_Tutorials_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlaybackData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlaybackData__TryIntialize__();
    }
    return &Celeste_PlaybackData_STATIC_FIELDS__.Tutorials;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlaybackData

///////////////////////////////////////
// [3] Celeste.PlaybackData.Load()

//-------------------
// [3-2] Function body:

void Celeste_PlaybackData_Load(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.PlaybackData.Get(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackData_Get__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Player_ChaserState_* list;
    System_String* dir;
    il2c_arraytype(System_String)* files;
    System_String* stack0_0__;
    System_Collections_Generic_Dictionary_String_List_Player_ChaserState__* stack0_2__;
    System_Collections_Generic_List_Player_ChaserState_* stack0_4__;
    il2c_arraytype(System_String)* stack0_5__;
    il2c_arraytype(System_Byte)* stack0_7__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    System_Collections_Generic_List_Player_ChaserState_* stack2_1__;
} Celeste_PlaybackData_Get__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Player_ChaserState_* Celeste_PlaybackData_Get__System_String(System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    bool stack0_3__;
    int32_t stack0_6__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    System_Collections_Generic_List_Player_ChaserState_** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackData_Get__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Collections_Generic_List_Player_ChaserState_*)stack0_1__);
IL_0005:
    frame__.stack0_2__ = *Celeste_PlaybackData_Tutorials_REF__;
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__.list;
    stack0_3__ = System_Collections_Generic_Dictionary_String_List_Player_ChaserState___TryGetValue__System_String_System_Collections_Generic_List_Player_ChaserState__REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0016;
    frame__.stack0_4__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0016:
    frame__.stack0_0__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string4137__;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.dir = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.dir;
    stack0_3__ = System_IO_Directory_Exists__System_String(frame__.stack0_0__);
    if (stack0_3__ != false) goto IL_0030;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Collections_Generic_List_Player_ChaserState_*)stack0_1__);
IL_0030:
    frame__.stack0_0__ = frame__.dir;
    frame__.stack0_5__ = System_IO_Directory_GetFiles__System_String(frame__.stack0_0__);
    frame__.files = frame__.stack0_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_006b;
IL_003b:
    frame__.stack0_5__ = frame__.files;
    stack1_3__ = i;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_5__, System_String*, stack1_3__);
    frame__.stack0_0__ = System_IO_Path_GetFileNameWithoutExtension__System_String(frame__.stack0_0__);
    frame__.stack1_0__ = name;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0067;
    frame__.stack0_5__ = frame__.files;
    stack1_3__ = i;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_5__, System_String*, stack1_3__);
    frame__.stack0_7__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_0__);
    frame__.stack0_4__ = Celeste_PlaybackData_Import__System_Array__System_Byte(frame__.stack0_7__);
    frame__.list = frame__.stack0_4__;
    frame__.stack0_2__ = *Celeste_PlaybackData_Tutorials_REF__;
    frame__.stack1_0__ = name;
    frame__.stack2_1__ = frame__.list;
    System_Collections_Generic_Dictionary_String_List_Player_ChaserState___set_Item__System_String_System_Collections_Generic_List_Player_ChaserState_(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_4__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0067:
    stack0_6__ = i;
    stack1_3__ = 1;
    stack0_6__ = stack0_6__ + stack1_3__;
    i = stack0_6__;
IL_006b:
    stack0_6__ = i;
    frame__.stack1_1__ = frame__.files;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_6__ < stack1_3__) goto IL_003b;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Collections_Generic_List_Player_ChaserState_*)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackData.Export(System.Collections.Generic.List(Player+ChaserState),System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* binaryWriter;
    System_Collections_Generic_List_Player_ChaserState_* stack0_0__;
    System_String* stack0_4__;
    System_IO_FileStream* stack0_5__;
    System_IO_BinaryWriter* stack0_6__;
    System_String* stack1_1__;
    System_Collections_Generic_List_Player_ChaserState_* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Player_ChaserState__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE item_type__;
    const Celeste_Player_ChaserState* item_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Celeste_Player_ChaserState* stack0_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Player_ChaserState__Enumerator* stack0_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const Celeste_Player_ChaserState* stack1_3___value_ptr__;
} Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String(System_Collections_Generic_List_Player_ChaserState_* list, System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile float timeStamp = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile System_Collections_Generic_List_Player_ChaserState__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Celeste_Player_ChaserState item;
    memset((void*)&item, 0x00, sizeof item);
    volatile Microsoft_Xna_Framework_Color hairColor;
    memset((void*)&hairColor, 0x00, sizeof hairColor);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Player_ChaserState stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    System_Collections_Generic_List_Player_ChaserState__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_Player_ChaserState__Enumerator* stack0_8__;
    bool stack0_9__;
    Microsoft_Xna_Framework_Color stack0_10__;
    int32_t stack1_0__;
    Celeste_Player_ChaserState stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    Celeste_Facings stack1_6__;
    bool stack1_7__;
    Microsoft_Xna_Framework_Color* stack1_8__;
    uint8_t stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Player_ChaserState__Enumerator), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(System_Collections_Generic_List_Player_ChaserState__Enumerator), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.item_value_ptr__ = &item;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    stack1_0__ = 0;
    stack0_1__ = System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_2__ = stack0_1__.TimeStamp;
    timeStamp = stack0_2__;
    frame__.stack0_0__ = list;
    stack1_0__ = 0;
    stack0_1__ = System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_3__ = stack0_1__.Position;
    position = stack0_3__;
    frame__.stack0_4__ = path;
    frame__.stack0_5__ = System_IO_File_OpenWrite__System_String(frame__.stack0_4__);
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_IO_BinaryWriter);
    System_IO_BinaryWriter__ctor__System_IO_Stream(frame__.stack0_6__, (System_IO_Stream*)frame__.stack0_5__);
    frame__.binaryWriter = frame__.stack0_6__;
    il2c_try(nest0, Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String_ExceptionFilter0__)
    {
        frame__.stack0_6__ = frame__.binaryWriter;
        frame__.stack1_1__ = Scan_string4138__;
        frame__.stack0_6__->vptr0__->Write__System_String(frame__.stack0_6__, frame__.stack1_1__);
        frame__.stack0_6__ = frame__.binaryWriter;
        stack1_0__ = 2;
        frame__.stack0_6__->vptr0__->Write__System_Int32(frame__.stack0_6__, stack1_0__);
        frame__.stack0_6__ = frame__.binaryWriter;
        frame__.stack1_2__ = list;
        stack1_0__ = System_Collections_Generic_List_Player_ChaserState__get_Count(frame__.stack1_2__);
        frame__.stack0_6__->vptr0__->Write__System_Int32(frame__.stack0_6__, stack1_0__);
        frame__.stack0_0__ = list;
        stack0_7__ = System_Collections_Generic_List_Player_ChaserState__GetEnumerator(frame__.stack0_0__);
        local3__ = stack0_7__;
        il2c_try(nest1, Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String_ExceptionFilter1__)
        {
            goto IL_0158;
        IL_0050:
            stack0_8__ = &local3__;
            stack0_1__ = System_Collections_Generic_List_Player_ChaserState__Enumerator_get_Current(stack0_8__);
            item = stack0_1__;
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_4__ = stack1_3__.Position;
            stack1_5__ = stack1_4__.X;
            stack2_0__ = position;
            stack2_1__ = stack2_0__.X;
            stack1_5__ = stack1_5__ - stack2_1__;
            frame__.stack0_6__->vptr0__->Write__System_Single(frame__.stack0_6__, stack1_5__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_4__ = stack1_3__.Position;
            stack1_5__ = stack1_4__.Y;
            stack2_0__ = position;
            stack2_1__ = stack2_0__.Y;
            stack1_5__ = stack1_5__ - stack2_1__;
            frame__.stack0_6__->vptr0__->Write__System_Single(frame__.stack0_6__, stack1_5__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_5__ = stack1_3__.TimeStamp;
            stack2_1__ = timeStamp;
            stack1_5__ = stack1_5__ - stack2_1__;
            frame__.stack0_6__->vptr0__->Write__System_Single(frame__.stack0_6__, stack1_5__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            frame__.stack1_1__ = stack1_3__.Animation;
            frame__.stack0_6__->vptr0__->Write__System_String(frame__.stack0_6__, frame__.stack1_1__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_6__ = stack1_3__.Facing;
            frame__.stack0_6__->vptr0__->Write__System_Int32(frame__.stack0_6__, (int32_t)stack1_6__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_7__ = stack1_3__.OnGround;
            frame__.stack0_6__->vptr0__->Write__System_Boolean(frame__.stack0_6__, stack1_7__);
            stack0_1__ = item;
            stack0_10__ = stack0_1__.HairColor;
            hairColor = stack0_10__;
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_8__ = &hairColor;
            stack1_9__ = Microsoft_Xna_Framework_Color_get_R(stack1_8__);
            frame__.stack0_6__->vptr0__->Write__System_Byte(frame__.stack0_6__, stack1_9__);
            stack0_1__ = item;
            stack0_10__ = stack0_1__.HairColor;
            hairColor = stack0_10__;
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_8__ = &hairColor;
            stack1_9__ = Microsoft_Xna_Framework_Color_get_G(stack1_8__);
            frame__.stack0_6__->vptr0__->Write__System_Byte(frame__.stack0_6__, stack1_9__);
            stack0_1__ = item;
            stack0_10__ = stack0_1__.HairColor;
            hairColor = stack0_10__;
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_8__ = &hairColor;
            stack1_9__ = Microsoft_Xna_Framework_Color_get_B(stack1_8__);
            frame__.stack0_6__->vptr0__->Write__System_Byte(frame__.stack0_6__, stack1_9__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_0__ = stack1_3__.Depth;
            frame__.stack0_6__->vptr0__->Write__System_Int32(frame__.stack0_6__, stack1_0__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_4__ = stack1_3__.Scale;
            stack1_5__ = stack1_4__.X;
            frame__.stack0_6__->vptr0__->Write__System_Single(frame__.stack0_6__, stack1_5__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_4__ = stack1_3__.Scale;
            stack1_5__ = stack1_4__.Y;
            frame__.stack0_6__->vptr0__->Write__System_Single(frame__.stack0_6__, stack1_5__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_4__ = stack1_3__.DashDirection;
            stack1_5__ = stack1_4__.X;
            frame__.stack0_6__->vptr0__->Write__System_Single(frame__.stack0_6__, stack1_5__);
            frame__.stack0_6__ = frame__.binaryWriter;
            stack1_3__ = item;
            stack1_4__ = stack1_3__.DashDirection;
            stack1_5__ = stack1_4__.Y;
            frame__.stack0_6__->vptr0__->Write__System_Single(frame__.stack0_6__, stack1_5__);
        IL_0158:
            stack0_8__ = &local3__;
            stack0_9__ = System_Collections_Generic_List_Player_ChaserState__Enumerator_MoveNext(stack0_8__);
            if (stack0_9__ != false) goto IL_0050;
            il2c_leave(nest1, 0);
        }
        il2c_finally(nest1)
        {
            stack0_8__ = &local3__;
            System_Collections_Generic_List_Player_ChaserState__Enumerator_Dispose(stack0_8__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 0, nest0);
        }
        il2c_end_try(nest1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_6__ = frame__.binaryWriter;
        if (frame__.stack0_6__ == NULL) goto IL_017d;
        frame__.stack0_6__ = frame__.binaryWriter;
        System_IO_BinaryWriter_Dispose(il2c_adjusted_reference(frame__.stack0_6__));
    IL_017d:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_017e);
    }
    il2c_end_try(nest0);
IL_017e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackData.Import(System.Array<System.Byte>)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PlaybackData_Import__System_Array__System_Byte_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackData_Import__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Player_ChaserState_* list;
    System_IO_BinaryReader* binaryReader;
    System_Collections_Generic_List_Player_ChaserState_* local6__;
    System_Collections_Generic_List_Player_ChaserState_* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    System_IO_MemoryStream* stack0_2__;
    System_IO_BinaryReader* stack0_3__;
    System_String* stack0_5__;
    System_IO_Stream* stack0_7__;
    System_String* stack1_0__;
    System_IO_BinaryReader* stack1_3__;
    System_IO_BinaryReader* stack2_1__;
    System_IO_BinaryReader* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE item_type__;
    const Celeste_Player_ChaserState* item_value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_8___type__;
    const Celeste_Player_ChaserState* stack1_8___value_ptr__;
} Celeste_PlaybackData_Import__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Player_ChaserState_* Celeste_PlaybackData_Import__System_Array__System_Byte(il2c_arraytype(System_Byte)* buffer)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile int32_t i = 0;
    volatile Celeste_Player_ChaserState item;
    memset((void*)&item, 0x00, sizeof item);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_6__;
    int64_t stack0_8__;
    Celeste_Player_ChaserState* stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    int32_t stack1_1__;
    int64_t stack1_2__;
    float stack1_4__;
    bool stack1_5__;
    uint8_t stack1_6__;
    Microsoft_Xna_Framework_Color stack1_7__;
    Celeste_Player_ChaserState stack1_8__;
    memset(&stack1_8__, 0, sizeof stack1_8__);
    Celeste_Facings stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    int32_t stack2_0__;
    uint8_t stack2_2__;
    float stack2_3__;
    uint8_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackData_Import__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.item_value_ptr__ = &item;
    frame__.stack1_8___value_ptr__ = &stack1_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Player_ChaserState_);
    System_Collections_Generic_List_Player_ChaserState___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    frame__.stack0_1__ = buffer;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor__System_Array__System_Byte(frame__.stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_IO_BinaryReader);
    System_IO_BinaryReader__ctor__System_IO_Stream(frame__.stack0_3__, (System_IO_Stream*)frame__.stack0_2__);
    frame__.binaryReader = frame__.stack0_3__;
    il2c_try(nest0, Celeste_PlaybackData_Import__System_Array__System_Byte_ExceptionFilter0__)
    {
        stack0_4__ = 1;
        num = stack0_4__;
        frame__.stack0_3__ = frame__.binaryReader;
        frame__.stack0_5__ = frame__.stack0_3__->vptr0__->ReadString(frame__.stack0_3__);
        frame__.stack1_0__ = Scan_string4138__;
        stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_0__);
        if (stack0_6__ == false) goto IL_002f;
        frame__.stack0_3__ = frame__.binaryReader;
        stack0_4__ = frame__.stack0_3__->vptr0__->ReadInt32(frame__.stack0_3__);
        num = stack0_4__;
        goto IL_003e;
    IL_002f:
        frame__.stack0_3__ = frame__.binaryReader;
        frame__.stack0_7__ = frame__.stack0_3__->vptr0__->get_BaseStream(frame__.stack0_3__);
        stack1_1__ = 0;
        stack1_2__ = (int64_t)stack1_1__;
        stack2_0__ = 0;
        stack0_8__ = frame__.stack0_7__->vptr0__->Seek__System_Int64_System_IO_SeekOrigin(frame__.stack0_7__, stack1_2__, (System_IO_SeekOrigin)stack2_0__);
    IL_003e:
        frame__.stack0_3__ = frame__.binaryReader;
        stack0_4__ = frame__.stack0_3__->vptr0__->ReadInt32(frame__.stack0_3__);
        num2 = stack0_4__;
        stack0_4__ = 0;
        i = stack0_4__;
        goto IL_0166;
    IL_004d:
        stack0_9__ = &item;
        memset(stack0_9__, 0x00, sizeof(Celeste_Player_ChaserState));
        stack0_9__ = &item;
        stack0_10__ = &stack0_9__->Position;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_4__ = frame__.stack1_3__->vptr0__->ReadSingle(frame__.stack1_3__);
        stack0_10__->X = stack1_4__;
        stack0_9__ = &item;
        stack0_10__ = &stack0_9__->Position;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_4__ = frame__.stack1_3__->vptr0__->ReadSingle(frame__.stack1_3__);
        stack0_10__->Y = stack1_4__;
        stack0_9__ = &item;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_4__ = frame__.stack1_3__->vptr0__->ReadSingle(frame__.stack1_3__);
        stack0_9__->TimeStamp = stack1_4__;
        stack0_9__ = &item;
        frame__.stack1_3__ = frame__.binaryReader;
        frame__.stack1_0__ = frame__.stack1_3__->vptr0__->ReadString(frame__.stack1_3__);
        stack0_9__->Animation = frame__.stack1_0__;
        stack0_9__ = &item;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_1__ = frame__.stack1_3__->vptr0__->ReadInt32(frame__.stack1_3__);
        stack0_9__->Facing = (Celeste_Facings)stack1_1__;
        stack0_9__ = &item;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_5__ = frame__.stack1_3__->vptr0__->ReadBoolean(frame__.stack1_3__);
        stack0_9__->OnGround = stack1_5__;
        stack0_9__ = &item;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_6__ = frame__.stack1_3__->vptr0__->ReadByte(frame__.stack1_3__);
        frame__.stack2_1__ = frame__.binaryReader;
        stack2_2__ = frame__.stack2_1__->vptr0__->ReadByte(frame__.stack2_1__);
        frame__.stack3_0__ = frame__.binaryReader;
        stack3_1__ = frame__.stack3_0__->vptr0__->ReadByte(frame__.stack3_0__);
        stack4_0__ = 255;
        memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
        Microsoft_Xna_Framework_Color__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_7__, (int32_t)stack1_6__, (int32_t)stack2_2__, (int32_t)stack3_1__, stack4_0__);
        stack0_9__->HairColor = stack1_7__;
        stack0_9__ = &item;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_1__ = frame__.stack1_3__->vptr0__->ReadInt32(frame__.stack1_3__);
        stack0_9__->Depth = stack1_1__;
        stack0_9__ = &item;
        stack1_1__ = 0;
        stack0_9__->Sounds = stack1_1__;
        stack0_4__ = num;
        stack1_1__ = 1;
        if (stack0_4__ != stack1_1__) goto IL_0110;
        stack0_9__ = &item;
        stack1_8__ = item;
        stack1_9__ = stack1_8__.Facing;
        stack1_4__ = (float)stack1_9__;
        stack2_3__ = 1.0f;
        memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_4__, stack2_3__);
        stack0_9__->Scale = stack1_10__;
        stack0_9__ = &item;
        stack1_10__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        stack0_9__->DashDirection = stack1_10__;
        goto IL_0158;
    IL_0110:
        stack0_9__ = &item;
        stack0_10__ = &stack0_9__->Scale;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_4__ = frame__.stack1_3__->vptr0__->ReadSingle(frame__.stack1_3__);
        stack0_10__->X = stack1_4__;
        stack0_9__ = &item;
        stack0_10__ = &stack0_9__->Scale;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_4__ = frame__.stack1_3__->vptr0__->ReadSingle(frame__.stack1_3__);
        stack0_10__->Y = stack1_4__;
        stack0_9__ = &item;
        stack0_10__ = &stack0_9__->DashDirection;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_4__ = frame__.stack1_3__->vptr0__->ReadSingle(frame__.stack1_3__);
        stack0_10__->X = stack1_4__;
        stack0_9__ = &item;
        stack0_10__ = &stack0_9__->DashDirection;
        frame__.stack1_3__ = frame__.binaryReader;
        stack1_4__ = frame__.stack1_3__->vptr0__->ReadSingle(frame__.stack1_3__);
        stack0_10__->Y = stack1_4__;
    IL_0158:
        frame__.stack0_0__ = frame__.list;
        stack1_8__ = item;
        System_Collections_Generic_List_Player_ChaserState__Add__Celeste_Player_ChaserState(frame__.stack0_0__, stack1_8__);
        stack0_4__ = i;
        stack1_1__ = 1;
        stack0_4__ = stack0_4__ + stack1_1__;
        i = stack0_4__;
    IL_0166:
        stack0_4__ = i;
        stack1_1__ = num2;
        if (stack0_4__ < stack1_1__) goto IL_004d;
        frame__.stack0_0__ = frame__.list;
        frame__.local6__ = frame__.stack0_0__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.binaryReader;
        if (frame__.stack0_3__ == NULL) goto IL_017c;
        frame__.stack0_3__ = frame__.binaryReader;
        System_IO_BinaryReader_Dispose(il2c_adjusted_reference(frame__.stack0_3__));
    IL_017c:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_017d);
    }
    il2c_end_try(nest0);
IL_017d:
    frame__.stack0_0__ = frame__.local6__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackData..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackData__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_List_Player_ChaserState__* stack0_0__;
} Celeste_PlaybackData__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackData__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackData__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_List_Player_ChaserState__);
    System_Collections_Generic_Dictionary_String_List_Player_ChaserState____ctor(frame__.stack0_0__);
    Celeste_PlaybackData_STATIC_FIELDS__.Tutorials = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlaybackData, "Celeste.PlaybackData", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlaybackData), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
