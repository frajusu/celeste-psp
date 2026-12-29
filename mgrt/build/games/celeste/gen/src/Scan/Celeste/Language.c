// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Language

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Language

extern System_Text_RegularExpressions_Regex** Celeste_Language_command_HANDLER__(void);
/* private static readonly */ #define Celeste_Language_command_REF__ (Celeste_Language_command_HANDLER__())

extern System_Text_RegularExpressions_Regex** Celeste_Language_insert_HANDLER__(void);
/* private static readonly */ #define Celeste_Language_insert_REF__ (Celeste_Language_insert_HANDLER__())

extern System_Text_RegularExpressions_Regex** Celeste_Language_variable_HANDLER__(void);
/* private static readonly */ #define Celeste_Language_variable_REF__ (Celeste_Language_variable_HANDLER__())

extern System_Text_RegularExpressions_Regex** Celeste_Language_portrait_HANDLER__(void);
/* private static readonly */ #define Celeste_Language_portrait_REF__ (Celeste_Language_portrait_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Language

extern /* private */ void Celeste_Language_LoadExportEntries__System_Array__System_Byte_System_Int32(Celeste_Language* this__, il2c_arraytype(System_Byte)* data, int32_t p);
extern /* private static */ Celeste_Language* Celeste_Language_ParseExportHeader__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* data, int32_t* p);
extern /* private static */ int32_t Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ System_String* Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
static void Celeste_Language__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Language_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Language_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex* command;
    System_Text_RegularExpressions_Regex* insert;
    System_Text_RegularExpressions_Regex* variable;
    System_Text_RegularExpressions_Regex* portrait;
} Celeste_Language_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Language__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Language_TYPE_INITIALIZER_INFORMATION__, &Celeste_Language_STATIC_FIELDS__, Celeste_Language__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Text_RegularExpressions_Regex** Celeste_Language_command_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Language_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Language__TryIntialize__();
    }
    return &Celeste_Language_STATIC_FIELDS__.command;
}

System_Text_RegularExpressions_Regex** Celeste_Language_insert_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Language_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Language__TryIntialize__();
    }
    return &Celeste_Language_STATIC_FIELDS__.insert;
}

System_Text_RegularExpressions_Regex** Celeste_Language_variable_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Language_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Language__TryIntialize__();
    }
    return &Celeste_Language_STATIC_FIELDS__.variable;
}

System_Text_RegularExpressions_Regex** Celeste_Language_portrait_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Language_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Language__TryIntialize__();
    }
    return &Celeste_Language_STATIC_FIELDS__.portrait;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Language

///////////////////////////////////////
// [3] Celeste.Language.get_Icon()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_get_Icon_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    System_String* stack0_2__;
    Monocle_MTexture* stack0_3__;
    System_String* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Celeste_Language* stack2_0__;
    System_String* stack2_1__;
} Celeste_Language_get_Icon_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_Language_get_Icon(Celeste_Language* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_get_Icon_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iconLoaded;
    if (stack0_1__ != false) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->IconPath;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_2__);
    if (stack0_1__ != false) goto IL_003c;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->iconLoaded = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string2491__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->IconPath;
    frame__.stack1_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack1_2__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack1_1__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_VirtualTexture(frame__.stack1_3__, frame__.stack1_2__);
    frame__.stack0_0__->icon = frame__.stack1_3__;
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->icon;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Language.set_Icon(Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_set_Icon__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Language_set_Icon__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language_set_Icon__Monocle_MTexture(Celeste_Language* this__, Monocle_MTexture* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_set_Icon__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3018__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language.get_Dialog()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_get_Dialog_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_1__;
    System_StringComparer* stack1_0__;
    System_Collections_Generic_Dictionary_String_String_* stack1_1__;
} Celeste_Language_get_Dialog_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_String_String_* Celeste_Language_get_Dialog(Celeste_Language* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_get_Dialog_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Language_EnsureExportLoaded(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dialog;
    if (frame__.stack0_1__ != NULL) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_1__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack1_0__));
    frame__.stack0_0__->dialog = frame__.stack1_1__;
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dialog;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language.set_Dialog(System.Collections.Generic.Dictionary(String,String))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_set_Dialog__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Language_set_Dialog__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language_set_Dialog__System_Collections_Generic_Dictionary_String_String_(Celeste_Language* this__, System_Collections_Generic_Dictionary_String_String_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_set_Dialog__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3019__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language.get_Cleaned()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_get_Cleaned_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_1__;
    System_StringComparer* stack1_0__;
    System_Collections_Generic_Dictionary_String_String_* stack1_1__;
} Celeste_Language_get_Cleaned_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_String_String_* Celeste_Language_get_Cleaned(Celeste_Language* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_get_Cleaned_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Language_EnsureExportLoaded(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->cleaned;
    if (frame__.stack0_1__ != NULL) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_1__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack1_0__));
    frame__.stack0_0__->cleaned = frame__.stack1_1__;
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->cleaned;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language.set_Cleaned(System.Collections.Generic.Dictionary(String,String))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_set_Cleaned__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Language_set_Cleaned__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language_set_Cleaned__System_Collections_Generic_Dictionary_String_String_(Celeste_Language* this__, System_Collections_Generic_Dictionary_String_String_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_set_Cleaned__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3020__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language.EnsureExportLoaded()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_EnsureExportLoaded_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* data;
    Celeste_Language* stack0_0__;
    System_String* stack0_2__;
    il2c_arraytype(System_Byte)* stack0_3__;
    il2c_arraytype(System_Byte)* stack1_1__;
    Celeste_Language* stack2_0__;
} Celeste_Language_EnsureExportLoaded_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language_EnsureExportLoaded(Celeste_Language* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_EnsureExportLoaded_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->exportPending;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->exportPending = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->exportFilePath;
    frame__.stack0_3__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_2__);
    frame__.data = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.data;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->exportEntriesOffset;
    Celeste_Language_LoadExportEntries__System_Array__System_Byte_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Language.get_Font()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_get_Font_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    System_String* stack0_1__;
    Monocle_PixelFont* stack0_2__;
} Celeste_Language_get_Font_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFont* Celeste_Language_get_Font(Celeste_Language* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_get_Font_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->FontFace;
    frame__.stack0_2__ = Celeste_Fonts_Get__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Language.get_FontSize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_get_FontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    Monocle_PixelFont* stack0_1__;
    Monocle_PixelFontSize* stack0_2__;
    Celeste_Language* stack1_0__;
} Celeste_Language_get_FontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontSize* Celeste_Language_get_FontSize(Celeste_Language* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_get_FontSize_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Language_get_Font(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->FontFaceSize;
    frame__.stack0_2__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Language.get_Item(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_get_Item__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Language_get_Item__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Language_get_Item__System_String(Celeste_Language* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_get_Item__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3021__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language.CanDisplay(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_CanDisplay__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* fontSize;
    Celeste_Language* stack0_0__;
    Monocle_PixelFontSize* stack0_1__;
    System_String* stack0_3__;
    Monocle_PixelFontCharacter* stack0_5__;
    System_String* stack1_0__;
} Celeste_Language_CanDisplay__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Language_CanDisplay__System_String(Celeste_Language* this__, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack0_4__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_CanDisplay__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Language_get_FontSize(frame__.stack0_0__);
    frame__.fontSize = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_002b;
IL_000b:
    frame__.stack0_3__ = text;
    stack1_1__ = i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 32;
    if (stack0_4__ == stack1_1__) goto IL_0027;
    frame__.stack0_1__ = frame__.fontSize;
    frame__.stack1_0__ = text;
    stack2_0__ = i;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    frame__.stack0_5__ = Monocle_PixelFontSize_Get__System_Int32(frame__.stack0_1__, (int32_t)stack1_2__);
    if (frame__.stack0_5__ != NULL) goto IL_0027;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0027:
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_002b:
    stack0_2__ = i;
    frame__.stack1_0__ = text;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_000b;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Language.Export(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_Export__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Language_Export__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language_Export__System_String(Celeste_Language* this__, System_String* path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_Export__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3022__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language.FromExport(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_FromExport__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Language_FromExport__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Language* Celeste_Language_FromExport__System_String(System_String* path)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_FromExport__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3023__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language.FromExportHeader(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_FromExportHeader__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    Celeste_Language* stack0_2__;
    Celeste_Language* stack1_2__;
    System_String* stack2_0__;
} Celeste_Language_FromExportHeader__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Language* Celeste_Language_FromExportHeader__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t p = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t* stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_FromExportHeader__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_1__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_0__);
    stack1_0__ = 0;
    p = stack1_0__;
    stack1_1__ = &p;
    frame__.stack0_2__ = Celeste_Language_ParseExportHeader__System_Array__System_Byte_System_Int32_REF(frame__.stack0_1__, stack1_1__);
    frame__.stack1_2__ = frame__.stack0_2__;
    frame__.stack2_0__ = path;
    frame__.stack1_2__->exportFilePath = frame__.stack2_0__;
    frame__.stack1_2__ = frame__.stack0_2__;
    stack2_1__ = p;
    frame__.stack1_2__->exportEntriesOffset = stack2_1__;
    frame__.stack1_2__ = frame__.stack0_2__;
    stack2_1__ = 1;
    frame__.stack1_2__->exportPending = (bool)stack2_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Language.LoadExportEntries(System.Array<System.Byte>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_LoadExportEntries__System_Array__System_Byte_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* key;
    Celeste_Language* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_String* stack0_3__;
    System_Collections_Generic_Dictionary_String_String_* stack0_4__;
    System_Collections_Generic_Dictionary_String_String_* stack1_1__;
    System_String* stack1_3__;
    System_StringComparer* stack2_0__;
    il2c_arraytype(System_Byte)* stack2_1__;
    System_String* stack2_2__;
} Celeste_Language_LoadExportEntries__System_Array__System_Byte_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language_LoadExportEntries__System_Array__System_Byte_System_Int32(Celeste_Language* this__, il2c_arraytype(System_Byte)* data, int32_t p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t* stack1_2__;
    int32_t* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_LoadExportEntries__System_Array__System_Byte_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->exportEntriesCount;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = num;
    frame__.stack2_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_1__, stack1_0__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack2_0__));
    frame__.stack0_0__->dialog = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = num;
    frame__.stack2_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_1__, stack1_0__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack2_0__));
    frame__.stack0_0__->cleaned = frame__.stack1_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0062;
IL_002d:
    frame__.stack0_2__ = data;
    stack1_2__ = &p;
    frame__.stack0_3__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_2__, stack1_2__);
    frame__.key = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->dialog;
    frame__.stack1_3__ = frame__.key;
    frame__.stack2_1__ = data;
    stack3_0__ = &p;
    frame__.stack2_2__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_1__, stack3_0__);
    System_Collections_Generic_Dictionary_String_String__set_Item__System_String_System_String(frame__.stack0_4__, frame__.stack1_3__, frame__.stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->cleaned;
    frame__.stack1_3__ = frame__.key;
    frame__.stack2_1__ = data;
    stack3_0__ = &p;
    frame__.stack2_2__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_1__, stack3_0__);
    System_Collections_Generic_Dictionary_String_String__set_Item__System_String_System_String(frame__.stack0_4__, frame__.stack1_3__, frame__.stack2_2__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0062:
    stack0_1__ = i;
    stack1_0__ = num;
    if (stack0_1__ < stack1_0__) goto IL_002d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Language.ParseExportHeader(System.Array<System.Byte>,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_ParseExportHeader__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    Celeste_Language* stack1_0__;
    il2c_arraytype(System_Byte)* stack2_0__;
    System_String* stack2_1__;
} Celeste_Language_ParseExportHeader__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Language* Celeste_Language_ParseExportHeader__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* data, int32_t* p)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_2__;
    float stack2_3__;
    int32_t* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_ParseExportHeader__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Language);
    Celeste_Language__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    frame__.stack2_1__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->Id = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    frame__.stack2_1__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->Label = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    frame__.stack2_1__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->IconPath = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    stack2_2__ = Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->Order = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    frame__.stack2_1__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->FontFace = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    stack2_2__ = Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    stack2_3__ = System_BitConverter_Int32BitsToSingle__System_Int32(stack2_2__);
    frame__.stack1_0__->FontFaceSize = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    frame__.stack2_1__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->SplitRegex = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    frame__.stack2_1__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->CommaCharacters = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    frame__.stack2_1__ = Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->PeriodCharacters = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    stack2_2__ = Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->Lines = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    stack2_2__ = Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->Words = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = data;
    stack3_0__ = p;
    stack2_2__ = Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->exportEntriesCount = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Language.ExportInt(System.Array<System.Byte>,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    il2c_arraytype(System_Byte)* stack1_2__;
} Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_1__;
    int32_t stack0_2__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    uint8_t stack1_3__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack1_0__ = p;
    stack1_1__ = *stack1_0__;
    stack0_1__ = il2c_array_item(frame__.stack0_0__, uint8_t, stack1_1__);
    frame__.stack1_2__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_1__);
    stack2_1__ = 8;
    stack1_1__ = (int32_t)((uint32_t)stack1_3__ << (int32_t)stack2_1__);
    stack0_2__ = stack0_1__ | stack1_1__;
    frame__.stack1_2__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 2;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_1__);
    stack2_1__ = 16;
    stack1_1__ = (int32_t)((uint32_t)stack1_3__ << (int32_t)stack2_1__);
    stack0_2__ = stack0_2__ | stack1_1__;
    frame__.stack1_2__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 3;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_1__);
    stack2_1__ = 24;
    stack1_1__ = (int32_t)((uint32_t)stack1_3__ << (int32_t)stack2_1__);
    stack0_2__ = stack0_2__ | stack1_1__;
    stack1_0__ = p;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 4;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Language.ExportStr(System.Array<System.Byte>,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_1__;
    System_Text_Encoding* stack0_3__;
    System_String* stack0_4__;
    il2c_arraytype(System_Byte)* stack1_3__;
} Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t len = 0;
    int32_t shift = 0;
    uint8_t c = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint8_t stack0_2__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    uint8_t stack1_2__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    len = stack0_0__;
    stack0_0__ = 0;
    shift = stack0_0__;
IL_0004:
    frame__.stack0_1__ = b;
    stack1_0__ = p;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    local3__ = stack2_1__;
    stack2_1__ = local3__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local3__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_1__);
    c = stack0_2__;
    stack0_0__ = len;
    stack1_2__ = c;
    stack2_1__ = 127;
    stack1_1__ = stack1_2__ & stack2_1__;
    stack2_1__ = shift;
    stack3_0__ = 31;
    stack2_1__ = stack2_1__ & stack3_0__;
    stack1_1__ = (int32_t)((uint32_t)stack1_1__ << (int32_t)stack2_1__);
    stack0_0__ = stack0_0__ | stack1_1__;
    len = stack0_0__;
    stack0_2__ = c;
    stack1_1__ = 128;
    stack0_0__ = stack0_2__ & stack1_1__;
    if (stack0_0__ == 0) goto IL_002b;
    stack0_0__ = shift;
    stack1_1__ = 7;
    stack0_0__ = stack0_0__ + stack1_1__;
    shift = stack0_0__;
    goto IL_0004;
IL_002b:
    frame__.stack0_3__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_3__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = len;
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_3__, frame__.stack1_3__, stack2_1__, stack3_0__);
    stack1_0__ = p;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = len;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Language.FromTxt(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Language_FromTxt__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Language_FromTxt__System_String_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Language_FromTxt__System_String_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Language_FromTxt__System_String_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_FromTxt__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* language;
    System_String* text;
    System_Text_StringBuilder* stringBuilder;
    System_String* input;
    System_Collections_Generic_List_String_* list;
    System_Collections_Generic_IEnumerator_String_* local5__;
    System_String* text2;
    il2c_arraytype(System_String)* array;
    System_String* text3;
    System_String* text4;
    il2c_arraytype(System_String)* array2;
    il2c_arraytype(System_String)* array3;
    System_String* text5;
    System_String* item3;
    System_String* text6;
    System_Text_RegularExpressions_MatchCollection* matchCollection;
    System_Text_RegularExpressions_Match* match;
    System_String* value;
    System_String* value2;
    System_String* item4;
    System_String* text7;
    System_String* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    System_Collections_Generic_IEnumerable_String_* stack0_3__;
    System_Collections_Generic_IEnumerator_String_* stack0_4__;
    System_Text_RegularExpressions_Regex* stack0_10__;
    Celeste_Language* stack0_11__;
    System_Collections_Generic_Dictionary_String_String_* stack0_12__;
    il2c_arraytype(System_String)* stack0_13__;
    System_Collections_Generic_List_String_* stack0_15__;
    System_Text_RegularExpressions_MatchCollection* stack0_19__;
    System_Text_RegularExpressions_Match* stack0_20__;
    System_Text_RegularExpressions_GroupCollection* stack0_21__;
    System_Text_RegularExpressions_Group* stack0_22__;
    System_Text_Encoding* stack1_0__;
    System_String* stack1_2__;
    il2c_arraytype(System_String)* stack1_4__;
    System_Text_RegularExpressions_MatchCollection* stack1_7__;
    System_Text_RegularExpressions_Match* stack1_8__;
    System_String* stack2_0__;
    System_Text_StringBuilder* stack2_1__;
    System_Globalization_CultureInfo* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local13___type__;
    const System_Collections_Generic_Dictionary_String_String__Enumerator* local13___value_ptr__;
    const IL2C_RUNTIME_TYPE item2_type__;
    const System_Collections_Generic_KeyValuePair_String_String_* item2_value_ptr__;
    const IL2C_RUNTIME_TYPE local15___type__;
    const System_Collections_Generic_List_String__Enumerator* local15___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_Dictionary_String_String__Enumerator* stack0_16___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_17___type__;
    const System_Collections_Generic_KeyValuePair_String_String_* stack0_17___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_18___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_18___value_ptr__;
} Celeste_Language_FromTxt__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Language* Celeste_Language_FromTxt__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_String_String__Enumerator local13__;
    memset((void*)&local13__, 0x00, sizeof local13__);
    volatile System_Collections_Generic_KeyValuePair_String_String_ item2;
    memset((void*)&item2, 0x00, sizeof item2);
    volatile System_Collections_Generic_List_String__Enumerator local15__;
    memset((void*)&local15__, 0x00, sizeof local15__);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_Dictionary_String_String__Enumerator* stack0_5__;
    System_Collections_Generic_List_String__Enumerator* stack0_6__;
    bool stack0_7__;
    int32_t stack0_8__;
    wchar_t stack0_9__;
    uintptr_t stack0_14__;
    System_Collections_Generic_Dictionary_String_String__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    System_Collections_Generic_KeyValuePair_String_String_ stack0_17__;
    memset(&stack0_17__, 0, sizeof stack0_17__);
    System_Collections_Generic_List_String__Enumerator stack0_18__;
    memset(&stack0_18__, 0, sizeof stack0_18__);
    int32_t stack1_1__;
    untyped_ptr stack1_3__;
    System_Collections_Generic_KeyValuePair_String_String_* stack1_5__;
    float stack1_6__;
    int32_t stack2_2__;
    System_String** stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_FromTxt__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 42, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_String_), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_String_), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local13___value_ptr__ = &local13__;
    frame__.item2_value_ptr__ = &item2;
    frame__.local15___value_ptr__ = &local15__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    frame__.stack0_17___value_ptr__ = &stack0_17__;
    frame__.stack0_18___value_ptr__ = &stack0_18__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.language = (Celeste_Language*)stack0_0__;
    frame__.stack0_1__ = Scan_string18__;
    frame__.text = frame__.stack0_1__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_2__);
    frame__.stringBuilder = frame__.stack0_2__;
    frame__.stack0_1__ = Scan_string18__;
    frame__.input = frame__.stack0_1__;
    frame__.stack0_1__ = path;
    frame__.stack1_0__ = System_Text_Encoding_get_UTF8();
    frame__.stack0_3__ = System_IO_File_ReadLines__System_String_System_Text_Encoding(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_3__));
    frame__.local5__ = frame__.stack0_4__;
    il2c_try(nest0, Celeste_Language_FromTxt__System_String_ExceptionFilter0__)
    {
        goto IL_0284;
    IL_002b:
        frame__.stack0_4__ = frame__.local5__;
        frame__.stack0_1__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
        frame__.stack0_1__ = System_String_Trim(frame__.stack0_1__);
        frame__.text2 = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.text2;
        stack0_8__ = System_String_get_Length(frame__.stack0_1__);
        stack1_1__ = 0;
        if (stack0_8__ <= stack1_1__) goto IL_0284;
        frame__.stack0_1__ = frame__.text2;
        stack1_1__ = 0;
        stack0_9__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
        stack1_1__ = 35;
        if (stack0_9__ == stack1_1__) goto IL_0284;
        frame__.stack0_1__ = frame__.text2;
        stack1_1__ = 91;
        stack0_8__ = System_String_IndexOf__System_Char(frame__.stack0_1__, (wchar_t)stack1_1__);
        stack1_1__ = 0;
        if (stack0_8__ < stack1_1__) goto IL_0074;
        frame__.stack0_10__ = *Celeste_Language_portrait_REF__;
        frame__.stack1_2__ = frame__.text2;
        frame__.stack2_0__ = Scan_string3024__;
        frame__.stack0_1__ = System_Text_RegularExpressions_Regex_Replace__System_String_System_String(frame__.stack0_10__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.text2 = frame__.stack0_1__;
    IL_0074:
        frame__.stack0_1__ = frame__.text2;
        frame__.stack1_2__ = Scan_string3025__;
        frame__.stack2_0__ = Scan_string225__;
        frame__.stack0_1__ = System_String_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.text2 = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.text2;
        stack0_8__ = System_String_get_Length(frame__.stack0_1__);
        stack1_1__ = 0;
        if (stack0_8__ <= stack1_1__) goto IL_0284;
        frame__.stack0_10__ = *Celeste_Language_variable_REF__;
        frame__.stack1_2__ = frame__.text2;
        stack0_7__ = System_Text_RegularExpressions_Regex_IsMatch__System_String(frame__.stack0_10__, frame__.stack1_2__);
        if (stack0_7__ == false) goto IL_0227;
        frame__.stack0_1__ = frame__.text;
        stack0_7__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
        if (stack0_7__ != false) goto IL_00bf;
        frame__.stack0_11__ = frame__.language;
        frame__.stack0_12__ = Celeste_Language_get_Dialog(frame__.stack0_11__);
        frame__.stack1_2__ = frame__.text;
        frame__.stack2_1__ = frame__.stringBuilder;
        frame__.stack2_0__ = frame__.stack2_1__->vptr0__->ToString((System_Object*)frame__.stack2_1__);
        System_Collections_Generic_Dictionary_String_String__set_Item__System_String_System_String(frame__.stack0_12__, frame__.stack1_2__, frame__.stack2_0__);
    IL_00bf:
        frame__.stack0_1__ = frame__.text2;
        stack1_1__ = 61;
        stack2_2__ = 0;
        frame__.stack0_13__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_2__);
        frame__.array = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.array;
        stack1_1__ = 0;
        frame__.stack0_1__ = il2c_array_item(frame__.stack0_13__, System_String*, stack1_1__);
        frame__.stack0_1__ = System_String_Trim(frame__.stack0_1__);
        frame__.text3 = frame__.stack0_1__;
        frame__.stack0_13__ = frame__.array;
        stack0_14__ = (uintptr_t)frame__.stack0_13__->Length;
        stack0_8__ = (int32_t)stack0_14__;
        stack1_1__ = 1;
        if (stack0_8__ > stack1_1__) goto IL_00e4;
        frame__.stack0_1__ = Scan_string18__;
        goto IL_00ed;
    IL_00e4:
        frame__.stack0_13__ = frame__.array;
        stack1_1__ = 1;
        frame__.stack0_1__ = il2c_array_item(frame__.stack0_13__, System_String*, stack1_1__);
        frame__.stack0_1__ = System_String_Trim(frame__.stack0_1__);
    IL_00ed:
        frame__.text4 = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_2__ = Scan_string2506__;
        stack2_2__ = 5;
        stack0_7__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_2__, (System_StringComparison)stack2_2__);
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_1__ = frame__.text4;
        stack1_1__ = 44;
        stack2_2__ = 0;
        frame__.stack0_13__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_2__);
        frame__.array2 = frame__.stack0_13__;
        frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_Language);
        Celeste_Language__ctor(frame__.stack0_11__);
        frame__.language = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.language;
        stack1_3__ = NULL;
        frame__.stack0_11__->FontFace = (System_String*)stack1_3__;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_4__ = frame__.array2;
        stack2_2__ = 0;
        frame__.stack1_2__ = il2c_array_item(frame__.stack1_4__, System_String*, stack2_2__);
        frame__.stack0_11__->Id = frame__.stack1_2__;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_2__ = path;
        frame__.stack1_2__ = System_IO_Path_GetFileName__System_String(frame__.stack1_2__);
        frame__.stack0_11__->FilePath = frame__.stack1_2__;
        frame__.stack0_13__ = frame__.array2;
        stack0_14__ = (uintptr_t)frame__.stack0_13__->Length;
        stack0_8__ = (int32_t)stack0_14__;
        stack1_1__ = 1;
        if (stack0_8__ <= stack1_1__) goto IL_0281;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_4__ = frame__.array2;
        stack2_2__ = 1;
        frame__.stack1_2__ = il2c_array_item(frame__.stack1_4__, System_String*, stack2_2__);
        frame__.stack0_11__->Label = frame__.stack1_2__;
        goto IL_0281;
    IL_0146:
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_2__ = Scan_string2507__;
        stack2_2__ = 5;
        stack0_7__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_2__, (System_StringComparison)stack2_2__);
        if (stack0_7__ == false) goto IL_0162;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_2__ = frame__.text4;
        frame__.stack0_11__->IconPath = frame__.stack1_2__;
        goto IL_0281;
    IL_0162:
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_2__ = Scan_string2508__;
        stack2_2__ = 5;
        stack0_7__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_2__, (System_StringComparison)stack2_2__);
        if (stack0_7__ == false) goto IL_0183;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_2__ = frame__.text4;
        stack1_1__ = System_Int32_Parse__System_String(frame__.stack1_2__);
        frame__.stack0_11__->Order = stack1_1__;
        goto IL_0281;
    IL_0183:
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_2__ = Scan_string2512__;
        stack2_2__ = 5;
        stack0_7__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_2__, (System_StringComparison)stack2_2__);
        if (stack0_7__ == false) goto IL_01c1;
        frame__.stack0_1__ = frame__.text4;
        stack1_1__ = 44;
        stack2_2__ = 0;
        frame__.stack0_13__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_2__);
        frame__.array3 = frame__.stack0_13__;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_4__ = frame__.array3;
        stack2_2__ = 0;
        frame__.stack1_2__ = il2c_array_item(frame__.stack1_4__, System_String*, stack2_2__);
        frame__.stack0_11__->FontFace = frame__.stack1_2__;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_4__ = frame__.array3;
        stack2_2__ = 1;
        frame__.stack1_2__ = il2c_array_item(frame__.stack1_4__, System_String*, stack2_2__);
        frame__.stack2_3__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_6__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack1_2__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_3__));
        frame__.stack0_11__->FontFaceSize = stack1_6__;
        goto IL_0281;
    IL_01c1:
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_2__ = Scan_string3028__;
        stack2_2__ = 5;
        stack0_7__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_2__, (System_StringComparison)stack2_2__);
        if (stack0_7__ == false) goto IL_01dd;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_2__ = frame__.text4;
        frame__.stack0_11__->SplitRegex = frame__.stack1_2__;
        goto IL_0281;
    IL_01dd:
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_2__ = Scan_string2510__;
        stack2_2__ = 5;
        stack0_7__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_2__, (System_StringComparison)stack2_2__);
        if (stack0_7__ == false) goto IL_01f9;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_2__ = frame__.text4;
        frame__.stack0_11__->CommaCharacters = frame__.stack1_2__;
        goto IL_0281;
    IL_01f9:
        frame__.stack0_1__ = frame__.text3;
        frame__.stack1_2__ = Scan_string2511__;
        stack2_2__ = 5;
        stack0_7__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_1__, frame__.stack1_2__, (System_StringComparison)stack2_2__);
        if (stack0_7__ == false) goto IL_0212;
        frame__.stack0_11__ = frame__.language;
        frame__.stack1_2__ = frame__.text4;
        frame__.stack0_11__->PeriodCharacters = frame__.stack1_2__;
        goto IL_0281;
    IL_0212:
        frame__.stack0_1__ = frame__.text3;
        frame__.text = frame__.stack0_1__;
        frame__.stack0_2__ = frame__.stringBuilder;
        frame__.stack0_2__ = System_Text_StringBuilder_Clear(frame__.stack0_2__);
        frame__.stack0_2__ = frame__.stringBuilder;
        frame__.stack1_2__ = frame__.text4;
        frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_2__);
        goto IL_0281;
    IL_0227:
        frame__.stack0_2__ = frame__.stringBuilder;
        stack0_8__ = System_Text_StringBuilder_get_Length(frame__.stack0_2__);
        stack1_1__ = 0;
        if (stack0_8__ <= stack1_1__) goto IL_0278;
        frame__.stack0_2__ = frame__.stringBuilder;
        frame__.stack0_1__ = frame__.stack0_2__->vptr0__->ToString((System_Object*)frame__.stack0_2__);
        frame__.text5 = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.text5;
        frame__.stack1_2__ = Scan_string3026__;
        stack0_7__ = System_String_EndsWith__System_String(frame__.stack0_1__, frame__.stack1_2__);
        if (stack0_7__ != false) goto IL_0278;
        frame__.stack0_1__ = frame__.text5;
        frame__.stack1_2__ = Scan_string3027__;
        stack0_7__ = System_String_EndsWith__System_String(frame__.stack0_1__, frame__.stack1_2__);
        if (stack0_7__ != false) goto IL_0278;
        frame__.stack0_10__ = *Celeste_Language_command_REF__;
        frame__.stack1_2__ = frame__.input;
        frame__.stack2_0__ = Scan_string18__;
        frame__.stack0_1__ = System_Text_RegularExpressions_Regex_Replace__System_String_System_String(frame__.stack0_10__, frame__.stack1_2__, frame__.stack2_0__);
        stack0_8__ = System_String_get_Length(frame__.stack0_1__);
        stack1_1__ = 0;
        if (stack0_8__ <= stack1_1__) goto IL_0278;
        frame__.stack0_2__ = frame__.stringBuilder;
        frame__.stack1_2__ = Scan_string3026__;
        frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_2__);
    IL_0278:
        frame__.stack0_2__ = frame__.stringBuilder;
        frame__.stack1_2__ = frame__.text2;
        frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_2__);
    IL_0281:
        frame__.stack0_1__ = frame__.text2;
        frame__.input = frame__.stack0_1__;
    IL_0284:
        frame__.stack0_4__ = frame__.local5__;
        stack0_7__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_4__));
        if (stack0_7__ != false) goto IL_002b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.local5__;
        if (frame__.stack0_4__ == NULL) goto IL_029d;
        frame__.stack0_4__ = frame__.local5__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_4__));
    IL_029d:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_029e);
    }
    il2c_end_try(nest0);
IL_029e:
    frame__.stack0_1__ = frame__.text;
    stack0_7__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
    if (stack0_7__ != false) goto IL_02b8;
    frame__.stack0_11__ = frame__.language;
    frame__.stack0_12__ = Celeste_Language_get_Dialog(frame__.stack0_11__);
    frame__.stack1_2__ = frame__.text;
    frame__.stack2_1__ = frame__.stringBuilder;
    frame__.stack2_0__ = frame__.stack2_1__->vptr0__->ToString((System_Object*)frame__.stack2_1__);
    System_Collections_Generic_Dictionary_String_String__set_Item__System_String_System_String(frame__.stack0_12__, frame__.stack1_2__, frame__.stack2_0__);
IL_02b8:
    frame__.stack0_15__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_15__);
    frame__.list = frame__.stack0_15__;
    frame__.stack0_11__ = frame__.language;
    frame__.stack0_12__ = Celeste_Language_get_Dialog(frame__.stack0_11__);
    stack0_16__ = System_Collections_Generic_Dictionary_String_String__GetEnumerator(frame__.stack0_12__);
    local13__ = stack0_16__;
    il2c_try(nest0, Celeste_Language_FromTxt__System_String_ExceptionFilter1__)
    {
        goto IL_02e5;
    IL_02ce:
        stack0_5__ = &local13__;
        stack0_17__ = System_Collections_Generic_Dictionary_String_String__Enumerator_get_Current(stack0_5__);
        item2 = stack0_17__;
        frame__.stack0_15__ = frame__.list;
        stack1_5__ = &item2;
        frame__.stack1_2__ = System_Collections_Generic_KeyValuePair_String_String__get_Key(stack1_5__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_15__, frame__.stack1_2__);
    IL_02e5:
        stack0_5__ = &local13__;
        stack0_7__ = System_Collections_Generic_Dictionary_String_String__Enumerator_MoveNext(stack0_5__);
        if (stack0_7__ != false) goto IL_02ce;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local13__;
        System_Collections_Generic_Dictionary_String_String__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_02fe);
    }
    il2c_end_try(nest0);
IL_02fe:
    frame__.stack0_15__ = frame__.list;
    stack0_18__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_15__);
    local15__ = stack0_18__;
    il2c_try(nest0, Celeste_Language_FromTxt__System_String_ExceptionFilter2__)
    {
        goto IL_03ca;
    IL_030c:
        stack0_6__ = &local15__;
        frame__.stack0_1__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_6__);
        frame__.item3 = frame__.stack0_1__;
        frame__.stack0_11__ = frame__.language;
        frame__.stack0_12__ = Celeste_Language_get_Dialog(frame__.stack0_11__);
        frame__.stack1_2__ = frame__.item3;
        frame__.stack0_1__ = System_Collections_Generic_Dictionary_String_String__get_Item__System_String(frame__.stack0_12__, frame__.stack1_2__);
        frame__.text6 = frame__.stack0_1__;
        stack0_0__ = NULL;
        frame__.matchCollection = (System_Text_RegularExpressions_MatchCollection*)stack0_0__;
        goto IL_03a7;
    IL_032c:
        frame__.stack0_10__ = *Celeste_Language_insert_REF__;
        frame__.stack1_2__ = frame__.text6;
        frame__.stack0_19__ = System_Text_RegularExpressions_Regex_Matches__System_String(frame__.stack0_10__, frame__.stack1_2__);
        frame__.matchCollection = frame__.stack0_19__;
        stack0_8__ = 0;
        i = stack0_8__;
        goto IL_039c;
    IL_033f:
        frame__.stack0_19__ = frame__.matchCollection;
        stack1_1__ = i;
        frame__.stack0_20__ = System_Text_RegularExpressions_MatchCollection_get_Item__System_Int32(frame__.stack0_19__, stack1_1__);
        frame__.match = frame__.stack0_20__;
        frame__.stack0_20__ = frame__.match;
        frame__.stack0_21__ = System_Text_RegularExpressions_Match_get_Groups(frame__.stack0_20__);
        stack1_1__ = 1;
        frame__.stack0_22__ = System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32(frame__.stack0_21__, stack1_1__);
        frame__.stack0_1__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack0_22__);
        frame__.value = frame__.stack0_1__;
        frame__.stack0_11__ = frame__.language;
        frame__.stack0_12__ = Celeste_Language_get_Dialog(frame__.stack0_11__);
        frame__.stack1_2__ = frame__.value;
        stack2_4__ = &frame__.value2;
        stack0_7__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_12__, frame__.stack1_2__, stack2_4__);
        if (stack0_7__ == false) goto IL_0381;
        frame__.stack0_1__ = frame__.text6;
        frame__.stack1_8__ = frame__.match;
        frame__.stack1_2__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack1_8__);
        frame__.stack2_0__ = frame__.value2;
        frame__.stack0_1__ = System_String_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__);
        goto IL_0394;
    IL_0381:
        frame__.stack0_1__ = frame__.text6;
        frame__.stack1_8__ = frame__.match;
        frame__.stack1_2__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack1_8__);
        frame__.stack2_0__ = Scan_string3029__;
        frame__.stack0_1__ = System_String_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__);
    IL_0394:
        frame__.text6 = frame__.stack0_1__;
        stack0_8__ = i;
        stack1_1__ = 1;
        stack0_8__ = stack0_8__ + stack1_1__;
        i = stack0_8__;
    IL_039c:
        stack0_8__ = i;
        frame__.stack1_7__ = frame__.matchCollection;
        stack1_1__ = System_Text_RegularExpressions_MatchCollection_get_Count(frame__.stack1_7__);
        if (stack0_8__ < stack1_1__) goto IL_033f;
    IL_03a7:
        frame__.stack0_19__ = frame__.matchCollection;
        if (frame__.stack0_19__ == NULL) goto IL_032c;
        frame__.stack0_19__ = frame__.matchCollection;
        stack0_8__ = System_Text_RegularExpressions_MatchCollection_get_Count(frame__.stack0_19__);
        stack1_1__ = 0;
        if (stack0_8__ > stack1_1__) goto IL_032c;
        frame__.stack0_11__ = frame__.language;
        frame__.stack0_12__ = Celeste_Language_get_Dialog(frame__.stack0_11__);
        frame__.stack1_2__ = frame__.item3;
        frame__.stack2_0__ = frame__.text6;
        System_Collections_Generic_Dictionary_String_String__set_Item__System_String_System_String(frame__.stack0_12__, frame__.stack1_2__, frame__.stack2_0__);
    IL_03ca:
        stack0_6__ = &local15__;
        stack0_7__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_030c;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local15__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_03e6);
    }
    il2c_end_try(nest0);
IL_03e6:
    frame__.stack0_11__ = frame__.language;
    stack1_1__ = 0;
    frame__.stack0_11__->Lines = stack1_1__;
    frame__.stack0_11__ = frame__.language;
    stack1_1__ = 0;
    frame__.stack0_11__->Words = stack1_1__;
    frame__.stack0_15__ = frame__.list;
    stack0_18__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_15__);
    local15__ = stack0_18__;
    il2c_try(nest0, Celeste_Language_FromTxt__System_String_ExceptionFilter3__)
    {
        goto IL_046b;
    IL_03ff:
        stack0_6__ = &local15__;
        frame__.stack0_1__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_6__);
        frame__.item4 = frame__.stack0_1__;
        frame__.stack0_11__ = frame__.language;
        frame__.stack0_12__ = Celeste_Language_get_Dialog(frame__.stack0_11__);
        frame__.stack1_2__ = frame__.item4;
        frame__.stack0_1__ = System_Collections_Generic_Dictionary_String_String__get_Item__System_String(frame__.stack0_12__, frame__.stack1_2__);
        frame__.text7 = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.text7;
        stack1_1__ = 123;
        stack0_8__ = System_String_IndexOf__System_Char(frame__.stack0_1__, (wchar_t)stack1_1__);
        stack1_1__ = 0;
        if (stack0_8__ < stack1_1__) goto IL_045c;
        frame__.stack0_1__ = frame__.text7;
        frame__.stack1_2__ = Scan_string3027__;
        frame__.stack2_0__ = Scan_string219__;
        frame__.stack0_1__ = System_String_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.text7 = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.text7;
        frame__.stack1_2__ = Scan_string3026__;
        frame__.stack2_0__ = Scan_string219__;
        frame__.stack0_1__ = System_String_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.text7 = frame__.stack0_1__;
        frame__.stack0_10__ = *Celeste_Language_command_REF__;
        frame__.stack1_2__ = frame__.text7;
        frame__.stack2_0__ = Scan_string18__;
        frame__.stack0_1__ = System_Text_RegularExpressions_Regex_Replace__System_String_System_String(frame__.stack0_10__, frame__.stack1_2__, frame__.stack2_0__);
        frame__.text7 = frame__.stack0_1__;
    IL_045c:
        frame__.stack0_11__ = frame__.language;
        frame__.stack0_12__ = Celeste_Language_get_Cleaned(frame__.stack0_11__);
        frame__.stack1_2__ = frame__.item4;
        frame__.stack2_0__ = frame__.text7;
        System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack0_12__, frame__.stack1_2__, frame__.stack2_0__);
    IL_046b:
        stack0_6__ = &local15__;
        stack0_7__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_03ff;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local15__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_0484);
    }
    il2c_end_try(nest0);
IL_0484:
    frame__.stack0_11__ = frame__.language;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_11__);
}

///////////////////////////////////////
// [3] Celeste.Language.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Language_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language_Dispose(Celeste_Language* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3030__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Language..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    System_String* stack1_1__;
} Celeste_Language__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language__ctor(Celeste_Language* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 100;
    frame__.stack0_0__->Order = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string2642__;
    frame__.stack0_0__->SplitRegex = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string251__;
    frame__.stack0_0__->CommaCharacters = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3031__;
    frame__.stack0_0__->PeriodCharacters = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Language..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Language__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Text_RegularExpressions_Regex* stack0_1__;
} Celeste_Language__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Language__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Language__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3032__;
    stack1_0__ = 64;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex);
    System_Text_RegularExpressions_Regex__ctor__System_String_System_Text_RegularExpressions_RegexOptions(frame__.stack0_1__, frame__.stack0_0__, (System_Text_RegularExpressions_RegexOptions)stack1_0__);
    Celeste_Language_STATIC_FIELDS__.command = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string3033__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex);
    System_Text_RegularExpressions_Regex__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    Celeste_Language_STATIC_FIELDS__.insert = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string3034__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex);
    System_Text_RegularExpressions_Regex__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    Celeste_Language_STATIC_FIELDS__.variable = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string3035__;
    stack1_0__ = 1;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex);
    System_Text_RegularExpressions_Regex__ctor__System_String_System_Text_RegularExpressions_RegexOptions(frame__.stack0_1__, frame__.stack0_0__, (System_Text_RegularExpressions_RegexOptions)stack1_0__);
    Celeste_Language_STATIC_FIELDS__.portrait = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Language, "Celeste.Language", IL2C_TYPE_REFERENCE, sizeof(Celeste_Language), System_Object, 12, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, FilePath)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, Id)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, Label)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, IconPath)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, FontFace)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, SplitRegex)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, CommaCharacters)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, PeriodCharacters)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, dialog)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, cleaned)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Language, exportFilePath)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
