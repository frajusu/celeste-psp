// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Point_ System_Collections_Generic_List_Point_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Point__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Point)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Point_
{
    System_Collections_Generic_List_Point__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Point__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Point___;
    System_Collections_Generic_ICollection_Point__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Point___;
    System_Collections_Generic_IEnumerable_Point__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Point___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Point__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Point___;
    System_Collections_Generic_IReadOnlyCollection_Point__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Point___;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Point__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Point_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Point)

extern int32_t* System_Collections_Generic_List_Point__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Point__DefaultCapacity_REF__ (System_Collections_Generic_List_Point__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Point)** System_Collections_Generic_List_Point__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Point__s_empty_REF__ (System_Collections_Generic_List_Point__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Point)

extern /* public sealed */ int32_t System_Collections_Generic_List_Point__get_Count(System_Collections_Generic_List_Point_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Point__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Point_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Point System_Collections_Generic_List_Point__get_Item__System_Int32(System_Collections_Generic_List_Point_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Point__set_Item__System_Int32_Microsoft_Xna_Framework_Point(System_Collections_Generic_List_Point_* this__, int32_t index, Microsoft_Xna_Framework_Point value);
extern /* public sealed */ void System_Collections_Generic_List_Point__Add__Microsoft_Xna_Framework_Point(System_Collections_Generic_List_Point_* this__, Microsoft_Xna_Framework_Point item);
extern /* public sealed */ void System_Collections_Generic_List_Point__Insert__System_Int32_Microsoft_Xna_Framework_Point(System_Collections_Generic_List_Point_* this__, int32_t index, Microsoft_Xna_Framework_Point item);
extern /* public sealed */ bool System_Collections_Generic_List_Point__Remove__Microsoft_Xna_Framework_Point(System_Collections_Generic_List_Point_* this__, Microsoft_Xna_Framework_Point item);
extern /* public sealed */ void System_Collections_Generic_List_Point__RemoveAt__System_Int32(System_Collections_Generic_List_Point_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Point__Clear(System_Collections_Generic_List_Point_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Point__Contains__Microsoft_Xna_Framework_Point(System_Collections_Generic_List_Point_* this__, Microsoft_Xna_Framework_Point item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Point__IndexOf__Microsoft_Xna_Framework_Point(System_Collections_Generic_List_Point_* this__, Microsoft_Xna_Framework_Point item);
extern /* public sealed */ void System_Collections_Generic_List_Point__CopyTo__System_Array__Microsoft_Xna_Framework_Point_System_Int32(System_Collections_Generic_List_Point_* this__, il2c_arraytype(Microsoft_Xna_Framework_Point)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Point_* System_Collections_Generic_List_Point__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Point_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Point__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Point_* this__);
extern /* public */ void System_Collections_Generic_List_Point___ctor(System_Collections_Generic_List_Point_* this__);
extern /* public */ int32_t System_Collections_Generic_List_Point__BinarySearch__Microsoft_Xna_Framework_Point_System_Collections_Generic_IComparer_Point_(System_Collections_Generic_List_Point_* this__, Microsoft_Xna_Framework_Point item, System_Collections_Generic_IComparer_Point_* comparer);
extern /* public */ System_Collections_Generic_List_Point__Enumerator System_Collections_Generic_List_Point__GetEnumerator(System_Collections_Generic_List_Point_* this__);
extern /* private */ void System_Collections_Generic_List_Point__Grow__System_Int32(System_Collections_Generic_List_Point_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Point__set_Capacity__System_Int32(System_Collections_Generic_List_Point_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
