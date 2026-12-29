// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Tuple_Char_Func_Boolean___ System_Collections_Generic_List_Tuple_Char_Func_Boolean___;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Tuple_Char_Func_Boolean____VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Tuple(Char,Func(Boolean)))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Tuple_Char_Func_Boolean___
{
    System_Collections_Generic_List_Tuple_Char_Func_Boolean____VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Tuple_Char_Func_Boolean____VTABLE_DECL__* vptr_System_Collections_Generic_IList_Tuple_Char_Func_Boolean_____;
    System_Collections_Generic_ICollection_Tuple_Char_Func_Boolean____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Tuple_Char_Func_Boolean_____;
    System_Collections_Generic_IEnumerable_Tuple_Char_Func_Boolean____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Tuple_Char_Func_Boolean_____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Tuple_Char_Func_Boolean____VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Tuple_Char_Func_Boolean_____;
    System_Collections_Generic_IReadOnlyCollection_Tuple_Char_Func_Boolean____VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Tuple_Char_Func_Boolean_____;
    il2c_arraytype(System_Tuple_Char_Func_Boolean__)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Tuple_Char_Func_Boolean____VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Tuple_Char_Func_Boolean___);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Tuple(Char,Func(Boolean)))

extern int32_t* System_Collections_Generic_List_Tuple_Char_Func_Boolean____DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Tuple_Char_Func_Boolean____DefaultCapacity_REF__ (System_Collections_Generic_List_Tuple_Char_Func_Boolean____DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Tuple_Char_Func_Boolean__)** System_Collections_Generic_List_Tuple_Char_Func_Boolean____s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Tuple_Char_Func_Boolean____s_empty_REF__ (System_Collections_Generic_List_Tuple_Char_Func_Boolean____s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Tuple(Char,Func(Boolean)))

extern /* public sealed */ int32_t System_Collections_Generic_List_Tuple_Char_Func_Boolean____get_Count(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Tuple_Char_Func_Boolean____System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__);
extern /* public sealed */ System_Tuple_Char_Func_Boolean__* System_Collections_Generic_List_Tuple_Char_Func_Boolean____get_Item__System_Int32(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean____set_Item__System_Int32_System_Tuple_Char_Func_Boolean__(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, int32_t index, System_Tuple_Char_Func_Boolean__* value);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean____Add__System_Tuple_Char_Func_Boolean__(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, System_Tuple_Char_Func_Boolean__* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean____Insert__System_Int32_System_Tuple_Char_Func_Boolean__(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, int32_t index, System_Tuple_Char_Func_Boolean__* item);
extern /* public sealed */ bool System_Collections_Generic_List_Tuple_Char_Func_Boolean____Remove__System_Tuple_Char_Func_Boolean__(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, System_Tuple_Char_Func_Boolean__* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean____RemoveAt__System_Int32(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean____Clear(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Tuple_Char_Func_Boolean____Contains__System_Tuple_Char_Func_Boolean__(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, System_Tuple_Char_Func_Boolean__* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Tuple_Char_Func_Boolean____IndexOf__System_Tuple_Char_Func_Boolean__(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, System_Tuple_Char_Func_Boolean__* item);
extern /* public sealed */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean____CopyTo__System_Array__System_Tuple_Char_Func_Boolean___System_Int32(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, il2c_arraytype(System_Tuple_Char_Func_Boolean__)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Tuple_Char_Func_Boolean___* System_Collections_Generic_List_Tuple_Char_Func_Boolean____System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Tuple_Char_Func_Boolean____System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__);
extern /* public */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean_____ctor(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__);
extern /* public */ System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator System_Collections_Generic_List_Tuple_Char_Func_Boolean____GetEnumerator(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__);
extern /* private */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean____Grow__System_Int32(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Tuple_Char_Func_Boolean____set_Capacity__System_Int32(System_Collections_Generic_List_Tuple_Char_Func_Boolean___* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
