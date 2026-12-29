// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_VirtualMap_Boolean_ Monocle_VirtualMap_Boolean_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_VirtualMap_Boolean__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualMap(Boolean)

// [1-1-2] Class layout
/* public class */ struct Monocle_VirtualMap_Boolean_
{
    Monocle_VirtualMap_Boolean__VTABLE_DECL__* vptr0__;
    int32_t Columns;
    int32_t Rows;
    int32_t SegmentColumns;
    int32_t SegmentRows;
    bool EmptyValue;
    int32_t Version;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean__* segments;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_VirtualMap_Boolean__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualMap_Boolean_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.VirtualMap(Boolean)

extern int32_t* Monocle_VirtualMap_Boolean__SegmentSize_HANDLER__(void);
/* public const */ #define Monocle_VirtualMap_Boolean__SegmentSize_REF__ (Monocle_VirtualMap_Boolean__SegmentSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualMap(Boolean)

extern /* public */ System_Runtime_CompilerServices_MgrtArray2_Boolean_* Monocle_VirtualMap_Boolean__GetOrCreateSegment__System_Int32_System_Int32(Monocle_VirtualMap_Boolean_* this__, int32_t segmentX, int32_t segmentY);
extern /* public */ void Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(Monocle_VirtualMap_Boolean_* this__, int32_t columns, int32_t rows, bool emptyValue);
extern /* public */ void Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(Monocle_VirtualMap_Boolean_* this__, int32_t x, int32_t y, bool value);
extern /* public */ bool Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(Monocle_VirtualMap_Boolean_* this__, int32_t x, int32_t y);
extern /* public */ void Monocle_VirtualMap_Boolean__FillRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean(Monocle_VirtualMap_Boolean_* this__, int32_t x, int32_t y, int32_t width, int32_t height, bool value);
extern /* public */ void Monocle_VirtualMap_Boolean___ctor__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Boolean(Monocle_VirtualMap_Boolean_* this__, System_Runtime_CompilerServices_MgrtArray2_Boolean_* map, bool emptyValue);
extern /* public */ Monocle_VirtualMap_Boolean_* Monocle_VirtualMap_Boolean__Clone(Monocle_VirtualMap_Boolean_* this__);

#endif

#ifdef __cplusplus
}
#endif
