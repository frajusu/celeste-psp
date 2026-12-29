// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Language Celeste_Language;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Language_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Language

// [1-1-2] Class layout
/* public class */ struct Celeste_Language
{
    Celeste_Language_VTABLE_DECL__* vptr0__;
    System_String* FilePath;
    System_String* Id;
    System_String* Label;
    System_String* IconPath;
    Monocle_MTexture* icon;
    bool iconLoaded;
    int32_t Order;
    System_String* FontFace;
    float FontFaceSize;
    System_String* SplitRegex;
    System_String* CommaCharacters;
    System_String* PeriodCharacters;
    int32_t Lines;
    int32_t Words;
    System_Collections_Generic_Dictionary_String_String_* dialog;
    System_Collections_Generic_Dictionary_String_String_* cleaned;
    bool exportPending;
    System_String* exportFilePath;
    int32_t exportEntriesOffset;
    int32_t exportEntriesCount;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Language_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Language);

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

extern /* public */ Monocle_MTexture* Celeste_Language_get_Icon(Celeste_Language* this__);
extern /* public */ void Celeste_Language_set_Icon__Monocle_MTexture(Celeste_Language* this__, Monocle_MTexture* value);
extern /* public */ System_Collections_Generic_Dictionary_String_String_* Celeste_Language_get_Dialog(Celeste_Language* this__);
extern /* public */ void Celeste_Language_set_Dialog__System_Collections_Generic_Dictionary_String_String_(Celeste_Language* this__, System_Collections_Generic_Dictionary_String_String_* value);
extern /* public */ System_Collections_Generic_Dictionary_String_String_* Celeste_Language_get_Cleaned(Celeste_Language* this__);
extern /* public */ void Celeste_Language_set_Cleaned__System_Collections_Generic_Dictionary_String_String_(Celeste_Language* this__, System_Collections_Generic_Dictionary_String_String_* value);
extern /* public */ void Celeste_Language_EnsureExportLoaded(Celeste_Language* this__);
extern /* public */ Monocle_PixelFont* Celeste_Language_get_Font(Celeste_Language* this__);
extern /* public */ Monocle_PixelFontSize* Celeste_Language_get_FontSize(Celeste_Language* this__);
extern /* public */ System_String* Celeste_Language_get_Item__System_String(Celeste_Language* this__, System_String* name);
extern /* public */ bool Celeste_Language_CanDisplay__System_String(Celeste_Language* this__, System_String* text);
extern /* public */ void Celeste_Language_Export__System_String(Celeste_Language* this__, System_String* path);
extern /* public static */ Celeste_Language* Celeste_Language_FromExport__System_String(System_String* path);
extern /* public static */ Celeste_Language* Celeste_Language_FromExportHeader__System_String(System_String* path);
extern /* private */ void Celeste_Language_LoadExportEntries__System_Array__System_Byte_System_Int32(Celeste_Language* this__, il2c_arraytype(System_Byte)* data, int32_t p);
extern /* private static */ Celeste_Language* Celeste_Language_ParseExportHeader__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* data, int32_t* p);
extern /* private static */ int32_t Celeste_Language_ExportInt__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ System_String* Celeste_Language_ExportStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* public static */ Celeste_Language* Celeste_Language_FromTxt__System_String(System_String* path);
extern /* public */ void Celeste_Language_Dispose(Celeste_Language* this__);
extern /* public */ void Celeste_Language__ctor(Celeste_Language* this__);

#endif

#ifdef __cplusplus
}
#endif
