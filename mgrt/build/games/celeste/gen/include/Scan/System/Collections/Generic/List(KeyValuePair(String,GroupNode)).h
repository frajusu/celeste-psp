// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_KeyValuePair_String_GroupNode__ System_Collections_Generic_List_KeyValuePair_String_GroupNode__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_KeyValuePair_String_GroupNode___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(KeyValuePair(String,GroupNode))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_KeyValuePair_String_GroupNode__
{
    System_Collections_Generic_List_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr_System_Collections_Generic_IList_KeyValuePair_String_GroupNode____;
    System_Collections_Generic_ICollection_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_String_GroupNode____;
    System_Collections_Generic_IEnumerable_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_String_GroupNode____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_KeyValuePair_String_GroupNode____;
    System_Collections_Generic_IReadOnlyCollection_KeyValuePair_String_GroupNode___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_KeyValuePair_String_GroupNode____;
    il2c_arraytype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_KeyValuePair_String_GroupNode___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_KeyValuePair_String_GroupNode__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(KeyValuePair(String,GroupNode))

extern int32_t* System_Collections_Generic_List_KeyValuePair_String_GroupNode___DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_KeyValuePair_String_GroupNode___DefaultCapacity_REF__ (System_Collections_Generic_List_KeyValuePair_String_GroupNode___DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Collections_Generic_KeyValuePair_String_GroupNode_)** System_Collections_Generic_List_KeyValuePair_String_GroupNode___s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_KeyValuePair_String_GroupNode___s_empty_REF__ (System_Collections_Generic_List_KeyValuePair_String_GroupNode___s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(KeyValuePair(String,GroupNode))

extern /* public sealed */ int32_t System_Collections_Generic_List_KeyValuePair_String_GroupNode___get_Count(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__);
extern /* private sealed */ bool System_Collections_Generic_List_KeyValuePair_String_GroupNode___System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__);
extern /* public sealed */ System_Collections_Generic_KeyValuePair_String_GroupNode_ System_Collections_Generic_List_KeyValuePair_String_GroupNode___get_Item__System_Int32(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode___set_Item__System_Int32_System_Collections_Generic_KeyValuePair_String_GroupNode_(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, int32_t index, System_Collections_Generic_KeyValuePair_String_GroupNode_ value);
extern /* public sealed */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode___Add__System_Collections_Generic_KeyValuePair_String_GroupNode_(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, System_Collections_Generic_KeyValuePair_String_GroupNode_ item);
extern /* public sealed */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode___Insert__System_Int32_System_Collections_Generic_KeyValuePair_String_GroupNode_(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, int32_t index, System_Collections_Generic_KeyValuePair_String_GroupNode_ item);
extern /* public sealed */ bool System_Collections_Generic_List_KeyValuePair_String_GroupNode___Remove__System_Collections_Generic_KeyValuePair_String_GroupNode_(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, System_Collections_Generic_KeyValuePair_String_GroupNode_ item);
extern /* public sealed */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode___RemoveAt__System_Int32(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode___Clear(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__);
extern /* public sealed */ bool System_Collections_Generic_List_KeyValuePair_String_GroupNode___Contains__System_Collections_Generic_KeyValuePair_String_GroupNode_(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, System_Collections_Generic_KeyValuePair_String_GroupNode_ item);
extern /* public sealed */ int32_t System_Collections_Generic_List_KeyValuePair_String_GroupNode___IndexOf__System_Collections_Generic_KeyValuePair_String_GroupNode_(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, System_Collections_Generic_KeyValuePair_String_GroupNode_ item);
extern /* public sealed */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode___CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_GroupNode__System_Int32(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_String_GroupNode__* System_Collections_Generic_List_KeyValuePair_String_GroupNode___System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_KeyValuePair_String_GroupNode___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__);
extern /* private */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode___Grow__System_Int32(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode____ctor(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__);
extern /* public */ System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator System_Collections_Generic_List_KeyValuePair_String_GroupNode___GetEnumerator(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__);
extern /* public */ void System_Collections_Generic_List_KeyValuePair_String_GroupNode___set_Capacity__System_Int32(System_Collections_Generic_List_KeyValuePair_String_GroupNode__* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
