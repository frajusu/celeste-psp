// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CurtainWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CurtainWipe

///////////////////////////////////////
// [3] Celeste.CurtainWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CurtainWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CurtainWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_CurtainWipe* stack1_3__;
    System_Action* stack3_0__;
} Celeste_CurtainWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CurtainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_CurtainWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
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

    Celeste_CurtainWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 192;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_1__;
    frame__.stack0_0__->vertexBufferLeft = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 192;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_1__;
    frame__.stack0_0__->vertexBufferRight = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_2__, stack2_0__, frame__.stack3_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0051;
IL_0037:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    stack0_3__->Color = stack1_5__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0051:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->vertexBufferLeft;
    stack1_4__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_0__) goto IL_0037;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CurtainWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CurtainWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CurtainWipe* stack0_0__;
    Monocle_Ease_Easer* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_9__;
    Celeste_CurtainWipe* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_7__;
    Celeste_CurtainWipe* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_6___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_6___value_ptr__;
} Celeste_CurtainWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CurtainWipe_Render__Monocle_Scene(Celeste_CurtainWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 control;
    memset(&control, 0x00, sizeof control);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 point;
    memset(&point, 0x00, sizeof point);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t i = 0;
    int32_t num4 = 0;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Monocle_SimpleCurve local11__;
    memset(&local11__, 0x00, sizeof local11__);
    Microsoft_Xna_Framework_Vector2 point2;
    memset(&point2, 0x00, sizeof point2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Monocle_SimpleCurve stack0_5__;
    Monocle_SimpleCurve* stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_10__;
    Microsoft_Xna_Framework_Vector3* stack0_11__;
    bool stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector3 stack1_6__;
    uintptr_t stack1_8__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    uintptr_t stack2_5__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack2_6__;
    memset(&stack2_6__, 0, sizeof stack2_6__);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_7__;
    Microsoft_Xna_Framework_Vector3* stack2_8__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CurtainWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.stack2_6___value_ptr__ = &stack2_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WipeIn;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_2__ = *Monocle_Ease_CubeInOut_REF__;
    goto IL_0014;
IL_000f:
    frame__.stack0_2__ = *Monocle_Ease_CubeInOut_REF__;
IL_0014:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->WipeIn;
    if (stack1_1__ != false) goto IL_0024;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Percent;
    goto IL_0030;
IL_0024:
    stack1_2__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Percent;
    stack1_2__ = stack1_2__ - stack2_1__;
IL_0030:
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_2__, stack1_2__);
    num = stack0_3__;
    stack0_3__ = 1.0f;
    stack1_2__ = num;
    stack2_1__ = 0.3f;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack0_3__ = System_Math_Min__System_Single_System_Single(stack0_3__, stack1_2__);
    num2 = stack0_3__;
    stack0_3__ = 0.0f;
    stack1_2__ = 1.0f;
    stack2_1__ = num;
    stack3_0__ = 0.1f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 0.9f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = 0.9f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack1_2__ = System_Math_Min__System_Single_System_Single(stack1_2__, stack2_1__);
    stack0_3__ = System_Math_Max__System_Single_System_Single(stack0_3__, stack1_2__);
    num3 = stack0_3__;
    stack0_3__ = 0.0f;
    stack1_2__ = 540.0f;
    stack2_1__ = num2;
    stack1_2__ = stack1_2__ * stack2_1__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_2__);
    stack1_2__ = 1920.0f;
    stack2_1__ = 1592.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    stack2_1__ = 2.0f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    val2 = stack1_3__;
    stack1_3__ = stack0_4__;
    stack2_2__ = val2;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack2_1__ = 2.0f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 1080.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = 0.25f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    control = stack1_3__;
    stack1_4__ = &val3;
    memset(stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack1_4__ = &val3;
    stack2_1__ = 896.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = -350.0f;
    stack4_0__ = 256.0f;
    stack5_0__ = num2;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_4__, stack2_1__, stack3_0__);
    stack1_3__ = val2;
    stack2_2__ = control;
    memset(&stack0_5__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack0_5__, stack0_4__, stack1_3__, stack2_2__);
    local11__ = stack0_5__;
    stack0_6__ = &local11__;
    stack1_2__ = num3;
    stack0_4__ = Monocle_SimpleCurve_GetPoint__System_Single(stack0_6__, stack1_2__);
    point = stack0_4__;
    stack0_7__ = &val4;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val4;
    stack1_3__ = point;
    stack1_2__ = stack1_3__.X;
    stack2_1__ = 64.0f;
    stack3_0__ = num;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack2_1__ = 1080.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_2__, stack2_1__);
    stack0_8__ = 0;
    i = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_2__ = -10.0f;
    stack2_1__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_3__ = val3;
    stack1_2__ = stack1_3__.X;
    stack2_1__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_3__ = val3;
    stack1_2__ = stack1_3__.X;
    stack2_2__ = val3;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_2__ = -10.0f;
    stack2_1__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_2__ = -10.0f;
    stack2_2__ = point;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_3__ = point;
    stack1_2__ = stack1_3__.X;
    stack2_2__ = point;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_3__ = point;
    stack1_2__ = stack1_3__.X;
    stack2_2__ = point;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_2__ = -10.0f;
    stack2_2__ = point;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_2__ = -10.0f;
    stack2_1__ = 1090.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_3__ = point;
    stack1_2__ = stack1_3__.X;
    stack2_2__ = point;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_2__ = -10.0f;
    stack2_1__ = 1090.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = stack1_5__;
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ + stack3_1__;
    i = stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_3__ = val4;
    stack1_2__ = stack1_3__.X;
    stack2_2__ = val4;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = 10.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    stack0_8__ = i;
    num4 = stack0_8__;
    stack0_4__ = val3;
    val5 = stack0_4__;
    goto IL_0422;
IL_0360:
    stack0_4__ = val3;
    stack1_3__ = point;
    stack2_2__ = val3;
    stack3_2__ = point;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 2.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = 0.0f;
    stack4_0__ = 384.0f;
    stack5_0__ = num3;
    stack4_0__ = stack4_0__ * stack5_0__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    memset(&stack0_5__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack0_5__, stack0_4__, stack1_3__, stack2_2__);
    local11__ = stack0_5__;
    stack0_6__ = &local11__;
    stack1_5__ = i;
    stack2_3__ = num4;
    stack1_5__ = stack1_5__ - stack2_3__;
    stack1_2__ = (float)stack1_5__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->vertexBufferLeft;
    stack2_5__ = (uintptr_t)frame__.stack2_4__->Length;
    stack2_3__ = (int32_t)stack2_5__;
    stack3_1__ = num4;
    stack2_3__ = stack2_3__ - stack3_1__;
    stack3_1__ = 3;
    stack2_3__ = stack2_3__ - stack3_1__;
    stack2_1__ = (float)stack2_3__;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack0_4__ = Monocle_SimpleCurve_GetPoint__System_Single(stack0_6__, stack1_2__);
    point2 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_2__ = -10.0f;
    stack2_1__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__, stack3_0__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = 1;
    stack1_5__ = stack1_5__ + stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_3__ = val5;
    stack2_1__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_3__, stack2_1__);
    stack0_10__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    stack1_5__ = i;
    stack2_3__ = 2;
    stack1_5__ = stack1_5__ + stack2_3__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_3__ = point2;
    stack2_1__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_3__, stack2_1__);
    stack0_10__->Position = stack1_6__;
    stack0_4__ = point2;
    val5 = stack0_4__;
    stack0_8__ = i;
    stack1_5__ = 3;
    stack0_8__ = stack0_8__ + stack1_5__;
    i = stack0_8__;
IL_0422:
    stack0_8__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->vertexBufferLeft;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_5__ = (int32_t)stack1_8__;
    if (stack0_8__ < stack1_5__) goto IL_0360;
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_048a;
IL_0436:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferRight;
    stack1_5__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->vertexBufferLeft;
    stack3_1__ = i;
    stack2_6__ = il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack3_1__);
    il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__) = stack2_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferRight;
    stack1_5__ = i;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack0_11__ = &stack0_10__->Position;
    stack1_2__ = 1920.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->vertexBufferRight;
    stack3_1__ = i;
    stack2_7__ = il2c_array_itemptr(frame__.stack2_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack3_1__);
    stack2_8__ = &stack2_7__->Position;
    stack2_1__ = stack2_8__->X;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack0_11__->X = stack1_2__;
    stack0_8__ = i;
    stack1_5__ = 1;
    stack0_8__ = stack0_8__ + stack1_5__;
    i = stack0_8__;
IL_048a:
    stack0_8__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->vertexBufferLeft;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_5__ = (int32_t)stack1_8__;
    if (stack0_8__ < stack1_5__) goto IL_0436;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferLeft;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->vertexBufferRight;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_9__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CurtainWipe_VTABLE_DECL__ Celeste_CurtainWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CurtainWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CurtainWipe, "Celeste.CurtainWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_CurtainWipe), Celeste_ScreenWipe, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CurtainWipe, vertexBufferLeft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CurtainWipe, vertexBufferRight)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
