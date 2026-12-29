// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.AutotileData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.AutotileData

extern /* private */ int32_t Monocle_AutotileData_GetTileID__System_Array__System_Int32(Monocle_AutotileData* this__, il2c_arraytype(System_Int32)* choices);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.AutotileData

///////////////////////////////////////
// [3] Monocle.AutotileData..ctor(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_AutotileData__ctor__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_AutotileData__ctor__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_AutotileData__ctor__System_Xml_XmlElement(Monocle_AutotileData* this__, System_Xml_XmlElement* xml)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_AutotileData__ctor__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string47__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.AutotileData.TileHandler()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_AutotileData_TileHandler_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_AutotileData* stack0_1__;
    Monocle_AutotileData* stack1_0__;
    il2c_arraytype(System_Int32)* stack1_1__;
} Monocle_AutotileData_TileHandler_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_AutotileData_TileHandler(Monocle_AutotileData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_AutotileData_TileHandler_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ == false) goto IL_0045;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ == false) goto IL_0045;
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_0045;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_0045;
    stack0_0__ = Monocle_Tiler_get_UpLeft();
    if (stack0_0__ == false) goto IL_0045;
    stack0_0__ = Monocle_Tiler_get_UpRight();
    if (stack0_0__ == false) goto IL_0045;
    stack0_0__ = Monocle_Tiler_get_DownLeft();
    if (stack0_0__ == false) goto IL_0045;
    stack0_0__ = Monocle_Tiler_get_DownRight();
    if (stack0_0__ == false) goto IL_0045;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Center;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0045:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ != false) goto IL_00aa;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ != false) goto IL_00aa;
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ == false) goto IL_006e;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ == false) goto IL_006e;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->SingleHorizontalCenter;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_006e:
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ != false) goto IL_0089;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ != false) goto IL_0089;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Single;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0089:
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ == false) goto IL_009d;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->SingleHorizontalRight;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_009d:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->SingleHorizontalLeft;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_00aa:
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ != false) goto IL_00f4;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ != false) goto IL_00f4;
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_00d3;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_00d3;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->SingleVerticalCenter;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_00d3:
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_00e7;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->SingleVerticalTop;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_00e7:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->SingleVerticalBottom;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_00f4:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_011d;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_011d;
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ == false) goto IL_011d;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ != false) goto IL_011d;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Right;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_011d:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_0146;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_0146;
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ != false) goto IL_0146;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ == false) goto IL_0146;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Left;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0146:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_016f;
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ != false) goto IL_016f;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ == false) goto IL_016f;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ != false) goto IL_016f;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->BottomLeft;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_016f:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_0198;
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ == false) goto IL_0198;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ != false) goto IL_0198;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ != false) goto IL_0198;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->BottomRight;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0198:
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_01c1;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ == false) goto IL_01c1;
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ != false) goto IL_01c1;
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ != false) goto IL_01c1;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->TopLeft;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_01c1:
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_01ea;
    stack0_0__ = Monocle_Tiler_get_Right();
    if (stack0_0__ != false) goto IL_01ea;
    stack0_0__ = Monocle_Tiler_get_Left();
    if (stack0_0__ == false) goto IL_01ea;
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ != false) goto IL_01ea;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->TopRight;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_01ea:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_0213;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_0213;
    stack0_0__ = Monocle_Tiler_get_DownRight();
    if (stack0_0__ != false) goto IL_0213;
    stack0_0__ = Monocle_Tiler_get_DownLeft();
    if (stack0_0__ == false) goto IL_0213;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->InsideTopLeft;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0213:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_023c;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_023c;
    stack0_0__ = Monocle_Tiler_get_DownRight();
    if (stack0_0__ == false) goto IL_023c;
    stack0_0__ = Monocle_Tiler_get_DownLeft();
    if (stack0_0__ != false) goto IL_023c;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->InsideTopRight;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_023c:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_0265;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_0265;
    stack0_0__ = Monocle_Tiler_get_UpLeft();
    if (stack0_0__ == false) goto IL_0265;
    stack0_0__ = Monocle_Tiler_get_UpRight();
    if (stack0_0__ != false) goto IL_0265;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->InsideBottomLeft;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0265:
    stack0_0__ = Monocle_Tiler_get_Up();
    if (stack0_0__ == false) goto IL_028e;
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ == false) goto IL_028e;
    stack0_0__ = Monocle_Tiler_get_UpLeft();
    if (stack0_0__ != false) goto IL_028e;
    stack0_0__ = Monocle_Tiler_get_UpRight();
    if (stack0_0__ == false) goto IL_028e;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->InsideBottomRight;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_028e:
    stack0_0__ = Monocle_Tiler_get_Down();
    if (stack0_0__ != false) goto IL_02a2;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Bottom;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_02a2:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Top;
    stack0_2__ = Monocle_AutotileData_GetTileID__System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.AutotileData.GetTileID(System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_AutotileData_GetTileID__System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_0__;
    System_Random* stack0_3__;
    il2c_arraytype(System_Int32)* stack1_1__;
} Monocle_AutotileData_GetTileID__System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_AutotileData_GetTileID__System_Array__System_Int32(Monocle_AutotileData* this__, il2c_arraytype(System_Int32)* choices)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_AutotileData_GetTileID__System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    stack0_1__ = (uintptr_t)frame__.stack0_0__->Length;
    if (stack0_1__ != 0) goto IL_0006;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0006:
    frame__.stack0_0__ = choices;
    stack0_1__ = (uintptr_t)frame__.stack0_0__->Length;
    stack0_2__ = (int32_t)stack0_1__;
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_0010;
    frame__.stack0_0__ = choices;
    stack1_0__ = 0;
    stack0_2__ = il2c_array_item(frame__.stack0_0__, int32_t, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0010:
    frame__.stack0_3__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_1__ = choices;
    stack0_2__ = Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_AutotileData, "Monocle.AutotileData", IL2C_TYPE_REFERENCE, sizeof(Monocle_AutotileData), System_Object, 20, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, Center)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, Single)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, SingleHorizontalLeft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, SingleHorizontalCenter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, SingleHorizontalRight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, SingleVerticalTop)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, SingleVerticalCenter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, SingleVerticalBottom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, Top)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, Bottom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, Left)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, Right)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, TopLeft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, TopRight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, BottomLeft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, BottomRight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, InsideTopLeft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, InsideTopRight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, InsideBottomLeft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_AutotileData, InsideBottomRight)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
