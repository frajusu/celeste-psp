// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_ System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart)

// [1-1-2] Class layout
/* public class */ struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_
{
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_ModelMeshPart__VTABLE_DECL__* vptr_System_Collections_Generic_IList_ModelMeshPart___;
    System_Collections_Generic_ICollection_ModelMeshPart__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_ModelMeshPart___;
    System_Collections_Generic_IEnumerable_ModelMeshPart__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_ModelMeshPart___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_ModelMeshPart__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_ModelMeshPart___;
    System_Collections_Generic_IReadOnlyCollection_ModelMeshPart__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_ModelMeshPart___;
    System_Collections_Generic_IList_ModelMeshPart_* list;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart)

extern /* public sealed */ int32_t System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_ModelMeshPart* System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index);
extern /* private sealed */ Microsoft_Xna_Framework_Graphics_ModelMeshPart* System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value);
extern /* private sealed */ bool System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__);
extern /* public sealed */ bool System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value);
extern /* public sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelMeshPart)* array, int32_t index);
extern /* public sealed */ System_Collections_Generic_IEnumerator_ModelMeshPart_* System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_IEnumerable_GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__);
extern /* public sealed */ int32_t System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Clear(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value);
extern /* private sealed */ bool System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value);
extern /* private sealed */ void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__RemoveAt__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index);
extern /* public */ void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart___ctor__System_Collections_Generic_IList_ModelMeshPart_(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, System_Collections_Generic_IList_ModelMeshPart_* list);

#endif

#ifdef __cplusplus
}
#endif
