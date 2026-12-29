// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_HashSet_Component_ System_Collections_Generic_HashSet_Component_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_HashSet_Component__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.HashSet(Component)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_HashSet_Component_
{
    System_Collections_Generic_HashSet_Component__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_Component__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Component___;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyCollection_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Component___;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_HashSet_Component__Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_Component_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_HashSet_Component__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_HashSet_Component_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.HashSet(Component)

extern bool* System_Collections_Generic_HashSet_Component__s_itemIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_HashSet_Component__s_itemIsValueType_REF__ (System_Collections_Generic_HashSet_Component__s_itemIsValueType_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.HashSet(Component)

extern /* public sealed */ int32_t System_Collections_Generic_HashSet_Component__get_Count(System_Collections_Generic_HashSet_Component_* this__);
extern /* public sealed */ bool System_Collections_Generic_HashSet_Component__get_IsReadOnly(System_Collections_Generic_HashSet_Component_* this__);
extern /* public sealed */ bool System_Collections_Generic_HashSet_Component__Contains__Monocle_Component(System_Collections_Generic_HashSet_Component_* this__, Monocle_Component* item);
extern /* private sealed */ void System_Collections_Generic_HashSet_Component__System_Collections_Generic_ICollection_T__Add__Monocle_Component(System_Collections_Generic_HashSet_Component_* this__, Monocle_Component* item);
extern /* public sealed */ bool System_Collections_Generic_HashSet_Component__Remove__Monocle_Component(System_Collections_Generic_HashSet_Component_* this__, Monocle_Component* item);
extern /* public sealed */ void System_Collections_Generic_HashSet_Component__Clear(System_Collections_Generic_HashSet_Component_* this__);
extern /* public sealed */ void System_Collections_Generic_HashSet_Component__CopyTo__System_Array__Monocle_Component_System_Int32(System_Collections_Generic_HashSet_Component_* this__, il2c_arraytype(Monocle_Component)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Component_* System_Collections_Generic_HashSet_Component__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_HashSet_Component_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_HashSet_Component__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_HashSet_Component_* this__);
extern /* public */ bool System_Collections_Generic_HashSet_Component__Add__Monocle_Component(System_Collections_Generic_HashSet_Component_* this__, Monocle_Component* item);
extern /* public */ void System_Collections_Generic_HashSet_Component___ctor(System_Collections_Generic_HashSet_Component_* this__);
extern /* private */ int32_t System_Collections_Generic_HashSet_Component__FindItemIndex__Monocle_Component(System_Collections_Generic_HashSet_Component_* this__, Monocle_Component* item);
extern /* private */ int32_t System_Collections_Generic_HashSet_Component__Hash__Monocle_Component(System_Collections_Generic_HashSet_Component_* this__, Monocle_Component* item);
extern /* private */ void System_Collections_Generic_HashSet_Component__Initialize__System_Int32(System_Collections_Generic_HashSet_Component_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_HashSet_Component__Resize(System_Collections_Generic_HashSet_Component_* this__);
extern /* public */ void System_Collections_Generic_HashSet_Component___ctor__System_Collections_Generic_IEqualityComparer_Component_(System_Collections_Generic_HashSet_Component_* this__, System_Collections_Generic_IEqualityComparer_Component_* comparer);

#endif

#ifdef __cplusplus
}
#endif
