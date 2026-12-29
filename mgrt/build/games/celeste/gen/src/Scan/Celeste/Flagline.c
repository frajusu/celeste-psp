// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Flagline

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Flagline

///////////////////////////////////////
// [3] Celeste.Flagline.get_From()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Flagline_get_From_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Flagline* stack0_0__;
    Monocle_Entity* stack0_1__;
} Celeste_Flagline_get_From_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Flagline_get_From(Celeste_Flagline* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Flagline_get_From_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Flagline..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,System.Array<Microsoft.Xna.Framework.Color>,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Flagline__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Flagline* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_2__;
    il2c_arraytype(Celeste_Flagline_Cloth)* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_3__;
    System_Random* stack1_5__;
    il2c_arraytype(Celeste_Flagline_Cloth)* stack1_7__;
    Celeste_Flagline* stack1_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_2__;
    System_Random* stack3_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack4_1__;
} Celeste_Flagline__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Flagline__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Flagline* this__, Microsoft_Xna_Framework_Vector2 to, Microsoft_Xna_Framework_Color lineColor, Microsoft_Xna_Framework_Color pinColor, il2c_arraytype(Microsoft_Xna_Framework_Color)* colors, int32_t minFlagHeight, int32_t maxFlagHeight, int32_t minFlagLength, int32_t maxFlagLength, int32_t minSpace, int32_t maxSpace)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    Celeste_Flagline_Cloth local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_4__;
    uintptr_t stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;
    Celeste_Flagline_Cloth* stack2_4__;
    Celeste_Flagline_Cloth stack2_5__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    float stack4_0__;
    uintptr_t stack4_2__;
    int32_t stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Flagline__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.6f;
    frame__.stack0_0__->ClothDroopAmount = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = to;
    frame__.stack0_0__->To = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = colors;
    frame__.stack0_0__->colors = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = lineColor;
    frame__.stack0_0__->lineColor = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = pinColor;
    frame__.stack0_0__->pinColor = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_5__);
    stack2_1__ = 6.2831855f;
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack0_0__->waveTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = colors;
    stack1_6__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_1__);
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_3__;
    frame__.stack0_0__->highlights = frame__.stack1_3__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0085;
IL_005e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->highlights;
    stack1_1__ = i;
    frame__.stack2_2__ = colors;
    stack3_0__ = i;
    stack2_3__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Color, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 0.1f;
    stack2_3__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack2_3__, stack3_1__, stack4_0__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Color, stack1_1__) = stack2_3__;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0085:
    stack0_1__ = i;
    frame__.stack1_3__ = colors;
    stack1_6__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_1__) goto IL_005e;
    frame__.stack0_0__ = this__;
    stack1_1__ = 10;
    frame__.stack1_7__ = il2c_new_array(Celeste_Flagline_Cloth, stack1_1__);
    frame__.stack0_0__->clothes = frame__.stack1_7__;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_010a;
IL_009d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->clothes;
    stack1_1__ = j;
    stack2_4__ = &local2__;
    memset(stack2_4__, 0x00, sizeof(Celeste_Flagline_Cloth));
    stack2_4__ = &local2__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_1__ = colors;
    stack4_2__ = (uintptr_t)frame__.stack4_1__->Length;
    stack4_3__ = (int32_t)stack4_2__;
    stack3_0__ = frame__.stack3_2__->vptr0__->Next__System_Int32(frame__.stack3_2__, stack4_3__);
    stack2_4__->Color = stack3_0__;
    stack2_4__ = &local2__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_3__ = minFlagHeight;
    stack5_0__ = maxFlagHeight;
    stack3_0__ = frame__.stack3_2__->vptr0__->Next__System_Int32_System_Int32(frame__.stack3_2__, stack4_3__, stack5_0__);
    stack2_4__->Height = stack3_0__;
    stack2_4__ = &local2__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_3__ = minFlagLength;
    stack5_0__ = maxFlagLength;
    stack3_0__ = frame__.stack3_2__->vptr0__->Next__System_Int32_System_Int32(frame__.stack3_2__, stack4_3__, stack5_0__);
    stack2_4__->Length = stack3_0__;
    stack2_4__ = &local2__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_3__ = minSpace;
    stack5_0__ = maxSpace;
    stack3_0__ = frame__.stack3_2__->vptr0__->Next__System_Int32_System_Int32(frame__.stack3_2__, stack4_3__, stack5_0__);
    stack2_4__->Step = stack3_0__;
    stack2_5__ = local2__;
    il2c_array_item(frame__.stack0_3__, Celeste_Flagline_Cloth, stack1_1__) = stack2_5__;
    stack0_1__ = j;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    j = stack0_1__;
IL_010a:
    stack0_1__ = j;
    frame__.stack1_8__ = this__;
    frame__.stack1_7__ = frame__.stack1_8__->clothes;
    stack1_6__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_1__) goto IL_009d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Flagline.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Flagline_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Flagline* stack0_0__;
    Celeste_Flagline* stack1_0__;
} Celeste_Flagline_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Flagline_Update(Celeste_Flagline* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Flagline_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->waveTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->waveTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Flagline.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Flagline_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Flagline* stack0_0__;
    il2c_arraytype(Celeste_Flagline_Cloth)* stack0_6__;
    Celeste_Flagline* stack1_0__;
    Celeste_Flagline* stack2_1__;
    il2c_arraytype(Celeste_Flagline_Cloth)* stack2_2__;
    Celeste_Flagline* stack4_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack4_3__;
    Celeste_Flagline* stack6_0__;
} Celeste_Flagline_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Flagline_Render(Celeste_Flagline* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    float num = 0.0f;
    float num2 = 0.0f;
    Monocle_SimpleCurve simpleCurve;
    memset(&simpleCurve, 0x00, sizeof simpleCurve);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    float num3 = 0.0f;
    int32_t num4 = 0;
    bool flag = false;
    Celeste_Flagline_Cloth cloth;
    memset(&cloth, 0x00, sizeof cloth);
    float num5 = 0.0f;
    Monocle_SimpleCurve simpleCurve2;
    memset(&simpleCurve2, 0x00, sizeof simpleCurve2);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    float num6 = 0.0f;
    Microsoft_Xna_Framework_Vector2 point;
    memset(&point, 0x00, sizeof point);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Monocle_SimpleCurve* stack0_4__;
    int32_t stack0_5__;
    Celeste_Flagline_Cloth stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    bool stack1_5__;
    Celeste_Flagline_Cloth stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    uintptr_t stack2_3__;
    int32_t stack2_4__;
    float stack2_5__;
    Microsoft_Xna_Framework_Color stack2_6__;
    Celeste_Flagline_Cloth stack2_7__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Celeste_Flagline_Cloth stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_4__;
    float stack5_0__;
    Celeste_Flagline_Cloth stack5_1__;
    int32_t stack5_2__;
    float stack6_1__;
    double stack6_2__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Flagline_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Flagline_get_From(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->To;
    stack1_2__ = stack1_1__->X;
    if (stack0_2__ < stack1_2__) goto IL_0020;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->To;
    goto IL_0026;
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Flagline_get_From(frame__.stack0_0__);
IL_0026:
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Flagline_get_From(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->To;
    stack1_2__ = stack1_1__->X;
    if (stack0_2__ < stack1_2__) goto IL_0047;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Flagline_get_From(frame__.stack0_0__);
    goto IL_004d;
IL_0047:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->To;
IL_004d:
    val2 = stack0_1__;
    stack0_1__ = val;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val3 = stack0_1__;
    stack0_3__ = &val3;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    num = stack0_2__;
    stack0_2__ = num;
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    num2 = stack0_2__;
    stack0_4__ = &simpleCurve;
    stack1_3__ = val;
    stack2_0__ = val2;
    stack3_0__ = val2;
    stack4_0__ = val;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = num2;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->waveTimer;
    stack6_2__ = (double)stack6_1__;
    stack6_2__ = System_Math_Sin__System_Double(stack6_2__);
    stack6_1__ = (float)stack6_2__;
    stack7_0__ = num2;
    stack6_1__ = stack6_1__ * stack7_0__;
    stack7_0__ = 0.3f;
    stack6_1__ = stack6_1__ * stack7_0__;
    stack5_0__ = stack5_0__ + stack6_1__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__, stack2_0__, stack3_0__);
    stack0_1__ = val;
    val4 = stack0_1__;
    stack0_1__ = val;
    val5 = stack0_1__;
    stack0_2__ = 0.0f;
    num3 = stack0_2__;
    stack0_5__ = 0;
    num4 = stack0_5__;
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
    goto IL_02d7;
IL_00c1:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->clothes;
    stack1_4__ = num4;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->clothes;
    stack2_3__ = (uintptr_t)frame__.stack2_2__->Length;
    stack2_4__ = (int32_t)stack2_3__;
    stack1_4__ = stack1_4__ % stack2_4__;
    stack0_7__ = il2c_array_item(frame__.stack0_6__, Celeste_Flagline_Cloth, stack1_4__);
    cloth = stack0_7__;
    stack0_2__ = num3;
    stack1_5__ = flag;
    if (stack1_5__ != false) goto IL_00e8;
    stack1_6__ = cloth;
    stack1_4__ = stack1_6__.Step;
    goto IL_00ef;
IL_00e8:
    stack1_6__ = cloth;
    stack1_4__ = stack1_6__.Length;
IL_00ef:
    stack1_2__ = (float)stack1_4__;
    stack2_5__ = num;
    stack1_2__ = stack1_2__ / stack2_5__;
    stack0_2__ = stack0_2__ + stack1_2__;
    num3 = stack0_2__;
    stack0_4__ = &simpleCurve;
    stack1_2__ = num3;
    stack0_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack0_4__, stack1_2__);
    val5 = stack0_1__;
    stack0_1__ = val4;
    stack1_3__ = val5;
    frame__.stack2_1__ = this__;
    stack2_6__ = frame__.stack2_1__->lineColor;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_3__, stack2_6__);
    stack0_2__ = num3;
    stack1_2__ = 1.0f;
    stack0_5__ = ((float)stack0_2__ < (float)stack1_2__);
    stack1_5__ = flag;
    stack0_5__ = stack0_5__ & stack1_5__;
    if (stack0_5__ == 0) goto IL_02cc;
    stack0_7__ = cloth;
    stack0_5__ = stack0_7__.Length;
    stack0_2__ = (float)stack0_5__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->ClothDroopAmount;
    stack0_2__ = stack0_2__ * stack1_2__;
    num5 = stack0_2__;
    stack0_4__ = &simpleCurve2;
    stack1_3__ = val4;
    stack2_0__ = val5;
    stack3_0__ = val4;
    stack4_0__ = val5;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_1__ = 0.0f;
    stack5_0__ = num5;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->waveTimer;
    stack7_0__ = 2.0f;
    stack6_1__ = stack6_1__ * stack7_0__;
    stack7_0__ = num3;
    stack6_1__ = stack6_1__ + stack7_0__;
    stack6_2__ = (double)stack6_1__;
    stack6_2__ = System_Math_Sin__System_Double(stack6_2__);
    stack6_1__ = (float)stack6_2__;
    stack7_0__ = num5;
    stack6_1__ = stack6_1__ * stack7_0__;
    stack7_0__ = 0.4f;
    stack6_1__ = stack6_1__ * stack7_0__;
    stack5_0__ = stack5_0__ + stack6_1__;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__, stack2_0__, stack3_0__);
    stack0_1__ = val4;
    val6 = stack0_1__;
    stack0_2__ = 1.0f;
    num6 = stack0_2__;
    goto IL_0201;
IL_018d:
    stack0_4__ = &simpleCurve2;
    stack1_2__ = num6;
    stack2_7__ = cloth;
    stack2_4__ = stack2_7__.Length;
    stack2_5__ = (float)stack2_4__;
    stack1_2__ = stack1_2__ / stack2_5__;
    stack0_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack0_4__, stack1_2__);
    point = stack0_1__;
    stack0_1__ = point;
    stack0_2__ = stack0_1__.X;
    stack1_3__ = val6;
    stack1_2__ = stack1_3__.X;
    if (stack0_2__ == stack1_2__) goto IL_01f7;
    stack0_1__ = val6;
    stack0_2__ = stack0_1__.X;
    stack1_3__ = val6;
    stack1_2__ = stack1_3__.Y;
    stack2_0__ = point;
    stack2_5__ = stack2_0__.X;
    stack3_0__ = val6;
    stack3_3__ = stack3_0__.X;
    stack2_5__ = stack2_5__ - stack3_3__;
    stack3_3__ = 1.0f;
    stack2_5__ = stack2_5__ + stack3_3__;
    stack3_1__ = cloth;
    stack3_2__ = stack3_1__.Height;
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_2__ = this__;
    frame__.stack4_3__ = frame__.stack4_2__->colors;
    stack5_1__ = cloth;
    stack5_2__ = stack5_1__.Color;
    stack4_4__ = il2c_array_item(frame__.stack4_3__, Microsoft_Xna_Framework_Color, stack5_2__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_5__, stack3_3__, stack4_4__);
    stack0_1__ = point;
    val6 = stack0_1__;
IL_01f7:
    stack0_2__ = num6;
    stack1_2__ = 1.0f;
    stack0_2__ = stack0_2__ + stack1_2__;
    num6 = stack0_2__;
IL_0201:
    stack0_2__ = num6;
    stack1_6__ = cloth;
    stack1_4__ = stack1_6__.Length;
    stack1_2__ = (float)stack1_4__;
    if (stack0_2__ <= stack1_2__) goto IL_018d;
    stack0_1__ = val4;
    stack0_2__ = stack0_1__.X;
    stack1_3__ = val4;
    stack1_2__ = stack1_3__.Y;
    stack2_5__ = 1.0f;
    stack3_1__ = cloth;
    stack3_2__ = stack3_1__.Height;
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_2__ = this__;
    frame__.stack4_3__ = frame__.stack4_2__->highlights;
    stack5_1__ = cloth;
    stack5_2__ = stack5_1__.Color;
    stack4_4__ = il2c_array_item(frame__.stack4_3__, Microsoft_Xna_Framework_Color, stack5_2__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_5__, stack3_3__, stack4_4__);
    stack0_1__ = val5;
    stack0_2__ = stack0_1__.X;
    stack1_3__ = val5;
    stack1_2__ = stack1_3__.Y;
    stack2_5__ = 1.0f;
    stack3_1__ = cloth;
    stack3_2__ = stack3_1__.Height;
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_2__ = this__;
    frame__.stack4_3__ = frame__.stack4_2__->highlights;
    stack5_1__ = cloth;
    stack5_2__ = stack5_1__.Color;
    stack4_4__ = il2c_array_item(frame__.stack4_3__, Microsoft_Xna_Framework_Color, stack5_2__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_5__, stack3_3__, stack4_4__);
    stack0_1__ = val4;
    stack0_2__ = stack0_1__.X;
    stack1_3__ = val4;
    stack1_2__ = stack1_3__.Y;
    stack2_5__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_5__;
    stack2_5__ = 1.0f;
    stack3_3__ = 3.0f;
    frame__.stack4_2__ = this__;
    stack4_4__ = frame__.stack4_2__->pinColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_5__, stack3_3__, stack4_4__);
    stack0_1__ = val5;
    stack0_2__ = stack0_1__.X;
    stack1_3__ = val5;
    stack1_2__ = stack1_3__.Y;
    stack2_5__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_5__;
    stack2_5__ = 1.0f;
    stack3_3__ = 3.0f;
    frame__.stack4_2__ = this__;
    stack4_4__ = frame__.stack4_2__->pinColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_5__, stack3_3__, stack4_4__);
    stack0_5__ = num4;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    num4 = stack0_5__;
IL_02cc:
    stack0_1__ = val5;
    val4 = stack0_1__;
    stack0_8__ = flag;
    stack1_4__ = 0;
    stack0_5__ = (int32_t)stack0_8__ == (int32_t)stack1_4__;
    flag = (bool)stack0_5__;
IL_02d7:
    stack0_2__ = num3;
    stack1_2__ = 1.0f;
    if (stack0_2__ < stack1_2__) goto IL_00c1;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Flagline_VTABLE_DECL__ Celeste_Flagline_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_Flagline_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Flagline_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Flagline, "Celeste.Flagline", IL2C_TYPE_REFERENCE, sizeof(Celeste_Flagline), Monocle_Component, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Flagline, colors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Flagline, highlights)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Flagline, Microsoft_Xna_Framework_Color, lineColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Flagline, Microsoft_Xna_Framework_Color, pinColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Flagline, clothes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Flagline, Microsoft_Xna_Framework_Vector2, To)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Flagline

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Flagline.Cloth

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Flagline_Cloth, "Celeste.Flagline+Cloth", IL2C_TYPE_VALUE, sizeof(Celeste_Flagline_Cloth), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
