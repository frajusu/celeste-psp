// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Command Monocle_Command;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Attribute_VTABLE_DECL___ Monocle_Command_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Command

// [1-1-2] Class layout
/* public class */ struct Monocle_Command
{
    Monocle_Command_VTABLE_DECL__* vptr0__;
    System_String* Name;
    System_String* Help;
};

// [1-5-1] VTable (Same as System.Attribute)
#define Monocle_Command_VTABLE__ System_Attribute_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Command);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Command

extern /* public */ void Monocle_Command__ctor__System_String_System_String(Monocle_Command* this__, System_String* name, System_String* help);

#endif

#ifdef __cplusplus
}
#endif
