// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Content_ContentLoadException Microsoft_Xna_Framework_Content_ContentLoadException;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Exception_VTABLE_DECL__ Microsoft_Xna_Framework_Content_ContentLoadException_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Content.ContentLoadException

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Content_ContentLoadException
{
    Microsoft_Xna_Framework_Content_ContentLoadException_VTABLE_DECL__* vptr0__;
    System_String* _message;
    System_Exception* baseField1__;
    System_String* baseField2__;
};

// [1-5-1] VTable (Same as System.Exception)
#define Microsoft_Xna_Framework_Content_ContentLoadException_VTABLE__ System_Exception_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Content_ContentLoadException);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Content.ContentLoadException

extern /* public */ void Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(Microsoft_Xna_Framework_Content_ContentLoadException* this__, System_String* message);

#endif

#ifdef __cplusplus
}
#endif
