// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode__ System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode___VTABLE_DECL___ System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IReadOnlyList(KeyValuePair(String,GroupNode))

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode___VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    System_Collections_Generic_KeyValuePair_String_GroupNode_ (*get_Item__System_Int32)(void* this__, int32_t index);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode__
{
    System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IReadOnlyCollection_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_KeyValuePair_String_GroupNode____;
    System_Collections_Generic_IEnumerable_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_String_GroupNode____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode__);

#endif

#ifdef __cplusplus
}
#endif
