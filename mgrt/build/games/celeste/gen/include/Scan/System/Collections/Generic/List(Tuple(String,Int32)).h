// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Tuple_String_Int32__ System_Collections_Generic_List_Tuple_String_Int32__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Tuple_String_Int32___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Tuple(String,Int32))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Tuple_String_Int32__
{
    System_Collections_Generic_List_Tuple_String_Int32___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Tuple_String_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_IList_Tuple_String_Int32____;
    System_Collections_Generic_ICollection_Tuple_String_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Tuple_String_Int32____;
    System_Collections_Generic_IEnumerable_Tuple_String_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Tuple_String_Int32____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Tuple_String_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Tuple_String_Int32____;
    System_Collections_Generic_IReadOnlyCollection_Tuple_String_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Tuple_String_Int32____;
    il2c_arraytype(System_Tuple_String_Int32_)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Tuple_String_Int32___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Tuple_String_Int32__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Tuple(String,Int32))

extern int32_t* System_Collections_Generic_List_Tuple_String_Int32___DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Tuple_String_Int32___DefaultCapacity_REF__ (System_Collections_Generic_List_Tuple_String_Int32___DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Tuple_String_Int32_)** System_Collections_Generic_List_Tuple_String_Int32___s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Tuple_String_Int32___s_empty_REF__ (System_Collections_Generic_List_Tuple_String_Int32___s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Tuple(String,Int32))

extern /* public sealed */ int32_t System_Collections_Generic_List_Tuple_String_Int32___get_Count(System_Collections_Generic_List_Tuple_String_Int32__* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Tuple_String_Int32___System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Tuple_String_Int32__* this__);
extern /* public sealed */ System_Tuple_String_Int32_* System_Collections_Generic_List_Tuple_String_Int32___get_Item__System_Int32(System_Collections_Generic_List_Tuple_String_Int32__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Int32___set_Item__System_Int32_System_Tuple_String_Int32_(System_Collections_Generic_List_Tuple_String_Int32__* this__, int32_t index, System_Tuple_String_Int32_* value);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Int32___Add__System_Tuple_String_Int32_(System_Collections_Generic_List_Tuple_String_Int32__* this__, System_Tuple_String_Int32_* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Int32___Insert__System_Int32_System_Tuple_String_Int32_(System_Collections_Generic_List_Tuple_String_Int32__* this__, int32_t index, System_Tuple_String_Int32_* item);
extern /* public sealed */ bool System_Collections_Generic_List_Tuple_String_Int32___Remove__System_Tuple_String_Int32_(System_Collections_Generic_List_Tuple_String_Int32__* this__, System_Tuple_String_Int32_* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Int32___RemoveAt__System_Int32(System_Collections_Generic_List_Tuple_String_Int32__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Int32___Clear(System_Collections_Generic_List_Tuple_String_Int32__* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Tuple_String_Int32___Contains__System_Tuple_String_Int32_(System_Collections_Generic_List_Tuple_String_Int32__* this__, System_Tuple_String_Int32_* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Tuple_String_Int32___IndexOf__System_Tuple_String_Int32_(System_Collections_Generic_List_Tuple_String_Int32__* this__, System_Tuple_String_Int32_* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_String_Int32___CopyTo__System_Array__System_Tuple_String_Int32__System_Int32(System_Collections_Generic_List_Tuple_String_Int32__* this__, il2c_arraytype(System_Tuple_String_Int32_)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Tuple_String_Int32__* System_Collections_Generic_List_Tuple_String_Int32___System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Tuple_String_Int32__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Tuple_String_Int32___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Tuple_String_Int32__* this__);
extern /* private */ void System_Collections_Generic_List_Tuple_String_Int32___Grow__System_Int32(System_Collections_Generic_List_Tuple_String_Int32__* this__, int32_t min);
extern /* public */ System_Collections_Generic_List_Tuple_String_Int32___Enumerator System_Collections_Generic_List_Tuple_String_Int32___GetEnumerator(System_Collections_Generic_List_Tuple_String_Int32__* this__);
extern /* public */ void System_Collections_Generic_List_Tuple_String_Int32____ctor(System_Collections_Generic_List_Tuple_String_Int32__* this__);
extern /* public */ void System_Collections_Generic_List_Tuple_String_Int32___set_Capacity__System_Int32(System_Collections_Generic_List_Tuple_String_Int32__* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
