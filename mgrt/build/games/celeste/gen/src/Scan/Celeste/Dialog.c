// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Dialog

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Dialog

extern il2c_arraytype(System_String)** Celeste_Dialog_LanguageDataVariables_HANDLER__(void);
/* private static */ #define Celeste_Dialog_LanguageDataVariables_REF__ (Celeste_Dialog_LanguageDataVariables_HANDLER__())

extern System_String** Celeste_Dialog_path_HANDLER__(void);
/* private const */ #define Celeste_Dialog_path_REF__ (Celeste_Dialog_path_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Dialog

static void Celeste_Dialog__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Dialog_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Dialog_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* Language;
    System_Collections_Generic_Dictionary_String_Language_* Languages;
    System_Collections_Generic_List_Language_* OrderedLanguages;
    il2c_arraytype(System_String)* LanguageDataVariables;
    System_String* path;
} Celeste_Dialog_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Dialog__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Dialog_TYPE_INITIALIZER_INFORMATION__, &Celeste_Dialog_STATIC_FIELDS__, Celeste_Dialog__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_Language** Celeste_Dialog_Language_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Dialog_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Dialog__TryIntialize__();
    }
    return &Celeste_Dialog_STATIC_FIELDS__.Language;
}

System_Collections_Generic_Dictionary_String_Language_** Celeste_Dialog_Languages_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Dialog_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Dialog__TryIntialize__();
    }
    return &Celeste_Dialog_STATIC_FIELDS__.Languages;
}

System_Collections_Generic_List_Language_** Celeste_Dialog_OrderedLanguages_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Dialog_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Dialog__TryIntialize__();
    }
    return &Celeste_Dialog_STATIC_FIELDS__.OrderedLanguages;
}

il2c_arraytype(System_String)** Celeste_Dialog_LanguageDataVariables_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Dialog_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Dialog__TryIntialize__();
    }
    return &Celeste_Dialog_STATIC_FIELDS__.LanguageDataVariables;
}

System_String** Celeste_Dialog_path_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Dialog_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Dialog__TryIntialize__();
    }
    return &Celeste_Dialog_STATIC_FIELDS__.path;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Dialog

///////////////////////////////////////
// [3] Celeste.Dialog.Load()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Dialog_Load_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_Load_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* files;
    System_String* langName;
    System_Collections_Generic_Dictionary_String_Language_* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack0_3__;
    Celeste_Settings* stack0_6__;
    Celeste_Language* stack0_8__;
    System_Collections_Generic_List_Language_* stack0_9__;
    System_Exception* stack0_11__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    Celeste_Settings* stack1_4__;
    Celeste_Language* stack1_5__;
    System_Comparison_Language_* stack1_7__;
    Celeste_Dialog___c* stack1_8__;
    System_Comparison_Language_* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_Dictionary_String_Language__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE language_type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* language_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_Dictionary_String_Language__Enumerator* stack0_10___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* stack0_12___value_ptr__;
} Celeste_Dialog_Load_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Dialog_Load(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile System_Collections_Generic_KeyValuePair_String_Language_ local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile System_Collections_Generic_Dictionary_String_Language__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile System_Collections_Generic_KeyValuePair_String_Language_ language;
    memset((void*)&language, 0x00, sizeof language);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    int32_t stack0_4__;
    System_Collections_Generic_Dictionary_String_Language__Enumerator* stack0_5__;
    bool stack0_7__;
    System_Collections_Generic_Dictionary_String_Language__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    System_Collections_Generic_KeyValuePair_String_Language_ stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    System_Collections_Generic_KeyValuePair_String_Language_* stack0_13__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    System_Collections_Generic_KeyValuePair_String_Language_* stack1_6__;
    int32_t stack2_0__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_Load_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Language__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Language__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.language_value_ptr__ = &language;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    *Celeste_Dialog_Language_REF__ = (Celeste_Language*)stack0_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Language_);
    System_Collections_Generic_Dictionary_String_Language___ctor(frame__.stack0_1__);
    *Celeste_Dialog_Languages_REF__ = frame__.stack0_1__;
    frame__.stack0_2__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string2491__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack1_0__ = Scan_string2492__;
    stack2_0__ = 1;
    frame__.stack0_3__ = System_IO_Directory_GetFiles__System_String_System_String_System_IO_SearchOption(frame__.stack0_2__, frame__.stack1_0__, (System_IO_SearchOption)stack2_0__);
    frame__.files = frame__.stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_005f;
IL_002f:
    frame__.stack0_3__ = frame__.files;
    stack1_3__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_3__);
    frame__.stack0_2__ = System_IO_Path_GetFileNameWithoutExtension__System_String(frame__.stack0_2__);
    frame__.langName = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.langName;
    frame__.stack1_0__ = Scan_string2493__;
    stack0_7__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_7__ == false) goto IL_0052;
    frame__.stack0_2__ = frame__.langName;
    frame__.stack1_0__ = Scan_string2494__;
    stack0_7__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_7__ != false) goto IL_005b;
IL_0052:
    frame__.stack0_3__ = frame__.files;
    stack1_3__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_3__);
    frame__.stack0_8__ = Celeste_Dialog_LoadLanguage__System_String(frame__.stack0_2__);
IL_005b:
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_005f:
    stack0_4__ = i;
    frame__.stack1_1__ = frame__.files;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_4__ < stack1_3__) goto IL_002f;
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    if (frame__.stack0_6__ == NULL) goto IL_00a9;
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_2__ = frame__.stack0_6__->Language;
    if (frame__.stack0_2__ == NULL) goto IL_00a9;
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_4__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_0__ = frame__.stack1_4__->Language;
    stack0_7__ = System_Collections_Generic_Dictionary_String_Language__ContainsKey__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_7__ == false) goto IL_00a9;
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_4__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_0__ = frame__.stack1_4__->Language;
    frame__.stack0_8__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    *Celeste_Dialog_Language_REF__ = frame__.stack0_8__;
    goto IL_0100;
IL_00a9:
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_0__ = Scan_string2262__;
    stack0_7__ = System_Collections_Generic_Dictionary_String_Language__ContainsKey__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_7__ == false) goto IL_00d0;
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_0__ = Scan_string2262__;
    frame__.stack0_8__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    *Celeste_Dialog_Language_REF__ = frame__.stack0_8__;
    goto IL_0100;
IL_00d0:
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    stack0_4__ = System_Collections_Generic_Dictionary_String_Language__get_Count(frame__.stack0_1__);
    stack1_3__ = 0;
    if (stack0_4__ > stack1_3__) goto IL_00e8;
    frame__.stack0_2__ = Scan_string2495__;
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_11__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_11__);
IL_00e8:
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    stack1_3__ = 0;
    stack0_12__ = System_Linq_Enumerable_ElementAt_KeyValuePair_String_Language____System_Collections_Generic_IEnumerable_KeyValuePair_String_Language___System_Int32(il2c_cast_to_interface(System_Collections_Generic_IEnumerable_KeyValuePair_String_Language__, System_Collections_Generic_Dictionary_String_Language_, frame__.stack0_1__), stack1_3__);
    local3__ = stack0_12__;
    stack0_13__ = &local3__;
    frame__.stack0_8__ = System_Collections_Generic_KeyValuePair_String_Language__get_Value(stack0_13__);
    *Celeste_Dialog_Language_REF__ = frame__.stack0_8__;
IL_0100:
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_5__ = *Celeste_Dialog_Language_REF__;
    frame__.stack1_0__ = frame__.stack1_5__->Id;
    frame__.stack0_6__->Language = frame__.stack1_0__;
    frame__.stack0_8__ = *Celeste_Dialog_Language_REF__;
    Celeste_Language_EnsureExportLoaded(frame__.stack0_8__);
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Language_);
    System_Collections_Generic_List_Language___ctor(frame__.stack0_9__);
    *Celeste_Dialog_OrderedLanguages_REF__ = frame__.stack0_9__;
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    stack0_10__ = System_Collections_Generic_Dictionary_String_Language__GetEnumerator(frame__.stack0_1__);
    local4__ = stack0_10__;
    il2c_try(nest0, Celeste_Dialog_Load_ExceptionFilter0__)
    {
        goto IL_0150;
    IL_0136:
        stack0_5__ = &local4__;
        stack0_12__ = System_Collections_Generic_Dictionary_String_Language__Enumerator_get_Current(stack0_5__);
        language = stack0_12__;
        frame__.stack0_9__ = *Celeste_Dialog_OrderedLanguages_REF__;
        stack1_6__ = &language;
        frame__.stack1_5__ = System_Collections_Generic_KeyValuePair_String_Language__get_Value(stack1_6__);
        System_Collections_Generic_List_Language__Add__Celeste_Language(frame__.stack0_9__, frame__.stack1_5__);
    IL_0150:
        stack0_5__ = &local4__;
        stack0_7__ = System_Collections_Generic_Dictionary_String_Language__Enumerator_MoveNext(stack0_5__);
        if (stack0_7__ != false) goto IL_0136;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local4__;
        System_Collections_Generic_Dictionary_String_Language__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0169);
    }
    il2c_end_try(nest0);
IL_0169:
    frame__.stack0_9__ = *Celeste_Dialog_OrderedLanguages_REF__;
    frame__.stack1_7__ = *Celeste_Dialog___c___9__5_0_REF__;
    frame__.stack2_1__ = frame__.stack1_7__;
    if (frame__.stack2_1__ != NULL) goto IL_018d;
    frame__.stack1_8__ = *Celeste_Dialog___c___9_REF__;
    stack2_2__ = (intptr_t)Celeste_Dialog___c__Load_b__5_0__Celeste_Language_Celeste_Language;
    frame__.stack1_7__ = il2c_new_delegate(System_Comparison_Language_, (System_Object*)frame__.stack1_8__, stack2_2__);
    frame__.stack2_1__ = frame__.stack1_7__;
    *Celeste_Dialog___c___9__5_0_REF__ = frame__.stack2_1__;
IL_018d:
    System_Collections_Generic_List_Language__Sort__System_Comparison_Language_(frame__.stack0_9__, frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.LoadLanguage(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_LoadLanguage__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* language;
    System_String* stack0_1__;
    Celeste_Language* stack0_3__;
    System_Collections_Generic_Dictionary_String_Language_* stack0_4__;
    System_String* stack1_0__;
    Celeste_Language* stack1_1__;
    Celeste_Language* stack2_0__;
} Celeste_Dialog_LoadLanguage__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Language* Celeste_Dialog_LoadLanguage__System_String(System_String* filename)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_LoadLanguage__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.language = (Celeste_Language*)stack0_0__;
    frame__.stack0_1__ = filename;
    frame__.stack1_0__ = Scan_string2496__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_2__ = System_IO_File_Exists__System_String(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0026;
    frame__.stack0_1__ = filename;
    frame__.stack1_0__ = Scan_string2496__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = Celeste_Language_FromExportHeader__System_String(frame__.stack0_1__);
    goto IL_002c;
IL_0026:
    frame__.stack0_1__ = filename;
    frame__.stack0_3__ = Celeste_Language_FromTxt__System_String(frame__.stack0_1__);
IL_002c:
    frame__.language = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.language;
    if (frame__.stack0_3__ == NULL) goto IL_0041;
    frame__.stack0_4__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_1__ = frame__.language;
    frame__.stack1_0__ = frame__.stack1_1__->Id;
    frame__.stack2_0__ = frame__.language;
    System_Collections_Generic_Dictionary_String_Language__set_Item__System_String_Celeste_Language(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_0__);
IL_0041:
    frame__.stack0_3__ = frame__.language;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Dialog_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Dialog_Unload(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2497__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.Has(System.String,Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_Has__System_String_Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* local0__;
    Celeste_Language* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_1__;
    System_String* stack1_0__;
} Celeste_Dialog_Has__System_String_Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Dialog_Has__System_String_Celeste_Language(System_String* name, Celeste_Language* language)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_Has__System_String_Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = language;
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    if (frame__.stack0_0__ != NULL) goto IL_000b;
    frame__.stack0_0__ = *Celeste_Dialog_Language_REF__;
    frame__.local0__ = frame__.stack0_0__;
IL_000b:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_1__ = Celeste_Language_get_Dialog(frame__.stack0_0__);
    frame__.stack1_0__ = name;
    stack0_2__ = System_Collections_Generic_Dictionary_String_String__ContainsKey__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.Get(System.String,Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_Get__System_String_Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* value;
    Celeste_Language* local1__;
    Celeste_Language* stack0_0__;
    System_String* stack0_1__;
    System_Collections_Generic_Dictionary_String_String_* stack0_2__;
    System_String* stack1_0__;
} Celeste_Dialog_Get__System_String_Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Dialog_Get__System_String_Celeste_Language(System_String* name, Celeste_Language* language)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_String** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_Get__System_String_Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = language;
    frame__.local1__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local1__;
    if (frame__.stack0_0__ != NULL) goto IL_000b;
    frame__.stack0_0__ = *Celeste_Dialog_Language_REF__;
    frame__.local1__ = frame__.stack0_0__;
IL_000b:
    frame__.stack0_1__ = Scan_string18__;
    frame__.value = frame__.stack0_1__;
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack0_2__ = Celeste_Language_get_Dialog(frame__.stack0_0__);
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0023;
    frame__.stack0_1__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0023:
    frame__.stack0_1__ = Scan_string2498__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.Clean(System.String,Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_Clean__System_String_Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* value;
    Celeste_Language* local1__;
    Celeste_Language* stack0_0__;
    System_String* stack0_1__;
    System_Collections_Generic_Dictionary_String_String_* stack0_2__;
    System_String* stack1_0__;
} Celeste_Dialog_Clean__System_String_Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Dialog_Clean__System_String_Celeste_Language(System_String* name, Celeste_Language* language)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_String** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_Clean__System_String_Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = language;
    frame__.local1__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local1__;
    if (frame__.stack0_0__ != NULL) goto IL_000b;
    frame__.stack0_0__ = *Celeste_Dialog_Language_REF__;
    frame__.local1__ = frame__.stack0_0__;
IL_000b:
    frame__.stack0_1__ = Scan_string18__;
    frame__.value = frame__.stack0_1__;
    frame__.stack0_0__ = frame__.local1__;
    frame__.stack0_2__ = Celeste_Language_get_Cleaned(frame__.stack0_0__);
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0023;
    frame__.stack0_1__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0023:
    frame__.stack0_1__ = Scan_string2498__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.Time(System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_Time__System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_6__;
    System_String* stack1_2__;
    System_String* stack2_0__;
} Celeste_Dialog_Time__System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Dialog_Time__System_Int64(int64_t ticks)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_TimeSpan timeSpan;
    memset(&timeSpan, 0x00, sizeof timeSpan);
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;
    System_TimeSpan stack0_1__;
    System_TimeSpan* stack0_2__;
    double stack0_3__;
    int32_t stack0_4__;
    int32_t* stack0_5__;
    int32_t stack1_0__;
    System_TimeSpan* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_Time__System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = ticks;
    stack0_1__ = System_TimeSpan_FromTicks__System_Int64(stack0_0__);
    timeSpan = stack0_1__;
    stack0_2__ = &timeSpan;
    stack0_3__ = System_TimeSpan_get_TotalHours(stack0_2__);
    stack0_4__ = (int32_t)stack0_3__;
    stack1_0__ = 0;
    if (stack0_4__ <= stack1_0__) goto IL_0034;
    stack0_2__ = &timeSpan;
    stack0_3__ = System_TimeSpan_get_TotalHours(stack0_2__);
    stack0_4__ = (int32_t)stack0_3__;
    local1__ = stack0_4__;
    stack0_5__ = &local1__;
    frame__.stack0_6__ = System_Int32_ToString(stack0_5__);
    stack1_1__ = &timeSpan;
    frame__.stack2_0__ = Scan_string1660__;
    frame__.stack1_2__ = System_TimeSpan_ToString__System_String(stack1_1__, frame__.stack2_0__);
    frame__.stack0_6__ = System_String_Concat__System_String_System_String(frame__.stack0_6__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_0034:
    stack0_2__ = &timeSpan;
    stack0_4__ = System_TimeSpan_get_Minutes(stack0_2__);
    local1__ = stack0_4__;
    stack0_5__ = &local1__;
    frame__.stack0_6__ = System_Int32_ToString(stack0_5__);
    stack1_1__ = &timeSpan;
    frame__.stack2_0__ = Scan_string2499__;
    frame__.stack1_2__ = System_TimeSpan_ToString__System_String(stack1_1__, frame__.stack2_0__);
    frame__.stack0_6__ = System_String_Concat__System_String_System_String(frame__.stack0_6__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.FileTime(System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_FileTime__System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_6__;
    System_String* stack1_2__;
    System_String* stack2_0__;
} Celeste_Dialog_FileTime__System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Dialog_FileTime__System_Int64(int64_t ticks)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_TimeSpan timeSpan;
    memset(&timeSpan, 0x00, sizeof timeSpan);
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;
    System_TimeSpan stack0_1__;
    System_TimeSpan* stack0_2__;
    double stack0_3__;
    int32_t stack0_4__;
    int32_t* stack0_5__;
    double stack1_0__;
    System_TimeSpan* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_FileTime__System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = ticks;
    stack0_1__ = System_TimeSpan_FromTicks__System_Int64(stack0_0__);
    timeSpan = stack0_1__;
    stack0_2__ = &timeSpan;
    stack0_3__ = System_TimeSpan_get_TotalHours(stack0_2__);
    stack1_0__ = 1.0;
    if (!(stack0_3__ >= stack1_0__)) goto IL_003b;
    stack0_2__ = &timeSpan;
    stack0_3__ = System_TimeSpan_get_TotalHours(stack0_2__);
    stack0_4__ = (int32_t)stack0_3__;
    local1__ = stack0_4__;
    stack0_5__ = &local1__;
    frame__.stack0_6__ = System_Int32_ToString(stack0_5__);
    stack1_1__ = &timeSpan;
    frame__.stack2_0__ = Scan_string1660__;
    frame__.stack1_2__ = System_TimeSpan_ToString__System_String(stack1_1__, frame__.stack2_0__);
    frame__.stack0_6__ = System_String_Concat__System_String_System_String(frame__.stack0_6__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_003b:
    stack0_2__ = &timeSpan;
    frame__.stack1_2__ = Scan_string62__;
    frame__.stack0_6__ = System_TimeSpan_ToString__System_String(stack0_2__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.Deaths(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_Deaths__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_3__;
    System_String* stack1_2__;
} Celeste_Dialog_Deaths__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Dialog_Deaths__System_Int32(int32_t deaths)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    float* stack0_2__;
    int32_t* stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_Deaths__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = deaths;
    stack1_0__ = 999999;
    if (stack0_0__ <= stack1_0__) goto IL_0028;
    stack0_0__ = deaths;
    stack0_1__ = (float)stack0_0__;
    stack1_1__ = 1000000.0f;
    stack0_1__ = stack0_1__ / stack1_1__;
    local0__ = stack0_1__;
    stack0_2__ = &local0__;
    frame__.stack1_2__ = Scan_string718__;
    frame__.stack0_3__ = System_Single_ToString__System_String(stack0_2__, frame__.stack1_2__);
    frame__.stack1_2__ = Scan_string2500__;
    frame__.stack0_3__ = System_String_Concat__System_String_System_String(frame__.stack0_3__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0028:
    stack0_0__ = deaths;
    stack1_0__ = 9999;
    if (stack0_0__ <= stack1_0__) goto IL_0050;
    stack0_0__ = deaths;
    stack0_1__ = (float)stack0_0__;
    stack1_1__ = 1000.0f;
    stack0_1__ = stack0_1__ / stack1_1__;
    local0__ = stack0_1__;
    stack0_2__ = &local0__;
    frame__.stack1_2__ = Scan_string2501__;
    frame__.stack0_3__ = System_Single_ToString__System_String(stack0_2__, frame__.stack1_2__);
    frame__.stack1_2__ = Scan_string2502__;
    frame__.stack0_3__ = System_String_Concat__System_String_System_String(frame__.stack0_3__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0050:
    stack0_4__ = &deaths;
    frame__.stack0_3__ = System_Int32_ToString(stack0_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.CheckCharacters()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_CheckCharacters_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Dialog_CheckCharacters_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Dialog_CheckCharacters(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_CheckCharacters_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2503__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.CheckLanguageFontCharacters(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_CheckLanguageFontCharacters__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Dialog_CheckLanguageFontCharacters__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Dialog_CheckLanguageFontCharacters__System_String(System_String* a)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_CheckLanguageFontCharacters__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2504__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.CompareLanguages(System.String,System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog_CompareLanguages__System_String_System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Dialog_CompareLanguages__System_String_System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Dialog_CompareLanguages__System_String_System_String_System_Boolean(System_String* a, System_String* b, bool compareContent)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog_CompareLanguages__System_String_System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2505__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Dialog..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Celeste_Dialog__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Dialog__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    int32_t stack0_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    Celeste_Dialog_STATIC_FIELDS__.Language = (Celeste_Language*)stack0_0__;
    stack0_1__ = 7;
    frame__.stack0_2__ = il2c_new_array(System_String, stack0_1__);
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2506__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2507__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2508__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string2509__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string2510__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 5;
    frame__.stack3_0__ = Scan_string2511__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string2512__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    Celeste_Dialog_STATIC_FIELDS__.LanguageDataVariables = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Dialog, "Celeste.Dialog", IL2C_TYPE_REFERENCE, sizeof(Celeste_Dialog), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Dialog

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Dialog.<>c

extern Celeste_Dialog___c** Celeste_Dialog___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_Dialog___c___9_REF__ (Celeste_Dialog___c___9_HANDLER__())

extern System_Comparison_Language_** Celeste_Dialog___c___9__5_0_HANDLER__(void);
/* public static */ #define Celeste_Dialog___c___9__5_0_REF__ (Celeste_Dialog___c___9__5_0_HANDLER__())

extern System_Func_String_List_List_String___** Celeste_Dialog___c___9__16_0_HANDLER__(void);
/* public static */ #define Celeste_Dialog___c___9__16_0_REF__ (Celeste_Dialog___c___9__16_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Dialog.<>c

static void Celeste_Dialog___c__cctor(void);
extern /* public sealed */ void Celeste_Dialog___c__ctor(Celeste_Dialog___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Dialog___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Dialog___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Dialog___c* __9;
    System_Comparison_Language_* __9__5_0;
    System_Func_String_List_List_String___* __9__16_0;
} Celeste_Dialog___c_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Dialog___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Dialog___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_Dialog___c_STATIC_FIELDS__, Celeste_Dialog___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_Dialog___c** Celeste_Dialog___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Dialog___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Dialog___c__TryIntialize__();
    }
    return &Celeste_Dialog___c_STATIC_FIELDS__.__9;
}

System_Comparison_Language_** Celeste_Dialog___c___9__5_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Dialog___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Dialog___c__TryIntialize__();
    }
    return &Celeste_Dialog___c_STATIC_FIELDS__.__9__5_0;
}

System_Func_String_List_List_String___** Celeste_Dialog___c___9__16_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Dialog___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Dialog___c__TryIntialize__();
    }
    return &Celeste_Dialog___c_STATIC_FIELDS__.__9__16_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Dialog.<>c

///////////////////////////////////////
// [3] Celeste.Dialog.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Dialog___c* stack0_0__;
} Celeste_Dialog___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Dialog___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Dialog___c);
    Celeste_Dialog___c__ctor(frame__.stack0_0__);
    Celeste_Dialog___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Dialog___c* stack0_0__;
} Celeste_Dialog___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Dialog___c__ctor(Celeste_Dialog___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.<>c.<Load>b__5_0(Celeste.Language,Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog___c__Load_b__5_0__Celeste_Language_Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    System_String* stack0_2__;
    Celeste_Language* stack1_0__;
    System_String* stack1_2__;
} Celeste_Dialog___c__Load_b__5_0__Celeste_Language_Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Dialog___c__Load_b__5_0__Celeste_Language_Celeste_Language(Celeste_Dialog___c* this__, Celeste_Language* a, Celeste_Language* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog___c__Load_b__5_0__Celeste_Language_Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Order;
    frame__.stack1_0__ = b;
    stack1_1__ = frame__.stack1_0__->Order;
    if (stack0_1__ != stack1_1__) goto IL_0020;
    frame__.stack0_0__ = a;
    frame__.stack0_2__ = frame__.stack0_0__->Id;
    frame__.stack1_0__ = b;
    frame__.stack1_2__ = frame__.stack1_0__->Id;
    stack0_1__ = System_String_CompareTo__System_String(frame__.stack0_2__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0020:
    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Order;
    frame__.stack1_0__ = b;
    stack1_1__ = frame__.stack1_0__->Order;
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Dialog.<>c.<CompareLanguages>b__16_0(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Dialog___c__CompareLanguages_b__16_0__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dialog___c__CompareLanguages_b__16_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_List_String__* list6;
    System_Collections_IEnumerator* local1__;
    System_Collections_Generic_List_String_* list7;
    il2c_arraytype(System_String)* local3__;
    System_String* text3;
    System_IDisposable* local6__;
    System_Collections_Generic_List_List_String__* stack0_0__;
    System_String* stack0_1__;
    System_Text_RegularExpressions_MatchCollection* stack0_2__;
    System_Collections_IEnumerator* stack0_3__;
    System_IDisposable* stack0_4__;
    System_Object* stack0_6__;
    System_Text_RegularExpressions_Match* stack0_7__;
    il2c_arraytype(System_String)* stack0_8__;
    System_Collections_Generic_List_String_* stack0_10__;
    System_String* stack1_0__;
    System_Collections_Generic_List_String_* stack1_1__;
    il2c_arraytype(System_String)* stack1_2__;
} Celeste_Dialog___c__CompareLanguages_b__16_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_List_String__* Celeste_Dialog___c__CompareLanguages_b__16_0__System_String(Celeste_Dialog___c* this__, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    int32_t stack0_9__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dialog___c__CompareLanguages_b__16_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_List_String__);
    System_Collections_Generic_List_List_String____ctor(frame__.stack0_0__);
    frame__.list6 = frame__.stack0_0__;
    frame__.stack0_1__ = text;
    frame__.stack1_0__ = Scan_string2513__;
    frame__.stack0_2__ = System_Text_RegularExpressions_Regex_Matches__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = System_Text_RegularExpressions_MatchCollection_GetEnumerator(frame__.stack0_2__);
    frame__.local1__ = frame__.stack0_3__;
    il2c_try(nest0, Celeste_Dialog___c__CompareLanguages_b__16_0__System_String_ExceptionFilter0__)
    {
        goto IL_0093;
    IL_001c:
        frame__.stack0_3__ = frame__.local1__;
        frame__.stack0_6__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Text_RegularExpressions_Match);
        frame__.stack0_1__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack0_7__);
        frame__.stack1_0__ = Scan_string2514__;
        frame__.stack0_8__ = System_Text_RegularExpressions_Regex_Split__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
        frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
        System_Collections_Generic_List_String___ctor(frame__.stack1_1__);
        frame__.list7 = frame__.stack1_1__;
        frame__.local3__ = frame__.stack0_8__;
        stack0_9__ = 0;
        local4__ = stack0_9__;
        goto IL_0085;
    IL_0042:
        frame__.stack0_8__ = frame__.local3__;
        stack1_4__ = local4__;
        frame__.stack0_1__ = il2c_array_item(frame__.stack0_8__, System_String*, stack1_4__);
        frame__.text3 = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.text3;
        stack0_5__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_1__);
        if (stack0_5__ != false) goto IL_007f;
        frame__.stack0_1__ = frame__.text3;
        stack0_9__ = System_String_get_Length(frame__.stack0_1__);
        stack1_4__ = 0;
        if (stack0_9__ <= stack1_4__) goto IL_007f;
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_0__ = Scan_string236__;
        stack0_5__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
        if (stack0_5__ == false) goto IL_007f;
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_0__ = Scan_string237__;
        stack0_5__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
        if (stack0_5__ == false) goto IL_007f;
        frame__.stack0_10__ = frame__.list7;
        frame__.stack1_0__ = frame__.text3;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_10__, frame__.stack1_0__);
    IL_007f:
        stack0_9__ = local4__;
        stack1_4__ = 1;
        stack0_9__ = stack0_9__ + stack1_4__;
        local4__ = stack0_9__;
    IL_0085:
        stack0_9__ = local4__;
        frame__.stack1_2__ = frame__.local3__;
        stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
        stack1_4__ = (int32_t)stack1_3__;
        if (stack0_9__ < stack1_4__) goto IL_0042;
        frame__.stack0_0__ = frame__.list6;
        frame__.stack1_1__ = frame__.list7;
        System_Collections_Generic_List_List_String___Add__System_Collections_Generic_List_String_(frame__.stack0_0__, frame__.stack1_1__);
    IL_0093:
        frame__.stack0_3__ = frame__.local1__;
        stack0_5__ = frame__.stack0_3__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_5__ != false) goto IL_001c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local1__;
        frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_IDisposable);
        frame__.local6__ = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.local6__;
        if (frame__.stack0_4__ == NULL) goto IL_00b3;
        frame__.stack0_4__ = frame__.local6__;
        frame__.stack0_4__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_4__));
    IL_00b3:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b4);
    }
    il2c_end_try(nest0);
IL_00b4:
    frame__.stack0_0__ = frame__.list6;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Dialog___c, "Celeste.Dialog+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_Dialog___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
