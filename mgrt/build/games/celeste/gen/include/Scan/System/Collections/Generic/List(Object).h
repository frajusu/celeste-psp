// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Object_ System_Collections_Generic_List_Object_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Object__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Object)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Object_
{
    System_Collections_Generic_List_Object__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Object___;
    System_Collections_Generic_ICollection_Object__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Object___;
    System_Collections_Generic_IEnumerable_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Object___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Object___;
    System_Collections_Generic_IReadOnlyCollection_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Object___;
    il2c_arraytype(System_Object)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Object__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Object_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Object)

extern int32_t* System_Collections_Generic_List_Object__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Object__DefaultCapacity_REF__ (System_Collections_Generic_List_Object__DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Object)** System_Collections_Generic_List_Object__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Object__s_empty_REF__ (System_Collections_Generic_List_Object__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Object)

extern /* public sealed */ int32_t System_Collections_Generic_List_Object__get_Count(System_Collections_Generic_List_Object_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Object__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Object_* this__);
extern /* public sealed */ System_Object* System_Collections_Generic_List_Object__get_Item__System_Int32(System_Collections_Generic_List_Object_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Object__set_Item__System_Int32_System_Object(System_Collections_Generic_List_Object_* this__, int32_t index, System_Object* value);
extern /* public sealed */ void System_Collections_Generic_List_Object__Add__System_Object(System_Collections_Generic_List_Object_* this__, System_Object* item);
extern /* public sealed */ void System_Collections_Generic_List_Object__Insert__System_Int32_System_Object(System_Collections_Generic_List_Object_* this__, int32_t index, System_Object* item);
extern /* public sealed */ bool System_Collections_Generic_List_Object__Remove__System_Object(System_Collections_Generic_List_Object_* this__, System_Object* item);
extern /* public sealed */ void System_Collections_Generic_List_Object__RemoveAt__System_Int32(System_Collections_Generic_List_Object_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Object__Clear(System_Collections_Generic_List_Object_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Object__Contains__System_Object(System_Collections_Generic_List_Object_* this__, System_Object* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Object__IndexOf__System_Object(System_Collections_Generic_List_Object_* this__, System_Object* item);
extern /* public sealed */ void System_Collections_Generic_List_Object__CopyTo__System_Array__System_Object_System_Int32(System_Collections_Generic_List_Object_* this__, il2c_arraytype(System_Object)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Object_* System_Collections_Generic_List_Object__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Object_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Object__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Object_* this__);
extern /* public */ void System_Collections_Generic_List_Object___ctor(System_Collections_Generic_List_Object_* this__);
extern /* public */ System_Collections_Generic_List_Object__Enumerator System_Collections_Generic_List_Object__GetEnumerator(System_Collections_Generic_List_Object_* this__);
extern /* public */ void System_Collections_Generic_List_Object___ctor__System_Collections_Generic_IEnumerable_Object_(System_Collections_Generic_List_Object_* this__, System_Collections_Generic_IEnumerable_Object_* collection);
extern /* public */ void System_Collections_Generic_List_Object___ctor__System_Int32(System_Collections_Generic_List_Object_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_List_Object__Grow__System_Int32(System_Collections_Generic_List_Object_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Object__set_Capacity__System_Int32(System_Collections_Generic_List_Object_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
