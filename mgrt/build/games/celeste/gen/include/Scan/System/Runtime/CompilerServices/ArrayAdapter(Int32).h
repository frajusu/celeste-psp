// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32_ System_Runtime_CompilerServices_ArrayAdapter_Int32_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Int32__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.CompilerServices.ArrayAdapter(Int32)

// [1-1-2] Class layout
/* public sealed class */ struct System_Runtime_CompilerServices_ArrayAdapter_Int32_
{
    System_Runtime_CompilerServices_ArrayAdapter_Int32__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Int32__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Int32___;
    System_Collections_Generic_ICollection_Int32__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Int32___;
    System_Collections_Generic_IEnumerable_Int32__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Int32___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Int32__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Int32___;
    System_Collections_Generic_IReadOnlyCollection_Int32__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Int32___;
    il2c_arraytype(System_Int32)* _array;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Runtime_CompilerServices_ArrayAdapter_Int32__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_CompilerServices_ArrayAdapter_Int32_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArrayAdapter(Int32)

extern /* public sealed */ int32_t System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Count(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__);
extern /* public sealed */ bool System_Runtime_CompilerServices_ArrayAdapter_Int32__get_IsReadOnly(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__);
extern /* public sealed */ int32_t System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Item__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t index);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Int32__set_Item__System_Int32_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t index, int32_t value);
extern /* public sealed */ int32_t System_Runtime_CompilerServices_ArrayAdapter_Int32__IndexOf__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t item);
extern /* public sealed */ bool System_Runtime_CompilerServices_ArrayAdapter_Int32__Contains__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t item);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Int32__CopyTo__System_Array__System_Int32_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, il2c_arraytype(System_Int32)* array, int32_t arrayIndex);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Int32__Add__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t item);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Int32__Clear(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Int32__Insert__System_Int32_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t index, int32_t item);
extern /* public sealed */ bool System_Runtime_CompilerServices_ArrayAdapter_Int32__Remove__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t item);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Int32__RemoveAt__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t index);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Int32_* System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_IEnumerable_GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__);
extern /* public static sealed */ System_Runtime_CompilerServices_ArrayAdapter_Int32_* System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32(il2c_arraytype(System_Int32)* array);
extern /* private sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Int32___ctor__System_Array__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, il2c_arraytype(System_Int32)* array);

#endif

#ifdef __cplusplus
}
#endif
