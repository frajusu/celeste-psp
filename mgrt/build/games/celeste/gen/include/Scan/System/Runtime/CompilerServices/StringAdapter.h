// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_Runtime_CompilerServices_StringAdapter System_Runtime_CompilerServices_StringAdapter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Runtime_CompilerServices_StringAdapter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.CompilerServices.StringAdapter

// [1-1-2] Class layout
/* public sealed class */ struct System_Runtime_CompilerServices_StringAdapter
{
    System_Runtime_CompilerServices_StringAdapter_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Char__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Char___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_String* _text;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Runtime_CompilerServices_StringAdapter_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_CompilerServices_StringAdapter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.StringAdapter

extern /* private sealed */ System_Collections_Generic_IEnumerator_Char_* System_Runtime_CompilerServices_StringAdapter_System_Collections_Generic_IEnumerable_System_Char__GetEnumerator(System_Runtime_CompilerServices_StringAdapter* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Runtime_CompilerServices_StringAdapter_System_Collections_IEnumerable_GetEnumerator(System_Runtime_CompilerServices_StringAdapter* this__);
extern /* public static sealed */ System_Runtime_CompilerServices_StringAdapter* System_Runtime_CompilerServices_StringAdapter_Wrap__System_String(System_String* text);
extern /* private sealed */ void System_Runtime_CompilerServices_StringAdapter__ctor__System_String(System_Runtime_CompilerServices_StringAdapter* this__, System_String* text);

#endif

#ifdef __cplusplus
}
#endif
