// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Ring

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Ring

///////////////////////////////////////
// [3] Celeste.Ring..ctor(System.Single,System.Single,System.Single,System.Single,System.Int32,Microsoft.Xna.Framework.Color,Monocle.VirtualTexture,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Ring* stack0_0__;
    Monocle_VirtualTexture* stack8_0__;
} Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(Celeste_Ring* this__, float top, float bottom, float distance, float wavy, int32_t steps, Microsoft_Xna_Framework_Color color, Monocle_VirtualTexture* texture, float texScale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;
    Microsoft_Xna_Framework_Color stack7_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = top;
    stack2_0__ = bottom;
    stack3_0__ = distance;
    stack4_0__ = wavy;
    stack5_0__ = steps;
    stack6_0__ = color;
    stack7_0__ = color;
    frame__.stack8_0__ = texture;
    stack9_0__ = texScale;
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, frame__.stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Ring..ctor(System.Single,System.Single,System.Single,System.Single,System.Int32,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,Monocle.VirtualTexture,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Ring* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_5__;
    Monocle_VirtualTexture* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_3__;
} Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(Celeste_Ring* this__, float top, float bottom, float distance, float wavy, int32_t steps, Microsoft_Xna_Framework_Color topColor, Microsoft_Xna_Framework_Color botColor, Monocle_VirtualTexture* texture, float texScale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    int32_t i = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num5 = 0.0f;
    float num6 = 0.0f;
    int32_t num7 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    double stack0_4__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_6__;
    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_2__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector3 stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    frame__.stack0_0__->Texture = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = topColor;
    frame__.stack0_0__->TopColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = botColor;
    frame__.stack0_0__->BotColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = steps;
    stack2_0__ = 24;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_3__;
    frame__.stack0_0__->Verts = frame__.stack1_3__;
    stack0_1__ = 1.0f;
    stack1_4__ = texScale;
    stack0_1__ = stack0_1__ - stack1_4__;
    stack1_4__ = 0.5f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = 0.01f;
    stack0_1__ = stack0_1__ + stack1_4__;
    num = stack0_1__;
    stack0_1__ = 1.0f;
    stack1_4__ = 1.0f;
    stack2_1__ = texScale;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = 0.5f;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_4__;
    num2 = stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_033c;
IL_0064:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ - stack1_2__;
    stack0_1__ = (float)stack0_2__;
    stack1_2__ = steps;
    stack1_4__ = (float)stack1_2__;
    stack0_1__ = stack0_1__ / stack1_4__;
    num3 = stack0_1__;
    stack0_2__ = i;
    stack0_1__ = (float)stack0_2__;
    stack1_2__ = steps;
    stack1_4__ = (float)stack1_2__;
    stack0_1__ = stack0_1__ / stack1_4__;
    num4 = stack0_1__;
    stack0_1__ = num3;
    stack1_4__ = 6.2831855f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = distance;
    stack0_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_1__, stack1_4__);
    val = stack0_3__;
    stack0_1__ = num4;
    stack1_4__ = 6.2831855f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = distance;
    stack0_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_1__, stack1_4__);
    val2 = stack0_3__;
    stack0_1__ = 0.0f;
    num5 = stack0_1__;
    stack0_1__ = 0.0f;
    num6 = stack0_1__;
    stack0_1__ = wavy;
    stack1_4__ = 0.0f;
    if (!(stack0_1__ > stack1_4__)) goto IL_00fc;
    stack0_1__ = num3;
    stack1_4__ = 6.2831855f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = 3.0f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = wavy;
    stack0_1__ = stack0_1__ + stack1_4__;
    stack0_4__ = (double)stack0_1__;
    stack0_4__ = System_Math_Sin__System_Double(stack0_4__);
    stack0_1__ = (float)stack0_4__;
    stack1_4__ = top;
    stack2_1__ = bottom;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack1_4__ = System_Math_Abs__System_Single(stack1_4__);
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = 0.4f;
    stack0_1__ = stack0_1__ * stack1_4__;
    num5 = stack0_1__;
    stack0_1__ = num4;
    stack1_4__ = 6.2831855f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = 3.0f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = wavy;
    stack0_1__ = stack0_1__ + stack1_4__;
    stack0_4__ = (double)stack0_1__;
    stack0_4__ = System_Math_Sin__System_Double(stack0_4__);
    stack0_1__ = (float)stack0_4__;
    stack1_4__ = top;
    stack2_1__ = bottom;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack1_4__ = System_Math_Abs__System_Single(stack1_4__);
    stack0_1__ = stack0_1__ * stack1_4__;
    stack1_4__ = 0.4f;
    stack0_1__ = stack0_1__ * stack1_4__;
    num6 = stack0_1__;
IL_00fc:
    stack0_2__ = i;
    stack1_2__ = 6;
    stack0_2__ = stack0_2__ * stack1_2__;
    num7 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_1__ = topColor;
    stack0_6__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = num3;
    stack2_1__ = texScale;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack2_1__ = num;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_5__ = val;
    stack1_4__ = stack1_5__.X;
    stack2_1__ = top;
    stack3_0__ = num5;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = val;
    stack3_0__ = stack3_1__.Y;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_4__, stack2_1__, stack3_0__);
    stack0_6__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_1__ = topColor;
    stack0_6__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = num4;
    stack2_1__ = texScale;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack2_1__ = num;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_5__ = val2;
    stack1_4__ = stack1_5__.X;
    stack2_1__ = top;
    stack3_0__ = num6;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = val2;
    stack3_0__ = stack3_1__.Y;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_4__, stack2_1__, stack3_0__);
    stack0_6__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 2;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_1__ = botColor;
    stack0_6__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 2;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = num4;
    stack2_1__ = texScale;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack2_1__ = num2;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 2;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_5__ = val2;
    stack1_4__ = stack1_5__.X;
    stack2_1__ = bottom;
    stack3_0__ = num6;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = val2;
    stack3_0__ = stack3_1__.Y;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_4__, stack2_1__, stack3_0__);
    stack0_6__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 3;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_1__ = topColor;
    stack0_6__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 3;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = num3;
    stack2_1__ = texScale;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack2_1__ = num;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 3;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_5__ = val;
    stack1_4__ = stack1_5__.X;
    stack2_1__ = top;
    stack3_0__ = num5;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = val;
    stack3_0__ = stack3_1__.Y;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_4__, stack2_1__, stack3_0__);
    stack0_6__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_1__ = botColor;
    stack0_6__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = num4;
    stack2_1__ = texScale;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack2_1__ = num2;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_5__ = val2;
    stack1_4__ = stack1_5__.X;
    stack2_1__ = bottom;
    stack3_0__ = num6;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = val2;
    stack3_0__ = stack3_1__.Y;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_4__, stack2_1__, stack3_0__);
    stack0_6__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 5;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_1__ = botColor;
    stack0_6__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 5;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_4__ = num3;
    stack2_1__ = texScale;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack2_1__ = num2;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    stack0_6__->TextureCoordinate = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Verts;
    stack1_2__ = num7;
    stack2_0__ = 5;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_5__ = val;
    stack1_4__ = stack1_5__.X;
    stack2_1__ = bottom;
    stack3_0__ = num5;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = val;
    stack3_0__ = stack3_1__.Y;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_4__, stack2_1__, stack3_0__);
    stack0_6__->Position = stack1_6__;
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_033c:
    stack0_2__ = i;
    stack1_2__ = steps;
    if (stack0_2__ < stack1_2__) goto IL_0064;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Ring.Rotate(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Ring_Rotate__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Ring* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_2__;
    Celeste_Ring* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_1__;
} Celeste_Ring_Rotate__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Ring_Rotate__System_Single(Celeste_Ring* this__, float amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float* stack1_4__;
    float stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Ring_Rotate__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0023;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Verts;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_3__);
    stack0_4__ = &stack0_3__->TextureCoordinate;
    stack0_5__ = &stack0_4__->X;
    stack1_4__ = stack0_5__;
    stack1_5__ = *stack1_4__;
    stack2_0__ = amount;
    stack1_5__ = stack1_5__ + stack2_0__;
    *stack0_5__ = stack1_5__;
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_0023:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Verts;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Ring.Draw(Microsoft.Xna.Framework.Matrix,Microsoft.Xna.Framework.Graphics.RasterizerState,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_2__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_3__;
    Celeste_Ring* stack0_4__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_7__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_8__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_9__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_10__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_12__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_13__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_17__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_1__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_3__;
    Celeste_Ring* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_6__;
    System_String* stack1_8__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_9__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_0__;
    Celeste_Ring* stack2_1__;
    Monocle_VirtualTexture* stack2_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_3__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack2_6__;
    Celeste_Ring* stack4_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_14___value_ptr__;
} Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(Celeste_Ring* this__, Microsoft_Xna_Framework_Matrix matrix, Microsoft_Xna_Framework_Graphics_RasterizerState* rstate, float alpha)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Color color2;
    memset(&color2, 0x00, sizeof color2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_11__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_15__;
    bool stack0_16__;
    int32_t stack1_2__;
    float stack1_4__;
    uintptr_t stack1_7__;
    Microsoft_Xna_Framework_Color stack1_10__;
    Microsoft_Xna_Framework_Matrix stack1_11__;
    int32_t stack2_5__;
    int32_t stack3_0__;
    uintptr_t stack4_2__;
    int32_t stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 27, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack1_1__ = rstate;
    if (frame__.stack1_1__ == NULL) goto IL_0024;
    frame__.stack1_1__ = rstate;
    goto IL_0029;
IL_0024:
    frame__.stack1_1__ = *Celeste_MountainModel_CullCCRasterizer_REF__;
IL_0029:
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_1__);
    stack1_2__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_2__, stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack1_3__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack0_1__, frame__.stack1_3__);
    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_1__);
    stack1_2__ = 0;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Texture;
    frame__.stack2_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_2__);
    frame__.stack2_4__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_3__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_3__, stack1_2__, frame__.stack2_4__);
    frame__.stack0_4__ = this__;
    stack0_5__ = frame__.stack0_4__->TopColor;
    stack1_4__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_4__);
    color = stack0_5__;
    frame__.stack0_4__ = this__;
    stack0_5__ = frame__.stack0_4__->BotColor;
    stack1_4__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_4__);
    color2 = stack0_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0119;
IL_009f:
    frame__.stack0_4__ = this__;
    frame__.stack0_10__ = frame__.stack0_4__->Verts;
    stack1_2__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_10__ = color;
    stack0_11__->Color = stack1_10__;
    frame__.stack0_4__ = this__;
    frame__.stack0_10__ = frame__.stack0_4__->Verts;
    stack1_2__ = i;
    stack2_5__ = 1;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_10__ = color;
    stack0_11__->Color = stack1_10__;
    frame__.stack0_4__ = this__;
    frame__.stack0_10__ = frame__.stack0_4__->Verts;
    stack1_2__ = i;
    stack2_5__ = 2;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_10__ = color2;
    stack0_11__->Color = stack1_10__;
    frame__.stack0_4__ = this__;
    frame__.stack0_10__ = frame__.stack0_4__->Verts;
    stack1_2__ = i;
    stack2_5__ = 3;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_10__ = color;
    stack0_11__->Color = stack1_10__;
    frame__.stack0_4__ = this__;
    frame__.stack0_10__ = frame__.stack0_4__->Verts;
    stack1_2__ = i;
    stack2_5__ = 4;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_10__ = color2;
    stack0_11__->Color = stack1_10__;
    frame__.stack0_4__ = this__;
    frame__.stack0_10__ = frame__.stack0_4__->Verts;
    stack1_2__ = i;
    stack2_5__ = 5;
    stack1_2__ = stack1_2__ + stack2_5__;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_10__ = color2;
    stack0_11__->Color = stack1_10__;
    stack0_6__ = i;
    stack1_2__ = 6;
    stack0_6__ = stack0_6__ + stack1_2__;
    i = stack0_6__;
IL_0119:
    stack0_6__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->Verts;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_2__ = (int32_t)stack1_7__;
    if (stack0_6__ < stack1_2__) goto IL_009f;
    frame__.stack0_7__ = *Celeste_GFX_FxTexture_REF__;
    frame__.stack0_8__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_7__);
    frame__.stack1_8__ = Scan_string2831__;
    frame__.stack0_9__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_8__, frame__.stack1_8__);
    frame__.stack1_9__ = frame__.stack0_9__;
    if (frame__.stack1_9__ != NULL) goto IL_0141;
    goto IL_0147;
IL_0141:
    stack1_11__ = matrix;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_9__, stack1_11__);
IL_0147:
    frame__.stack0_7__ = *Celeste_GFX_FxTexture_REF__;
    frame__.stack0_12__ = Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(frame__.stack0_7__);
    frame__.stack0_13__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(frame__.stack0_12__);
    stack0_14__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(frame__.stack0_13__);
    local3__ = stack0_14__;
    goto IL_018b;
IL_015e:
    stack0_15__ = &local3__;
    frame__.stack0_17__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(stack0_15__);
    Microsoft_Xna_Framework_Graphics_EffectPass_Apply(frame__.stack0_17__);
    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    stack1_2__ = 0;
    frame__.stack2_1__ = this__;
    frame__.stack2_6__ = frame__.stack2_1__->Verts;
    stack3_0__ = 0;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->Verts;
    stack4_2__ = (uintptr_t)frame__.stack4_1__->Length;
    stack4_3__ = (int32_t)stack4_2__;
    stack5_0__ = 3;
    stack4_3__ = stack4_3__ / stack5_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_PrimitiveType)stack1_2__, frame__.stack2_6__, stack3_0__, stack4_3__);
IL_018b:
    stack0_15__ = &local3__;
    stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(stack0_15__);
    if (stack0_16__ != false) goto IL_015e;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Ring, "Celeste.Ring", IL2C_TYPE_REFERENCE, sizeof(Celeste_Ring), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Ring, Verts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Ring, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Ring, Microsoft_Xna_Framework_Color, TopColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Ring, Microsoft_Xna_Framework_Color, BotColor)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
