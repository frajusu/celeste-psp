// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Text_RegularExpressions_Group System_Text_RegularExpressions_Group;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Text_RegularExpressions_Capture_VTABLE_DECL__ System_Text_RegularExpressions_Group_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.Group

// [1-1-2] Class layout
/* public class */ struct System_Text_RegularExpressions_Group
{
    System_Text_RegularExpressions_Group_VTABLE_DECL__* vptr0__;
    System_String* _text;
    int32_t _index;
    int32_t _length;
    bool _success;
    System_String* _name;
};

// [1-5-1] VTable (Same as System.Text.RegularExpressions.Capture)
#define System_Text_RegularExpressions_Group_VTABLE__ System_Text_RegularExpressions_Capture_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_Group);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.Group

extern /* public */ bool System_Text_RegularExpressions_Group_get_Success(System_Text_RegularExpressions_Group* this__);
extern /* internal */ void System_Text_RegularExpressions_Group__ctor__System_String_System_Int32_System_Int32_System_Boolean_System_String(System_Text_RegularExpressions_Group* this__, System_String* text, int32_t index, int32_t length, bool success, System_String* name);

#endif

#ifdef __cplusplus
}
#endif
