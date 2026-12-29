// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor_ System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.CompilerServices.ArraySortHelper(ClutterDoor)

// [1-1-2] Class layout
/* internal static class */ struct System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor_
{
    System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Runtime.CompilerServices.ArraySortHelper(ClutterDoor)

extern int32_t* System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__IntrosortSizeThreshold_HANDLER__(void);
/* private const */ #define System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__IntrosortSizeThreshold_REF__ (System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__IntrosortSizeThreshold_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArraySortHelper(ClutterDoor)

extern /* public static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__IntrospectiveSort__System_Array__Celeste_ClutterDoor_System_Int32_System_Int32_System_Comparison_ClutterDoor_(il2c_arraytype(Celeste_ClutterDoor)* keys, int32_t index, int32_t length, System_Comparison_ClutterDoor_* comparer);
extern /* private static sealed */ int32_t System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__Log2__System_UInt32(uint32_t value);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__IntroSort__System_Array__Celeste_ClutterDoor_System_Int32_System_Int32_System_Int32_System_Comparison_ClutterDoor_(il2c_arraytype(Celeste_ClutterDoor)* keys, int32_t lo, int32_t length, int32_t depthLimit, System_Comparison_ClutterDoor_* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__SwapIfGreater__System_Array__Celeste_ClutterDoor_System_Comparison_ClutterDoor__System_Int32_System_Int32(il2c_arraytype(Celeste_ClutterDoor)* keys, System_Comparison_ClutterDoor_* comparer, int32_t i, int32_t j);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__InsertionSort__System_Array__Celeste_ClutterDoor_System_Int32_System_Int32_System_Comparison_ClutterDoor_(il2c_arraytype(Celeste_ClutterDoor)* keys, int32_t lo, int32_t length, System_Comparison_ClutterDoor_* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__HeapSort__System_Array__Celeste_ClutterDoor_System_Int32_System_Int32_System_Comparison_ClutterDoor_(il2c_arraytype(Celeste_ClutterDoor)* keys, int32_t lo, int32_t n, System_Comparison_ClutterDoor_* comparer);
extern /* private static sealed */ int32_t System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__PickPivotAndPartition__System_Array__Celeste_ClutterDoor_System_Int32_System_Int32_System_Comparison_ClutterDoor_(il2c_arraytype(Celeste_ClutterDoor)* keys, int32_t lo, int32_t length, System_Comparison_ClutterDoor_* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__DownHeap__System_Array__Celeste_ClutterDoor_System_Int32_System_Int32_System_Int32_System_Comparison_ClutterDoor_(il2c_arraytype(Celeste_ClutterDoor)* keys, int32_t lo, int32_t i, int32_t n, System_Comparison_ClutterDoor_* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_ClutterDoor__Swap__System_Array__Celeste_ClutterDoor_System_Int32_System_Int32(il2c_arraytype(Celeste_ClutterDoor)* a, int32_t i, int32_t j);

#endif

#ifdef __cplusplus
}
#endif
