// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartWipe

///////////////////////////////////////
// [3] Celeste.HeartWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_HeartWipe* stack1_3__;
    System_Action* stack3_0__;
} Celeste_HeartWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_HeartWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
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

    Celeste_HeartWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 111;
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
// [3] Virtual: Celeste.HeartWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartWipe* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_6__;
    Celeste_HeartWipe* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_5__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Celeste_HeartWipe* stack2_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_6__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
} Celeste_HeartWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartWipe_Render__Monocle_Scene(Celeste_HeartWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    float num5 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t num6 = 0;
    float num7 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t i = 0;
    float angleRadians = 0.0f;
    float angleRadians2 = 0.0f;
    int32_t j = 0;
    float angleRadians3 = 0.0f;
    float angleRadians4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_7__;
    Microsoft_Xna_Framework_Vector3* stack0_8__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    uintptr_t stack1_6__;
    int32_t stack2_1__;
    float stack2_2__;
    double stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_7__;
    Microsoft_Xna_Framework_Vector3* stack2_8__;
    int32_t stack3_1__;
    float stack3_2__;
    untyped_ptr stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack4_3__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WipeIn;
    if (stack0_1__ != false) goto IL_0016;
    stack0_2__ = 1.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Percent;
    stack0_2__ = stack0_2__ - stack1_1__;
    goto IL_001c;
IL_0016:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Percent;
IL_001c:
    stack1_1__ = 0.2f;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_1__ = 0.8f;
    stack0_2__ = stack0_2__ / stack1_1__;
    num = stack0_2__;
    stack0_2__ = num;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0082;
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    stack1_2__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_3__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_2__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_2__ = -1.0f;
    stack1_1__ = -1.0f;
    stack2_1__ = Monocle_Engine_get_Width();
    stack3_1__ = 2;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = Monocle_Engine_get_Height();
    stack4_1__ = 2;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack3_2__ = (float)stack3_1__;
    stack4_2__ = *Celeste_ScreenWipe_WipeColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_2__, stack4_2__);
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
IL_0082:
    stack0_4__ = Monocle_Engine_get_Width();
    stack0_2__ = (float)stack0_4__;
    stack1_2__ = Monocle_Engine_get_Height();
    stack1_1__ = (float)stack1_2__;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_5__, stack0_2__, stack1_1__);
    stack1_1__ = 2.0f;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_5__, stack1_1__);
    val = stack0_5__;
    stack0_4__ = Monocle_Engine_get_Width();
    stack0_2__ = (float)stack0_4__;
    stack1_1__ = 0.75f;
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_1__ = num;
    stack0_2__ = stack0_2__ * stack1_1__;
    num2 = stack0_2__;
    stack0_4__ = Monocle_Engine_get_Width();
    stack0_2__ = (float)stack0_4__;
    stack1_1__ = num;
    stack0_2__ = stack0_2__ * stack1_1__;
    num3 = stack0_2__;
    stack0_2__ = -0.25f;
    num4 = stack0_2__;
    stack0_2__ = -1.5707964f;
    num5 = stack0_2__;
    stack0_5__ = val;
    stack1_1__ = 0.0f;
    stack2_2__ = num4;
    stack2_3__ = (double)stack2_2__;
    stack2_3__ = System_Math_Cos__System_Double(stack2_3__);
    stack2_2__ = (float)stack2_3__;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = num2;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack2_2__ = 0.0f;
    stack3_2__ = num2;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_2__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_2__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_3__);
    val2 = stack0_5__;
    stack0_4__ = 0;
    num6 = stack0_4__;
    stack0_4__ = 1;
    i = stack0_4__;
    goto IL_01b8;
IL_00fa:
    stack0_2__ = num4;
    stack1_1__ = num5;
    stack2_2__ = num4;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_1__ = i;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack2_2__ = (float)stack2_1__;
    stack3_2__ = 16.0f;
    stack2_2__ = stack2_2__ / stack3_2__;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_2__ = stack0_2__ + stack1_1__;
    angleRadians = stack0_2__;
    stack0_2__ = num4;
    stack1_1__ = num5;
    stack2_2__ = num4;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_1__ = i;
    stack2_2__ = (float)stack2_1__;
    stack3_2__ = 16.0f;
    stack2_2__ = stack2_2__ / stack3_2__;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_2__ = stack0_2__ + stack1_1__;
    angleRadians2 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val;
    stack1_1__ = stack1_3__.X;
    stack2_2__ = 0.0f;
    stack3_2__ = num3;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_2__ = angleRadians;
    stack3_2__ = num2;
    stack2_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_2__, stack3_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_2__ = angleRadians2;
    stack3_2__ = num2;
    stack2_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_2__, stack3_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    stack0_4__ = i;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_01b8:
    stack0_4__ = i;
    stack1_2__ = 16;
    if (stack0_4__ <= stack1_2__) goto IL_00fa;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val;
    stack1_1__ = stack1_3__.X;
    stack2_2__ = 0.0f;
    stack3_2__ = num3;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_2__ = 0.0f;
    stack3_2__ = 0.0f;
    stack4_3__ = num2;
    stack3_2__ = stack3_2__ - stack4_3__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 0.0f;
    stack2_2__ = num3;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = 0.0f;
    stack3_2__ = num3;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 0.0f;
    stack2_2__ = num3;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = 0.0f;
    stack3_2__ = num3;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_2__ = 0.0f;
    stack3_2__ = 0.0f;
    stack4_3__ = num2;
    stack3_2__ = stack3_2__ - stack4_3__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 0.0f;
    stack2_2__ = num3;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_4__ = val2;
    stack2_2__ = stack2_4__.Y;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    stack0_2__ = 2.3561945f;
    num7 = stack0_2__;
    stack0_4__ = 1;
    j = stack0_4__;
    goto IL_03bc;
IL_02fd:
    stack0_2__ = -1.5707964f;
    stack1_2__ = j;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack1_1__ = (float)stack1_2__;
    stack2_2__ = 16.0f;
    stack1_1__ = stack1_1__ / stack2_2__;
    stack2_2__ = num7;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_2__ = stack0_2__ - stack1_1__;
    angleRadians3 = stack0_2__;
    stack0_2__ = -1.5707964f;
    stack1_2__ = j;
    stack1_1__ = (float)stack1_2__;
    stack2_2__ = 16.0f;
    stack1_1__ = stack1_1__ / stack2_2__;
    stack2_2__ = num7;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_2__ = stack0_2__ - stack1_1__;
    angleRadians4 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 0.0f;
    stack2_2__ = num3;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_4__ = val2;
    stack2_2__ = stack2_4__.Y;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_2__ = angleRadians3;
    stack3_2__ = num2;
    stack2_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_2__, stack3_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_2__ = angleRadians4;
    stack3_2__ = num2;
    stack2_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_2__, stack3_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    stack0_4__ = j;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    j = stack0_4__;
IL_03bc:
    stack0_4__ = j;
    stack1_2__ = 16;
    if (stack0_4__ <= stack1_2__) goto IL_02fd;
    stack0_5__ = val2;
    stack1_1__ = -1.5707964f;
    stack2_2__ = num7;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = num2;
    stack1_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_2__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_3__);
    val3 = stack0_5__;
    stack0_5__ = val;
    stack1_1__ = 0.0f;
    stack2_2__ = num2;
    stack3_2__ = 1.8f;
    stack2_2__ = stack2_2__ * stack3_2__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_2__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_3__);
    val4 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 0.0f;
    stack2_2__ = num3;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_4__ = val2;
    stack2_2__ = stack2_4__.Y;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 0.0f;
    stack2_2__ = num3;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_1__ = Monocle_Engine_get_Height();
    stack2_2__ = (float)stack2_1__;
    stack3_2__ = num3;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 0.0f;
    stack2_2__ = num3;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_1__ = Monocle_Engine_get_Height();
    stack2_2__ = (float)stack2_1__;
    stack3_2__ = num3;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val4;
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 0.0f;
    stack2_2__ = num3;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_1__ = Monocle_Engine_get_Height();
    stack2_2__ = (float)stack2_1__;
    stack3_2__ = num3;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val4;
    stack2_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack2_1__ = stack1_2__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    num6 = stack2_1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val;
    stack1_1__ = stack1_3__.X;
    stack2_1__ = Monocle_Engine_get_Height();
    stack2_2__ = (float)stack2_1__;
    stack3_2__ = num3;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__, stack3_2__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_6__);
    stack0_4__ = 0;
    num6 = stack0_4__;
    goto IL_05b9;
IL_057f:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    stack1_2__ = num6;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack0_8__ = &stack0_7__->Position;
    stack1_1__ = 1920.0f;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->vertex;
    stack3_1__ = num6;
    stack2_7__ = il2c_array_itemptr(frame__.stack2_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack3_1__);
    stack2_8__ = &stack2_7__->Position;
    stack2_2__ = stack2_8__->X;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack0_8__->X = stack1_1__;
    stack0_4__ = num6;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    num6 = stack0_4__;
IL_05b9:
    stack0_4__ = num6;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->vertex;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_2__ = (int32_t)stack1_6__;
    if (stack0_4__ < stack1_2__) goto IL_057f;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertex;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HeartWipe_VTABLE_DECL__ Celeste_HeartWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HeartWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartWipe, "Celeste.HeartWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartWipe), Celeste_ScreenWipe, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartWipe, vertex)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
