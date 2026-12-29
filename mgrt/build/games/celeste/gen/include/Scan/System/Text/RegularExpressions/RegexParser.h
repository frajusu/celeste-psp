// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal sealed class */ typedef struct System_Text_RegularExpressions_RegexParser System_Text_RegularExpressions_RegexParser;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Text_RegularExpressions_RegexParser_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.RegexParser

// [1-1-2] Class layout
/* internal sealed class */ struct System_Text_RegularExpressions_RegexParser
{
    System_Text_RegularExpressions_RegexParser_VTABLE_DECL__* vptr0__;
    System_String* _p;
    System_Text_RegularExpressions_RegexOptions _options;
    int32_t _i;
    int32_t _unnamed;
    System_Collections_Generic_List_GroupNode_* _unnamedGroups;
    System_Collections_Generic_List_KeyValuePair_String_GroupNode__* _namedGroups;
    System_Collections_Generic_List_BackrefNode_* _namedRefs;
    int32_t GroupCount;
    il2c_arraytype(System_String)* GroupNames;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Text_RegularExpressions_RegexParser_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_RegexParser);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.RegexParser

extern /* public sealed */ void System_Text_RegularExpressions_RegexParser__ctor__System_String_System_Text_RegularExpressions_RegexOptions(System_Text_RegularExpressions_RegexParser* this__, System_String* pattern, System_Text_RegularExpressions_RegexOptions options);
extern /* public sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_Parse(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseAlternation(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_ArgumentException* System_Text_RegularExpressions_RegexParser_Error__System_String(System_Text_RegularExpressions_RegexParser* this__, System_String* what);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseConcat(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseAtom(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseQuantifier__System_Text_RegularExpressions_RegexNode(System_Text_RegularExpressions_RegexParser* this__, System_Text_RegularExpressions_RegexNode* atom);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseGroup(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseClass(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseEscape(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ bool System_Text_RegularExpressions_RegexParser_TryBraces__System_Int32_REF_System_Int32_REF(System_Text_RegularExpressions_RegexParser* this__, int32_t* min, int32_t* max);
extern /* private sealed */ bool System_Text_RegularExpressions_RegexParser_IsBraces(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode(System_Text_RegularExpressions_RegexParser* this__, System_Text_RegularExpressions_RegexNode* node);
extern /* private sealed */ void System_Text_RegularExpressions_RegexParser_Expect__System_Char(System_Text_RegularExpressions_RegexParser* this__, wchar_t c);
extern /* private sealed */ wchar_t System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char(System_Text_RegularExpressions_RegexParser* this__, wchar_t e);
extern /* private sealed */ int32_t System_Text_RegularExpressions_RegexParser_Hex__System_Int32(System_Text_RegularExpressions_RegexParser* this__, int32_t digits);

#endif

#ifdef __cplusplus
}
#endif
