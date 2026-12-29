// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Vector2_ System_Collections_Generic_List_Vector2_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Vector2__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Vector2)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Vector2_
{
    System_Collections_Generic_List_Vector2__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Vector2__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Vector2___;
    System_Collections_Generic_ICollection_Vector2__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Vector2___;
    System_Collections_Generic_IEnumerable_Vector2__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Vector2___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Vector2__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Vector2___;
    System_Collections_Generic_IReadOnlyCollection_Vector2__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Vector2___;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Vector2__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Vector2_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Vector2)

extern int32_t* System_Collections_Generic_List_Vector2__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Vector2__DefaultCapacity_REF__ (System_Collections_Generic_List_Vector2__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Vector2)** System_Collections_Generic_List_Vector2__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Vector2__s_empty_REF__ (System_Collections_Generic_List_Vector2__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Vector2)

extern /* public sealed */ int32_t System_Collections_Generic_List_Vector2__get_Count(System_Collections_Generic_List_Vector2_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Vector2__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Vector2_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Vector2 System_Collections_Generic_List_Vector2__get_Item__System_Int32(System_Collections_Generic_List_Vector2_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(System_Collections_Generic_List_Vector2_* this__, int32_t index, Microsoft_Xna_Framework_Vector2 value);
extern /* public sealed */ void System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(System_Collections_Generic_List_Vector2_* this__, Microsoft_Xna_Framework_Vector2 item);
extern /* public sealed */ void System_Collections_Generic_List_Vector2__Insert__System_Int32_Microsoft_Xna_Framework_Vector2(System_Collections_Generic_List_Vector2_* this__, int32_t index, Microsoft_Xna_Framework_Vector2 item);
extern /* public sealed */ bool System_Collections_Generic_List_Vector2__Remove__Microsoft_Xna_Framework_Vector2(System_Collections_Generic_List_Vector2_* this__, Microsoft_Xna_Framework_Vector2 item);
extern /* public sealed */ void System_Collections_Generic_List_Vector2__RemoveAt__System_Int32(System_Collections_Generic_List_Vector2_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Vector2__Clear(System_Collections_Generic_List_Vector2_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Vector2__Contains__Microsoft_Xna_Framework_Vector2(System_Collections_Generic_List_Vector2_* this__, Microsoft_Xna_Framework_Vector2 item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Vector2__IndexOf__Microsoft_Xna_Framework_Vector2(System_Collections_Generic_List_Vector2_* this__, Microsoft_Xna_Framework_Vector2 item);
extern /* public sealed */ void System_Collections_Generic_List_Vector2__CopyTo__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32(System_Collections_Generic_List_Vector2_* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Vector2_* System_Collections_Generic_List_Vector2__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Vector2_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Vector2__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Vector2_* this__);
extern /* public */ void System_Collections_Generic_List_Vector2___ctor(System_Collections_Generic_List_Vector2_* this__);
extern /* public */ System_Collections_Generic_List_Vector2__Enumerator System_Collections_Generic_List_Vector2__GetEnumerator(System_Collections_Generic_List_Vector2_* this__);
extern /* public */ void System_Collections_Generic_List_Vector2__Reverse(System_Collections_Generic_List_Vector2_* this__);
extern /* public */ void System_Collections_Generic_List_Vector2___ctor__System_Collections_Generic_IEnumerable_Vector2_(System_Collections_Generic_List_Vector2_* this__, System_Collections_Generic_IEnumerable_Vector2_* collection);
extern /* private */ void System_Collections_Generic_List_Vector2__Grow__System_Int32(System_Collections_Generic_List_Vector2_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Vector2___ctor__System_Int32(System_Collections_Generic_List_Vector2_* this__, int32_t capacity);
extern /* public */ void System_Collections_Generic_List_Vector2__set_Capacity__System_Int32(System_Collections_Generic_List_Vector2_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
