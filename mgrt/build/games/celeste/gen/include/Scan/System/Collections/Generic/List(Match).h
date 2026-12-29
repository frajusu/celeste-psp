// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Match_ System_Collections_Generic_List_Match_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Match__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Match)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Match_
{
    System_Collections_Generic_List_Match__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Match__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Match___;
    System_Collections_Generic_ICollection_Match__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Match___;
    System_Collections_Generic_IEnumerable_Match__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Match___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Match__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Match___;
    System_Collections_Generic_IReadOnlyCollection_Match__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Match___;
    il2c_arraytype(System_Text_RegularExpressions_Match)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Match__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Match_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Match)

extern int32_t* System_Collections_Generic_List_Match__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Match__DefaultCapacity_REF__ (System_Collections_Generic_List_Match__DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Text_RegularExpressions_Match)** System_Collections_Generic_List_Match__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Match__s_empty_REF__ (System_Collections_Generic_List_Match__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Match)

extern /* public sealed */ int32_t System_Collections_Generic_List_Match__get_Count(System_Collections_Generic_List_Match_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Match__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Match_* this__);
extern /* public sealed */ System_Text_RegularExpressions_Match* System_Collections_Generic_List_Match__get_Item__System_Int32(System_Collections_Generic_List_Match_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Match__set_Item__System_Int32_System_Text_RegularExpressions_Match(System_Collections_Generic_List_Match_* this__, int32_t index, System_Text_RegularExpressions_Match* value);
extern /* public sealed */ void System_Collections_Generic_List_Match__Add__System_Text_RegularExpressions_Match(System_Collections_Generic_List_Match_* this__, System_Text_RegularExpressions_Match* item);
extern /* public sealed */ void System_Collections_Generic_List_Match__Insert__System_Int32_System_Text_RegularExpressions_Match(System_Collections_Generic_List_Match_* this__, int32_t index, System_Text_RegularExpressions_Match* item);
extern /* public sealed */ bool System_Collections_Generic_List_Match__Remove__System_Text_RegularExpressions_Match(System_Collections_Generic_List_Match_* this__, System_Text_RegularExpressions_Match* item);
extern /* public sealed */ void System_Collections_Generic_List_Match__RemoveAt__System_Int32(System_Collections_Generic_List_Match_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Match__Clear(System_Collections_Generic_List_Match_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Match__Contains__System_Text_RegularExpressions_Match(System_Collections_Generic_List_Match_* this__, System_Text_RegularExpressions_Match* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Match__IndexOf__System_Text_RegularExpressions_Match(System_Collections_Generic_List_Match_* this__, System_Text_RegularExpressions_Match* item);
extern /* public sealed */ void System_Collections_Generic_List_Match__CopyTo__System_Array__System_Text_RegularExpressions_Match_System_Int32(System_Collections_Generic_List_Match_* this__, il2c_arraytype(System_Text_RegularExpressions_Match)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Match_* System_Collections_Generic_List_Match__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Match_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Match__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Match_* this__);
extern /* private */ void System_Collections_Generic_List_Match__Grow__System_Int32(System_Collections_Generic_List_Match_* this__, int32_t min);
extern /* public */ System_Collections_Generic_List_Match__Enumerator System_Collections_Generic_List_Match__GetEnumerator(System_Collections_Generic_List_Match_* this__);
extern /* public */ void System_Collections_Generic_List_Match__set_Capacity__System_Int32(System_Collections_Generic_List_Match_* this__, int32_t value);
extern /* public */ void System_Collections_Generic_List_Match___ctor(System_Collections_Generic_List_Match_* this__);

#endif

#ifdef __cplusplus
}
#endif
