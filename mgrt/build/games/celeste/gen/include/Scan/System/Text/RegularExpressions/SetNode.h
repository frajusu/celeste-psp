// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal sealed class */ typedef struct System_Text_RegularExpressions_SetNode System_Text_RegularExpressions_SetNode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Text_RegularExpressions_RegexNode_VTABLE_DECL___ System_Text_RegularExpressions_SetNode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.SetNode

// [1-1-2] Class layout
/* internal sealed class */ struct System_Text_RegularExpressions_SetNode
{
    System_Text_RegularExpressions_SetNode_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Char_* _from;
    System_Collections_Generic_List_Char_* _to;
    System_Collections_Generic_List_Char_* _classes;
    bool Negated;
};

// [1-5-2] VTable (Derived from System.Text.RegularExpressions.RegexNode)
extern System_Text_RegularExpressions_SetNode_VTABLE_DECL__ System_Text_RegularExpressions_SetNode_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_SetNode);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.SetNode

extern /* public override sealed */ bool System_Text_RegularExpressions_SetNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_SetNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next);
extern /* public sealed */ void System_Text_RegularExpressions_SetNode__ctor(System_Text_RegularExpressions_SetNode* this__);
extern /* public sealed */ void System_Text_RegularExpressions_SetNode_AddClass__System_Char(System_Text_RegularExpressions_SetNode* this__, wchar_t c);
extern /* public sealed */ void System_Text_RegularExpressions_SetNode_AddRange__System_Char_System_Char(System_Text_RegularExpressions_SetNode* this__, wchar_t from, wchar_t to);
extern /* public sealed */ bool System_Text_RegularExpressions_SetNode_Contains__System_Char_System_Boolean(System_Text_RegularExpressions_SetNode* this__, wchar_t c, bool ignoreCase);
extern /* private sealed */ bool System_Text_RegularExpressions_SetNode_Test__System_Char(System_Text_RegularExpressions_SetNode* this__, wchar_t c);
extern /* private static sealed */ wchar_t System_Text_RegularExpressions_SetNode_Upper__System_Char(wchar_t c);

#endif

#ifdef __cplusplus
}
#endif
