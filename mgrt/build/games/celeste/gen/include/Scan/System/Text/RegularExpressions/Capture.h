// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Text_RegularExpressions_Capture System_Text_RegularExpressions_Capture;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Text_RegularExpressions_Capture_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.RegularExpressions.Capture

// [1-1-2] Class layout
/* public class */ struct System_Text_RegularExpressions_Capture
{
    System_Text_RegularExpressions_Capture_VTABLE_DECL__* vptr0__;
    System_String* _text;
    int32_t _index;
    int32_t _length;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Text_RegularExpressions_Capture_VTABLE_DECL__ System_Text_RegularExpressions_Capture_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_RegularExpressions_Capture);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.Capture

extern /* public override */ System_String* System_Text_RegularExpressions_Capture_ToString(System_Text_RegularExpressions_Capture* this__);
extern /* public */ System_String* System_Text_RegularExpressions_Capture_get_Value(System_Text_RegularExpressions_Capture* this__);
extern /* public */ int32_t System_Text_RegularExpressions_Capture_get_Index(System_Text_RegularExpressions_Capture* this__);
extern /* public */ int32_t System_Text_RegularExpressions_Capture_get_Length(System_Text_RegularExpressions_Capture* this__);
extern /* internal */ void System_Text_RegularExpressions_Capture__ctor__System_String_System_Int32_System_Int32(System_Text_RegularExpressions_Capture* this__, System_String* text, int32_t index, int32_t length);

#endif

#ifdef __cplusplus
}
#endif
