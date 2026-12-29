// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Dialog Celeste_Dialog;
/* private sealed class */ typedef struct Celeste_Dialog___c Celeste_Dialog___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Dialog_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Dialog___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Dialog

// [1-1-2] Class layout
/* public static class */ struct Celeste_Dialog
{
    Celeste_Dialog_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Dialog_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Dialog);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Dialog

extern Celeste_Language** Celeste_Dialog_Language_HANDLER__(void);
/* public static */ #define Celeste_Dialog_Language_REF__ (Celeste_Dialog_Language_HANDLER__())

extern System_Collections_Generic_Dictionary_String_Language_** Celeste_Dialog_Languages_HANDLER__(void);
/* public static */ #define Celeste_Dialog_Languages_REF__ (Celeste_Dialog_Languages_HANDLER__())

extern System_Collections_Generic_List_Language_** Celeste_Dialog_OrderedLanguages_HANDLER__(void);
/* public static */ #define Celeste_Dialog_OrderedLanguages_REF__ (Celeste_Dialog_OrderedLanguages_HANDLER__())

extern il2c_arraytype(System_String)** Celeste_Dialog_LanguageDataVariables_HANDLER__(void);
/* private static */ #define Celeste_Dialog_LanguageDataVariables_REF__ (Celeste_Dialog_LanguageDataVariables_HANDLER__())

extern System_String** Celeste_Dialog_path_HANDLER__(void);
/* private const */ #define Celeste_Dialog_path_REF__ (Celeste_Dialog_path_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Dialog

extern /* public static sealed */ void Celeste_Dialog_Load(void);
extern /* public static sealed */ Celeste_Language* Celeste_Dialog_LoadLanguage__System_String(System_String* filename);
extern /* public static sealed */ void Celeste_Dialog_Unload(void);
extern /* public static sealed */ bool Celeste_Dialog_Has__System_String_Celeste_Language(System_String* name, Celeste_Language* language);
extern /* public static sealed */ System_String* Celeste_Dialog_Get__System_String_Celeste_Language(System_String* name, Celeste_Language* language);
extern /* public static sealed */ System_String* Celeste_Dialog_Clean__System_String_Celeste_Language(System_String* name, Celeste_Language* language);
extern /* public static sealed */ System_String* Celeste_Dialog_Time__System_Int64(int64_t ticks);
extern /* public static sealed */ System_String* Celeste_Dialog_FileTime__System_Int64(int64_t ticks);
extern /* public static sealed */ System_String* Celeste_Dialog_Deaths__System_Int32(int32_t deaths);
extern /* public static sealed */ void Celeste_Dialog_CheckCharacters(void);
extern /* public static sealed */ bool Celeste_Dialog_CheckLanguageFontCharacters__System_String(System_String* a);
extern /* public static sealed */ bool Celeste_Dialog_CompareLanguages__System_String_System_String_System_Boolean(System_String* a, System_String* b, bool compareContent);

////////////////////////////////////////////////////////////
// [1] Celeste.Dialog.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Dialog___c
{
    Celeste_Dialog___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Dialog___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Dialog___c);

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

extern /* public sealed */ void Celeste_Dialog___c__ctor(Celeste_Dialog___c* this__);
extern /* internal sealed */ int32_t Celeste_Dialog___c__Load_b__5_0__Celeste_Language_Celeste_Language(Celeste_Dialog___c* this__, Celeste_Language* a, Celeste_Language* b);
extern /* internal sealed */ System_Collections_Generic_List_List_String__* Celeste_Dialog___c__CompareLanguages_b__16_0__System_String(Celeste_Dialog___c* this__, System_String* text);

#endif

#ifdef __cplusplus
}
#endif
