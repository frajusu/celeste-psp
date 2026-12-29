// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualMap(Boolean)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_VirtualMap_Boolean__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Monocle_VirtualMap_Boolean__SegmentSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_VirtualMap_Boolean___TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_VirtualMap_Boolean__TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Monocle_VirtualMap_Boolean__SegmentSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualMap_Boolean__TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualMap_Boolean___TryIntialize__();
    }
    return &Monocle_VirtualMap_Boolean__SegmentSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualMap(Boolean)

///////////////////////////////////////
// [3] Monocle.VirtualMap(Boolean).GetOrCreateSegment(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_Boolean__GetOrCreateSegment__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* local0__;
    Monocle_VirtualMap_Boolean_* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean__* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_2__;
    il2c_boxedtype(System_Boolean)* stack0_5__;
    il2c_boxedtype(System_Boolean)* stack1_3__;
    Monocle_VirtualMap_Boolean_* stack1_4__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack3_0__;
    Monocle_VirtualMap_Boolean_* stack3_1__;
} Monocle_VirtualMap_Boolean__GetOrCreateSegment__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_Boolean_* Monocle_VirtualMap_Boolean__GetOrCreateSegment__System_Int32_System_Int32(Monocle_VirtualMap_Boolean_* this__, int32_t segmentX, int32_t segmentY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;
    bool local2__ = false;
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_4__;
    bool* stack0_6__;
    int32_t stack1_0__;
    bool* stack1_1__;
    bool stack1_2__;
    int32_t stack2_0__;
    bool stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_Boolean__GetOrCreateSegment__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->segments;
    stack1_0__ = segmentX;
    stack2_0__ = segmentY;
    frame__.stack0_2__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean___Get__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local0__;
    if (frame__.stack0_2__ != NULL) goto IL_008a;
    stack0_3__ = 50;
    stack1_0__ = 50;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_Boolean_);
    System_Runtime_CompilerServices_MgrtArray2_Boolean___ctor__System_Int32_System_Int32(frame__.stack0_2__, stack0_3__, stack1_0__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->EmptyValue;
    frame__.stack0_5__ = il2c_box(&stack0_4__, System_Boolean);
    if (frame__.stack0_5__ == NULL) goto IL_007c;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->EmptyValue;
    local1__ = stack0_4__;
    stack0_6__ = &local1__;
    stack1_1__ = &local2__;
    memset(stack1_1__, 0x00, sizeof(System_Boolean));
    stack1_2__ = local2__;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Boolean);
    stack0_4__ = System_Boolean_Equals__System_Object(stack0_6__, (System_Object*)frame__.stack1_3__);
    if (stack0_4__ != false) goto IL_007c;
    stack0_3__ = 0;
    local3__ = stack0_3__;
    goto IL_0077;
IL_0053:
    stack0_3__ = 0;
    local4__ = stack0_3__;
    goto IL_006d;
IL_0058:
    frame__.stack0_2__ = frame__.local0__;
    stack1_0__ = local3__;
    stack2_0__ = local4__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->EmptyValue;
    System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(frame__.stack0_2__, stack1_0__, stack2_0__, stack3_2__);
    stack0_3__ = local4__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local4__ = stack0_3__;
IL_006d:
    stack0_3__ = local4__;
    stack1_0__ = 50;
    if (stack0_3__ < stack1_0__) goto IL_0058;
    stack0_3__ = local3__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local3__ = stack0_3__;
IL_0077:
    stack0_3__ = local3__;
    stack1_0__ = 50;
    if (stack0_3__ < stack1_0__) goto IL_0053;
IL_007c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->segments;
    stack1_0__ = segmentX;
    stack2_0__ = segmentY;
    frame__.stack3_0__ = frame__.local0__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean___Set__System_Int32_System_Int32_System_Runtime_CompilerServices_MgrtArray2_Boolean_(frame__.stack0_1__, stack1_0__, stack2_0__, frame__.stack3_0__);
IL_008a:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->Version;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->Version = stack1_0__;
    frame__.stack0_2__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(Boolean)..ctor(System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Boolean_* stack0_0__;
    Monocle_VirtualMap_Boolean_* stack1_1__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean__* stack1_2__;
    Monocle_VirtualMap_Boolean_* stack2_1__;
} Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(Monocle_VirtualMap_Boolean_* this__, int32_t columns, int32_t rows, bool emptyValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean__);
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean____ctor__System_Int32_System_Int32(frame__.stack1_2__, stack1_0__, stack2_0__);
    frame__.stack0_0__->segments = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = emptyValue;
    frame__.stack0_0__->EmptyValue = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(Boolean).set_Item(System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Boolean_* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean__* stack0_2__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_3__;
    il2c_boxedtype(System_Boolean)* stack0_5__;
    Monocle_VirtualMap_Boolean_* stack1_0__;
    il2c_boxedtype(System_Boolean)* stack1_4__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack3_1__;
    Monocle_VirtualMap_Boolean_* stack3_3__;
} Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(Monocle_VirtualMap_Boolean_* this__, int32_t x, int32_t y, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    bool local2__ = false;
    bool local3__ = false;
    int32_t local4__ = 0;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    bool* stack0_6__;
    int32_t stack1_1__;
    bool* stack1_2__;
    bool stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    bool stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean___Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    if (frame__.stack0_3__ != NULL) goto IL_00af;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    stack3_0__ = 50;
    stack4_0__ = 50;
    frame__.stack3_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_Boolean_);
    System_Runtime_CompilerServices_MgrtArray2_Boolean___ctor__System_Int32_System_Int32(frame__.stack3_1__, stack3_0__, stack4_0__);
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean___Set__System_Int32_System_Int32_System_Runtime_CompilerServices_MgrtArray2_Boolean_(frame__.stack0_2__, stack1_1__, stack2_0__, frame__.stack3_1__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->EmptyValue;
    frame__.stack0_5__ = il2c_box(&stack0_4__, System_Boolean);
    if (frame__.stack0_5__ == NULL) goto IL_00af;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->EmptyValue;
    local2__ = stack0_4__;
    stack0_6__ = &local2__;
    stack1_2__ = &local3__;
    memset(stack1_2__, 0x00, sizeof(System_Boolean));
    stack1_3__ = local3__;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Boolean);
    stack0_4__ = System_Boolean_Equals__System_Object(stack0_6__, (System_Object*)frame__.stack1_4__);
    if (stack0_4__ != false) goto IL_00af;
    stack0_1__ = 0;
    local4__ = stack0_1__;
    goto IL_00a9;
IL_0076:
    stack0_1__ = 0;
    local5__ = stack0_1__;
    goto IL_009d;
IL_007b:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean___Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_1__ = local4__;
    stack2_0__ = local5__;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->EmptyValue;
    System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(frame__.stack0_3__, stack1_1__, stack2_0__, stack3_2__);
    stack0_1__ = local5__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local5__ = stack0_1__;
IL_009d:
    stack0_1__ = local5__;
    stack1_1__ = 50;
    if (stack0_1__ < stack1_1__) goto IL_007b;
    stack0_1__ = local4__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local4__ = stack0_1__;
IL_00a9:
    stack0_1__ = local4__;
    stack1_1__ = 50;
    if (stack0_1__ < stack1_1__) goto IL_0076;
IL_00af:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean___Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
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
    stack3_2__ = value;
    System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(frame__.stack0_3__, stack1_1__, stack2_0__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(Boolean).get_Item(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* local2__;
    Monocle_VirtualMap_Boolean_* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean__* stack0_2__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_3__;
} Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(Monocle_VirtualMap_Boolean_* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_Boolean___Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    frame__.local2__ = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.local2__;
    if (frame__.stack0_3__ != NULL) goto IL_0022;
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->EmptyValue;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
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
    stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(Boolean).FillRect(System.Int32,System.Int32,System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_Boolean__FillRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* local15__;
    Monocle_VirtualMap_Boolean_* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_2__;
    Monocle_VirtualMap_Boolean_* stack1_1__;
    Monocle_VirtualMap_Boolean_* stack2_1__;
} Monocle_VirtualMap_Boolean__FillRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualMap_Boolean__FillRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean(Monocle_VirtualMap_Boolean_* this__, int32_t x, int32_t y, int32_t width, int32_t height, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;
    int32_t local7__ = 0;
    int32_t local8__ = 0;
    int32_t local9__ = 0;
    int32_t local10__ = 0;
    int32_t local11__ = 0;
    int32_t local12__ = 0;
    int32_t local13__ = 0;
    int32_t local14__ = 0;
    int32_t local16__ = 0;
    int32_t local17__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    bool stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_Boolean__FillRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0007;
    stack0_0__ = x;
    goto IL_0008;
IL_0007:
    stack0_0__ = 0;
IL_0008:
    local0__ = stack0_0__;
    stack0_0__ = y;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0010;
    stack0_0__ = y;
    goto IL_0011;
IL_0010:
    stack0_0__ = 0;
IL_0011:
    local1__ = stack0_0__;
    stack0_0__ = x;
    stack1_0__ = width;
    stack0_0__ = stack0_0__ + stack1_0__;
    local2__ = stack0_0__;
    stack0_0__ = y;
    stack1_0__ = height;
    stack0_0__ = stack0_0__ + stack1_0__;
    local3__ = stack0_0__;
    stack0_0__ = local2__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Columns;
    if (stack0_0__ <= stack1_0__) goto IL_002b;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Columns;
    local2__ = stack0_0__;
IL_002b:
    stack0_0__ = local3__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Rows;
    if (stack0_0__ <= stack1_0__) goto IL_003b;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Rows;
    local3__ = stack0_0__;
IL_003b:
    stack0_0__ = local2__;
    stack1_0__ = local0__;
    if (stack0_0__ <= stack1_0__) goto IL_0043;
    stack0_0__ = local3__;
    stack1_0__ = local1__;
    if (stack0_0__ > stack1_0__) goto IL_0044;
IL_0043:
    il2c_return_unlink(&frame__);
IL_0044:
    stack0_0__ = local0__;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = local1__;
    stack2_0__ = 50;
    stack1_0__ = stack1_0__ / stack2_0__;
    local4__ = stack1_0__;
    stack1_0__ = local2__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 50;
    stack1_0__ = stack1_0__ / stack2_0__;
    local5__ = stack1_0__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 50;
    stack1_0__ = stack1_0__ / stack2_0__;
    local6__ = stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Version;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack1_1__->Version = stack2_0__;
    local7__ = stack0_0__;
    goto IL_0119;
IL_0073:
    stack0_0__ = local7__;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    local8__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = local8__;
    if (stack0_0__ > stack1_0__) goto IL_0082;
    stack0_0__ = 0;
    goto IL_0086;
IL_0082:
    stack0_0__ = local0__;
    stack1_0__ = local8__;
    stack0_0__ = stack0_0__ - stack1_0__;
IL_0086:
    local9__ = stack0_0__;
    stack0_0__ = local2__;
    stack1_0__ = local8__;
    stack2_0__ = 50;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_0094;
    stack0_0__ = 50;
    goto IL_0098;
IL_0094:
    stack0_0__ = local2__;
    stack1_0__ = local8__;
    stack0_0__ = stack0_0__ - stack1_0__;
IL_0098:
    local10__ = stack0_0__;
    stack0_0__ = local4__;
    local11__ = stack0_0__;
    goto IL_010d;
IL_00a3:
    stack0_0__ = local11__;
    stack1_0__ = 50;
    stack0_0__ = stack0_0__ * stack1_0__;
    local12__ = stack0_0__;
    stack0_0__ = local1__;
    stack1_0__ = local12__;
    if (stack0_0__ > stack1_0__) goto IL_00b2;
    stack0_0__ = 0;
    goto IL_00b6;
IL_00b2:
    stack0_0__ = local1__;
    stack1_0__ = local12__;
    stack0_0__ = stack0_0__ - stack1_0__;
IL_00b6:
    local13__ = stack0_0__;
    stack0_0__ = local3__;
    stack1_0__ = local12__;
    stack2_0__ = 50;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_00c4;
    stack0_0__ = 50;
    goto IL_00c8;
IL_00c4:
    stack0_0__ = local3__;
    stack1_0__ = local12__;
    stack0_0__ = stack0_0__ - stack1_0__;
IL_00c8:
    local14__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local7__;
    stack2_0__ = local11__;
    frame__.stack0_2__ = Monocle_VirtualMap_Boolean__GetOrCreateSegment__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.local15__ = frame__.stack0_2__;
    stack0_0__ = local9__;
    local16__ = stack0_0__;
    goto IL_0101;
IL_00dc:
    stack0_0__ = local13__;
    local17__ = stack0_0__;
    goto IL_00f5;
IL_00e2:
    frame__.stack0_2__ = frame__.local15__;
    stack1_0__ = local16__;
    stack2_0__ = local17__;
    stack3_1__ = value;
    System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(frame__.stack0_2__, stack1_0__, stack2_0__, stack3_1__);
    stack0_0__ = local17__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local17__ = stack0_0__;
IL_00f5:
    stack0_0__ = local17__;
    stack1_0__ = local14__;
    if (stack0_0__ < stack1_0__) goto IL_00e2;
    stack0_0__ = local16__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local16__ = stack0_0__;
IL_0101:
    stack0_0__ = local16__;
    stack1_0__ = local10__;
    if (stack0_0__ < stack1_0__) goto IL_00dc;
    stack0_0__ = local11__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local11__ = stack0_0__;
IL_010d:
    stack0_0__ = local11__;
    stack1_0__ = local6__;
    if (stack0_0__ <= stack1_0__) goto IL_00a3;
    stack0_0__ = local7__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local7__ = stack0_0__;
IL_0119:
    stack0_0__ = local7__;
    stack1_0__ = local5__;
    if (stack0_0__ <= stack1_0__) goto IL_0073;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(Boolean)..ctor(System.Runtime.CompilerServices.MgrtArray2(Boolean),System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_Boolean___ctor__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Boolean_* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack1_0__;
    Monocle_VirtualMap_Boolean_* stack1_2__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack2_1__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack3_2__;
} Monocle_VirtualMap_Boolean___ctor__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualMap_Boolean___ctor__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Boolean(Monocle_VirtualMap_Boolean_* this__, System_Runtime_CompilerServices_MgrtArray2_Boolean_* map, bool emptyValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_Boolean___ctor__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = map;
    stack2_0__ = 0;
    stack1_1__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32(frame__.stack1_0__, stack2_0__);
    frame__.stack2_1__ = map;
    stack3_0__ = 1;
    stack2_0__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32(frame__.stack2_1__, stack3_0__);
    stack3_1__ = emptyValue;
    Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_0__, stack3_1__);
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_003e;
IL_0019:
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0031;
IL_001d:
    frame__.stack0_0__ = this__;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    frame__.stack3_2__ = map;
    stack4_0__ = local0__;
    stack5_0__ = local1__;
    stack3_1__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_0__, stack3_1__);
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_0031:
    stack0_1__ = local1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Rows;
    if (stack0_1__ < stack1_1__) goto IL_001d;
    stack0_1__ = local0__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
IL_003e:
    stack0_1__ = local0__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Columns;
    if (stack0_1__ < stack1_1__) goto IL_0019;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(Boolean).Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_Boolean__Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Boolean_* local0__;
    Monocle_VirtualMap_Boolean_* stack0_0__;
    Monocle_VirtualMap_Boolean_* stack1_0__;
    Monocle_VirtualMap_Boolean_* stack2_0__;
    Monocle_VirtualMap_Boolean_* stack3_0__;
} Monocle_VirtualMap_Boolean__Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_VirtualMap_Boolean_* Monocle_VirtualMap_Boolean__Clone(Monocle_VirtualMap_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    bool stack2_1__;
    int32_t stack2_2__;
    bool stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_Boolean__Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Columns;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Rows;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->EmptyValue;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Boolean_);
    Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack0_1__, stack1_1__, stack2_1__);
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0041;
IL_001c:
    stack0_1__ = 0;
    local2__ = stack0_1__;
    goto IL_0034;
IL_0020:
    frame__.stack0_0__ = frame__.local0__;
    stack1_1__ = local1__;
    stack2_2__ = local2__;
    frame__.stack3_0__ = this__;
    stack4_0__ = local1__;
    stack5_0__ = local2__;
    stack3_1__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack3_0__, stack4_0__, stack5_0__);
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_1__);
    stack0_1__ = local2__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local2__ = stack0_1__;
IL_0034:
    stack0_1__ = local2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Rows;
    if (stack0_1__ < stack1_1__) goto IL_0020;
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_0041:
    stack0_1__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Columns;
    if (stack0_1__ < stack1_1__) goto IL_001c;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualMap_Boolean_, "Monocle.VirtualMap(Boolean)", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualMap_Boolean_), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualMap_Boolean_, segments)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
