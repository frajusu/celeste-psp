// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal sealed class */ typedef struct System_Text_RegularExpressions_LookaheadNode System_Text_RegularExpressions_LookaheadNode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Text_RegularExpressions_RegexNode_VTABLE_DECL___ System_Text_RegularExpressions_LookaheadNode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.LookaheadNode

// [1-1-2] Class layout
/* internal sealed class */ struct System_Text_RegularExpressions_LookaheadNode
{
    System_Text_RegularExpressions_LookaheadNode_VTABLE_DECL__* vptr0__;
    System_Text_RegularExpressions_RegexNode* _inner;
    bool _negative;
};

// [1-5-2] VTable (Derived from System.Text.RegularExpressions.RegexNode)
extern System_Text_RegularExpressions_LookaheadNode_VTABLE_DECL__ System_Text_RegularExpressions_LookaheadNode_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_LookaheadNode);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.LookaheadNode

extern /* public override sealed */ bool System_Text_RegularExpressions_LookaheadNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_LookaheadNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next);
extern /* public sealed */ void System_Text_RegularExpressions_LookaheadNode__ctor__System_Text_RegularExpressions_RegexNode_System_Boolean(System_Text_RegularExpressions_LookaheadNode* this__, System_Text_RegularExpressions_RegexNode* inner, bool negative);

#endif

#ifdef __cplusplus
}
#endif
