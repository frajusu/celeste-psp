// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_String_ System_Collections_Generic_List_String_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_String__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(String)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_String_
{
    System_Collections_Generic_List_String__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_String__VTABLE_DECL__* vptr_System_Collections_Generic_IList_String___;
    System_Collections_Generic_ICollection_String__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_String___;
    System_Collections_Generic_IEnumerable_String__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_String___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_String__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_String___;
    System_Collections_Generic_IReadOnlyCollection_String__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_String___;
    il2c_arraytype(System_String)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_String__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_String_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(String)

extern int32_t* System_Collections_Generic_List_String__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_String__DefaultCapacity_REF__ (System_Collections_Generic_List_String__DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_String)** System_Collections_Generic_List_String__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_String__s_empty_REF__ (System_Collections_Generic_List_String__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(String)

extern /* public sealed */ int32_t System_Collections_Generic_List_String__get_Count(System_Collections_Generic_List_String_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_String__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_String_* this__);
extern /* public sealed */ System_String* System_Collections_Generic_List_String__get_Item__System_Int32(System_Collections_Generic_List_String_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_String__set_Item__System_Int32_System_String(System_Collections_Generic_List_String_* this__, int32_t index, System_String* value);
extern /* public sealed */ void System_Collections_Generic_List_String__Add__System_String(System_Collections_Generic_List_String_* this__, System_String* item);
extern /* public sealed */ void System_Collections_Generic_List_String__Insert__System_Int32_System_String(System_Collections_Generic_List_String_* this__, int32_t index, System_String* item);
extern /* public sealed */ bool System_Collections_Generic_List_String__Remove__System_String(System_Collections_Generic_List_String_* this__, System_String* item);
extern /* public sealed */ void System_Collections_Generic_List_String__RemoveAt__System_Int32(System_Collections_Generic_List_String_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_String__Clear(System_Collections_Generic_List_String_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_String__Contains__System_String(System_Collections_Generic_List_String_* this__, System_String* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_String__IndexOf__System_String(System_Collections_Generic_List_String_* this__, System_String* item);
extern /* public sealed */ void System_Collections_Generic_List_String__CopyTo__System_Array__System_String_System_Int32(System_Collections_Generic_List_String_* this__, il2c_arraytype(System_String)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_String_* System_Collections_Generic_List_String__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_String_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_String__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_String_* this__);
extern /* public */ void System_Collections_Generic_List_String___ctor(System_Collections_Generic_List_String_* this__);
extern /* public */ System_Collections_Generic_List_String__Enumerator System_Collections_Generic_List_String__GetEnumerator(System_Collections_Generic_List_String_* this__);
extern /* public */ il2c_arraytype(System_String)* System_Collections_Generic_List_String__ToArray(System_Collections_Generic_List_String_* this__);
extern /* public */ void System_Collections_Generic_List_String___ctor__System_Int32(System_Collections_Generic_List_String_* this__, int32_t capacity);
extern /* public */ void System_Collections_Generic_List_String__Sort(System_Collections_Generic_List_String_* this__);
extern /* private */ void System_Collections_Generic_List_String__Grow__System_Int32(System_Collections_Generic_List_String_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_String__Sort__System_Collections_Generic_IComparer_String_(System_Collections_Generic_List_String_* this__, System_Collections_Generic_IComparer_String_* comparer);
extern /* public */ void System_Collections_Generic_List_String__set_Capacity__System_Int32(System_Collections_Generic_List_String_* this__, int32_t value);
extern /* public */ void System_Collections_Generic_List_String__Sort__System_Int32_System_Int32_System_Collections_Generic_IComparer_String_(System_Collections_Generic_List_String_* this__, int32_t index, int32_t count, System_Collections_Generic_IComparer_String_* comparer);

#endif

#ifdef __cplusplus
}
#endif
