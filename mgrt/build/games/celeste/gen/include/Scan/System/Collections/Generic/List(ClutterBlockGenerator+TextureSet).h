// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_
{
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_ClutterBlockGenerator_TextureSet__VTABLE_DECL__* vptr_System_Collections_Generic_IList_ClutterBlockGenerator_TextureSet___;
    System_Collections_Generic_ICollection_ClutterBlockGenerator_TextureSet__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_ClutterBlockGenerator_TextureSet___;
    System_Collections_Generic_IEnumerable_ClutterBlockGenerator_TextureSet__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_ClutterBlockGenerator_TextureSet___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_ClutterBlockGenerator_TextureSet__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_ClutterBlockGenerator_TextureSet___;
    System_Collections_Generic_IReadOnlyCollection_ClutterBlockGenerator_TextureSet__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_ClutterBlockGenerator_TextureSet___;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)

extern int32_t* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity_REF__ (System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)** System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_REF__ (System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)

extern /* public sealed */ int32_t System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Count(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__);
extern /* public sealed */ Celeste_ClutterBlockGenerator_TextureSet* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Item__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Item__System_Int32_Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t index, Celeste_ClutterBlockGenerator_TextureSet* value);
extern /* public sealed */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Add__Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, Celeste_ClutterBlockGenerator_TextureSet* item);
extern /* public sealed */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Insert__System_Int32_Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t index, Celeste_ClutterBlockGenerator_TextureSet* item);
extern /* public sealed */ bool System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Remove__Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, Celeste_ClutterBlockGenerator_TextureSet* item);
extern /* public sealed */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__RemoveAt__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Clear(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Contains__Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, Celeste_ClutterBlockGenerator_TextureSet* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__IndexOf__Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, Celeste_ClutterBlockGenerator_TextureSet* item);
extern /* public sealed */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__CopyTo__System_Array__Celeste_ClutterBlockGenerator_TextureSet_System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_ClutterBlockGenerator_TextureSet_* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__);
extern /* public */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___ctor(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__);
extern /* public */ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__GetEnumerator(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__);
extern /* public */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Sort__System_Comparison_ClutterBlockGenerator_TextureSet_(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, System_Comparison_ClutterBlockGenerator_TextureSet_* comparison);
extern /* private */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Grow__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Capacity__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
