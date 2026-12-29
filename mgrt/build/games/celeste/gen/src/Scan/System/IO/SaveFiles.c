// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.SaveFiles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.SaveFiles

extern /* private static extern */ int32_t System_IO_SaveFiles_mgrt_save_size__System_String(System_String* name);
extern /* private static extern */ int32_t System_IO_SaveFiles_mgrt_save_delete__System_String(System_String* name);
extern /* private static extern */ void System_IO_SaveFiles_mgrt_save_read__System_String_System_Array__System_Byte(System_String* name, il2c_arraytype(System_Byte)* buffer);
extern /* private static extern */ int32_t System_IO_SaveFiles_mgrt_save_count(void);
extern /* private static extern */ int32_t System_IO_SaveFiles_mgrt_save_name__System_Int32_System_Array__System_Byte(int32_t index, il2c_arraytype(System_Byte)* buffer);
extern /* private static sealed */ bool System_IO_SaveFiles_Match__System_String_System_Int32_System_String_System_Int32(System_String* s, int32_t si, System_String* p, int32_t pi);
extern /* private static extern */ int32_t System_IO_SaveFiles_mgrt_save_write__System_String_System_Array__System_Byte_System_Int32(System_String* name, il2c_arraytype(System_Byte)* data, int32_t length);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.SaveFiles

///////////////////////////////////////
// [3] System.IO.SaveFiles.Exists(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_Exists__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_IO_SaveFiles_Exists__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_SaveFiles_Exists__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_Exists__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_SaveFiles_Normalize__System_String(frame__.stack0_0__);
    stack0_1__ = System_IO_SaveFiles_mgrt_save_size__System_String(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_0__;
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.Delete(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_Delete__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_IO_SaveFiles_Delete__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_SaveFiles_Delete__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_Delete__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_SaveFiles_Normalize__System_String(frame__.stack0_0__);
    stack0_1__ = System_IO_SaveFiles_mgrt_save_delete__System_String(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ > (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.DirectoryExists(System.String,System.Collections.Generic.IEnumerable(String))

//-------------------
// [3-1] Exception filters:

static int16_t System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_Collections_Generic_IEnumerator_String_* local1__;
    System_String* local4__;
    System_String* stack0_0__;
    System_Collections_Generic_IEnumerator_String_* stack0_2__;
    System_Collections_Generic_IEnumerable_String_* stack0_4__;
    System_Collections_Generic_List_String_* stack0_6__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_String__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_7___value_ptr__;
} System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String_(System_String* directory, System_Collections_Generic_IEnumerable_String_* created)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local2__ = false;
    volatile System_Collections_Generic_List_String__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_String__Enumerator* stack0_3__;
    bool stack0_5__;
    System_Collections_Generic_List_String__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String__EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = directory;
    frame__.stack0_0__ = System_IO_SaveFiles_Normalize__System_String(frame__.stack0_0__);
    stack1_0__ = 47;
    frame__.stack0_0__ = System_String_TrimEnd__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0018;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0018:
    frame__.stack0_4__ = created;
    frame__.stack0_2__ = frame__.stack0_4__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_4__));
    frame__.local1__ = frame__.stack0_2__;
    il2c_try(nest0, System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter0__)
    {
        goto IL_0036;
    IL_0021:
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_0__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack1_1__ = frame__.local0__;
        stack0_5__ = System_IO_SaveFiles_SameName__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0036;
        stack0_1__ = 1;
        local2__ = (bool)stack0_1__;
        il2c_leave(nest0, 1);
    IL_0036:
        frame__.stack0_2__ = frame__.local1__;
        stack0_5__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_5__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local1__;
        if (frame__.stack0_2__ == NULL) goto IL_0049;
        frame__.stack0_2__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0049:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004a);
        il2c_leave_bind(nest0, 1, IL_00a3);
    }
    il2c_end_try(nest0);
IL_004a:
    frame__.stack0_6__ = System_IO_SaveFiles_Names();
    stack0_7__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_6__);
    local3__ = stack0_7__;
    il2c_try(nest0, System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter1__)
    {
        goto IL_0088;
    IL_0057:
        stack0_3__ = &local3__;
        frame__.stack0_0__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_3__);
        frame__.stack0_0__ = System_IO_SaveFiles_DirectoryOf__System_String(frame__.stack0_0__);
        frame__.local4__ = frame__.stack0_0__;
        goto IL_007e;
    IL_0067:
        frame__.stack0_0__ = frame__.local4__;
        frame__.stack1_1__ = frame__.local0__;
        stack0_5__ = System_IO_SaveFiles_SameName__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0075;
        stack0_1__ = 1;
        local2__ = (bool)stack0_1__;
        il2c_leave(nest0, 1);
    IL_0075:
        frame__.stack0_0__ = frame__.local4__;
        frame__.stack0_0__ = System_IO_SaveFiles_DirectoryOf__System_String(frame__.stack0_0__);
        frame__.local4__ = frame__.stack0_0__;
    IL_007e:
        frame__.stack0_0__ = frame__.local4__;
        stack0_1__ = System_String_get_Length(frame__.stack0_0__);
        stack1_0__ = 0;
        if (stack0_1__ > stack1_0__) goto IL_0067;
    IL_0088:
        stack0_3__ = &local3__;
        stack0_5__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_0057;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00a3);
        il2c_leave_bind(nest0, 2, IL_00a1);
    }
    il2c_end_try(nest0);
IL_00a1:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a3:
    stack0_5__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.Normalize(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_Normalize__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
    System_String* stack1_1__;
} System_IO_SaveFiles_Normalize__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_SaveFiles_Normalize__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_Normalize__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_0__ = path;
    stack1_0__ = 92;
    stack2_0__ = 47;
    frame__.stack0_0__ = System_String_Replace__System_Char_System_Char(frame__.stack0_0__, (wchar_t)stack1_0__, (wchar_t)stack2_0__);
    frame__.local0__ = frame__.stack0_0__;
    goto IL_001d;
IL_0015:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 2;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.local0__ = frame__.stack0_0__;
IL_001d:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = Scan_string5901__;
    stack0_1__ = System_String_StartsWith__System_String(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ != false) goto IL_0015;
    goto IL_0034;
IL_002c:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 1;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.local0__ = frame__.stack0_0__;
IL_0034:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = Scan_string254__;
    stack0_1__ = System_String_StartsWith__System_String(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ != false) goto IL_002c;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.DirectoryOf(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_DirectoryOf__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_IO_SaveFiles_DirectoryOf__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_SaveFiles_DirectoryOf__System_String(System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_DirectoryOf__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    stack1_0__ = 47;
    stack0_1__ = System_String_LastIndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0016;
    frame__.stack0_0__ = name;
    stack1_0__ = 0;
    stack2_0__ = local0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0016:
    frame__.stack0_0__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.SaveFiles.mgrt_save_size(System.String)

int32_t System_IO_SaveFiles_mgrt_save_size__System_String(System_String* name)
{
    extern int32_t mgrt_save_size(const wchar_t*);
    return mgrt_save_size(name->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.SaveFiles.mgrt_save_delete(System.String)

int32_t System_IO_SaveFiles_mgrt_save_delete__System_String(System_String* name)
{
    extern int32_t mgrt_save_delete(const wchar_t*);
    return mgrt_save_delete(name->string_body__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.Read(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_Read__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    il2c_arraytype(System_Byte)* local2__;
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_3__;
    il2c_arraytype(System_Byte)* stack1_1__;
} System_IO_SaveFiles_Read__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* System_IO_SaveFiles_Read__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_Read__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_SaveFiles_Normalize__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    stack0_1__ = System_IO_SaveFiles_mgrt_save_size__System_String(frame__.stack0_0__);
    local1__ = stack0_1__;
    stack0_1__ = local1__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0014;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (il2c_arraytype(System_Byte)*)stack0_2__);
IL_0014:
    stack0_1__ = local1__;
    frame__.stack0_3__ = il2c_new_array(System_Byte, stack0_1__);
    frame__.local2__ = frame__.stack0_3__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = frame__.local2__;
    System_IO_SaveFiles_mgrt_save_read__System_String_System_Array__System_Byte(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_3__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.SameName(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_SameName__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} System_IO_SaveFiles_SameName__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_SaveFiles_SameName__System_String_System_String(System_String* a, System_String* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_SameName__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack0_0__ = System_String_ToLowerInvariant(frame__.stack0_0__);
    frame__.stack1_0__ = b;
    frame__.stack1_0__ = System_String_ToLowerInvariant(frame__.stack1_0__);
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.Names()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_Names_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    il2c_arraytype(System_Byte)* local1__;
    System_Collections_Generic_List_String_* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_Text_Encoding* stack1_2__;
    System_String* stack1_3__;
    il2c_arraytype(System_Byte)* stack2_0__;
} System_IO_SaveFiles_Names_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_String_* System_IO_SaveFiles_Names(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_Names_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 512;
    frame__.stack0_2__ = il2c_new_array(System_Byte, stack0_1__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = System_IO_SaveFiles_mgrt_save_count();
    local2__ = stack0_1__;
    stack0_1__ = 0;
    local3__ = stack0_1__;
    goto IL_0041;
IL_001b:
    stack0_1__ = local3__;
    frame__.stack1_1__ = frame__.local1__;
    stack0_1__ = System_IO_SaveFiles_mgrt_save_name__System_Int32_System_Array__System_Byte(stack0_1__, frame__.stack1_1__);
    local4__ = stack0_1__;
    stack0_1__ = local4__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_003d;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_2__ = System_Text_Encoding_get_UTF8();
    frame__.stack2_0__ = frame__.local1__;
    stack3_0__ = 0;
    stack4_0__ = local4__;
    frame__.stack1_3__ = frame__.stack1_2__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack1_2__, frame__.stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_3__);
IL_003d:
    stack0_1__ = local3__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local3__ = stack0_1__;
IL_0041:
    stack0_1__ = local3__;
    stack1_0__ = local2__;
    if (stack0_1__ < stack1_0__) goto IL_001b;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.FilesIn(System.String,System.String)

//-------------------
// [3-1] Exception filters:

static int16_t System_IO_SaveFiles_FilesIn__System_String_System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_FilesIn__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    System_String* local2__;
    System_String* local3__;
    System_Collections_Generic_List_String_* stack0_0__;
    System_String* stack0_4__;
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_String__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_1___value_ptr__;
} System_IO_SaveFiles_FilesIn__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_String_* System_IO_SaveFiles_FilesIn__System_String_System_String(System_String* directory, System_String* pattern)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_String__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_String__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    System_Collections_Generic_List_String__Enumerator* stack0_2__;
    bool stack0_3__;
    int32_t stack0_5__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_FilesIn__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = System_IO_SaveFiles_Names();
    stack0_1__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_0__);
    local1__ = stack0_1__;
    il2c_try(nest0, System_IO_SaveFiles_FilesIn__System_String_System_String_ExceptionFilter0__)
    {
        goto IL_0053;
    IL_0013:
        stack0_2__ = &local1__;
        frame__.stack0_4__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_2__);
        frame__.local2__ = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.local2__;
        frame__.stack0_4__ = System_IO_SaveFiles_DirectoryOf__System_String(frame__.stack0_4__);
        frame__.stack1_0__ = directory;
        stack0_3__ = System_IO_SaveFiles_SameName__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
        if (stack0_3__ == false) goto IL_0053;
        frame__.stack0_4__ = directory;
        stack0_5__ = System_String_get_Length(frame__.stack0_4__);
        if (stack0_5__ == 0) goto IL_0041;
        frame__.stack0_4__ = frame__.local2__;
        frame__.stack1_0__ = directory;
        stack1_1__ = System_String_get_Length(frame__.stack1_0__);
        stack2_0__ = 1;
        stack1_1__ = stack1_1__ + stack2_0__;
        frame__.stack0_4__ = System_String_Substring__System_Int32(frame__.stack0_4__, stack1_1__);
        goto IL_0042;
    IL_0041:
        frame__.stack0_4__ = frame__.local2__;
    IL_0042:
        frame__.local3__ = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.local3__;
        frame__.stack1_0__ = pattern;
        stack0_3__ = System_IO_SaveFiles_Matches__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
        if (stack0_3__ == false) goto IL_0053;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local3__;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_0__);
    IL_0053:
        stack0_2__ = &local1__;
        stack0_3__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_2__);
        if (stack0_3__ != false) goto IL_0013;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_006c);
    }
    il2c_end_try(nest0);
IL_006c:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.SaveFiles.mgrt_save_read(System.String,System.Array<System.Byte>)

void System_IO_SaveFiles_mgrt_save_read__System_String_System_Array__System_Byte(System_String* name, il2c_arraytype(System_Byte)* buffer)
{
    extern void mgrt_save_read(const wchar_t*, il2c_arraytype(System_Byte)*);
    mgrt_save_read(name->string_body__, buffer);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.SaveFiles.mgrt_save_count()

int32_t System_IO_SaveFiles_mgrt_save_count(void)
{
    extern int32_t mgrt_save_count(void);
    return mgrt_save_count();
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.SaveFiles.mgrt_save_name(System.Int32,System.Array<System.Byte>)

int32_t System_IO_SaveFiles_mgrt_save_name__System_Int32_System_Array__System_Byte(int32_t index, il2c_arraytype(System_Byte)* buffer)
{
    extern int32_t mgrt_save_name(int32_t, il2c_arraytype(System_Byte)*);
    return mgrt_save_name(index, buffer);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.Matches(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_Matches__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} System_IO_SaveFiles_Matches__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_SaveFiles_Matches__System_String_System_String(System_String* name, System_String* pattern)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_Matches__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = pattern;
    if (frame__.stack0_0__ == NULL) goto IL_001d;
    frame__.stack0_0__ = pattern;
    frame__.stack1_0__ = Scan_string43__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_001d;
    frame__.stack0_0__ = pattern;
    frame__.stack1_0__ = Scan_string5928__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_001f;
IL_001d:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001f:
    frame__.stack0_0__ = name;
    frame__.stack0_0__ = System_String_ToLowerInvariant(frame__.stack0_0__);
    stack1_1__ = 0;
    frame__.stack2_0__ = pattern;
    frame__.stack2_0__ = System_String_ToLowerInvariant(frame__.stack2_0__);
    stack3_0__ = 0;
    stack0_1__ = System_IO_SaveFiles_Match__System_String_System_Int32_System_String_System_Int32(frame__.stack0_0__, stack1_1__, frame__.stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.Write(System.String,System.Array<System.Byte>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_Write__System_String_System_Array__System_Byte_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack1_0__;
} System_IO_SaveFiles_Write__System_String_System_Array__System_Byte_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_SaveFiles_Write__System_String_System_Array__System_Byte_System_Int32(System_String* path, il2c_arraytype(System_Byte)* data, int32_t length)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_Write__System_String_System_Array__System_Byte_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_SaveFiles_Normalize__System_String(frame__.stack0_0__);
    frame__.stack1_0__ = data;
    stack2_0__ = length;
    stack0_1__ = System_IO_SaveFiles_mgrt_save_write__System_String_System_Array__System_Byte_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.Match(System.String,System.Int32,System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_Match__System_String_System_Int32_System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_1__;
} System_IO_SaveFiles_Match__System_String_System_Int32_System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_SaveFiles_Match__System_String_System_Int32_System_String_System_Int32(System_String* s, int32_t si, System_String* p, int32_t pi)
{
    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_Match__System_String_System_Int32_System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = si;
    local2__ = stack0_0__;
    stack0_0__ = pi;
    local3__ = stack0_0__;
    goto IL_0059;
IL_0006:
    frame__.stack0_1__ = p;
    stack1_1__ = local3__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_1__ = 42;
    if (stack0_2__ != stack1_1__) goto IL_0035;
    stack0_0__ = local2__;
    local1__ = stack0_0__;
    goto IL_002a;
IL_0017:
    frame__.stack0_1__ = s;
    stack1_1__ = local1__;
    frame__.stack2_1__ = p;
    stack3_0__ = local3__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack0_3__ = System_IO_SaveFiles_Match__System_String_System_Int32_System_String_System_Int32(frame__.stack0_1__, stack1_1__, frame__.stack2_1__, stack3_0__);
    if (stack0_3__ == false) goto IL_0026;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0026:
    stack0_0__ = local1__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local1__ = stack0_0__;
IL_002a:
    stack0_0__ = local1__;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ <= stack1_1__) goto IL_0017;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0035:
    stack0_0__ = local2__;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0040;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0040:
    stack0_2__ = local0__;
    stack1_1__ = 63;
    if (stack0_2__ == stack1_1__) goto IL_0051;
    stack0_2__ = local0__;
    frame__.stack1_0__ = s;
    stack2_0__ = local2__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == stack1_2__) goto IL_0051;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0051:
    stack0_0__ = local2__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local2__ = stack0_0__;
    stack0_0__ = local3__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local3__ = stack0_0__;
IL_0059:
    stack0_0__ = local3__;
    frame__.stack1_0__ = p;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0006;
    stack0_0__ = local2__;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    stack0_0__ = (int32_t)stack0_0__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.SaveFiles.mgrt_save_write(System.String,System.Array<System.Byte>,System.Int32)

int32_t System_IO_SaveFiles_mgrt_save_write__System_String_System_Array__System_Byte_System_Int32(System_String* name, il2c_arraytype(System_Byte)* data, int32_t length)
{
    extern int32_t mgrt_save_write(const wchar_t*, il2c_arraytype(System_Byte)*, int32_t);
    return mgrt_save_write(name->string_body__, data, length);
}

///////////////////////////////////////
// [3] System.IO.SaveFiles.DirectoriesIn(System.String,System.String,System.Collections.Generic.IEnumerable(String))

//-------------------
// [3-1] Exception filters:

static int16_t System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    System_Collections_Generic_List_String_* local1__;
    System_String* local3__;
    System_Collections_Generic_IEnumerator_String_* local4__;
    System_String* local5__;
    System_String* local6__;
    System_String* local7__;
    System_Collections_Generic_List_String_* stack0_0__;
    System_Collections_Generic_IEnumerator_String_* stack0_3__;
    System_String* stack0_5__;
    System_Collections_Generic_IEnumerable_String_* stack0_6__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_String__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local9___type__;
    const System_Collections_Generic_List_String__Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_1___value_ptr__;
} System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_String_* System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String_(System_String* directory, System_String* pattern, System_Collections_Generic_IEnumerable_String_* created)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_String__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile bool local8__ = false;
    volatile System_Collections_Generic_List_String__Enumerator local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_String__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    System_Collections_Generic_List_String__Enumerator* stack0_2__;
    bool stack0_4__;
    int32_t stack0_7__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__EXECUTION_FRAME__ frame__ =
        { NULL, 12, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local9___value_ptr__ = &local9__;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local1__ = frame__.stack0_0__;
    frame__.stack0_0__ = System_IO_SaveFiles_Names();
    stack0_1__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_0__);
    local2__ = stack0_1__;
    il2c_try(nest0, System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter0__)
    {
        goto IL_003f;
    IL_0019:
        stack0_2__ = &local2__;
        frame__.stack0_5__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_2__);
        frame__.stack0_5__ = System_IO_SaveFiles_DirectoryOf__System_String(frame__.stack0_5__);
        frame__.local3__ = frame__.stack0_5__;
        goto IL_0036;
    IL_0028:
        frame__.stack0_0__ = frame__.local1__;
        frame__.stack1_1__ = frame__.local3__;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_1__);
        frame__.stack0_5__ = frame__.local3__;
        frame__.stack0_5__ = System_IO_SaveFiles_DirectoryOf__System_String(frame__.stack0_5__);
        frame__.local3__ = frame__.stack0_5__;
    IL_0036:
        frame__.stack0_5__ = frame__.local3__;
        stack0_7__ = System_String_get_Length(frame__.stack0_5__);
        stack1_0__ = 0;
        if (stack0_7__ > stack1_0__) goto IL_0028;
    IL_003f:
        stack0_2__ = &local2__;
        stack0_4__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_2__);
        if (stack0_4__ != false) goto IL_0019;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0058);
    }
    il2c_end_try(nest0);
IL_0058:
    frame__.stack0_6__ = created;
    frame__.stack0_3__ = frame__.stack0_6__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_6__));
    frame__.local4__ = frame__.stack0_3__;
    il2c_try(nest0, System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter1__)
    {
        goto IL_0073;
    IL_0062:
        frame__.stack0_3__ = frame__.local4__;
        frame__.stack0_5__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.local5__ = frame__.stack0_5__;
        frame__.stack0_0__ = frame__.local1__;
        frame__.stack1_1__ = frame__.local5__;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_1__);
    IL_0073:
        frame__.stack0_3__ = frame__.local4__;
        stack0_4__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_4__ != false) goto IL_0062;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local4__;
        if (frame__.stack0_3__ == NULL) goto IL_0089;
        frame__.stack0_3__ = frame__.local4__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_0089:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_008a);
    }
    il2c_end_try(nest0);
IL_008a:
    frame__.stack0_0__ = frame__.local1__;
    stack0_1__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_0__);
    local2__ = stack0_1__;
    il2c_try(nest0, System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter2__)
    {
        goto IL_011d;
    IL_0096:
        stack0_2__ = &local2__;
        frame__.stack0_5__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_2__);
        frame__.local6__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local6__;
        frame__.stack0_5__ = System_IO_SaveFiles_DirectoryOf__System_String(frame__.stack0_5__);
        frame__.stack1_1__ = directory;
        stack0_4__ = System_IO_SaveFiles_SameName__System_String_System_String(frame__.stack0_5__, frame__.stack1_1__);
        if (stack0_4__ == false) goto IL_011d;
        frame__.stack0_5__ = directory;
        stack0_7__ = System_String_get_Length(frame__.stack0_5__);
        if (stack0_7__ == 0) goto IL_00ca;
        frame__.stack0_5__ = frame__.local6__;
        frame__.stack1_1__ = directory;
        stack1_0__ = System_String_get_Length(frame__.stack1_1__);
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ + stack2_0__;
        frame__.stack0_5__ = System_String_Substring__System_Int32(frame__.stack0_5__, stack1_0__);
        goto IL_00cc;
    IL_00ca:
        frame__.stack0_5__ = frame__.local6__;
    IL_00cc:
        frame__.local7__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local7__;
        frame__.stack1_1__ = pattern;
        stack0_4__ = System_IO_SaveFiles_Matches__System_String_System_String(frame__.stack0_5__, frame__.stack1_1__);
        if (stack0_4__ == false) goto IL_011d;
        stack0_7__ = 0;
        local8__ = (bool)stack0_7__;
        frame__.stack0_0__ = frame__.local0__;
        stack0_1__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_0__);
        local9__ = stack0_1__;
        il2c_try(nest1, System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String__ExceptionFilter3__)
        {
            goto IL_00f8;
        IL_00e5:
            stack0_2__ = &local9__;
            frame__.stack0_5__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_2__);
            frame__.stack1_1__ = frame__.local7__;
            stack0_4__ = System_IO_SaveFiles_SameName__System_String_System_String(frame__.stack0_5__, frame__.stack1_1__);
            if (stack0_4__ == false) goto IL_00f8;
            stack0_7__ = 1;
            local8__ = (bool)stack0_7__;
        IL_00f8:
            stack0_2__ = &local9__;
            stack0_4__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_2__);
            if (stack0_4__ != false) goto IL_00e5;
            il2c_leave(nest1, 3);
        }
        il2c_finally(nest1)
        {
            stack0_2__ = &local9__;
            System_Collections_Generic_List_String__Enumerator_Dispose(stack0_2__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 3, nest0);
        }
        il2c_end_try(nest1);
    IL_0111:
        stack0_4__ = local8__;
        if (stack0_4__ != false) goto IL_011d;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_1__ = frame__.local7__;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_1__);
    IL_011d:
        stack0_2__ = &local2__;
        stack0_4__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_2__);
        if (stack0_4__ != false) goto IL_0096;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0139);
        il2c_leave_bind(nest0, 3, IL_0111);
    }
    il2c_end_try(nest0);
IL_0139:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_SaveFiles, "System.IO.SaveFiles", IL2C_TYPE_REFERENCE, sizeof(System_IO_SaveFiles), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
