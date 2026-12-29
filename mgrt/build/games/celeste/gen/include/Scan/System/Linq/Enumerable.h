// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct System_Linq_Enumerable System_Linq_Enumerable;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Linq_Enumerable_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Linq.Enumerable

// [1-1-2] Class layout
/* public static class */ struct System_Linq_Enumerable
{
    System_Linq_Enumerable_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Linq_Enumerable_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Linq_Enumerable);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Linq.Enumerable

extern /* public static sealed */ wchar_t System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char_(System_Collections_Generic_IEnumerable_Char_* source);
extern /* public static sealed */ bool System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32(System_Collections_Generic_IEnumerable_Int32_* source, int32_t value);
extern /* public static sealed */ System_Collections_Generic_KeyValuePair_String_Language_ System_Linq_Enumerable_ElementAt_KeyValuePair_String_Language____System_Collections_Generic_IEnumerable_KeyValuePair_String_Language___System_Int32(System_Collections_Generic_IEnumerable_KeyValuePair_String_Language__* source, int32_t index);
extern /* private static sealed */ void System_Linq_Enumerable_Check__System_Object(System_Object* source);
extern /* private static sealed */ void System_Linq_Enumerable_NoElements(void);

#endif

#ifdef __cplusplus
}
#endif
