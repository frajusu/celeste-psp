// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_ModelBone_ System_Collections_Generic_List_ModelBone_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_ModelBone__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(ModelBone)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_ModelBone_
{
    System_Collections_Generic_List_ModelBone__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_ModelBone__VTABLE_DECL__* vptr_System_Collections_Generic_IList_ModelBone___;
    System_Collections_Generic_ICollection_ModelBone__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_ModelBone___;
    System_Collections_Generic_IEnumerable_ModelBone__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_ModelBone___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_ModelBone__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_ModelBone___;
    System_Collections_Generic_IReadOnlyCollection_ModelBone__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_ModelBone___;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelBone)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_ModelBone__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_ModelBone_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(ModelBone)

extern int32_t* System_Collections_Generic_List_ModelBone__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_ModelBone__DefaultCapacity_REF__ (System_Collections_Generic_List_ModelBone__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelBone)** System_Collections_Generic_List_ModelBone__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_ModelBone__s_empty_REF__ (System_Collections_Generic_List_ModelBone__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(ModelBone)

extern /* public sealed */ int32_t System_Collections_Generic_List_ModelBone__get_Count(System_Collections_Generic_List_ModelBone_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_ModelBone__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_ModelBone_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_ModelBone* System_Collections_Generic_List_ModelBone__get_Item__System_Int32(System_Collections_Generic_List_ModelBone_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_ModelBone__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_Generic_List_ModelBone_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_ModelBone* value);
extern /* public sealed */ void System_Collections_Generic_List_ModelBone__Add__Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_Generic_List_ModelBone_* this__, Microsoft_Xna_Framework_Graphics_ModelBone* item);
extern /* public sealed */ void System_Collections_Generic_List_ModelBone__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_Generic_List_ModelBone_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_ModelBone* item);
extern /* public sealed */ bool System_Collections_Generic_List_ModelBone__Remove__Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_Generic_List_ModelBone_* this__, Microsoft_Xna_Framework_Graphics_ModelBone* item);
extern /* public sealed */ void System_Collections_Generic_List_ModelBone__RemoveAt__System_Int32(System_Collections_Generic_List_ModelBone_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_ModelBone__Clear(System_Collections_Generic_List_ModelBone_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_ModelBone__Contains__Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_Generic_List_ModelBone_* this__, Microsoft_Xna_Framework_Graphics_ModelBone* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_ModelBone__IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_Generic_List_ModelBone_* this__, Microsoft_Xna_Framework_Graphics_ModelBone* item);
extern /* public sealed */ void System_Collections_Generic_List_ModelBone__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32(System_Collections_Generic_List_ModelBone_* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelBone)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_ModelBone_* System_Collections_Generic_List_ModelBone__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_ModelBone_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_ModelBone__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_ModelBone_* this__);
extern /* private */ void System_Collections_Generic_List_ModelBone__Grow__System_Int32(System_Collections_Generic_List_ModelBone_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_ModelBone___ctor__System_Int32(System_Collections_Generic_List_ModelBone_* this__, int32_t capacity);
extern /* public */ void System_Collections_Generic_List_ModelBone__set_Capacity__System_Int32(System_Collections_Generic_List_ModelBone_* this__, int32_t value);
extern /* public */ void System_Collections_Generic_List_ModelBone___ctor(System_Collections_Generic_List_ModelBone_* this__);

#endif

#ifdef __cplusplus
}
#endif
