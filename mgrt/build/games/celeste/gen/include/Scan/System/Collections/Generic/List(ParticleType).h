// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_ParticleType_ System_Collections_Generic_List_ParticleType_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_ParticleType__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(ParticleType)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_ParticleType_
{
    System_Collections_Generic_List_ParticleType__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_ParticleType__VTABLE_DECL__* vptr_System_Collections_Generic_IList_ParticleType___;
    System_Collections_Generic_ICollection_ParticleType__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_ParticleType___;
    System_Collections_Generic_IEnumerable_ParticleType__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_ParticleType___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_ParticleType__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_ParticleType___;
    System_Collections_Generic_IReadOnlyCollection_ParticleType__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_ParticleType___;
    il2c_arraytype(Monocle_ParticleType)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_ParticleType__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_ParticleType_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(ParticleType)

extern int32_t* System_Collections_Generic_List_ParticleType__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_ParticleType__DefaultCapacity_REF__ (System_Collections_Generic_List_ParticleType__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Monocle_ParticleType)** System_Collections_Generic_List_ParticleType__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_ParticleType__s_empty_REF__ (System_Collections_Generic_List_ParticleType__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(ParticleType)

extern /* public sealed */ int32_t System_Collections_Generic_List_ParticleType__get_Count(System_Collections_Generic_List_ParticleType_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_ParticleType__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_ParticleType_* this__);
extern /* public sealed */ Monocle_ParticleType* System_Collections_Generic_List_ParticleType__get_Item__System_Int32(System_Collections_Generic_List_ParticleType_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_ParticleType__set_Item__System_Int32_Monocle_ParticleType(System_Collections_Generic_List_ParticleType_* this__, int32_t index, Monocle_ParticleType* value);
extern /* public sealed */ void System_Collections_Generic_List_ParticleType__Add__Monocle_ParticleType(System_Collections_Generic_List_ParticleType_* this__, Monocle_ParticleType* item);
extern /* public sealed */ void System_Collections_Generic_List_ParticleType__Insert__System_Int32_Monocle_ParticleType(System_Collections_Generic_List_ParticleType_* this__, int32_t index, Monocle_ParticleType* item);
extern /* public sealed */ bool System_Collections_Generic_List_ParticleType__Remove__Monocle_ParticleType(System_Collections_Generic_List_ParticleType_* this__, Monocle_ParticleType* item);
extern /* public sealed */ void System_Collections_Generic_List_ParticleType__RemoveAt__System_Int32(System_Collections_Generic_List_ParticleType_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_ParticleType__Clear(System_Collections_Generic_List_ParticleType_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_ParticleType__Contains__Monocle_ParticleType(System_Collections_Generic_List_ParticleType_* this__, Monocle_ParticleType* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_ParticleType__IndexOf__Monocle_ParticleType(System_Collections_Generic_List_ParticleType_* this__, Monocle_ParticleType* item);
extern /* public sealed */ void System_Collections_Generic_List_ParticleType__CopyTo__System_Array__Monocle_ParticleType_System_Int32(System_Collections_Generic_List_ParticleType_* this__, il2c_arraytype(Monocle_ParticleType)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_ParticleType_* System_Collections_Generic_List_ParticleType__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_ParticleType_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_ParticleType__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_ParticleType_* this__);
extern /* public */ void System_Collections_Generic_List_ParticleType___ctor(System_Collections_Generic_List_ParticleType_* this__);
extern /* public */ void System_Collections_Generic_List_ParticleType___ctor__System_Int32(System_Collections_Generic_List_ParticleType_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_List_ParticleType__Grow__System_Int32(System_Collections_Generic_List_ParticleType_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_ParticleType__set_Capacity__System_Int32(System_Collections_Generic_List_ParticleType_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
