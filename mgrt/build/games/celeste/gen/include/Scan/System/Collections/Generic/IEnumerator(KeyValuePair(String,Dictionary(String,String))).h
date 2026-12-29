// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String___ System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String___;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String____VTABLE_DECL___ System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String____VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IEnumerator(KeyValuePair(String,Dictionary(String,String)))

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String____VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__ (*get_Current)(void* this__);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String___
{
    System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String____VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String___);

#endif

#ifdef __cplusplus
}
#endif
