// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualMap(List(AnimatedTiles+Tile))

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_VirtualMap_List_AnimatedTiles_Tile___TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Monocle_VirtualMap_List_AnimatedTiles_Tile___SegmentSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_VirtualMap_List_AnimatedTiles_Tile____TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_VirtualMap_List_AnimatedTiles_Tile___TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Monocle_VirtualMap_List_AnimatedTiles_Tile___SegmentSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualMap_List_AnimatedTiles_Tile___TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualMap_List_AnimatedTiles_Tile____TryIntialize__();
    }
    return &Monocle_VirtualMap_List_AnimatedTiles_Tile___SegmentSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualMap(List(AnimatedTiles+Tile))

///////////////////////////////////////
// [3] Monocle.VirtualMap(List(AnimatedTiles+Tile))..ctor(System.Int32,System.Int32,System.Collections.Generic.List(AnimatedTiles+Tile))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_List_AnimatedTiles_Tile____ctor__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack0_0__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack1_1__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile___* stack1_2__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack1_3__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack2_1__;
} Monocle_VirtualMap_List_AnimatedTiles_Tile____ctor__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualMap_List_AnimatedTiles_Tile____ctor__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile_(Monocle_VirtualMap_List_AnimatedTiles_Tile__* this__, int32_t columns, int32_t rows, System_Collections_Generic_List_AnimatedTiles_Tile_* emptyValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_List_AnimatedTiles_Tile____ctor__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile__EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = columns;
    frame__.stack0_0__->Columns = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = rows;
    frame__.stack0_0__->Rows = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = columns;
    stack2_0__ = 50;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->SegmentColumns = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = rows;
    stack2_0__ = 50;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->SegmentRows = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->SegmentColumns;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->SegmentRows;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile___);
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile_____ctor__System_Int32_System_Int32(frame__.stack1_2__, stack1_0__, stack2_0__);
    frame__.stack0_0__->segments = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = emptyValue;
    frame__.stack0_0__->EmptyValue = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(List(AnimatedTiles+Tile)).get_Item(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_List_AnimatedTiles_Tile___get_Item__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile__* local2__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile___* stack0_2__;
    System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile__* stack0_3__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack0_4__;
} Monocle_VirtualMap_List_AnimatedTiles_Tile___get_Item__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_AnimatedTiles_Tile_* Monocle_VirtualMap_List_AnimatedTiles_Tile___get_Item__System_Int32_System_Int32(Monocle_VirtualMap_List_AnimatedTiles_Tile__* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_List_AnimatedTiles_Tile___get_Item__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = y;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    local1__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->segments;
    stack1_0__ = local0__;
    stack2_0__ = local1__;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile____Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    frame__.local2__ = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.local2__;
    if (frame__.stack0_3__ != NULL) goto IL_0022;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->EmptyValue;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0022:
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = x;
    stack2_0__ = local0__;
    stack3_0__ = 50;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = y;
    stack3_0__ = local1__;
    stack4_0__ = 50;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile___Get__System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(List(AnimatedTiles+Tile)).set_Item(System.Int32,System.Int32,System.Collections.Generic.List(AnimatedTiles+Tile))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_List_AnimatedTiles_Tile___set_Item__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AnimatedTiles_Tile_* local2__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* local3__;
    System_Object* local6__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile___* stack0_2__;
    System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile__* stack0_3__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack0_4__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack1_0__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack1_3__;
    System_Object* stack1_4__;
    System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile__* stack3_1__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack3_2__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack3_3__;
} Monocle_VirtualMap_List_AnimatedTiles_Tile___set_Item__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualMap_List_AnimatedTiles_Tile___set_Item__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile_(Monocle_VirtualMap_List_AnimatedTiles_Tile__* this__, int32_t x, int32_t y, System_Collections_Generic_List_AnimatedTiles_Tile_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_AnimatedTiles_Tile_** stack0_5__;
    bool stack0_6__;
    int32_t stack1_1__;
    System_Collections_Generic_List_AnimatedTiles_Tile_** stack1_2__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_List_AnimatedTiles_Tile___set_Item__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile__EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->Version = stack1_1__;
    stack0_1__ = x;
    stack1_1__ = 50;
    stack0_1__ = stack0_1__ / stack1_1__;
    local0__ = stack0_1__;
    stack0_1__ = y;
    stack1_1__ = 50;
    stack0_1__ = stack0_1__ / stack1_1__;
    local1__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile____Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    if (frame__.stack0_3__ != NULL) goto IL_00a2;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    stack3_0__ = 50;
    stack4_0__ = 50;
    frame__.stack3_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile__);
    System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile____ctor__System_Int32_System_Int32(frame__.stack3_1__, stack3_0__, stack4_0__);
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile____Set__System_Int32_System_Int32_System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile__(frame__.stack0_2__, stack1_1__, stack2_0__, frame__.stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->EmptyValue;
    if (frame__.stack0_4__ == NULL) goto IL_00a2;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->EmptyValue;
    frame__.local2__ = frame__.stack0_4__;
    stack0_5__ = &frame__.local2__;
    stack1_2__ = &frame__.local3__;
    stack2_1__ = NULL;
    *stack1_2__ = (System_Collections_Generic_List_AnimatedTiles_Tile_*)stack2_1__;
    frame__.stack1_3__ = frame__.local3__;
    frame__.local6__ = (System_Object*)frame__.stack1_3__;
    frame__.stack0_4__ = *stack0_5__;
    frame__.stack1_4__ = frame__.local6__;
    stack0_6__ = frame__.stack0_4__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_00a2;
    stack0_1__ = 0;
    local4__ = stack0_1__;
    goto IL_009c;
IL_0069:
    stack0_1__ = 0;
    local5__ = stack0_1__;
    goto IL_0090;
IL_006e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile____Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_1__ = local4__;
    stack2_0__ = local5__;
    frame__.stack3_3__ = this__;
    frame__.stack3_2__ = frame__.stack3_3__->EmptyValue;
    System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile___Set__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile_(frame__.stack0_3__, stack1_1__, stack2_0__, frame__.stack3_2__);
    stack0_1__ = local5__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local5__ = stack0_1__;
IL_0090:
    stack0_1__ = local5__;
    stack1_1__ = 50;
    if (stack0_1__ < stack1_1__) goto IL_006e;
    stack0_1__ = local4__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local4__ = stack0_1__;
IL_009c:
    stack0_1__ = local4__;
    stack1_1__ = 50;
    if (stack0_1__ < stack1_1__) goto IL_0069;
IL_00a2:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_List_AnimatedTiles_Tile____Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_1__ = x;
    stack2_0__ = local0__;
    stack3_0__ = 50;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = y;
    stack3_0__ = local1__;
    stack4_0__ = 50;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_2__ = value;
    System_Runtime_CompilerServices_MgrtArray2_List_AnimatedTiles_Tile___Set__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile_(frame__.stack0_3__, stack1_1__, stack2_0__, frame__.stack3_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualMap_List_AnimatedTiles_Tile__, "Monocle.VirtualMap(List(AnimatedTiles+Tile))", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualMap_List_AnimatedTiles_Tile__), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualMap_List_AnimatedTiles_Tile__, EmptyValue)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualMap_List_AnimatedTiles_Tile__, segments)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
