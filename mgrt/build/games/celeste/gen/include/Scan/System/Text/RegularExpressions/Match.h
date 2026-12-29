// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Text_RegularExpressions_Match System_Text_RegularExpressions_Match;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Text_RegularExpressions_Group_VTABLE_DECL__ System_Text_RegularExpressions_Match_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.Match

// [1-1-2] Class layout
/* public class */ struct System_Text_RegularExpressions_Match
{
    System_Text_RegularExpressions_Match_VTABLE_DECL__* vptr0__;
    System_String* _text;
    int32_t _index;
    int32_t _length;
    bool baseField3__;
    System_String* baseField4__;
    System_Text_RegularExpressions_Regex* _regex;
    System_Text_RegularExpressions_GroupCollection* _groups;
};

// [1-5-1] VTable (Same as System.Text.RegularExpressions.Group)
#define System_Text_RegularExpressions_Match_VTABLE__ System_Text_RegularExpressions_Group_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_Match);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Text.RegularExpressions.Match

extern System_Text_RegularExpressions_Match** System_Text_RegularExpressions_Match_s_empty_HANDLER__(void);
/* private static readonly */ #define System_Text_RegularExpressions_Match_s_empty_REF__ (System_Text_RegularExpressions_Match_s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.Match

extern /* public */ System_Text_RegularExpressions_GroupCollection* System_Text_RegularExpressions_Match_get_Groups(System_Text_RegularExpressions_Match* this__);
extern /* private */ void System_Text_RegularExpressions_Match__ctor(System_Text_RegularExpressions_Match* this__);
extern /* public */ System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Match_NextMatch(System_Text_RegularExpressions_Match* this__);
extern /* internal */ void System_Text_RegularExpressions_Match__ctor__System_Text_RegularExpressions_Regex_System_String_System_Int32_System_Int32_System_Text_RegularExpressions_RegexState_System_Array__System_String(System_Text_RegularExpressions_Match* this__, System_Text_RegularExpressions_Regex* regex, System_String* input, int32_t start, int32_t end, System_Text_RegularExpressions_RegexState* state, il2c_arraytype(System_String)* names);
extern /* public static */ System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Match_get_Empty(void);
extern /* internal */ System_String* System_Text_RegularExpressions_Match_get_Input(System_Text_RegularExpressions_Match* this__);

#endif

#ifdef __cplusplus
}
#endif
