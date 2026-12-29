// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Tuple_String_Boolean__ System_Collections_Generic_List_Tuple_String_Boolean__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Tuple_String_Boolean___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Tuple(String,Boolean))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Tuple_String_Boolean__
{
    System_Collections_Generic_List_Tuple_String_Boolean___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Tuple_String_Boolean___VTABLE_DECL__* vptr_System_Collections_Generic_IList_Tuple_String_Boolean____;
    System_Collections_Generic_ICollection_Tuple_String_Boolean___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Tuple_String_Boolean____;
    System_Collections_Generic_IEnumerable_Tuple_String_Boolean___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Tuple_String_Boolean____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Tuple_String_Boolean___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Tuple_String_Boolean____;
    System_Collections_Generic_IReadOnlyCollection_Tuple_String_Boolean___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Tuple_String_Boolean____;
    il2c_arraytype(System_Tuple_String_Boolean_)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Tuple_String_Boolean___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Tuple_String_Boolean__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Tuple(String,Boolean))

extern int32_t* System_Collections_Generic_List_Tuple_String_Boolean___DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Tuple_String_Boolean___DefaultCapacity_REF__ (System_Collections_Generic_List_Tuple_String_Boolean___DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Tuple_String_Boolean_)** System_Collections_Generic_List_Tuple_String_Boolean___s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Tuple_String_Boolean___s_empty_REF__ (System_Collections_Generic_List_Tuple_String_Boolean___s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Tuple(String,Boolean))

extern /* public sealed */ int32_t System_Collections_Generic_List_Tuple_String_Boolean___get_Count(System_Collections_Generic_List_Tuple_String_Boolean__* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Tuple_String_Boolean___System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Tuple_String_Boolean__* this__);
extern /* public sealed */ System_Tuple_String_Boolean_* System_Collections_Generic_List_Tuple_String_Boolean___get_Item__System_Int32(System_Collections_Generic_List_Tuple_String_Boolean__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Boolean___set_Item__System_Int32_System_Tuple_String_Boolean_(System_Collections_Generic_List_Tuple_String_Boolean__* this__, int32_t index, System_Tuple_String_Boolean_* value);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Boolean___Add__System_Tuple_String_Boolean_(System_Collections_Generic_List_Tuple_String_Boolean__* this__, System_Tuple_String_Boolean_* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Boolean___Insert__System_Int32_System_Tuple_String_Boolean_(System_Collections_Generic_List_Tuple_String_Boolean__* this__, int32_t index, System_Tuple_String_Boolean_* item);
extern /* public sealed */ bool System_Collections_Generic_List_Tuple_String_Boolean___Remove__System_Tuple_String_Boolean_(System_Collections_Generic_List_Tuple_String_Boolean__* this__, System_Tuple_String_Boolean_* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Boolean___RemoveAt__System_Int32(System_Collections_Generic_List_Tuple_String_Boolean__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Boolean___Clear(System_Collections_Generic_List_Tuple_String_Boolean__* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Tuple_String_Boolean___Contains__System_Tuple_String_Boolean_(System_Collections_Generic_List_Tuple_String_Boolean__* this__, System_Tuple_String_Boolean_* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Tuple_String_Boolean___IndexOf__System_Tuple_String_Boolean_(System_Collections_Generic_List_Tuple_String_Boolean__* this__, System_Tuple_String_Boolean_* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Boolean___CopyTo__System_Array__System_Tuple_String_Boolean__System_Int32(System_Collections_Generic_List_Tuple_String_Boolean__* this__, il2c_arraytype(System_Tuple_String_Boolean_)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Tuple_String_Boolean__* System_Collections_Generic_List_Tuple_String_Boolean___System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Tuple_String_Boolean__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Tuple_String_Boolean___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Tuple_String_Boolean__* this__);
extern /* private */ void System_Collections_Generic_List_Tuple_String_Boolean___Grow__System_Int32(System_Collections_Generic_List_Tuple_String_Boolean__* this__, int32_t min);
extern /* public */ System_Collections_Generic_List_Tuple_String_Boolean___Enumerator System_Collections_Generic_List_Tuple_String_Boolean___GetEnumerator(System_Collections_Generic_List_Tuple_String_Boolean__* this__);
extern /* public */ void System_Collections_Generic_List_Tuple_String_Boolean____ctor(System_Collections_Generic_List_Tuple_String_Boolean__* this__);
extern /* public */ void System_Collections_Generic_List_Tuple_String_Boolean___set_Capacity__System_Int32(System_Collections_Generic_List_Tuple_String_Boolean__* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
