// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal abstract class */ typedef struct System_Text_RegularExpressions_RegexNode System_Text_RegularExpressions_RegexNode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Text_RegularExpressions_RegexNode_VTABLE_DECL___ System_Text_RegularExpressions_RegexNode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.RegexNode

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Text_RegularExpressions_RegexNode_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    bool (*Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_)(void* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next);
};

// [1-1-2] Class layout
/* internal abstract class */ struct System_Text_RegularExpressions_RegexNode
{
    System_Text_RegularExpressions_RegexNode_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_RegexNode);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.RegexNode

extern /* internal static */ wchar_t System_Text_RegularExpressions_RegexNode_Lower__System_Char(wchar_t c);
extern /* protected */ void System_Text_RegularExpressions_RegexNode__ctor(System_Text_RegularExpressions_RegexNode* this__);
extern /* internal static */ bool System_Text_RegularExpressions_RegexNode_IsWordChar__System_Char(wchar_t c);
extern /* internal static */ bool System_Text_RegularExpressions_RegexNode_IsSpace__System_Char(wchar_t c);

#endif

#ifdef __cplusplus
}
#endif
