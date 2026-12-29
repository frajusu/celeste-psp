// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_IDisposable_ System_Collections_Generic_List_IDisposable_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_IDisposable__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(IDisposable)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_IDisposable_
{
    System_Collections_Generic_List_IDisposable__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_IDisposable__VTABLE_DECL__* vptr_System_Collections_Generic_IList_IDisposable___;
    System_Collections_Generic_ICollection_IDisposable__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_IDisposable___;
    System_Collections_Generic_IEnumerable_IDisposable__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_IDisposable___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_IDisposable__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_IDisposable___;
    System_Collections_Generic_IReadOnlyCollection_IDisposable__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_IDisposable___;
    il2c_arraytype(System_IDisposable)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_IDisposable__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_IDisposable_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(IDisposable)

extern int32_t* System_Collections_Generic_List_IDisposable__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_IDisposable__DefaultCapacity_REF__ (System_Collections_Generic_List_IDisposable__DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_IDisposable)** System_Collections_Generic_List_IDisposable__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_IDisposable__s_empty_REF__ (System_Collections_Generic_List_IDisposable__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(IDisposable)

extern /* public sealed */ int32_t System_Collections_Generic_List_IDisposable__get_Count(System_Collections_Generic_List_IDisposable_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_IDisposable__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_IDisposable_* this__);
extern /* public sealed */ System_IDisposable* System_Collections_Generic_List_IDisposable__get_Item__System_Int32(System_Collections_Generic_List_IDisposable_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_IDisposable__set_Item__System_Int32_System_IDisposable(System_Collections_Generic_List_IDisposable_* this__, int32_t index, System_IDisposable* value);
extern /* public sealed */ void System_Collections_Generic_List_IDisposable__Add__System_IDisposable(System_Collections_Generic_List_IDisposable_* this__, System_IDisposable* item);
extern /* public sealed */ void System_Collections_Generic_List_IDisposable__Insert__System_Int32_System_IDisposable(System_Collections_Generic_List_IDisposable_* this__, int32_t index, System_IDisposable* item);
extern /* public sealed */ bool System_Collections_Generic_List_IDisposable__Remove__System_IDisposable(System_Collections_Generic_List_IDisposable_* this__, System_IDisposable* item);
extern /* public sealed */ void System_Collections_Generic_List_IDisposable__RemoveAt__System_Int32(System_Collections_Generic_List_IDisposable_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_IDisposable__Clear(System_Collections_Generic_List_IDisposable_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_IDisposable__Contains__System_IDisposable(System_Collections_Generic_List_IDisposable_* this__, System_IDisposable* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_IDisposable__IndexOf__System_IDisposable(System_Collections_Generic_List_IDisposable_* this__, System_IDisposable* item);
extern /* public sealed */ void System_Collections_Generic_List_IDisposable__CopyTo__System_Array__System_IDisposable_System_Int32(System_Collections_Generic_List_IDisposable_* this__, il2c_arraytype(System_IDisposable)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_IDisposable_* System_Collections_Generic_List_IDisposable__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_IDisposable_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_IDisposable__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_IDisposable_* this__);
extern /* private */ void System_Collections_Generic_List_IDisposable__Grow__System_Int32(System_Collections_Generic_List_IDisposable_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_IDisposable__set_Capacity__System_Int32(System_Collections_Generic_List_IDisposable_* this__, int32_t value);
extern /* public */ void System_Collections_Generic_List_IDisposable___ctor(System_Collections_Generic_List_IDisposable_* this__);

#endif

#ifdef __cplusplus
}
#endif
