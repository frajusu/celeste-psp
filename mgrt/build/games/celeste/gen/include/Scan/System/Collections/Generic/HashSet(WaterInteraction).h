// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_HashSet_WaterInteraction_ System_Collections_Generic_HashSet_WaterInteraction_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_HashSet_WaterInteraction__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.HashSet(WaterInteraction)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_HashSet_WaterInteraction_
{
    System_Collections_Generic_HashSet_WaterInteraction__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_WaterInteraction__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_WaterInteraction___;
    System_Collections_Generic_IEnumerable_WaterInteraction__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_WaterInteraction___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyCollection_WaterInteraction__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_WaterInteraction___;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_HashSet_WaterInteraction__Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_WaterInteraction_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_HashSet_WaterInteraction__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_HashSet_WaterInteraction_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.HashSet(WaterInteraction)

extern bool* System_Collections_Generic_HashSet_WaterInteraction__s_itemIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_HashSet_WaterInteraction__s_itemIsValueType_REF__ (System_Collections_Generic_HashSet_WaterInteraction__s_itemIsValueType_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.HashSet(WaterInteraction)

extern /* public sealed */ int32_t System_Collections_Generic_HashSet_WaterInteraction__get_Count(System_Collections_Generic_HashSet_WaterInteraction_* this__);
extern /* public sealed */ bool System_Collections_Generic_HashSet_WaterInteraction__get_IsReadOnly(System_Collections_Generic_HashSet_WaterInteraction_* this__);
extern /* public sealed */ bool System_Collections_Generic_HashSet_WaterInteraction__Contains__Celeste_WaterInteraction(System_Collections_Generic_HashSet_WaterInteraction_* this__, Celeste_WaterInteraction* item);
extern /* private sealed */ void System_Collections_Generic_HashSet_WaterInteraction__System_Collections_Generic_ICollection_T__Add__Celeste_WaterInteraction(System_Collections_Generic_HashSet_WaterInteraction_* this__, Celeste_WaterInteraction* item);
extern /* public sealed */ bool System_Collections_Generic_HashSet_WaterInteraction__Remove__Celeste_WaterInteraction(System_Collections_Generic_HashSet_WaterInteraction_* this__, Celeste_WaterInteraction* item);
extern /* public sealed */ void System_Collections_Generic_HashSet_WaterInteraction__Clear(System_Collections_Generic_HashSet_WaterInteraction_* this__);
extern /* public sealed */ void System_Collections_Generic_HashSet_WaterInteraction__CopyTo__System_Array__Celeste_WaterInteraction_System_Int32(System_Collections_Generic_HashSet_WaterInteraction_* this__, il2c_arraytype(Celeste_WaterInteraction)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_WaterInteraction_* System_Collections_Generic_HashSet_WaterInteraction__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_HashSet_WaterInteraction_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_HashSet_WaterInteraction__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_HashSet_WaterInteraction_* this__);
extern /* public */ void System_Collections_Generic_HashSet_WaterInteraction___ctor(System_Collections_Generic_HashSet_WaterInteraction_* this__);
extern /* public */ bool System_Collections_Generic_HashSet_WaterInteraction__Add__Celeste_WaterInteraction(System_Collections_Generic_HashSet_WaterInteraction_* this__, Celeste_WaterInteraction* item);
extern /* private */ int32_t System_Collections_Generic_HashSet_WaterInteraction__FindItemIndex__Celeste_WaterInteraction(System_Collections_Generic_HashSet_WaterInteraction_* this__, Celeste_WaterInteraction* item);
extern /* private */ int32_t System_Collections_Generic_HashSet_WaterInteraction__Hash__Celeste_WaterInteraction(System_Collections_Generic_HashSet_WaterInteraction_* this__, Celeste_WaterInteraction* item);
extern /* public */ void System_Collections_Generic_HashSet_WaterInteraction___ctor__System_Collections_Generic_IEqualityComparer_WaterInteraction_(System_Collections_Generic_HashSet_WaterInteraction_* this__, System_Collections_Generic_IEqualityComparer_WaterInteraction_* comparer);
extern /* private */ void System_Collections_Generic_HashSet_WaterInteraction__Initialize__System_Int32(System_Collections_Generic_HashSet_WaterInteraction_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_HashSet_WaterInteraction__Resize(System_Collections_Generic_HashSet_WaterInteraction_* this__);

#endif

#ifdef __cplusplus
}
#endif
