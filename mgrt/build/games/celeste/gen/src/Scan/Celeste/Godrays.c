// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Godrays

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Godrays

extern int32_t* Celeste_Godrays_RayCount_HANDLER__(void);
/* private const */ #define Celeste_Godrays_RayCount_REF__ (Celeste_Godrays_RayCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Godrays

extern /* private */ float Celeste_Godrays_Mod__System_Single_System_Single(Celeste_Godrays* this__, float x, float m);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Godrays_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Godrays_RayCount = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Godrays__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Godrays_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Godrays_RayCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Godrays_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Godrays__TryIntialize__();
    }
    return &Celeste_Godrays_RayCount;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Godrays

///////////////////////////////////////
// [3] Celeste.Godrays..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Godrays__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Godrays* stack0_0__;
    il2c_arraytype(Celeste_Godrays_Ray)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    System_String* stack1_2__;
    il2c_arraytype(Celeste_Godrays_Ray)* stack1_4__;
    Celeste_Godrays* stack1_5__;
    System_Random* stack1_7__;
} Celeste_Godrays__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Godrays__ctor(Celeste_Godrays* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Godrays_Ray* stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_3__;
    uintptr_t stack1_6__;
    float stack1_8__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Godrays__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 36;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_1__;
    frame__.stack0_0__->vertices = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string2903__;
    stack1_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    stack2_0__ = 0.5f;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_0__->rayColor = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack1_4__ = il2c_new_array(Celeste_Godrays_Ray, stack1_0__);
    frame__.stack0_0__->rays = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->UseSpritebatch = (bool)stack1_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0079;
IL_0049:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->rays;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_Godrays_Ray, stack1_0__);
    Celeste_Godrays_Ray_Reset(stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->rays;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_Godrays_Ray, stack1_0__);
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    stack1_8__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_7__);
    stack0_3__->Percent = stack1_8__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0079:
    stack0_1__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->rays;
    stack1_6__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_0__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_0__) goto IL_0049;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Godrays.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Godrays_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Godrays* stack0_2__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    il2c_arraytype(Celeste_Godrays_Ray)* stack0_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_15__;
    Celeste_Level* stack1_0__;
    Celeste_Godrays* stack1_1__;
    il2c_arraytype(Celeste_Godrays_Ray)* stack1_4__;
    Monocle_Ease_Easer* stack1_7__;
    Monocle_Camera* stack1_8__;
    Celeste_Player* stack1_10__;
    Celeste_Godrays* stack2_4__;
    il2c_arraytype(Celeste_Godrays_Ray)* stack2_5__;
    Celeste_Godrays* stack3_2__;
    il2c_arraytype(Celeste_Godrays_Ray)* stack3_3__;
    Celeste_Level* stack3_5__;
    Monocle_Camera* stack3_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE val6_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* val6_value_ptr__;
    const IL2C_RUNTIME_TYPE val7_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* val7_value_ptr__;
    const IL2C_RUNTIME_TYPE val8_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* val8_value_ptr__;
    const IL2C_RUNTIME_TYPE val9_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* val9_value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_8___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_8___value_ptr__;
} Celeste_Godrays_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Godrays_Update__Monocle_Scene(Celeste_Godrays* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor val6;
    memset(&val6, 0x00, sizeof val6);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor val8;
    memset(&val8, 0x00, sizeof val8);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor val9;
    memset(&val9, 0x00, sizeof val9);
    int32_t i = 0;
    float percent = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float width = 0.0f;
    float length = 0.0f;
    Microsoft_Xna_Framework_Color val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    int32_t stack0_9__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_10__;
    Celeste_Godrays_Ray* stack0_12__;
    float* stack0_13__;
    Microsoft_Xna_Framework_Color stack0_14__;
    float stack1_2__;
    int32_t stack1_3__;
    uintptr_t stack1_5__;
    float* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    Microsoft_Xna_Framework_Vector3 stack1_11__;
    bool stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Celeste_Godrays_Ray* stack2_6__;
    Microsoft_Xna_Framework_Color stack2_7__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack2_8__;
    memset(&stack2_8__, 0, sizeof stack2_8__);
    int32_t stack3_0__;
    float stack3_1__;
    Celeste_Godrays_Ray* stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Godrays_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 21, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.val6_value_ptr__ = &val6;
    frame__.val7_value_ptr__ = &val7;
    frame__.val8_value_ptr__ = &val8;
    frame__.val9_value_ptr__ = &val9;
    frame__.stack2_8___value_ptr__ = &stack2_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = frame__.level;
    stack0_3__ = Celeste_Backdrop_IsVisible__Celeste_Level((Celeste_Backdrop*)frame__.stack0_2__, frame__.stack1_0__);
    flag = stack0_3__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->fade;
    stack2_0__ = flag;
    stack3_0__ = 0;
    stack2_1__ = (uint32_t)stack2_0__ > (uint32_t)stack3_0__;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_2__->fade = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->fade;
    stack2_2__ = 0.0f;
    stack1_3__ = ((float)stack1_2__ > (float)stack2_2__);
    frame__.stack0_2__->Visible = (bool)stack1_3__;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->Visible;
    if (stack0_3__ != false) goto IL_0046;
    il2c_return_unlink(&frame__);
IL_0046:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_4__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    stack0_6__ = -1.6707964f;
    stack1_2__ = 1.0f;
    stack0_7__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_6__, stack1_2__);
    val = stack0_7__;
    stack0_8__ = &val2;
    memset(stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_8__ = &val2;
    stack1_2__ = 0.0f;
    stack2_3__ = val;
    stack2_2__ = stack2_3__.Y;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_3__ = val;
    stack2_2__ = stack2_3__.X;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_8__, stack1_2__, stack2_2__);
    stack0_9__ = 0;
    num = stack0_9__;
    stack0_8__ = &val3;
    memset(stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_10__ = &val6;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    stack0_10__ = &val7;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    stack0_10__ = &val8;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    stack0_10__ = &val9;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    stack0_9__ = 0;
    i = stack0_9__;
    goto IL_03aa;
IL_00b6:
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->rays;
    stack1_3__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Godrays_Ray, stack1_3__);
    stack0_6__ = stack0_12__->Percent;
    stack1_2__ = 1.0f;
    if (!(stack0_6__ >= stack1_2__)) goto IL_00e1;
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->rays;
    stack1_3__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Godrays_Ray, stack1_3__);
    Celeste_Godrays_Ray_Reset(stack0_12__);
IL_00e1:
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->rays;
    stack1_3__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Godrays_Ray, stack1_3__);
    stack0_13__ = &stack0_12__->Percent;
    stack1_6__ = stack0_13__;
    stack1_2__ = *stack1_6__;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->rays;
    stack4_0__ = i;
    stack3_4__ = il2c_array_itemptr(frame__.stack3_3__, Celeste_Godrays_Ray, stack4_0__);
    stack3_1__ = stack3_4__->Duration;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_2__;
    *stack0_13__ = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->rays;
    stack1_3__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Godrays_Ray, stack1_3__);
    stack0_13__ = &stack0_12__->Y;
    stack1_6__ = stack0_13__;
    stack1_2__ = *stack1_6__;
    stack2_2__ = 8.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_2__;
    *stack0_13__ = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->rays;
    stack1_3__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Godrays_Ray, stack1_3__);
    stack0_6__ = stack0_12__->Percent;
    percent = stack0_6__;
    stack0_6__ = -32.0f;
    frame__.stack1_1__ = this__;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->rays;
    stack3_0__ = i;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_5__, Celeste_Godrays_Ray, stack3_0__);
    stack2_2__ = stack2_6__->X;
    frame__.stack3_5__ = frame__.level;
    frame__.stack3_6__ = frame__.stack3_5__->Camera;
    stack3_1__ = Monocle_Camera_get_X(frame__.stack3_6__);
    stack4_1__ = 0.9f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack3_1__ = 384.0f;
    stack1_2__ = Celeste_Godrays_Mod__System_Single_System_Single(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack0_6__ = stack0_6__ + stack1_2__;
    num2 = stack0_6__;
    stack0_6__ = -32.0f;
    frame__.stack1_1__ = this__;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->rays;
    stack3_0__ = i;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_5__, Celeste_Godrays_Ray, stack3_0__);
    stack2_2__ = stack2_6__->Y;
    frame__.stack3_5__ = frame__.level;
    frame__.stack3_6__ = frame__.stack3_5__->Camera;
    stack3_1__ = Monocle_Camera_get_Y(frame__.stack3_6__);
    stack4_1__ = 0.9f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack3_1__ = 244.0f;
    stack1_2__ = Celeste_Godrays_Mod__System_Single_System_Single(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack0_6__ = stack0_6__ + stack1_2__;
    num3 = stack0_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->rays;
    stack1_3__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Godrays_Ray, stack1_3__);
    stack0_6__ = stack0_12__->Width;
    width = stack0_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_11__ = frame__.stack0_2__->rays;
    stack1_3__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Godrays_Ray, stack1_3__);
    stack0_6__ = stack0_12__->Length;
    length = stack0_6__;
    stack0_8__ = &val3;
    stack1_2__ = num2;
    stack1_3__ = (int32_t)stack1_2__;
    stack1_2__ = (float)stack1_3__;
    stack2_2__ = num3;
    stack2_1__ = (int32_t)stack2_2__;
    stack2_2__ = (float)stack2_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_8__, stack1_2__, stack2_2__);
    frame__.stack0_2__ = this__;
    stack0_14__ = frame__.stack0_2__->rayColor;
    frame__.stack1_7__ = *Monocle_Ease_CubeInOut_REF__;
    stack2_2__ = percent;
    stack3_1__ = 0.5f;
    if (stack2_2__ < stack3_1__) goto IL_0207;
    stack2_2__ = 1.0f;
    stack3_1__ = percent;
    stack2_2__ = stack2_2__ - stack3_1__;
    goto IL_0209;
IL_0207:
    stack2_2__ = percent;
IL_0209:
    stack3_1__ = 2.0f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = 0.0f;
    stack4_1__ = 1.0f;
    stack2_2__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack2_2__, stack3_1__, stack4_1__);
    stack1_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_7__, stack2_2__);
    stack0_14__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_14__, stack1_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->fade;
    stack0_14__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_14__, stack1_2__);
    val4 = stack0_14__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0286;
    stack0_7__ = val3;
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_8__ = frame__.stack1_0__->Camera;
    stack1_9__ = Monocle_Camera_get_Position(frame__.stack1_8__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_9__);
    frame__.stack1_10__ = frame__.entity;
    stack1_9__ = frame__.stack1_10__->Position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_9__);
    val5 = stack0_7__;
    stack0_8__ = &val5;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_8__);
    num4 = stack0_6__;
    stack0_6__ = num4;
    stack1_2__ = 64.0f;
    if (!(stack0_6__ < stack1_2__)) goto IL_0286;
    stack0_14__ = val4;
    stack1_2__ = 0.25f;
    stack2_2__ = 0.75f;
    stack3_1__ = num4;
    stack4_1__ = 64.0f;
    stack3_1__ = stack3_1__ / stack4_1__;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_14__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_14__, stack1_2__);
    val4 = stack0_14__;
IL_0286:
    stack0_10__ = &val6;
    stack1_9__ = val3;
    stack2_3__ = val2;
    stack3_1__ = width;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack2_3__ = val;
    stack3_1__ = length;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack2_2__ = 0.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_11__, stack1_9__, stack2_2__);
    stack2_7__ = val4;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(stack0_10__, stack1_11__, stack2_7__);
    stack0_10__ = &val7;
    stack1_9__ = val3;
    stack2_3__ = val2;
    stack3_1__ = width;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack2_2__ = 0.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_11__, stack1_9__, stack2_2__);
    stack2_7__ = val4;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(stack0_10__, stack1_11__, stack2_7__);
    stack0_10__ = &val8;
    stack1_9__ = val3;
    stack2_3__ = val2;
    stack3_1__ = width;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack2_2__ = 0.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_11__, stack1_9__, stack2_2__);
    stack2_7__ = val4;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(stack0_10__, stack1_11__, stack2_7__);
    stack0_10__ = &val9;
    stack1_9__ = val3;
    stack2_3__ = val2;
    stack3_1__ = width;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack2_3__ = val;
    stack3_1__ = length;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack2_2__ = 0.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_11__, stack1_9__, stack2_2__);
    stack2_7__ = val4;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(stack0_10__, stack1_11__, stack2_7__);
    frame__.stack0_2__ = this__;
    frame__.stack0_15__ = frame__.stack0_2__->vertices;
    stack1_3__ = num;
    stack2_1__ = stack1_3__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack2_8__ = val6;
    il2c_array_item(frame__.stack0_15__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__) = stack2_8__;
    frame__.stack0_2__ = this__;
    frame__.stack0_15__ = frame__.stack0_2__->vertices;
    stack1_3__ = num;
    stack2_1__ = stack1_3__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack2_8__ = val7;
    il2c_array_item(frame__.stack0_15__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__) = stack2_8__;
    frame__.stack0_2__ = this__;
    frame__.stack0_15__ = frame__.stack0_2__->vertices;
    stack1_3__ = num;
    stack2_1__ = stack1_3__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack2_8__ = val8;
    il2c_array_item(frame__.stack0_15__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__) = stack2_8__;
    frame__.stack0_2__ = this__;
    frame__.stack0_15__ = frame__.stack0_2__->vertices;
    stack1_3__ = num;
    stack2_1__ = stack1_3__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack2_8__ = val7;
    il2c_array_item(frame__.stack0_15__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__) = stack2_8__;
    frame__.stack0_2__ = this__;
    frame__.stack0_15__ = frame__.stack0_2__->vertices;
    stack1_3__ = num;
    stack2_1__ = stack1_3__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack2_8__ = val8;
    il2c_array_item(frame__.stack0_15__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__) = stack2_8__;
    frame__.stack0_2__ = this__;
    frame__.stack0_15__ = frame__.stack0_2__->vertices;
    stack1_3__ = num;
    stack2_1__ = stack1_3__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack2_8__ = val9;
    il2c_array_item(frame__.stack0_15__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__) = stack2_8__;
    stack0_9__ = i;
    stack1_3__ = 1;
    stack0_9__ = stack0_9__ + stack1_3__;
    i = stack0_9__;
IL_03aa:
    stack0_9__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->rays;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    if (stack0_9__ < stack1_3__) goto IL_00b6;
    frame__.stack0_2__ = this__;
    stack1_3__ = num;
    frame__.stack0_2__->vertexCount = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Godrays.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Godrays_Mod__System_Single_System_Single(Celeste_Godrays* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = m;
    stack0_1__ = (double)stack0_1__ + (double)stack1_0__;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_0__);
    il2c_return_with_value((float)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Godrays.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Godrays_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Godrays* stack0_0__;
    Celeste_Godrays* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_3__;
    Celeste_Godrays* stack2_0__;
} Celeste_Godrays_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Godrays_Render__Monocle_Scene(Celeste_Godrays* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Matrix stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_1__;
    untyped_ptr stack3_0__;
    untyped_ptr stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Godrays_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vertexCount;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_002e;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->fade;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_002e;
    stack0_3__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->vertices;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vertexCount;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_3__, frame__.stack1_3__, stack2_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_0__);
IL_002e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Godrays_VTABLE_DECL__ Celeste_Godrays_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Godrays_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Godrays_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Godrays, "Celeste.Godrays", IL2C_TYPE_REFERENCE, sizeof(Celeste_Godrays), Celeste_Backdrop, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Godrays, vertices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Godrays, Microsoft_Xna_Framework_Color, rayColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Godrays, rays)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Godrays

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Godrays.Ray

extern /* public sealed */ void Celeste_Godrays_Ray_Reset(Celeste_Godrays_Ray* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Godrays.Ray

///////////////////////////////////////
// [3] Celeste.Godrays.Ray.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Godrays_Ray_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack1_1__;
    System_Random* stack2_1__;
} Celeste_Godrays_Ray_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Godrays_Ray_Reset(Celeste_Godrays_Ray* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Godrays_Ray* stack0_0__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Godrays_Ray_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack0_0__->Percent = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 384.0f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 244.0f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    stack0_0__->Y = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = 4.0f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__->Duration = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 8;
    stack3_1__ = 16;
    stack1_2__ = frame__.stack1_1__->vptr0__->Next__System_Int32_System_Int32(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack1_0__ = (float)stack1_2__;
    stack0_0__->Width = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 20;
    stack3_1__ = 40;
    stack1_2__ = frame__.stack1_1__->vptr0__->Next__System_Int32_System_Int32(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack1_0__ = (float)stack1_2__;
    stack0_0__->Length = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.Godrays.Ray.Reset()
static void Celeste_Godrays_Ray_Reset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_Godrays_Ray* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_Godrays_Ray);
    return Celeste_Godrays_Ray_Reset(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Godrays_Ray, "Celeste.Godrays+Ray", IL2C_TYPE_VALUE, sizeof(Celeste_Godrays_Ray), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
