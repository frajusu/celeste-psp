// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustTrackSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustTrackSpinner

extern /* private */ void Celeste_DustTrackSpinner_Establish(Celeste_DustTrackSpinner* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustTrackSpinner

///////////////////////////////////////
// [3] Celeste.DustTrackSpinner..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* local0__;
    Celeste_DustTrackSpinner* stack0_0__;
    Celeste_DustGraphic* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_DustTrackSpinner* stack1_1__;
    Celeste_DustGraphic* stack1_2__;
    System_Action* stack1_4__;
    Celeste_DustGraphic* stack2_2__;
    Celeste_DustTrackSpinner* stack2_3__;
    Celeste_DustGraphic* stack3_1__;
    Celeste_DustTrackSpinner* stack3_2__;
} Celeste_DustTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DustTrackSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    intptr_t stack2_4__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_TrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_TrackSpinner*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 0;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_DustGraphic);
    Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean(frame__.stack2_2__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->dusty = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dusty;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->dusty;
    frame__.stack2_3__ = this__;
    stack2_0__ = Celeste_TrackSpinner_get_End((Celeste_TrackSpinner*)frame__.stack2_3__);
    frame__.stack3_2__ = this__;
    stack3_3__ = Celeste_TrackSpinner_get_Start((Celeste_TrackSpinner*)frame__.stack3_2__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_3__);
    stack2_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack2_0__);
    stack3_3__ = stack2_0__;
    local1__ = stack3_3__;
    frame__.stack1_2__->EyeTargetDirection = stack2_0__;
    stack1_3__ = local1__;
    frame__.stack0_1__->EyeDirection = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dusty;
    frame__.stack1_1__ = this__;
    stack2_4__ = (intptr_t)Celeste_DustTrackSpinner_Establish;
    frame__.stack1_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_4__);
    frame__.stack0_1__->OnEstablish = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = -50;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustTrackSpinner.Establish()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DustTrackSpinner_Establish_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustTrackSpinner_Establish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_DustGraphic_Node_* list;
    Celeste_DustTrackSpinner* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_DustGraphic* stack0_9__;
    System_Collections_Generic_List_DustGraphic_Node_* stack0_10__;
    Celeste_DustGraphic_Node* stack0_12__;
    Celeste_DustTrackSpinner* stack1_0__;
    Celeste_DustGraphic* stack1_6__;
    Celeste_DustTrackSpinner* stack2_3__;
    Celeste_DustTrackSpinner* stack3_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_DustGraphic_Node__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_DustGraphic_Node__Enumerator* stack0_11___value_ptr__;
} Celeste_DustTrackSpinner_Establish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustTrackSpinner_Establish(Celeste_DustTrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile bool flag = false;
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile float num = 0.0f;
    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_DustGraphic_Node__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile Microsoft_Xna_Framework_Vector2 local8__;
    memset((void*)&local8__, 0x00, sizeof local8__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    bool stack0_4__;
    System_Collections_Generic_List_DustGraphic_Node__Enumerator* stack0_5__;
    float stack0_6__;
    int32_t stack0_7__;
    untyped_ptr stack0_8__;
    System_Collections_Generic_List_DustGraphic_Node__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    bool stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    bool stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustTrackSpinner_Establish_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_DustGraphic_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DustGraphic_Node__Enumerator), NULL };
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_TrackSpinner_get_End((Celeste_TrackSpinner*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_TrackSpinner_get_Start((Celeste_TrackSpinner*)frame__.stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    stack0_2__ = &val2;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val2;
    stack1_2__ = 0.0f;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_2__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_3__ = (int32_t)stack1_2__;
    stack2_2__ = 2;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack2_3__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_3__);
    stack3_1__ = val2;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_2__ = 2;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 4;
    stack4_1__ = 4;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_3__, stack2_2__, stack3_2__, stack4_1__);
    stack0_4__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_3__, stack1_4__);
    flag = stack0_4__;
    stack0_4__ = flag;
    if (stack0_4__ != false) goto IL_00c0;
    stack0_1__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_3__ = (int32_t)stack1_2__;
    stack2_2__ = 2;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack2_3__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_3__);
    stack3_1__ = val2;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_2__ = 2;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 4;
    stack4_1__ = 4;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_3__, stack2_2__, stack3_2__, stack4_1__);
    stack0_4__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_3__, stack1_4__);
    flag = stack0_4__;
IL_00c0:
    stack0_4__ = flag;
    if (stack0_4__ != false) goto IL_00c4;
    il2c_return_unlink(&frame__);
IL_00c4:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_TrackSpinner_get_End((Celeste_TrackSpinner*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_TrackSpinner_get_Start((Celeste_TrackSpinner*)frame__.stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val3 = stack0_1__;
    stack0_2__ = &val3;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_2__);
    num = stack0_6__;
    stack0_7__ = 8;
    i = stack0_7__;
    goto IL_0145;
IL_00e4:
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_013d;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack3_2__ = i;
    stack3_0__ = (float)stack3_2__;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_3__ = (int32_t)stack1_2__;
    stack2_2__ = 2;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack2_3__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_3__);
    stack3_1__ = val2;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = val;
    stack3_0__ = stack3_1__.Y;
    stack4_1__ = i;
    stack4_0__ = (float)stack4_1__;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_2__ = 2;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 4;
    stack4_1__ = 4;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_3__, stack2_2__, stack3_2__, stack4_1__);
    stack0_4__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_3__, stack1_4__);
    { stack0_7__ = (int)stack0_4__; goto IL_013e; };
IL_013d:
    stack0_7__ = 0;
IL_013e:
    flag = (bool)stack0_7__;
    stack0_7__ = i;
    stack1_3__ = 8;
    stack0_7__ = stack0_7__ + stack1_3__;
    i = stack0_7__;
IL_0145:
    stack0_7__ = i;
    stack0_6__ = (float)stack0_7__;
    stack1_2__ = num;
    stack0_7__ = ((float)stack0_6__ < (float)stack1_2__);
    stack1_5__ = flag;
    stack0_7__ = stack0_7__ & stack1_5__;
    if (stack0_7__ != 0) goto IL_00e4;
    stack0_4__ = flag;
    if (stack0_4__ != false) goto IL_0154;
    il2c_return_unlink(&frame__);
IL_0154:
    stack0_8__ = NULL;
    frame__.list = (System_Collections_Generic_List_DustGraphic_Node_*)stack0_8__;
    stack0_1__ = val2;
    stack0_6__ = stack0_1__.X;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ < stack1_2__)) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->dusty;
    frame__.stack0_10__ = frame__.stack0_9__->LeftNodes;
    frame__.list = frame__.stack0_10__;
    goto IL_01c5;
IL_0173:
    stack0_1__ = val2;
    stack0_6__ = stack0_1__.X;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ > stack1_2__)) goto IL_018f;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->dusty;
    frame__.stack0_10__ = frame__.stack0_9__->RightNodes;
    frame__.list = frame__.stack0_10__;
    goto IL_01c5;
IL_018f:
    stack0_1__ = val2;
    stack0_6__ = stack0_1__.Y;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ < stack1_2__)) goto IL_01ab;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->dusty;
    frame__.stack0_10__ = frame__.stack0_9__->TopNodes;
    frame__.list = frame__.stack0_10__;
    goto IL_01c5;
IL_01ab:
    stack0_1__ = val2;
    stack0_6__ = stack0_1__.Y;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ > stack1_2__)) goto IL_01c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->dusty;
    frame__.stack0_10__ = frame__.stack0_9__->BottomNodes;
    frame__.list = frame__.stack0_10__;
IL_01c5:
    frame__.stack0_10__ = frame__.list;
    if (frame__.stack0_10__ == NULL) goto IL_01fa;
    frame__.stack0_10__ = frame__.list;
    stack0_11__ = System_Collections_Generic_List_DustGraphic_Node__GetEnumerator(frame__.stack0_10__);
    local7__ = stack0_11__;
    il2c_try(nest0, Celeste_DustTrackSpinner_Establish_ExceptionFilter0__)
    {
        goto IL_01e1;
    IL_01d4:
        stack0_5__ = &local7__;
        frame__.stack0_12__ = System_Collections_Generic_List_DustGraphic_Node__Enumerator_get_Current(stack0_5__);
        stack1_3__ = 0;
        frame__.stack0_12__->Enabled = (bool)stack1_3__;
    IL_01e1:
        stack0_5__ = &local7__;
        stack0_4__ = System_Collections_Generic_List_DustGraphic_Node__Enumerator_MoveNext(stack0_5__);
        if (stack0_4__ != false) goto IL_01d4;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local7__;
        System_Collections_Generic_List_DustGraphic_Node__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01fa);
    }
    il2c_end_try(nest0);
IL_01fa:
    frame__.stack0_0__ = this__;
    stack1_1__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_0__->outwards = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->dusty;
    frame__.stack1_6__ = frame__.stack0_9__;
    stack1_1__ = frame__.stack1_6__->Position;
    stack2_0__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_9__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->dusty;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->dusty;
    frame__.stack2_3__ = this__;
    stack2_0__ = frame__.stack2_3__->outwards;
    stack2_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack2_0__);
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->Up;
    if (stack3_4__ != false) goto IL_0244;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->Angle;
    goto IL_0250;
IL_0244:
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->Angle;
    stack4_0__ = 3.1415927f;
    stack3_0__ = stack3_0__ + stack4_0__;
IL_0250:
    stack4_0__ = 0.3f;
    stack2_1__ = Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(stack2_1__, stack3_0__, stack4_0__);
    stack3_0__ = 1.0f;
    stack2_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_1__, stack3_0__);
    stack3_1__ = stack2_0__;
    local8__ = stack3_1__;
    frame__.stack1_6__->EyeTargetDirection = stack2_0__;
    stack1_1__ = local8__;
    stack2_0__ = stack1_1__;
    local8__ = stack2_0__;
    frame__.stack0_9__->EyeDirection = stack1_1__;
    stack0_1__ = local8__;
    val3 = stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustTrackSpinner.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustTrackSpinner_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustTrackSpinner* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Monocle_ParticleType* stack1_1__;
    Celeste_DustTrackSpinner* stack3_0__;
} Celeste_DustTrackSpinner_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustTrackSpinner_Update(Celeste_DustTrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustTrackSpinner_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TrackSpinner_Update((Celeste_TrackSpinner*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Moving;
    if (stack0_1__ == false) goto IL_0058;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->PauseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0058;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.02f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_0__);
    if (stack0_1__ == false) goto IL_0058;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesBG;
    frame__.stack1_1__ = *Celeste_DustStaticSpinner_P_Move_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_0__);
IL_0058:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustTrackSpinner.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustTrackSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustTrackSpinner* stack0_0__;
    Celeste_DustGraphic* stack0_1__;
    Celeste_Player* stack1_0__;
} Celeste_DustTrackSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustTrackSpinner_OnPlayer__Celeste_Player(Celeste_DustTrackSpinner* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustTrackSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_TrackSpinner_OnPlayer__Celeste_Player((Celeste_TrackSpinner*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dusty;
    Celeste_DustGraphic_OnHitPlayer(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustTrackSpinner.OnTrackEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustTrackSpinner_OnTrackEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustTrackSpinner* stack0_0__;
    Celeste_DustGraphic* stack0_3__;
    Celeste_DustTrackSpinner* stack1_1__;
    Celeste_DustGraphic* stack1_4__;
    Celeste_DustTrackSpinner* stack2_0__;
} Celeste_DustTrackSpinner_OnTrackEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustTrackSpinner_OnTrackEnd(Celeste_DustTrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    bool stack1_3__;
    int32_t stack1_5__;
    bool stack2_1__;
    float stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustTrackSpinner_OnTrackEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->outwards;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0059;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->dusty;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->outwards;
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Up;
    if (stack2_1__ != false) goto IL_0033;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->Angle;
    goto IL_003f;
IL_0033:
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->Angle;
    stack3_0__ = 3.1415927f;
    stack2_2__ = stack2_2__ + stack3_0__;
IL_003f:
    stack3_0__ = 0.3f;
    stack1_2__ = Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_0__);
    stack2_2__ = 1.0f;
    stack1_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_2__, stack2_2__);
    frame__.stack0_3__->EyeTargetDirection = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0059:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->dusty;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Up;
    if (stack1_3__ != false) goto IL_006f;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Angle;
    goto IL_007b;
IL_006f:
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Angle;
    stack2_2__ = 3.1415927f;
    stack1_2__ = stack1_2__ + stack2_2__;
IL_007b:
    stack2_2__ = 1.0f;
    stack1_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_2__, stack2_2__);
    frame__.stack0_3__->EyeTargetDirection = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->dusty;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->dusty;
    stack1_5__ = frame__.stack1_4__->EyeFlip;
    stack1_5__ = -stack1_5__;
    frame__.stack0_3__->EyeFlip = stack1_5__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DustTrackSpinner_VTABLE_DECL__ Celeste_DustTrackSpinner_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TrackSpinner_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DustTrackSpinner_Update,
    (void (*)(void*, Celeste_Player*))Celeste_DustTrackSpinner_OnPlayer__Celeste_Player,
    (void (*)(void*))Celeste_DustTrackSpinner_OnTrackEnd,
    (void (*)(void*))Celeste_TrackSpinner_OnTrackStart,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DustTrackSpinner_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustTrackSpinner, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DustTrackSpinner_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustTrackSpinner, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustTrackSpinner, "Celeste.DustTrackSpinner", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustTrackSpinner), Celeste_TrackSpinner, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustTrackSpinner, dusty)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustTrackSpinner, Microsoft_Xna_Framework_Vector2, outwards)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustTrackSpinner, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustTrackSpinner, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
