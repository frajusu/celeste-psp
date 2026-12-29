// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_Runtime_CompilerServices_ArrayAdapter_Object_ System_Runtime_CompilerServices_ArrayAdapter_Object_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Object__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.CompilerServices.ArrayAdapter(Object)

// [1-1-2] Class layout
/* public sealed class */ struct System_Runtime_CompilerServices_ArrayAdapter_Object_
{
    System_Runtime_CompilerServices_ArrayAdapter_Object__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Object___;
    System_Collections_Generic_ICollection_Object__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Object___;
    System_Collections_Generic_IEnumerable_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Object___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Object___;
    System_Collections_Generic_IReadOnlyCollection_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Object___;
    il2c_arraytype(System_Object)* _array;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Runtime_CompilerServices_ArrayAdapter_Object__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_CompilerServices_ArrayAdapter_Object_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArrayAdapter(Object)

extern /* public sealed */ int32_t System_Runtime_CompilerServices_ArrayAdapter_Object__get_Count(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__);
extern /* public sealed */ bool System_Runtime_CompilerServices_ArrayAdapter_Object__get_IsReadOnly(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__);
extern /* public sealed */ System_Object* System_Runtime_CompilerServices_ArrayAdapter_Object__get_Item__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, int32_t index);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Object__set_Item__System_Int32_System_Object(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, int32_t index, System_Object* value);
extern /* public sealed */ int32_t System_Runtime_CompilerServices_ArrayAdapter_Object__IndexOf__System_Object(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, System_Object* item);
extern /* public sealed */ bool System_Runtime_CompilerServices_ArrayAdapter_Object__Contains__System_Object(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, System_Object* item);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Object__CopyTo__System_Array__System_Object_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, il2c_arraytype(System_Object)* array, int32_t arrayIndex);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Object__Add__System_Object(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, System_Object* item);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Object__Clear(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Object__Insert__System_Int32_System_Object(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, int32_t index, System_Object* item);
extern /* public sealed */ bool System_Runtime_CompilerServices_ArrayAdapter_Object__Remove__System_Object(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, System_Object* item);
extern /* public sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Object__RemoveAt__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, int32_t index);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Object_* System_Runtime_CompilerServices_ArrayAdapter_Object__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Runtime_CompilerServices_ArrayAdapter_Object__System_Collections_IEnumerable_GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__);
extern /* public static sealed */ System_Runtime_CompilerServices_ArrayAdapter_Object_* System_Runtime_CompilerServices_ArrayAdapter_Object__Wrap__System_Array__System_Object(il2c_arraytype(System_Object)* array);
extern /* private sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Object___ctor__System_Array__System_Object(System_Runtime_CompilerServices_ArrayAdapter_Object_* this__, il2c_arraytype(System_Object)* array);

#endif

#ifdef __cplusplus
}
#endif
