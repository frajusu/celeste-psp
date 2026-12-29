// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Rectangle_ System_Collections_Generic_List_Rectangle_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Rectangle__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Rectangle)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Rectangle_
{
    System_Collections_Generic_List_Rectangle__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Rectangle__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Rectangle___;
    System_Collections_Generic_ICollection_Rectangle__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Rectangle___;
    System_Collections_Generic_IEnumerable_Rectangle__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Rectangle___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Rectangle__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Rectangle___;
    System_Collections_Generic_IReadOnlyCollection_Rectangle__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Rectangle___;
    il2c_arraytype(Microsoft_Xna_Framework_Rectangle)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Rectangle__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Rectangle_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Rectangle)

extern int32_t* System_Collections_Generic_List_Rectangle__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Rectangle__DefaultCapacity_REF__ (System_Collections_Generic_List_Rectangle__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Rectangle)** System_Collections_Generic_List_Rectangle__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Rectangle__s_empty_REF__ (System_Collections_Generic_List_Rectangle__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Rectangle)

extern /* public sealed */ int32_t System_Collections_Generic_List_Rectangle__get_Count(System_Collections_Generic_List_Rectangle_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Rectangle__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Rectangle_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Rectangle System_Collections_Generic_List_Rectangle__get_Item__System_Int32(System_Collections_Generic_List_Rectangle_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Rectangle__set_Item__System_Int32_Microsoft_Xna_Framework_Rectangle(System_Collections_Generic_List_Rectangle_* this__, int32_t index, Microsoft_Xna_Framework_Rectangle value);
extern /* public sealed */ void System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(System_Collections_Generic_List_Rectangle_* this__, Microsoft_Xna_Framework_Rectangle item);
extern /* public sealed */ void System_Collections_Generic_List_Rectangle__Insert__System_Int32_Microsoft_Xna_Framework_Rectangle(System_Collections_Generic_List_Rectangle_* this__, int32_t index, Microsoft_Xna_Framework_Rectangle item);
extern /* public sealed */ bool System_Collections_Generic_List_Rectangle__Remove__Microsoft_Xna_Framework_Rectangle(System_Collections_Generic_List_Rectangle_* this__, Microsoft_Xna_Framework_Rectangle item);
extern /* public sealed */ void System_Collections_Generic_List_Rectangle__RemoveAt__System_Int32(System_Collections_Generic_List_Rectangle_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Rectangle__Clear(System_Collections_Generic_List_Rectangle_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Rectangle__Contains__Microsoft_Xna_Framework_Rectangle(System_Collections_Generic_List_Rectangle_* this__, Microsoft_Xna_Framework_Rectangle item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Rectangle__IndexOf__Microsoft_Xna_Framework_Rectangle(System_Collections_Generic_List_Rectangle_* this__, Microsoft_Xna_Framework_Rectangle item);
extern /* public sealed */ void System_Collections_Generic_List_Rectangle__CopyTo__System_Array__Microsoft_Xna_Framework_Rectangle_System_Int32(System_Collections_Generic_List_Rectangle_* this__, il2c_arraytype(Microsoft_Xna_Framework_Rectangle)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Rectangle_* System_Collections_Generic_List_Rectangle__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Rectangle_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Rectangle__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Rectangle_* this__);
extern /* public */ System_Collections_Generic_List_Rectangle__Enumerator System_Collections_Generic_List_Rectangle__GetEnumerator(System_Collections_Generic_List_Rectangle_* this__);
extern /* public */ void System_Collections_Generic_List_Rectangle___ctor(System_Collections_Generic_List_Rectangle_* this__);
extern /* private */ void System_Collections_Generic_List_Rectangle__Grow__System_Int32(System_Collections_Generic_List_Rectangle_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Rectangle__set_Capacity__System_Int32(System_Collections_Generic_List_Rectangle_* this__, int32_t value);
extern /* public */ void System_Collections_Generic_List_Rectangle___ctor__System_Int32(System_Collections_Generic_List_Rectangle_* this__, int32_t capacity);

#endif

#ifdef __cplusplus
}
#endif
