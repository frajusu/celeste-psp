// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal sealed class */ typedef struct System_Text_RegularExpressions_RegexState System_Text_RegularExpressions_RegexState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Text_RegularExpressions_RegexState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.RegexState

// [1-1-2] Class layout
/* internal sealed class */ struct System_Text_RegularExpressions_RegexState
{
    System_Text_RegularExpressions_RegexState_VTABLE_DECL__* vptr0__;
    System_String* Input;
    int32_t GroupCount;
    il2c_arraytype(System_Int32)* Starts;
    il2c_arraytype(System_Int32)* Ends;
    System_Text_RegularExpressions_RegexOptions Options;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Text_RegularExpressions_RegexState_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_RegexState);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.RegexState

extern /* public sealed */ void System_Text_RegularExpressions_RegexState__ctor__System_String_System_Int32_System_Text_RegularExpressions_RegexOptions(System_Text_RegularExpressions_RegexState* this__, System_String* input, int32_t groupCount, System_Text_RegularExpressions_RegexOptions options);
extern /* public sealed */ void System_Text_RegularExpressions_RegexState_Reset(System_Text_RegularExpressions_RegexState* this__);
extern /* public sealed */ bool System_Text_RegularExpressions_RegexState_get_IgnoreCase(System_Text_RegularExpressions_RegexState* this__);

#endif

#ifdef __cplusplus
}
#endif
