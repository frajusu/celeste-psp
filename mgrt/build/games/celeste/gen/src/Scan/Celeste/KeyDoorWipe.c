// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.KeyDoorWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.KeyDoorWipe

///////////////////////////////////////
// [3] Celeste.KeyDoorWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyDoorWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyDoorWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_KeyDoorWipe* stack1_3__;
    System_Action* stack3_0__;
} Celeste_KeyDoorWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyDoorWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_KeyDoorWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_3__;
    int32_t stack1_0__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    bool stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyDoorWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 57;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_1__;
    frame__.stack0_0__->vertex = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_2__, stack2_0__, frame__.stack3_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0039;
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->vertex;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    stack0_3__->Color = stack1_5__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0039:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->vertex;
    stack1_4__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_0__) goto IL_001f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.KeyDoorWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyDoorWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyDoorWipe* stack0_1__;
    Monocle_Ease_Easer* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_5__;
    Celeste_KeyDoorWipe* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_5__;
    Celeste_KeyDoorWipe* stack2_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_4__;
} Celeste_KeyDoorWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyDoorWipe_Render__Monocle_Scene(Celeste_KeyDoorWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;
    float num5 = 0.0f;
    float num6 = 0.0f;
    float num7 = 0.0f;
    float num8 = 0.0f;
    float num9 = 0.0f;
    float num10 = 0.0f;
    float num11 = 0.0f;
    float num12 = 0.0f;
    float num13 = 0.0f;
    float angleRadians = 0.0f;
    int32_t num14 = 0;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_6__;
    Microsoft_Xna_Framework_Vector3* stack0_7__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector3 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    uintptr_t stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_5__;
    Microsoft_Xna_Framework_Vector3* stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyDoorWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1090;
    num = stack0_0__;
    stack0_0__ = 540;
    num2 = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->WipeIn;
    if (stack0_2__ != false) goto IL_001c;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->Percent;
    goto IL_0028;
IL_001c:
    stack0_3__ = 1.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Percent;
    stack0_3__ = stack0_3__ - stack1_1__;
IL_0028:
    num3 = stack0_3__;
    frame__.stack0_4__ = *Monocle_Ease_SineInOut_REF__;
    stack1_1__ = 1.0f;
    stack2_0__ = num3;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_4__, stack1_1__);
    num4 = stack0_3__;
    frame__.stack0_4__ = *Monocle_Ease_SineInOut_REF__;
    stack1_1__ = 1.0f;
    stack2_0__ = num3;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.3f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack2_0__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_0__);
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_4__, stack1_1__);
    num5 = stack0_3__;
    stack0_3__ = num4;
    num6 = stack0_3__;
    stack0_3__ = 1.0f;
    stack1_1__ = 1.0f;
    stack2_0__ = num4;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 0.5f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_1__;
    num7 = stack0_3__;
    stack0_3__ = 960.0f;
    stack1_1__ = num4;
    stack0_3__ = stack0_3__ * stack1_1__;
    num8 = stack0_3__;
    stack0_3__ = 128.0f;
    stack1_1__ = num5;
    stack0_3__ = stack0_3__ * stack1_1__;
    stack1_1__ = num6;
    stack0_3__ = stack0_3__ * stack1_1__;
    num9 = stack0_3__;
    stack0_3__ = 128.0f;
    stack1_1__ = num5;
    stack0_3__ = stack0_3__ * stack1_1__;
    stack1_1__ = num7;
    stack0_3__ = stack0_3__ * stack1_1__;
    num10 = stack0_3__;
    stack0_0__ = num2;
    stack0_3__ = (float)stack0_0__;
    stack1_2__ = num2;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 0.3f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = num5;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = num7;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_1__;
    num11 = stack0_3__;
    stack0_0__ = num2;
    stack0_3__ = (float)stack0_0__;
    stack1_2__ = num2;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 0.5f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = num5;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = num7;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_1__;
    num12 = stack0_3__;
    stack0_3__ = 0.0f;
    num13 = stack0_3__;
    stack0_3__ = 0.0f;
    angleRadians = stack0_3__;
    stack0_0__ = 0;
    num14 = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_0__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num11;
    stack3_0__ = num10;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    stack0_0__ = 1;
    i = stack0_0__;
    goto IL_025b;
IL_0168:
    stack0_3__ = -1.5707964f;
    stack1_2__ = i;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack2_0__ = 1.5707964f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_1__;
    num13 = stack0_3__;
    stack0_3__ = -1.5707964f;
    stack1_2__ = i;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack2_0__ = 1.5707964f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_1__;
    angleRadians = stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_0__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num11;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    stack2_0__ = num13;
    stack3_0__ = 1.0f;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack3_0__ = num9;
    stack4_0__ = num10;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_4__, stack2_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num11;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    stack2_0__ = angleRadians;
    stack3_0__ = 1.0f;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack3_0__ = num9;
    stack4_0__ = num10;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_4__, stack2_0__);
    stack0_6__->Position = stack1_3__;
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_025b:
    stack0_0__ = i;
    stack1_2__ = 8;
    if (stack0_0__ <= stack1_2__) goto IL_0168;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_0__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num9;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = num11;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    stack0_0__ = 1;
    j = stack0_0__;
    goto IL_03d6;
IL_02e6:
    stack0_3__ = 3.1415927f;
    stack1_2__ = j;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack2_0__ = 1.5707964f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_1__;
    num13 = stack0_3__;
    stack0_3__ = 3.1415927f;
    stack1_2__ = j;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack2_0__ = 1.5707964f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_1__;
    angleRadians = stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num11;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    stack2_0__ = num13;
    stack3_0__ = 1.0f;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack3_0__ = num9;
    stack4_0__ = num10;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_4__, stack2_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num11;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    stack2_0__ = angleRadians;
    stack3_0__ = 1.0f;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack3_0__ = num9;
    stack4_0__ = num10;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_4__, stack2_0__);
    stack0_6__->Position = stack1_3__;
    stack0_0__ = j;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    j = stack0_0__;
IL_03d6:
    stack0_0__ = j;
    stack1_2__ = 6;
    if (stack0_0__ <= stack1_2__) goto IL_02e6;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num11;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    stack2_0__ = angleRadians;
    stack3_0__ = 1.0f;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack3_0__ = num9;
    stack4_0__ = num10;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_4__, stack2_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num9;
    stack3_0__ = 0.8f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = num12;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num9;
    stack3_0__ = 0.8f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = num12;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num12;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_0__ = num12;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num14 = stack2_1__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = num8;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_5__);
    stack0_0__ = 0;
    num14 = stack0_0__;
    goto IL_05b4;
IL_057a:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    stack1_2__ = num14;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack0_7__ = &stack0_6__->Position;
    stack1_1__ = 1920.0f;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->vertex;
    stack3_1__ = num14;
    stack2_5__ = il2c_array_itemptr(frame__.stack2_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack3_1__);
    stack2_6__ = &stack2_5__->Position;
    stack2_0__ = stack2_6__->X;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_7__->X = stack1_1__;
    stack0_0__ = num14;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    num14 = stack0_0__;
IL_05b4:
    stack0_0__ = num14;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->vertex;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_2__ = (int32_t)stack1_6__;
    if (stack0_0__ < stack1_2__) goto IL_057a;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->vertex;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_KeyDoorWipe_VTABLE_DECL__ Celeste_KeyDoorWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_KeyDoorWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_KeyDoorWipe, "Celeste.KeyDoorWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_KeyDoorWipe), Celeste_ScreenWipe, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KeyDoorWipe, vertex)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
