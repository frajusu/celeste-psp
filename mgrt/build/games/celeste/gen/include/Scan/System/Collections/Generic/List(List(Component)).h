// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_List_Component__ System_Collections_Generic_List_List_Component__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_List_Component___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(List(Component))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_List_Component__
{
    System_Collections_Generic_List_List_Component___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_List_Component___VTABLE_DECL__* vptr_System_Collections_Generic_IList_List_Component____;
    System_Collections_Generic_ICollection_List_Component___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_List_Component____;
    System_Collections_Generic_IEnumerable_List_Component___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_List_Component____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_List_Component___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_List_Component____;
    System_Collections_Generic_IReadOnlyCollection_List_Component___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_List_Component____;
    il2c_arraytype(System_Collections_Generic_List_Component_)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_List_Component___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_List_Component__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(List(Component))

extern int32_t* System_Collections_Generic_List_List_Component___DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_List_Component___DefaultCapacity_REF__ (System_Collections_Generic_List_List_Component___DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Collections_Generic_List_Component_)** System_Collections_Generic_List_List_Component___s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_List_Component___s_empty_REF__ (System_Collections_Generic_List_List_Component___s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(List(Component))

extern /* public sealed */ int32_t System_Collections_Generic_List_List_Component___get_Count(System_Collections_Generic_List_List_Component__* this__);
extern /* private sealed */ bool System_Collections_Generic_List_List_Component___System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_List_Component__* this__);
extern /* public sealed */ System_Collections_Generic_List_Component_* System_Collections_Generic_List_List_Component___get_Item__System_Int32(System_Collections_Generic_List_List_Component__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_List_Component___set_Item__System_Int32_System_Collections_Generic_List_Component_(System_Collections_Generic_List_List_Component__* this__, int32_t index, System_Collections_Generic_List_Component_* value);
extern /* public sealed */ void System_Collections_Generic_List_List_Component___Add__System_Collections_Generic_List_Component_(System_Collections_Generic_List_List_Component__* this__, System_Collections_Generic_List_Component_* item);
extern /* public sealed */ void System_Collections_Generic_List_List_Component___Insert__System_Int32_System_Collections_Generic_List_Component_(System_Collections_Generic_List_List_Component__* this__, int32_t index, System_Collections_Generic_List_Component_* item);
extern /* public sealed */ bool System_Collections_Generic_List_List_Component___Remove__System_Collections_Generic_List_Component_(System_Collections_Generic_List_List_Component__* this__, System_Collections_Generic_List_Component_* item);
extern /* public sealed */ void System_Collections_Generic_List_List_Component___RemoveAt__System_Int32(System_Collections_Generic_List_List_Component__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_List_Component___Clear(System_Collections_Generic_List_List_Component__* this__);
extern /* public sealed */ bool System_Collections_Generic_List_List_Component___Contains__System_Collections_Generic_List_Component_(System_Collections_Generic_List_List_Component__* this__, System_Collections_Generic_List_Component_* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_List_Component___IndexOf__System_Collections_Generic_List_Component_(System_Collections_Generic_List_List_Component__* this__, System_Collections_Generic_List_Component_* item);
extern /* public sealed */ void System_Collections_Generic_List_List_Component___CopyTo__System_Array__System_Collections_Generic_List_Component__System_Int32(System_Collections_Generic_List_List_Component__* this__, il2c_arraytype(System_Collections_Generic_List_Component_)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_List_Component__* System_Collections_Generic_List_List_Component___System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_List_Component__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_List_Component___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_List_Component__* this__);
extern /* public */ void System_Collections_Generic_List_List_Component____ctor__System_Int32(System_Collections_Generic_List_List_Component__* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_List_List_Component___Grow__System_Int32(System_Collections_Generic_List_List_Component__* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_List_Component___set_Capacity__System_Int32(System_Collections_Generic_List_List_Component__* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
