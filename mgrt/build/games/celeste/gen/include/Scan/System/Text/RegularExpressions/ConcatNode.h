// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal sealed class */ typedef struct System_Text_RegularExpressions_ConcatNode System_Text_RegularExpressions_ConcatNode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Text_RegularExpressions_RegexNode_VTABLE_DECL___ System_Text_RegularExpressions_ConcatNode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.ConcatNode

// [1-1-2] Class layout
/* internal sealed class */ struct System_Text_RegularExpressions_ConcatNode
{
    System_Text_RegularExpressions_ConcatNode_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_RegexNode_* Items;
};

// [1-5-2] VTable (Derived from System.Text.RegularExpressions.RegexNode)
extern System_Text_RegularExpressions_ConcatNode_VTABLE_DECL__ System_Text_RegularExpressions_ConcatNode_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_ConcatNode);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.ConcatNode

extern /* public override sealed */ bool System_Text_RegularExpressions_ConcatNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_ConcatNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next);
extern /* public sealed */ void System_Text_RegularExpressions_ConcatNode__ctor(System_Text_RegularExpressions_ConcatNode* this__);
extern /* private sealed */ bool System_Text_RegularExpressions_ConcatNode_MatchFrom__System_Int32_System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_ConcatNode* this__, int32_t i, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next);

#endif

#ifdef __cplusplus
}
#endif
