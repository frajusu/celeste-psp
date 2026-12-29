// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_VirtualMap_MTexture_ Monocle_VirtualMap_MTexture_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_VirtualMap_MTexture__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualMap(MTexture)

// [1-1-2] Class layout
/* public class */ struct Monocle_VirtualMap_MTexture_
{
    Monocle_VirtualMap_MTexture__VTABLE_DECL__* vptr0__;
    int32_t Columns;
    int32_t Rows;
    int32_t SegmentColumns;
    int32_t SegmentRows;
    Monocle_MTexture* EmptyValue;
    int32_t Version;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture__* segments;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_VirtualMap_MTexture__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualMap_MTexture_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.VirtualMap(MTexture)

extern int32_t* Monocle_VirtualMap_MTexture__SegmentSize_HANDLER__(void);
/* public const */ #define Monocle_VirtualMap_MTexture__SegmentSize_REF__ (Monocle_VirtualMap_MTexture__SegmentSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualMap(MTexture)

extern /* public */ void Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture(Monocle_VirtualMap_MTexture_* this__, int32_t x, int32_t y, Monocle_MTexture* value);
extern /* public */ System_Runtime_CompilerServices_MgrtArray2_MTexture_* Monocle_VirtualMap_MTexture__GetOrCreateSegment__System_Int32_System_Int32(Monocle_VirtualMap_MTexture_* this__, int32_t segmentX, int32_t segmentY);
extern /* public */ void Monocle_VirtualMap_MTexture___ctor__System_Int32_System_Int32_Monocle_MTexture(Monocle_VirtualMap_MTexture_* this__, int32_t columns, int32_t rows, Monocle_MTexture* emptyValue);
extern /* public */ System_Runtime_CompilerServices_MgrtArray2_MTexture_* Monocle_VirtualMap_MTexture__GetSegment__System_Int32_System_Int32(Monocle_VirtualMap_MTexture_* this__, int32_t segmentX, int32_t segmentY);

#endif

#ifdef __cplusplus
}
#endif
