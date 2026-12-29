// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Effect_ System_Collections_ObjectModel_ReadOnlyCollection_Effect_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_Effect__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.ObjectModel.ReadOnlyCollection(Effect)

// [1-1-2] Class layout
/* public class */ struct System_Collections_ObjectModel_ReadOnlyCollection_Effect_
{
    System_Collections_ObjectModel_ReadOnlyCollection_Effect__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Effect___;
    System_Collections_Generic_ICollection_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Effect___;
    System_Collections_Generic_IEnumerable_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Effect___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Effect___;
    System_Collections_Generic_IReadOnlyCollection_Effect__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Effect___;
    System_Collections_Generic_IList_Effect_* list;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_ObjectModel_ReadOnlyCollection_Effect__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_ObjectModel_ReadOnlyCollection_Effect_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.ObjectModel.ReadOnlyCollection(Effect)

extern /* public sealed */ int32_t System_Collections_ObjectModel_ReadOnlyCollection_Effect__get_Count(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_Effect* System_Collections_ObjectModel_ReadOnlyCollection_Effect__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, int32_t index);
extern /* private sealed */ Microsoft_Xna_Framework_Graphics_Effect* System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_IList_T__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, int32_t index);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Effect(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_Effect* value);
extern /* private sealed */ bool System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__);
extern /* public sealed */ bool System_Collections_ObjectModel_ReadOnlyCollection_Effect__Contains__Microsoft_Xna_Framework_Graphics_Effect(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, Microsoft_Xna_Framework_Graphics_Effect* value);
extern /* public sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_Effect__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_Effect_System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_Effect)* array, int32_t index);
extern /* public sealed */ System_Collections_Generic_IEnumerator_Effect_* System_Collections_ObjectModel_ReadOnlyCollection_Effect__GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_IEnumerable_GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__);
extern /* public sealed */ int32_t System_Collections_ObjectModel_ReadOnlyCollection_Effect__IndexOf__Microsoft_Xna_Framework_Graphics_Effect(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, Microsoft_Xna_Framework_Graphics_Effect* value);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_Effect(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, Microsoft_Xna_Framework_Graphics_Effect* value);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_ICollection_T__Clear(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_Effect(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_Effect* value);
extern /* private sealed */ bool System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_Effect(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, Microsoft_Xna_Framework_Graphics_Effect* value);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_Effect__System_Collections_Generic_IList_T__RemoveAt__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, int32_t index);
extern /* public */ void System_Collections_ObjectModel_ReadOnlyCollection_Effect___ctor__System_Collections_Generic_IList_Effect_(System_Collections_ObjectModel_ReadOnlyCollection_Effect_* this__, System_Collections_Generic_IList_Effect_* list);

#endif

#ifdef __cplusplus
}
#endif
