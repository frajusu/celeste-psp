// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Dictionary_String_String__ System_Collections_Generic_List_Dictionary_String_String__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Dictionary_String_String___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Dictionary(String,String))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Dictionary_String_String__
{
    System_Collections_Generic_List_Dictionary_String_String___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Dictionary_String_String___VTABLE_DECL__* vptr_System_Collections_Generic_IList_Dictionary_String_String____;
    System_Collections_Generic_ICollection_Dictionary_String_String___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Dictionary_String_String____;
    System_Collections_Generic_IEnumerable_Dictionary_String_String___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Dictionary_String_String____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Dictionary_String_String___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Dictionary_String_String____;
    System_Collections_Generic_IReadOnlyCollection_Dictionary_String_String___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Dictionary_String_String____;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_String_)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Dictionary_String_String___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Dictionary_String_String__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Dictionary(String,String))

extern int32_t* System_Collections_Generic_List_Dictionary_String_String___DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Dictionary_String_String___DefaultCapacity_REF__ (System_Collections_Generic_List_Dictionary_String_String___DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Collections_Generic_Dictionary_String_String_)** System_Collections_Generic_List_Dictionary_String_String___s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Dictionary_String_String___s_empty_REF__ (System_Collections_Generic_List_Dictionary_String_String___s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Dictionary(String,String))

extern /* public sealed */ int32_t System_Collections_Generic_List_Dictionary_String_String___get_Count(System_Collections_Generic_List_Dictionary_String_String__* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Dictionary_String_String___System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Dictionary_String_String__* this__);
extern /* public sealed */ System_Collections_Generic_Dictionary_String_String_* System_Collections_Generic_List_Dictionary_String_String___get_Item__System_Int32(System_Collections_Generic_List_Dictionary_String_String__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Dictionary_String_String___set_Item__System_Int32_System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_List_Dictionary_String_String__* this__, int32_t index, System_Collections_Generic_Dictionary_String_String_* value);
extern /* public sealed */ void System_Collections_Generic_List_Dictionary_String_String___Add__System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_List_Dictionary_String_String__* this__, System_Collections_Generic_Dictionary_String_String_* item);
extern /* public sealed */ void System_Collections_Generic_List_Dictionary_String_String___Insert__System_Int32_System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_List_Dictionary_String_String__* this__, int32_t index, System_Collections_Generic_Dictionary_String_String_* item);
extern /* public sealed */ bool System_Collections_Generic_List_Dictionary_String_String___Remove__System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_List_Dictionary_String_String__* this__, System_Collections_Generic_Dictionary_String_String_* item);
extern /* public sealed */ void System_Collections_Generic_List_Dictionary_String_String___RemoveAt__System_Int32(System_Collections_Generic_List_Dictionary_String_String__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Dictionary_String_String___Clear(System_Collections_Generic_List_Dictionary_String_String__* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Dictionary_String_String___Contains__System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_List_Dictionary_String_String__* this__, System_Collections_Generic_Dictionary_String_String_* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Dictionary_String_String___IndexOf__System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_List_Dictionary_String_String__* this__, System_Collections_Generic_Dictionary_String_String_* item);
extern /* public sealed */ void System_Collections_Generic_List_Dictionary_String_String___CopyTo__System_Array__System_Collections_Generic_Dictionary_String_String__System_Int32(System_Collections_Generic_List_Dictionary_String_String__* this__, il2c_arraytype(System_Collections_Generic_Dictionary_String_String_)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Dictionary_String_String__* System_Collections_Generic_List_Dictionary_String_String___System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Dictionary_String_String__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Dictionary_String_String___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Dictionary_String_String__* this__);
extern /* public */ void System_Collections_Generic_List_Dictionary_String_String____ctor__System_Int32(System_Collections_Generic_List_Dictionary_String_String__* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_List_Dictionary_String_String___Grow__System_Int32(System_Collections_Generic_List_Dictionary_String_String__* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Dictionary_String_String___set_Capacity__System_Int32(System_Collections_Generic_List_Dictionary_String_String__* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
