// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_SoundSource_ System_Collections_Generic_List_SoundSource_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_SoundSource__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(SoundSource)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_SoundSource_
{
    System_Collections_Generic_List_SoundSource__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_SoundSource__VTABLE_DECL__* vptr_System_Collections_Generic_IList_SoundSource___;
    System_Collections_Generic_ICollection_SoundSource__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_SoundSource___;
    System_Collections_Generic_IEnumerable_SoundSource__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_SoundSource___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_SoundSource__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_SoundSource___;
    System_Collections_Generic_IReadOnlyCollection_SoundSource__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_SoundSource___;
    il2c_arraytype(Celeste_SoundSource)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_SoundSource__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_SoundSource_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(SoundSource)

extern int32_t* System_Collections_Generic_List_SoundSource__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_SoundSource__DefaultCapacity_REF__ (System_Collections_Generic_List_SoundSource__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_SoundSource)** System_Collections_Generic_List_SoundSource__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_SoundSource__s_empty_REF__ (System_Collections_Generic_List_SoundSource__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(SoundSource)

extern /* public sealed */ int32_t System_Collections_Generic_List_SoundSource__get_Count(System_Collections_Generic_List_SoundSource_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_SoundSource__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_SoundSource_* this__);
extern /* public sealed */ Celeste_SoundSource* System_Collections_Generic_List_SoundSource__get_Item__System_Int32(System_Collections_Generic_List_SoundSource_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_SoundSource__set_Item__System_Int32_Celeste_SoundSource(System_Collections_Generic_List_SoundSource_* this__, int32_t index, Celeste_SoundSource* value);
extern /* public sealed */ void System_Collections_Generic_List_SoundSource__Add__Celeste_SoundSource(System_Collections_Generic_List_SoundSource_* this__, Celeste_SoundSource* item);
extern /* public sealed */ void System_Collections_Generic_List_SoundSource__Insert__System_Int32_Celeste_SoundSource(System_Collections_Generic_List_SoundSource_* this__, int32_t index, Celeste_SoundSource* item);
extern /* public sealed */ bool System_Collections_Generic_List_SoundSource__Remove__Celeste_SoundSource(System_Collections_Generic_List_SoundSource_* this__, Celeste_SoundSource* item);
extern /* public sealed */ void System_Collections_Generic_List_SoundSource__RemoveAt__System_Int32(System_Collections_Generic_List_SoundSource_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_SoundSource__Clear(System_Collections_Generic_List_SoundSource_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_SoundSource__Contains__Celeste_SoundSource(System_Collections_Generic_List_SoundSource_* this__, Celeste_SoundSource* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_SoundSource__IndexOf__Celeste_SoundSource(System_Collections_Generic_List_SoundSource_* this__, Celeste_SoundSource* item);
extern /* public sealed */ void System_Collections_Generic_List_SoundSource__CopyTo__System_Array__Celeste_SoundSource_System_Int32(System_Collections_Generic_List_SoundSource_* this__, il2c_arraytype(Celeste_SoundSource)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_SoundSource_* System_Collections_Generic_List_SoundSource__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_SoundSource_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_SoundSource__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_SoundSource_* this__);
extern /* public */ void System_Collections_Generic_List_SoundSource___ctor(System_Collections_Generic_List_SoundSource_* this__);
extern /* public */ void System_Collections_Generic_List_SoundSource___ctor__System_Int32(System_Collections_Generic_List_SoundSource_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_List_SoundSource__Grow__System_Int32(System_Collections_Generic_List_SoundSource_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_SoundSource__set_Capacity__System_Int32(System_Collections_Generic_List_SoundSource_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
