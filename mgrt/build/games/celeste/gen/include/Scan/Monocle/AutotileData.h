// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_AutotileData Monocle_AutotileData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_AutotileData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.AutotileData

// [1-1-2] Class layout
/* public class */ struct Monocle_AutotileData
{
    Monocle_AutotileData_VTABLE_DECL__* vptr0__;
    il2c_arraytype(System_Int32)* Center;
    il2c_arraytype(System_Int32)* Single;
    il2c_arraytype(System_Int32)* SingleHorizontalLeft;
    il2c_arraytype(System_Int32)* SingleHorizontalCenter;
    il2c_arraytype(System_Int32)* SingleHorizontalRight;
    il2c_arraytype(System_Int32)* SingleVerticalTop;
    il2c_arraytype(System_Int32)* SingleVerticalCenter;
    il2c_arraytype(System_Int32)* SingleVerticalBottom;
    il2c_arraytype(System_Int32)* Top;
    il2c_arraytype(System_Int32)* Bottom;
    il2c_arraytype(System_Int32)* Left;
    il2c_arraytype(System_Int32)* Right;
    il2c_arraytype(System_Int32)* TopLeft;
    il2c_arraytype(System_Int32)* TopRight;
    il2c_arraytype(System_Int32)* BottomLeft;
    il2c_arraytype(System_Int32)* BottomRight;
    il2c_arraytype(System_Int32)* InsideTopLeft;
    il2c_arraytype(System_Int32)* InsideTopRight;
    il2c_arraytype(System_Int32)* InsideBottomLeft;
    il2c_arraytype(System_Int32)* InsideBottomRight;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_AutotileData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_AutotileData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.AutotileData

extern /* public */ void Monocle_AutotileData__ctor__System_Xml_XmlElement(Monocle_AutotileData* this__, System_Xml_XmlElement* xml);
extern /* public */ int32_t Monocle_AutotileData_TileHandler(Monocle_AutotileData* this__);
extern /* private */ int32_t Monocle_AutotileData_GetTileID__System_Array__System_Int32(Monocle_AutotileData* this__, il2c_arraytype(System_Int32)* choices);

#endif

#ifdef __cplusplus
}
#endif
