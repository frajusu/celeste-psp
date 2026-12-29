// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Stack_Entity__ System_Collections_Generic_List_Stack_Entity__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Stack_Entity___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Stack(Entity))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Stack_Entity__
{
    System_Collections_Generic_List_Stack_Entity___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Stack_Entity___VTABLE_DECL__* vptr_System_Collections_Generic_IList_Stack_Entity____;
    System_Collections_Generic_ICollection_Stack_Entity___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Stack_Entity____;
    System_Collections_Generic_IEnumerable_Stack_Entity___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Stack_Entity____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Stack_Entity___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Stack_Entity____;
    System_Collections_Generic_IReadOnlyCollection_Stack_Entity___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Stack_Entity____;
    il2c_arraytype(System_Collections_Generic_Stack_Entity_)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Stack_Entity___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Stack_Entity__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Stack(Entity))

extern int32_t* System_Collections_Generic_List_Stack_Entity___DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Stack_Entity___DefaultCapacity_REF__ (System_Collections_Generic_List_Stack_Entity___DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Collections_Generic_Stack_Entity_)** System_Collections_Generic_List_Stack_Entity___s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Stack_Entity___s_empty_REF__ (System_Collections_Generic_List_Stack_Entity___s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Stack(Entity))

extern /* public sealed */ int32_t System_Collections_Generic_List_Stack_Entity___get_Count(System_Collections_Generic_List_Stack_Entity__* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Stack_Entity___System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Stack_Entity__* this__);
extern /* public sealed */ System_Collections_Generic_Stack_Entity_* System_Collections_Generic_List_Stack_Entity___get_Item__System_Int32(System_Collections_Generic_List_Stack_Entity__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Stack_Entity___set_Item__System_Int32_System_Collections_Generic_Stack_Entity_(System_Collections_Generic_List_Stack_Entity__* this__, int32_t index, System_Collections_Generic_Stack_Entity_* value);
extern /* public sealed */ void System_Collections_Generic_List_Stack_Entity___Add__System_Collections_Generic_Stack_Entity_(System_Collections_Generic_List_Stack_Entity__* this__, System_Collections_Generic_Stack_Entity_* item);
extern /* public sealed */ void System_Collections_Generic_List_Stack_Entity___Insert__System_Int32_System_Collections_Generic_Stack_Entity_(System_Collections_Generic_List_Stack_Entity__* this__, int32_t index, System_Collections_Generic_Stack_Entity_* item);
extern /* public sealed */ bool System_Collections_Generic_List_Stack_Entity___Remove__System_Collections_Generic_Stack_Entity_(System_Collections_Generic_List_Stack_Entity__* this__, System_Collections_Generic_Stack_Entity_* item);
extern /* public sealed */ void System_Collections_Generic_List_Stack_Entity___RemoveAt__System_Int32(System_Collections_Generic_List_Stack_Entity__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Stack_Entity___Clear(System_Collections_Generic_List_Stack_Entity__* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Stack_Entity___Contains__System_Collections_Generic_Stack_Entity_(System_Collections_Generic_List_Stack_Entity__* this__, System_Collections_Generic_Stack_Entity_* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Stack_Entity___IndexOf__System_Collections_Generic_Stack_Entity_(System_Collections_Generic_List_Stack_Entity__* this__, System_Collections_Generic_Stack_Entity_* item);
extern /* public sealed */ void System_Collections_Generic_List_Stack_Entity___CopyTo__System_Array__System_Collections_Generic_Stack_Entity__System_Int32(System_Collections_Generic_List_Stack_Entity__* this__, il2c_arraytype(System_Collections_Generic_Stack_Entity_)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Stack_Entity__* System_Collections_Generic_List_Stack_Entity___System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Stack_Entity__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Stack_Entity___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Stack_Entity__* this__);
extern /* public */ void System_Collections_Generic_List_Stack_Entity____ctor__System_Int32(System_Collections_Generic_List_Stack_Entity__* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_List_Stack_Entity___Grow__System_Int32(System_Collections_Generic_List_Stack_Entity__* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Stack_Entity___set_Capacity__System_Int32(System_Collections_Generic_List_Stack_Entity__* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
