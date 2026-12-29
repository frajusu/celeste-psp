// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindSnowFG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindSnowFG

///////////////////////////////////////
// [3] Celeste.WindSnowFG..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindSnowFG__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindSnowFG* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    il2c_arraytype(Monocle_SineWave)* stack0_3__;
    Monocle_SineWave* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    Celeste_WindSnowFG* stack1_5__;
    il2c_arraytype(Monocle_SineWave)* stack1_7__;
    System_Random* stack2_0__;
    Monocle_SineWave* stack2_3__;
    Celeste_WindSnowFG* stack4_1__;
    Celeste_WindSnowFG* stack5_0__;
} Celeste_WindSnowFG__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindSnowFG__ctor(Celeste_WindSnowFG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    int32_t stack1_3__;
    uintptr_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindSnowFG__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->CameraOffset = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->scale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 640.0f;
    frame__.stack0_0__->loopWidth = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 360.0f;
    frame__.stack0_0__->loopHeight = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->visibleFade = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 240;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_3__);
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_4__;
    frame__.stack0_0__->positions = frame__.stack1_4__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00a6;
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->positions;
    stack1_3__ = i;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->loopWidth;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->loopHeight;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_0__, stack5_1__);
    stack2_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack2_0__, stack3_1__, stack4_2__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Vector2, stack1_3__) = stack2_1__;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_00a6:
    stack0_1__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->positions;
    stack1_6__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_3__) goto IL_006c;
    frame__.stack0_0__ = this__;
    stack1_3__ = 16;
    frame__.stack1_7__ = il2c_new_array(Monocle_SineWave, stack1_3__);
    frame__.stack0_0__->sines = frame__.stack1_7__;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_00fa;
IL_00c2:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sines;
    stack1_3__ = j;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.8f;
    stack4_0__ = 1.2f;
    stack2_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack3_0__ = 0.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_3__, stack2_2__, stack3_0__);
    il2c_array_item(frame__.stack0_3__, Monocle_SineWave*, stack1_3__) = frame__.stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sines;
    stack1_3__ = j;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_SineWave*, stack1_3__);
    frame__.stack0_4__ = Monocle_SineWave_Randomize(frame__.stack0_4__);
    stack0_1__ = j;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    j = stack0_1__;
IL_00fa:
    stack0_1__ = j;
    frame__.stack1_5__ = this__;
    frame__.stack1_7__ = frame__.stack1_5__->sines;
    stack1_6__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_3__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_3__) goto IL_00c2;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WindSnowFG.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindSnowFG_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    il2c_arraytype(Monocle_SineWave)* array;
    Celeste_WindSnowFG* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    il2c_arraytype(Monocle_SineWave)* stack0_5__;
    Monocle_SineWave* stack0_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_10__;
    Monocle_Scene* stack1_0__;
    Celeste_WindSnowFG* stack1_1__;
    il2c_arraytype(Monocle_SineWave)* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_6__;
    Celeste_Level* stack1_7__;
    Celeste_WindSnowFG* stack2_0__;
    Celeste_Level* stack2_4__;
    il2c_arraytype(Monocle_SineWave)* stack2_6__;
    Monocle_Scene* stack3_0__;
    Celeste_Level* stack3_1__;
    Celeste_WindSnowFG* stack3_4__;
} Celeste_WindSnowFG_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindSnowFG_Update__Monocle_Scene(Celeste_WindSnowFG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    int32_t i = 0;
    int32_t j = 0;
    float value = 0.0f;
    Microsoft_Xna_Framework_Vector2 zero;
    memset(&zero, 0x00, sizeof zero);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    float stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2* stack2_5__;
    uintptr_t stack2_7__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2* stack3_5__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindSnowFG_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->visibleFade;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = scene;
    frame__.stack3_1__ = il2c_isinst(frame__.stack3_0__, Celeste_Level);
    stack2_1__ = Celeste_Backdrop_IsVisible__Celeste_Level((Celeste_Backdrop*)frame__.stack2_0__, frame__.stack3_1__);
    stack3_2__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_2__;
    stack2_3__ = (float)stack2_2__;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_3__, stack3_3__);
    frame__.stack0_0__->visibleFade = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Alpha;
    stack1_2__ = 0.0f;
    if (stack0_1__ <= stack1_2__) goto IL_0055;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->visibleFade;
    stack1_2__ = 0.0f;
    if (!(stack0_1__ <= stack1_2__)) goto IL_0056;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Visible;
    if (stack0_2__ != false) goto IL_0056;
IL_0055:
    il2c_return_unlink(&frame__);
IL_0056:
    frame__.stack0_3__ = scene;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.level = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sines;
    frame__.array = frame__.stack0_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0074;
IL_0068:
    frame__.stack0_5__ = frame__.array;
    stack1_5__ = i;
    frame__.stack0_8__ = il2c_array_item(frame__.stack0_5__, Monocle_SineWave*, stack1_5__);
    frame__.stack0_8__->vptr0__->Update((Monocle_Component*)frame__.stack0_8__);
    stack0_6__ = i;
    stack1_5__ = 1;
    stack0_6__ = stack0_6__ + stack1_5__;
    i = stack0_6__;
IL_0074:
    stack0_6__ = i;
    frame__.stack1_3__ = frame__.array;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_6__ < stack1_5__) goto IL_0068;
    frame__.stack0_4__ = frame__.level;
    stack0_7__ = &frame__.stack0_4__->Wind;
    stack0_1__ = stack0_7__->Y;
    stack1_2__ = 0.0f;
    stack0_6__ = ((float)stack0_1__ == (float)stack1_2__);
    flag = (bool)stack0_6__;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_00de;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->scale;
    stack1_2__ = 1.0f;
    frame__.stack2_4__ = frame__.level;
    stack2_5__ = &frame__.stack2_4__->Wind;
    stack2_3__ = stack2_5__->X;
    stack2_3__ = System_Math_Abs__System_Single(stack2_3__);
    stack3_3__ = 100.0f;
    stack2_3__ = stack2_3__ / stack3_3__;
    stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_3__);
    stack0_7__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->rotation;
    stack2_3__ = 0.0f;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_3__, stack3_3__);
    frame__.stack0_0__->rotation = stack1_2__;
    goto IL_012a;
IL_00de:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->scale;
    stack1_2__ = 1.0f;
    frame__.stack2_4__ = frame__.level;
    stack2_5__ = &frame__.stack2_4__->Wind;
    stack2_3__ = stack2_5__->Y;
    stack2_3__ = System_Math_Abs__System_Single(stack2_3__);
    stack3_3__ = 40.0f;
    stack2_3__ = stack2_3__ / stack3_3__;
    stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_3__);
    stack0_7__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->rotation;
    stack2_3__ = -1.5707964f;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_3__, stack3_3__);
    frame__.stack0_0__->rotation = stack1_2__;
IL_012a:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->scale;
    stack1_2__ = 1.0f;
    stack2_3__ = 1.0f;
    frame__.stack3_4__ = this__;
    stack3_5__ = &frame__.stack3_4__->scale;
    stack3_3__ = stack3_5__->X;
    stack4_0__ = 0.25f;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack2_3__ = System_Math_Max__System_Single_System_Single(stack2_3__, stack3_3__);
    stack1_2__ = stack1_2__ / stack2_3__;
    stack0_7__->Y = stack1_2__;
    stack0_6__ = 0;
    j = stack0_6__;
    goto IL_01f8;
IL_015e:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sines;
    stack1_5__ = j;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->sines;
    stack2_7__ = (uintptr_t)frame__.stack2_6__->Length;
    stack2_2__ = (int32_t)stack2_7__;
    stack1_5__ = stack1_5__ % stack2_2__;
    frame__.stack0_8__ = il2c_array_item(frame__.stack0_5__, Monocle_SineWave*, stack1_5__);
    stack0_1__ = Monocle_SineWave_get_Value(frame__.stack0_8__);
    value = stack0_1__;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    zero = stack0_9__;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_01a3;
    stack0_7__ = &zero;
    frame__.stack1_7__ = frame__.level;
    stack1_8__ = &frame__.stack1_7__->Wind;
    stack1_2__ = stack1_8__->X;
    stack2_3__ = value;
    stack3_3__ = 10.0f;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_3__ = 20.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_2__, stack2_3__);
    goto IL_01c9;
IL_01a3:
    stack0_7__ = &zero;
    stack1_2__ = 0.0f;
    frame__.stack2_4__ = frame__.level;
    stack2_5__ = &frame__.stack2_4__->Wind;
    stack2_3__ = stack2_5__->Y;
    stack3_3__ = 3.0f;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack3_3__ = value;
    stack4_0__ = 10.0f;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack2_3__ = stack2_3__ + stack3_3__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_2__, stack2_3__);
IL_01c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->positions;
    stack1_5__ = j;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_10__, Microsoft_Xna_Framework_Vector2, stack1_5__);
    stack1_8__ = stack0_7__;
    stack1_9__ = *stack1_8__;
    stack2_8__ = zero;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_8__, stack3_3__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_8__);
    *stack0_7__ = stack1_9__;
    stack0_6__ = j;
    stack1_5__ = 1;
    stack0_6__ = stack0_6__ + stack1_5__;
    j = stack0_6__;
IL_01f8:
    stack0_6__ = j;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->positions;
    stack1_4__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_6__ < stack1_5__) goto IL_015e;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WindSnowFG.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindSnowFG_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    Celeste_WindSnowFG* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_6__;
    Monocle_Atlas* stack0_11__;
    Monocle_MTexture* stack0_12__;
    Celeste_WindSnowFG* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_2__;
    System_String* stack1_7__;
    Monocle_Scene* stack2_0__;
    Celeste_Level* stack2_1__;
    Monocle_Camera* stack2_2__;
    Celeste_WindSnowFG* stack2_4__;
    Celeste_WindSnowFG* stack3_0__;
    Celeste_WindSnowFG* stack4_0__;
} Celeste_WindSnowFG_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindSnowFG_Render__Monocle_Scene(Celeste_WindSnowFG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    uintptr_t stack0_7__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    float* stack0_10__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    double stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_3__;
    Microsoft_Xna_Framework_Color stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindSnowFG_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Alpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Color;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->visibleFade;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Alpha;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_0__);
    color = stack0_2__;
    frame__.stack0_3__ = scene;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    stack0_5__ = &frame__.stack0_4__->Wind;
    stack0_1__ = stack0_5__->Y;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_0053;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->positions;
    stack0_7__ = (uintptr_t)frame__.stack0_6__->Length;
    stack0_8__ = (int32_t)stack0_7__;
    stack0_1__ = (float)stack0_8__;
    stack1_0__ = 0.6f;
    stack0_1__ = stack0_1__ * stack1_0__;
    goto IL_005c;
IL_0053:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->positions;
    stack0_7__ = (uintptr_t)frame__.stack0_6__->Length;
    stack0_8__ = (int32_t)stack0_7__;
    stack0_1__ = (float)stack0_8__;
IL_005c:
    stack0_8__ = (int32_t)stack0_1__;
    num = stack0_8__;
    stack0_8__ = 0;
    num2 = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->positions;
    frame__.array = frame__.stack0_6__;
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_0158;
IL_006f:
    frame__.stack0_6__ = frame__.array;
    stack1_4__ = i;
    stack0_9__ = il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Vector2, stack1_4__);
    val = stack0_9__;
    stack0_5__ = &val;
    stack0_10__ = &stack0_5__->Y;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    frame__.stack2_0__ = scene;
    frame__.stack2_1__ = il2c_isinst(frame__.stack2_0__, Celeste_Level);
    frame__.stack2_2__ = frame__.stack2_1__->Camera;
    stack2_3__ = Monocle_Camera_get_Y(frame__.stack2_2__);
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->CameraOffset;
    stack3_2__ = stack3_1__->Y;
    stack2_3__ = stack2_3__ + stack3_2__;
    stack1_0__ = stack1_0__ - stack2_3__;
    *stack0_10__ = stack1_0__;
    stack0_5__ = &val;
    stack0_10__ = &stack0_5__->Y;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->loopHeight;
    stack1_6__ = il2c_fmod(stack1_0__, stack2_3__);
    *stack0_10__ = (float)stack1_6__;
    stack0_9__ = val;
    stack0_1__ = stack0_9__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_00d0;
    stack0_5__ = &val;
    stack0_10__ = &stack0_5__->Y;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->loopHeight;
    stack1_0__ = stack1_0__ + stack2_3__;
    *stack0_10__ = stack1_0__;
IL_00d0:
    stack0_5__ = &val;
    stack0_10__ = &stack0_5__->X;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    frame__.stack2_0__ = scene;
    frame__.stack2_1__ = il2c_isinst(frame__.stack2_0__, Celeste_Level);
    frame__.stack2_2__ = frame__.stack2_1__->Camera;
    stack2_3__ = Monocle_Camera_get_X(frame__.stack2_2__);
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->CameraOffset;
    stack3_2__ = stack3_1__->X;
    stack2_3__ = stack2_3__ + stack3_2__;
    stack1_0__ = stack1_0__ - stack2_3__;
    *stack0_10__ = stack1_0__;
    stack0_5__ = &val;
    stack0_10__ = &stack0_5__->X;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->loopWidth;
    stack1_6__ = il2c_fmod(stack1_0__, stack2_3__);
    *stack0_10__ = (float)stack1_6__;
    stack0_9__ = val;
    stack0_1__ = stack0_9__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_0127;
    stack0_5__ = &val;
    stack0_10__ = &stack0_5__->X;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->loopWidth;
    stack1_0__ = stack1_0__ + stack2_3__;
    *stack0_10__ = stack1_0__;
IL_0127:
    stack0_8__ = num2;
    stack1_4__ = num;
    if (stack0_8__ >= stack1_4__) goto IL_014e;
    frame__.stack0_11__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_7__ = Scan_string5654__;
    frame__.stack0_12__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_11__, frame__.stack1_7__);
    stack1_8__ = val;
    stack2_5__ = color;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->scale;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_12__, stack1_8__, stack2_5__, stack3_3__, stack4_1__);
IL_014e:
    stack0_8__ = num2;
    stack1_4__ = 1;
    stack0_8__ = stack0_8__ + stack1_4__;
    num2 = stack0_8__;
    stack0_8__ = i;
    stack1_4__ = 1;
    stack0_8__ = stack0_8__ + stack1_4__;
    i = stack0_8__;
IL_0158:
    stack0_8__ = i;
    frame__.stack1_2__ = frame__.array;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_8__ < stack1_4__) goto IL_006f;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WindSnowFG_VTABLE_DECL__ Celeste_WindSnowFG_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_WindSnowFG_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_WindSnowFG_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindSnowFG, "Celeste.WindSnowFG", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindSnowFG), Celeste_Backdrop, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WindSnowFG, Microsoft_Xna_Framework_Vector2, CameraOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindSnowFG, positions)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindSnowFG, sines)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WindSnowFG, Microsoft_Xna_Framework_Vector2, scale)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
