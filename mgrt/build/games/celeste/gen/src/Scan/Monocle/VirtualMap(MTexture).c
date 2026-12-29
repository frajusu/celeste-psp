// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualMap(MTexture)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_VirtualMap_MTexture__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Monocle_VirtualMap_MTexture__SegmentSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_VirtualMap_MTexture___TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_VirtualMap_MTexture__TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Monocle_VirtualMap_MTexture__SegmentSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualMap_MTexture__TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualMap_MTexture___TryIntialize__();
    }
    return &Monocle_VirtualMap_MTexture__SegmentSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualMap(MTexture)

///////////////////////////////////////
// [3] Monocle.VirtualMap(MTexture).set_Item(System.Int32,System.Int32,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* local2__;
    Monocle_MTexture* local3__;
    System_Object* local6__;
    Monocle_VirtualMap_MTexture_* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture__* stack0_2__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Monocle_VirtualMap_MTexture_* stack1_0__;
    Monocle_MTexture* stack1_3__;
    System_Object* stack1_4__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack3_1__;
    Monocle_MTexture* stack3_2__;
    Monocle_VirtualMap_MTexture_* stack3_3__;
} Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture(Monocle_VirtualMap_MTexture_* this__, int32_t x, int32_t y, Monocle_MTexture* value)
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
    Monocle_MTexture** stack0_5__;
    bool stack0_6__;
    int32_t stack1_1__;
    Monocle_MTexture** stack1_2__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture___Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    if (frame__.stack0_3__ != NULL) goto IL_00a2;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_1__ = local0__;
    stack2_0__ = local1__;
    stack3_0__ = 50;
    stack4_0__ = 50;
    frame__.stack3_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack3_1__, stack3_0__, stack4_0__);
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture___Set__System_Int32_System_Int32_System_Runtime_CompilerServices_MgrtArray2_MTexture_(frame__.stack0_2__, stack1_1__, stack2_0__, frame__.stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->EmptyValue;
    if (frame__.stack0_4__ == NULL) goto IL_00a2;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->EmptyValue;
    frame__.local2__ = frame__.stack0_4__;
    stack0_5__ = &frame__.local2__;
    stack1_2__ = &frame__.local3__;
    stack2_1__ = NULL;
    *stack1_2__ = (Monocle_MTexture*)stack2_1__;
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
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture___Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_1__ = local4__;
    stack2_0__ = local5__;
    frame__.stack3_3__ = this__;
    frame__.stack3_2__ = frame__.stack3_3__->EmptyValue;
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_3__, stack1_1__, stack2_0__, frame__.stack3_2__);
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
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture___Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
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
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_3__, stack1_1__, stack2_0__, frame__.stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(MTexture).GetOrCreateSegment(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_MTexture__GetOrCreateSegment__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* local0__;
    Monocle_MTexture* local1__;
    Monocle_MTexture* local2__;
    System_Object* local5__;
    Monocle_VirtualMap_MTexture_* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture__* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_4__;
    Monocle_MTexture* stack1_2__;
    System_Object* stack1_3__;
    Monocle_VirtualMap_MTexture_* stack1_4__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack3_0__;
    Monocle_VirtualMap_MTexture_* stack3_1__;
    Monocle_MTexture* stack3_2__;
} Monocle_VirtualMap_MTexture__GetOrCreateSegment__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_MTexture_* Monocle_VirtualMap_MTexture__GetOrCreateSegment__System_Int32_System_Int32(Monocle_VirtualMap_MTexture_* this__, int32_t segmentX, int32_t segmentY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Monocle_MTexture** stack0_5__;
    bool stack0_6__;
    int32_t stack1_0__;
    Monocle_MTexture** stack1_1__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_MTexture__GetOrCreateSegment__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->segments;
    stack1_0__ = segmentX;
    stack2_0__ = segmentY;
    frame__.stack0_2__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture___Get__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local0__;
    if (frame__.stack0_2__ != NULL) goto IL_007a;
    stack0_3__ = 50;
    stack1_0__ = 50;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack0_2__, stack0_3__, stack1_0__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->EmptyValue;
    if (frame__.stack0_4__ == NULL) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->EmptyValue;
    frame__.local1__ = frame__.stack0_4__;
    stack0_5__ = &frame__.local1__;
    stack1_1__ = &frame__.local2__;
    stack2_1__ = NULL;
    *stack1_1__ = (Monocle_MTexture*)stack2_1__;
    frame__.stack1_2__ = frame__.local2__;
    frame__.local5__ = (System_Object*)frame__.stack1_2__;
    frame__.stack0_4__ = *stack0_5__;
    frame__.stack1_3__ = frame__.local5__;
    stack0_6__ = frame__.stack0_4__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_4__, frame__.stack1_3__);
    if (stack0_6__ != false) goto IL_006c;
    stack0_3__ = 0;
    local3__ = stack0_3__;
    goto IL_0067;
IL_0043:
    stack0_3__ = 0;
    local4__ = stack0_3__;
    goto IL_005d;
IL_0048:
    frame__.stack0_2__ = frame__.local0__;
    stack1_0__ = local3__;
    stack2_0__ = local4__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->EmptyValue;
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_2__, stack1_0__, stack2_0__, frame__.stack3_2__);
    stack0_3__ = local4__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local4__ = stack0_3__;
IL_005d:
    stack0_3__ = local4__;
    stack1_0__ = 50;
    if (stack0_3__ < stack1_0__) goto IL_0048;
    stack0_3__ = local3__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local3__ = stack0_3__;
IL_0067:
    stack0_3__ = local3__;
    stack1_0__ = 50;
    if (stack0_3__ < stack1_0__) goto IL_0043;
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->segments;
    stack1_0__ = segmentX;
    stack2_0__ = segmentY;
    frame__.stack3_0__ = frame__.local0__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture___Set__System_Int32_System_Int32_System_Runtime_CompilerServices_MgrtArray2_MTexture_(frame__.stack0_1__, stack1_0__, stack2_0__, frame__.stack3_0__);
IL_007a:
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
// [3] Monocle.VirtualMap(MTexture)..ctor(System.Int32,System.Int32,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_MTexture___ctor__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_MTexture_* stack0_0__;
    Monocle_VirtualMap_MTexture_* stack1_1__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture__* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Monocle_VirtualMap_MTexture_* stack2_1__;
} Monocle_VirtualMap_MTexture___ctor__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualMap_MTexture___ctor__System_Int32_System_Int32_Monocle_MTexture(Monocle_VirtualMap_MTexture_* this__, int32_t columns, int32_t rows, Monocle_MTexture* emptyValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_MTexture___ctor__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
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
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture__);
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture____ctor__System_Int32_System_Int32(frame__.stack1_2__, stack1_0__, stack2_0__);
    frame__.stack0_0__->segments = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = emptyValue;
    frame__.stack0_0__->EmptyValue = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualMap(MTexture).GetSegment(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualMap_MTexture__GetSegment__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_MTexture_* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture__* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_2__;
} Monocle_VirtualMap_MTexture__GetSegment__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_MTexture_* Monocle_VirtualMap_MTexture__GetSegment__System_Int32_System_Int32(Monocle_VirtualMap_MTexture_* this__, int32_t segmentX, int32_t segmentY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualMap_MTexture__GetSegment__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->segments;
    stack1_0__ = segmentX;
    stack2_0__ = segmentY;
    frame__.stack0_2__ = System_Runtime_CompilerServices_MgrtArray2_MgrtArray2_MTexture___Get__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualMap_MTexture_, "Monocle.VirtualMap(MTexture)", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualMap_MTexture_), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualMap_MTexture_, EmptyValue)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualMap_MTexture_, segments)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
