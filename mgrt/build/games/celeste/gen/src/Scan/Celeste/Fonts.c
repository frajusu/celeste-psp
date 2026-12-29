// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Fonts

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Fonts

extern System_Collections_Generic_Dictionary_String_List_String__** Celeste_Fonts_paths_HANDLER__(void);
/* private static */ #define Celeste_Fonts_paths_REF__ (Celeste_Fonts_paths_HANDLER__())

extern System_Collections_Generic_Dictionary_String_PixelFont_** Celeste_Fonts_loadedFonts_HANDLER__(void);
/* private static */ #define Celeste_Fonts_loadedFonts_REF__ (Celeste_Fonts_loadedFonts_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Fonts

extern /* private static sealed */ System_String* Celeste_Fonts_ReadFntFace__System_String(System_String* path);
static void Celeste_Fonts__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Fonts_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Fonts_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_List_String__* paths;
    System_Collections_Generic_Dictionary_String_PixelFont_* loadedFonts;
} Celeste_Fonts_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Fonts__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Fonts_TYPE_INITIALIZER_INFORMATION__, &Celeste_Fonts_STATIC_FIELDS__, Celeste_Fonts__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Dictionary_String_List_String__** Celeste_Fonts_paths_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Fonts_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Fonts__TryIntialize__();
    }
    return &Celeste_Fonts_STATIC_FIELDS__.paths;
}

System_Collections_Generic_Dictionary_String_PixelFont_** Celeste_Fonts_loadedFonts_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Fonts_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Fonts__TryIntialize__();
    }
    return &Celeste_Fonts_STATIC_FIELDS__.loadedFonts;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Fonts

///////////////////////////////////////
// [3] Celeste.Fonts.Load(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Fonts_Load__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Fonts_Load__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* value;
    System_Collections_Generic_List_String_* value2;
    System_String* item;
    System_Collections_Generic_Dictionary_String_PixelFont_* stack0_0__;
    System_Collections_Generic_Dictionary_String_List_String__* stack0_2__;
    System_Collections_Generic_List_String_* stack0_3__;
    Monocle_PixelFont* stack0_6__;
    System_String* stack0_7__;
    Monocle_PixelFontSize* stack0_8__;
    System_String* stack1_0__;
    System_String* stack2_2__;
    Monocle_PixelFont* stack2_3__;
    Monocle_Atlas* stack2_4__;
    Monocle_PixelFont* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_String__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_4___value_ptr__;
} Celeste_Fonts_Load__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFont* Celeste_Fonts_Load__System_String(System_String* face)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_String__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_String__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_String__Enumerator* stack0_5__;
    Monocle_PixelFont** stack2_0__;
    System_Collections_Generic_List_String_** stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Fonts_Load__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Fonts_loadedFonts_REF__;
    frame__.stack1_0__ = face;
    stack2_0__ = &frame__.value;
    stack0_1__ = System_Collections_Generic_Dictionary_String_PixelFont__TryGetValue__System_String_Monocle_PixelFont_REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ != false) goto IL_0069;
    frame__.stack0_2__ = *Celeste_Fonts_paths_REF__;
    frame__.stack1_0__ = face;
    stack2_1__ = &frame__.value2;
    stack0_1__ = System_Collections_Generic_Dictionary_String_List_String___TryGetValue__System_String_System_Collections_Generic_List_String__REF(frame__.stack0_2__, frame__.stack1_0__, stack2_1__);
    if (stack0_1__ == false) goto IL_0069;
    frame__.stack0_0__ = *Celeste_Fonts_loadedFonts_REF__;
    frame__.stack1_0__ = face;
    frame__.stack2_2__ = face;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_PixelFont);
    Monocle_PixelFont__ctor__System_String(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.value = frame__.stack3_0__;
    System_Collections_Generic_Dictionary_String_PixelFont__Add__System_String_Monocle_PixelFont(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_3__ = frame__.value2;
    stack0_4__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_4__;
    il2c_try(nest0, Celeste_Fonts_Load__System_String_ExceptionFilter0__)
    {
        goto IL_0050;
    IL_003a:
        stack0_5__ = &local2__;
        frame__.stack0_7__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_5__);
        frame__.item = frame__.stack0_7__;
        frame__.stack0_6__ = frame__.value;
        frame__.stack1_0__ = frame__.item;
        frame__.stack2_4__ = *Celeste_GFX_Gui_REF__;
        stack3_1__ = 0;
        frame__.stack0_8__ = Monocle_PixelFont_AddFontSize__System_String_Monocle_Atlas_System_Boolean(frame__.stack0_6__, frame__.stack1_0__, frame__.stack2_4__, (bool)stack3_1__);
    IL_0050:
        stack0_5__ = &local2__;
        stack0_1__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_5__);
        if (stack0_1__ != false) goto IL_003a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local2__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0069);
    }
    il2c_end_try(nest0);
IL_0069:
    frame__.stack0_6__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Fonts.Get(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Fonts_Get__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* value;
    System_Collections_Generic_Dictionary_String_PixelFont_* stack0_0__;
    Monocle_PixelFont* stack0_2__;
    System_String* stack1_0__;
} Celeste_Fonts_Get__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFont* Celeste_Fonts_Get__System_String(System_String* face)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_3__;
    Monocle_PixelFont** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Fonts_Get__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Fonts_loadedFonts_REF__;
    frame__.stack1_0__ = face;
    stack2_0__ = &frame__.value;
    stack0_1__ = System_Collections_Generic_Dictionary_String_PixelFont__TryGetValue__System_String_Monocle_PixelFont_REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_0011;
    frame__.stack0_2__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0011:
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_PixelFont*)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Fonts.Unload(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Fonts_Unload__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* value;
    System_Collections_Generic_Dictionary_String_PixelFont_* stack0_0__;
    Monocle_PixelFont* stack0_2__;
    System_String* stack1_0__;
} Celeste_Fonts_Unload__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Fonts_Unload__System_String(System_String* face)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Monocle_PixelFont** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Fonts_Unload__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Fonts_loadedFonts_REF__;
    frame__.stack1_0__ = face;
    stack2_0__ = &frame__.value;
    stack0_1__ = System_Collections_Generic_Dictionary_String_PixelFont__TryGetValue__System_String_Monocle_PixelFont_REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_0021;
    frame__.stack0_2__ = frame__.value;
    Monocle_PixelFont_Dispose(frame__.stack0_2__);
    frame__.stack0_0__ = *Celeste_Fonts_loadedFonts_REF__;
    frame__.stack1_0__ = face;
    stack0_1__ = System_Collections_Generic_Dictionary_String_PixelFont__Remove__System_String(frame__.stack0_0__, frame__.stack1_0__);
IL_0021:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Fonts.Reload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Fonts_Reload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Fonts_Reload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Fonts_Reload(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Fonts_Reload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2752__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Fonts.Prepare()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Fonts_Prepare_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* local0__;
    System_String* text;
    System_String* text2;
    System_Collections_Generic_List_String_* value;
    System_String* stack0_0__;
    il2c_arraytype(System_String)* stack0_1__;
    System_Collections_Generic_Dictionary_String_List_String__* stack0_3__;
    System_Collections_Generic_List_String_* stack0_5__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    System_Collections_Generic_List_String_* stack2_2__;
    System_Collections_Generic_List_String_* stack3_0__;
} Celeste_Fonts_Prepare_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Fonts_Prepare(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    System_Collections_Generic_List_String_** stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Fonts_Prepare_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string2491__;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_0__ = Scan_string2753__;
    stack2_0__ = 1;
    frame__.stack0_1__ = System_IO_Directory_GetFiles__System_String_System_String_System_IO_SearchOption(frame__.stack0_0__, frame__.stack1_0__, (System_IO_SearchOption)stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_005b;
IL_001f:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_1__, System_String*, stack1_3__);
    frame__.text = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.text;
    frame__.stack0_0__ = Celeste_Fonts_ReadFntFace__System_String(frame__.stack0_0__);
    frame__.text2 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.text2;
    if (frame__.stack0_0__ == NULL) goto IL_0057;
    frame__.stack0_3__ = *Celeste_Fonts_paths_REF__;
    frame__.stack1_0__ = frame__.text2;
    stack2_1__ = &frame__.value;
    stack0_4__ = System_Collections_Generic_Dictionary_String_List_String___TryGetValue__System_String_System_Collections_Generic_List_String__REF(frame__.stack0_3__, frame__.stack1_0__, stack2_1__);
    if (stack0_4__ != false) goto IL_004f;
    frame__.stack0_3__ = *Celeste_Fonts_paths_REF__;
    frame__.stack1_0__ = frame__.text2;
    frame__.stack2_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack2_2__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.value = frame__.stack3_0__;
    System_Collections_Generic_Dictionary_String_List_String___Add__System_String_System_Collections_Generic_List_String_(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_2__);
IL_004f:
    frame__.stack0_5__ = frame__.value;
    frame__.stack1_0__ = frame__.text;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_5__, frame__.stack1_0__);
IL_0057:
    stack0_2__ = local1__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    local1__ = stack0_2__;
IL_005b:
    stack0_2__ = local1__;
    frame__.stack1_1__ = frame__.local0__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_3__) goto IL_001f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Fonts.ReadFntFace(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Fonts_ReadFntFace__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* data;
    il2c_arraytype(System_Char)* chars;
    il2c_arraytype(System_Byte)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_Char)* stack0_6__;
    il2c_arraytype(System_Byte)* stack1_1__;
    il2c_arraytype(System_Byte)* stack2_0__;
} Celeste_Fonts_ReadFntFace__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Fonts_ReadFntFace__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t have = 0;
    int32_t limit = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t p = 0;
    uint8_t quote = 0;
    int32_t start = 0;
    int32_t n = 0;
    int32_t t = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack0_3__;
    untyped_ptr stack0_4__;
    uint8_t stack0_5__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    uint8_t stack1_3__;
    int32_t stack2_1__;
    uint8_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Fonts_ReadFntFace__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2048;
    frame__.stack0_1__ = il2c_new_array(System_Byte, stack0_0__);
    frame__.data = frame__.stack0_1__;
    frame__.stack0_2__ = path;
    stack1_0__ = 0;
    frame__.stack2_0__ = frame__.data;
    stack0_0__ = Microsoft_Xna_Framework_TitleContainer_ReadRaw__System_String_System_Int32_System_Array__System_Byte(frame__.stack0_2__, stack1_0__, frame__.stack2_0__);
    have = stack0_0__;
    stack0_0__ = have;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0023;
    frame__.stack0_2__ = path;
    frame__.stack0_1__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_2__);
    frame__.data = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.data;
    stack0_3__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_0__ = (int32_t)stack0_3__;
    have = stack0_0__;
IL_0023:
    stack0_0__ = have;
    frame__.stack1_1__ = frame__.data;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_0__) goto IL_002e;
    frame__.stack0_1__ = frame__.data;
    stack0_3__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_0__ = (int32_t)stack0_3__;
    goto IL_002f;
IL_002e:
    stack0_0__ = have;
IL_002f:
    limit = stack0_0__;
    stack0_0__ = limit;
    stack1_0__ = 4096;
    if (stack0_0__ <= stack1_0__) goto IL_003e;
    stack0_0__ = 4096;
    limit = stack0_0__;
IL_003e:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_01bc;
IL_0045:
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = i;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 60;
    if (stack0_5__ != stack1_0__) goto IL_01b8;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = i;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 105;
    if (stack0_5__ != stack1_0__) goto IL_01b8;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = i;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 110;
    if (stack0_5__ != stack1_0__) goto IL_01b8;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = i;
    stack2_1__ = 3;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 102;
    if (stack0_5__ != stack1_0__) goto IL_01b8;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = i;
    stack2_1__ = 4;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 111;
    if (stack0_5__ != stack1_0__) goto IL_01b8;
    stack0_0__ = i;
    stack1_0__ = 5;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
    goto IL_008c;
IL_0086:
    stack0_0__ = j;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_008c:
    stack0_0__ = j;
    stack1_0__ = limit;
    if (stack0_0__ >= stack1_0__) goto IL_0099;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = j;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 62;
    if (stack0_5__ != stack1_0__) goto IL_0086;
IL_0099:
    stack0_0__ = i;
    stack1_0__ = 5;
    stack0_0__ = stack0_0__ + stack1_0__;
    k = stack0_0__;
    goto IL_01ad;
IL_00a3:
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = k;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 102;
    if (stack0_5__ != stack1_0__) goto IL_01a7;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = k;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 97;
    if (stack0_5__ != stack1_0__) goto IL_01a7;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = k;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 99;
    if (stack0_5__ != stack1_0__) goto IL_01a7;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = k;
    stack2_1__ = 3;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 101;
    if (stack0_5__ != stack1_0__) goto IL_01a7;
    stack0_0__ = k;
    stack1_0__ = 4;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
    goto IL_00e3;
IL_00dd:
    stack0_0__ = p;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
IL_00e3:
    stack0_0__ = p;
    stack1_0__ = j;
    if (stack0_0__ >= stack1_0__) goto IL_00f9;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 32;
    if (stack0_5__ == stack1_0__) goto IL_00dd;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 9;
    if (stack0_5__ == stack1_0__) goto IL_00dd;
IL_00f9:
    stack0_0__ = p;
    stack1_0__ = j;
    if (stack0_0__ >= stack1_0__) goto IL_01a7;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 61;
    if (stack0_5__ != stack1_0__) goto IL_01a7;
    stack0_0__ = p;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
    goto IL_011b;
IL_0115:
    stack0_0__ = p;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
IL_011b:
    stack0_0__ = p;
    stack1_0__ = j;
    if (stack0_0__ >= stack1_0__) goto IL_0131;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 32;
    if (stack0_5__ == stack1_0__) goto IL_0115;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 9;
    if (stack0_5__ == stack1_0__) goto IL_0115;
IL_0131:
    stack0_0__ = p;
    stack1_0__ = j;
    if (stack0_0__ >= stack1_0__) goto IL_01a7;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 34;
    if (stack0_5__ == stack1_0__) goto IL_014a;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 39;
    if (stack0_5__ != stack1_0__) goto IL_01a7;
IL_014a:
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack2_1__ = stack1_0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    p = stack2_1__;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    quote = stack0_5__;
    stack0_0__ = p;
    start = stack0_0__;
    goto IL_0161;
IL_015b:
    stack0_0__ = p;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    p = stack0_0__;
IL_0161:
    stack0_0__ = p;
    stack1_0__ = j;
    if (stack0_0__ >= stack1_0__) goto IL_016f;
    frame__.stack0_1__ = frame__.data;
    stack1_0__ = p;
    stack0_5__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_3__ = quote;
    if (stack0_5__ != stack1_3__) goto IL_015b;
IL_016f:
    stack0_0__ = p;
    stack1_0__ = start;
    stack0_0__ = stack0_0__ - stack1_0__;
    n = stack0_0__;
    stack0_0__ = n;
    frame__.stack0_6__ = il2c_new_array(System_Char, stack0_0__);
    frame__.chars = frame__.stack0_6__;
    stack0_0__ = 0;
    t = stack0_0__;
    goto IL_0196;
IL_0184:
    frame__.stack0_6__ = frame__.chars;
    stack1_0__ = t;
    frame__.stack2_0__ = frame__.data;
    stack3_0__ = start;
    stack4_0__ = t;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = il2c_array_item(frame__.stack2_0__, uint8_t, stack3_0__);
    il2c_array_item(frame__.stack0_6__, System_Char, stack1_0__) = (wchar_t)stack2_2__;
    stack0_0__ = t;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    t = stack0_0__;
IL_0196:
    stack0_0__ = t;
    stack1_0__ = n;
    if (stack0_0__ < stack1_0__) goto IL_0184;
    frame__.stack0_6__ = frame__.chars;
    stack1_0__ = 0;
    stack2_1__ = n;
    frame__.stack0_2__ = System_String__ctor__System_Array__System_Char_System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_01a7:
    stack0_0__ = k;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    k = stack0_0__;
IL_01ad:
    stack0_0__ = k;
    stack1_0__ = 4;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = j;
    if (stack0_0__ <= stack1_0__) goto IL_00a3;
IL_01b8:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_01bc:
    stack0_0__ = i;
    stack1_0__ = 5;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = limit;
    if (stack0_0__ < stack1_0__) goto IL_0045;
    stack0_4__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Fonts.Log()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Fonts_Log_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Fonts_Log_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Fonts_Log(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Fonts_Log_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2754__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Fonts..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Fonts__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_List_String__* stack0_0__;
    System_Collections_Generic_Dictionary_String_PixelFont_* stack0_1__;
} Celeste_Fonts__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Fonts__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Fonts__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_List_String__);
    System_Collections_Generic_Dictionary_String_List_String____ctor(frame__.stack0_0__);
    Celeste_Fonts_STATIC_FIELDS__.paths = frame__.stack0_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_PixelFont_);
    System_Collections_Generic_Dictionary_String_PixelFont___ctor(frame__.stack0_1__);
    Celeste_Fonts_STATIC_FIELDS__.loadedFonts = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Fonts, "Celeste.Fonts", IL2C_TYPE_REFERENCE, sizeof(Celeste_Fonts), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
