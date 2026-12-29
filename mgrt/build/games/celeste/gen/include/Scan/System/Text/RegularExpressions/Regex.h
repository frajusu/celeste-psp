// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Text_RegularExpressions_Regex System_Text_RegularExpressions_Regex;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Text_RegularExpressions_Regex_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.Regex

// [1-1-2] Class layout
/* public class */ struct System_Text_RegularExpressions_Regex
{
    System_Text_RegularExpressions_Regex_VTABLE_DECL__* vptr0__;
    System_String* _pattern;
    System_Text_RegularExpressions_RegexOptions _options;
    System_Text_RegularExpressions_RegexNode* _root;
    int32_t _groupCount;
    il2c_arraytype(System_String)* _groupNames;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Text_RegularExpressions_Regex_VTABLE_DECL__ System_Text_RegularExpressions_Regex_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_Regex);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.Regex

extern /* public override */ System_String* System_Text_RegularExpressions_Regex_ToString(System_Text_RegularExpressions_Regex* this__);
extern /* public static */ System_String* System_Text_RegularExpressions_Regex_Replace__System_String_System_String_System_String(System_String* input, System_String* pattern, System_String* replacement);
extern /* public static */ System_String* System_Text_RegularExpressions_Regex_Escape__System_String(System_String* str);
extern /* public */ void System_Text_RegularExpressions_Regex__ctor__System_String(System_Text_RegularExpressions_Regex* this__, System_String* pattern);
extern /* public */ bool System_Text_RegularExpressions_Regex_IsMatch__System_String(System_Text_RegularExpressions_Regex* this__, System_String* input);
extern /* public */ System_String* System_Text_RegularExpressions_Regex_Replace__System_String_System_String(System_Text_RegularExpressions_Regex* this__, System_String* input, System_String* replacement);
extern /* public */ System_Text_RegularExpressions_MatchCollection* System_Text_RegularExpressions_Regex_Matches__System_String(System_Text_RegularExpressions_Regex* this__, System_String* input);
extern /* public */ void System_Text_RegularExpressions_Regex__ctor__System_String_System_Text_RegularExpressions_RegexOptions(System_Text_RegularExpressions_Regex* this__, System_String* pattern, System_Text_RegularExpressions_RegexOptions options);
extern /* public static */ il2c_arraytype(System_String)* System_Text_RegularExpressions_Regex_Split__System_String_System_String(System_String* input, System_String* pattern);
extern /* public static */ System_Text_RegularExpressions_MatchCollection* System_Text_RegularExpressions_Regex_Matches__System_String_System_String(System_String* input, System_String* pattern);
extern /* public */ System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Regex_Match__System_String(System_Text_RegularExpressions_Regex* this__, System_String* input);
extern /* private */ void System_Text_RegularExpressions_Regex_AppendReplacement__System_Text_StringBuilder_System_Text_RegularExpressions_Match_System_String(System_Text_RegularExpressions_Regex* this__, System_Text_StringBuilder* sb, System_Text_RegularExpressions_Match* m, System_String* replacement);
extern /* public */ System_Text_RegularExpressions_MatchCollection* System_Text_RegularExpressions_Regex_Matches__System_String_System_Int32(System_Text_RegularExpressions_Regex* this__, System_String* input, int32_t startat);
extern /* public */ il2c_arraytype(System_String)* System_Text_RegularExpressions_Regex_Split__System_String(System_Text_RegularExpressions_Regex* this__, System_String* input);
extern /* public */ System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Regex_Match__System_String_System_Int32(System_Text_RegularExpressions_Regex* this__, System_String* input, int32_t startat);
extern /* public */ int32_t System_Text_RegularExpressions_Regex_GroupNumberFromName__System_String(System_Text_RegularExpressions_Regex* this__, System_String* name);
extern /* internal */ System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Regex_Next__System_Text_RegularExpressions_Match(System_Text_RegularExpressions_Regex* this__, System_Text_RegularExpressions_Match* previous);

#endif

#ifdef __cplusplus
}
#endif
