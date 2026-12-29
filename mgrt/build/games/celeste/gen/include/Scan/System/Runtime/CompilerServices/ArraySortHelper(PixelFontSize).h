// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize_ System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.CompilerServices.ArraySortHelper(PixelFontSize)

// [1-1-2] Class layout
/* internal static class */ struct System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize_
{
    System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Runtime.CompilerServices.ArraySortHelper(PixelFontSize)

extern int32_t* System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__IntrosortSizeThreshold_HANDLER__(void);
/* private const */ #define System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__IntrosortSizeThreshold_REF__ (System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__IntrosortSizeThreshold_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArraySortHelper(PixelFontSize)

extern /* public static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__IntrospectiveSort__System_Array__Monocle_PixelFontSize_System_Int32_System_Int32_System_Comparison_PixelFontSize_(il2c_arraytype(Monocle_PixelFontSize)* keys, int32_t index, int32_t length, System_Comparison_PixelFontSize_* comparer);
extern /* private static sealed */ int32_t System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__Log2__System_UInt32(uint32_t value);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__IntroSort__System_Array__Monocle_PixelFontSize_System_Int32_System_Int32_System_Int32_System_Comparison_PixelFontSize_(il2c_arraytype(Monocle_PixelFontSize)* keys, int32_t lo, int32_t length, int32_t depthLimit, System_Comparison_PixelFontSize_* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__SwapIfGreater__System_Array__Monocle_PixelFontSize_System_Comparison_PixelFontSize__System_Int32_System_Int32(il2c_arraytype(Monocle_PixelFontSize)* keys, System_Comparison_PixelFontSize_* comparer, int32_t i, int32_t j);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__InsertionSort__System_Array__Monocle_PixelFontSize_System_Int32_System_Int32_System_Comparison_PixelFontSize_(il2c_arraytype(Monocle_PixelFontSize)* keys, int32_t lo, int32_t length, System_Comparison_PixelFontSize_* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__HeapSort__System_Array__Monocle_PixelFontSize_System_Int32_System_Int32_System_Comparison_PixelFontSize_(il2c_arraytype(Monocle_PixelFontSize)* keys, int32_t lo, int32_t n, System_Comparison_PixelFontSize_* comparer);
extern /* private static sealed */ int32_t System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__PickPivotAndPartition__System_Array__Monocle_PixelFontSize_System_Int32_System_Int32_System_Comparison_PixelFontSize_(il2c_arraytype(Monocle_PixelFontSize)* keys, int32_t lo, int32_t length, System_Comparison_PixelFontSize_* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__DownHeap__System_Array__Monocle_PixelFontSize_System_Int32_System_Int32_System_Int32_System_Comparison_PixelFontSize_(il2c_arraytype(Monocle_PixelFontSize)* keys, int32_t lo, int32_t i, int32_t n, System_Comparison_PixelFontSize_* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__Swap__System_Array__Monocle_PixelFontSize_System_Int32_System_Int32(il2c_arraytype(Monocle_PixelFontSize)* a, int32_t i, int32_t j);

#endif

#ifdef __cplusplus
}
#endif
