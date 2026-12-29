// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AbsorbOrb

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AbsorbOrb

///////////////////////////////////////
// [3] Celeste.AbsorbOrb..ctor(Microsoft.Xna.Framework.Vector2,Monocle.Entity,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AbsorbOrb__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Entity_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_BloomPoint* local1__;
    Celeste_AbsorbOrb* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Entity* stack1_1__;
    Monocle_BitTag* stack1_4__;
    System_Random* stack1_6__;
    Celeste_AbsorbOrb* stack1_7__;
    Monocle_Image* stack1_8__;
    Celeste_BloomPoint* stack1_9__;
    System_Random* stack2_0__;
    Monocle_Atlas* stack2_2__;
    Monocle_MTexture* stack2_3__;
    Monocle_Image* stack2_4__;
    Celeste_BloomPoint* stack2_5__;
    System_String* stack3_1__;
    Monocle_Image* stack3_2__;
    Celeste_BloomPoint* stack3_3__;
} Celeste_AbsorbOrb__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Entity_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AbsorbOrb__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Entity_System_Nullable_Vector2_(Celeste_AbsorbOrb* this__, Microsoft_Xna_Framework_Vector2 position, Monocle_Entity* into, System_Nullable_Vector2_ absorbTarget)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    System_Nullable_Vector2_ stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_5__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AbsorbOrb__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Entity_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = into;
    frame__.stack0_0__->AbsorbInto = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = absorbTarget;
    frame__.stack0_0__->AbsorbTarget = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_5__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -2000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.7f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_0__);
    stack3_0__ = 0.3f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->consumeDelay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 80.0f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_0__);
    stack3_0__ = 40.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->burstSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_6__);
    stack2_1__ = 6.2831855f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack2_1__ = 1.0f;
    stack1_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_0__, stack2_1__);
    frame__.stack0_0__->burstDirection = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string763__;
    frame__.stack2_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_4__, frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_7__->sprite = frame__.stack2_4__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_1__ = 1.0f;
    stack3_0__ = 16.0f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_5__, stack2_1__, stack3_0__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_7__->bloom = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AbsorbOrb.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AbsorbOrb_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_AbsorbOrb* stack0_0__;
    Monocle_Entity* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Tracker* stack0_8__;
    Monocle_Image* stack0_9__;
    Monocle_Ease_Easer* stack0_12__;
    Celeste_AbsorbOrb* stack1_0__;
    Monocle_Image* stack1_7__;
    Celeste_AbsorbOrb* stack2_0__;
    System_Random* stack2_3__;
    Celeste_AbsorbOrb* stack3_0__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_AbsorbOrb* stack4_1__;
} Celeste_AbsorbOrb_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AbsorbOrb_Update(Celeste_AbsorbOrb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    bool flag = false;
    float local3__ = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    float value = 0.0f;
    float value2 = 0.0f;
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    bool stack0_6__;
    System_Nullable_Vector2_* stack0_7__;
    float stack0_10__;
    Monocle_SimpleCurve* stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack1_5__;
    Monocle_SimpleCurve stack1_6__;
    Monocle_SimpleCurve* stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_4__;
    Monocle_SimpleCurve* stack2_5__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AbsorbOrb_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    val = stack0_1__;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->AbsorbInto;
    if (frame__.stack0_3__ == NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->AbsorbInto;
    stack0_1__ = Monocle_Entity_get_Center(frame__.stack0_3__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->AbsorbInto;
    frame__.stack0_4__ = Monocle_Entity_get_Scene(frame__.stack0_3__);
    if (frame__.stack0_4__ == NULL) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->AbsorbInto;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_3__, Celeste_Player);
    if (frame__.stack0_5__ == NULL) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->AbsorbInto;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_3__, Celeste_Player);
    stack0_6__ = Celeste_Player_get_Dead(frame__.stack0_5__);
    { stack0_2__ = (int)stack0_6__; goto IL_0052; };
IL_004e:
    stack0_2__ = 0;
    goto IL_0052;
IL_0051:
    stack0_2__ = 1;
IL_0052:
    flag = (bool)stack0_2__;
    goto IL_00a0;
IL_0055:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->AbsorbTarget;
    stack0_6__ = System_Nullable_Vector2__get_HasValue(stack0_7__);
    if (stack0_6__ == false) goto IL_0070;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->AbsorbTarget;
    stack0_1__ = System_Nullable_Vector2__get_Value(stack0_7__);
    val = stack0_1__;
    goto IL_00a0;
IL_0070:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_8__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_008b;
    frame__.stack0_5__ = frame__.entity;
    stack0_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_5__);
    val = stack0_1__;
IL_008b:
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_009e;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_5__);
    if (frame__.stack0_4__ == NULL) goto IL_009e;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Celeste_Player_get_Dead(frame__.stack0_5__);
    { stack0_2__ = (int)stack0_6__; goto IL_009f; };
IL_009e:
    stack0_2__ = 1;
IL_009f:
    flag = (bool)stack0_2__;
IL_00a0:
    stack0_6__ = flag;
    if (stack0_6__ == false) goto IL_0185;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->burstDirection;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->burstSpeed;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->burstSpeed;
    stack2_2__ = 800.0f;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack4_0__ = 200.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_0__->burstSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->burstDirection;
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_9__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack1_2__ = 2.0f;
    stack2_2__ = 0.5f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->burstSpeed;
    stack4_0__ = 0.02f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack1_2__ = System_Math_Min__System_Single_System_Single(stack1_2__, stack2_2__);
    stack2_2__ = 0.05f;
    stack3_1__ = 0.5f;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->burstSpeed;
    stack5_0__ = 0.004f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack2_2__ = System_Math_Max__System_Single_System_Single(stack2_2__, stack3_1__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_2__);
    frame__.stack0_9__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->alpha;
    stack4_0__ = 0.0f;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack3_1__, stack4_0__, stack5_0__);
    stack4_0__ = stack3_1__;
    local3__ = stack4_0__;
    frame__.stack2_0__->alpha = stack3_1__;
    stack2_2__ = local3__;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_9__->Color = stack1_3__;
    il2c_return_unlink(&frame__);
IL_0185:
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->consumeDelay;
    stack1_2__ = 0.0f;
    if (!(stack0_10__ > stack1_2__)) goto IL_0388;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->burstDirection;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->burstSpeed;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->burstSpeed;
    stack2_2__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack4_0__ = 120.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_0__->burstSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->burstDirection;
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_9__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack1_2__ = 2.0f;
    stack2_2__ = 0.5f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->burstSpeed;
    stack4_0__ = 0.02f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack1_2__ = System_Math_Min__System_Single_System_Single(stack1_2__, stack2_2__);
    stack2_2__ = 0.05f;
    stack3_1__ = 0.5f;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->burstSpeed;
    stack5_0__ = 0.004f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack2_2__ = System_Math_Max__System_Single_System_Single(stack2_2__, stack3_1__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_2__);
    frame__.stack0_9__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->consumeDelay;
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack0_0__->consumeDelay = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->consumeDelay;
    stack1_2__ = 0.0f;
    if (!(stack0_10__ <= stack1_2__)) goto IL_0499;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    stack0_1__ = val;
    val2 = stack0_1__;
    stack0_1__ = position;
    stack1_1__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_2__ = 2.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    val3 = stack0_1__;
    stack0_1__ = val2;
    stack1_1__ = position;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    stack0_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_1__);
    stack1_1__ = position;
    stack2_1__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    val5 = stack1_1__;
    stack1_4__ = &val5;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Length(stack1_4__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    stack1_2__ = 0.05f;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_3__);
    stack3_1__ = 0.45f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    val6 = stack0_1__;
    stack0_1__ = val2;
    stack0_10__ = stack0_1__.X;
    stack1_1__ = position;
    stack1_2__ = stack1_1__.X;
    stack0_10__ = stack0_10__ - stack1_2__;
    value = stack0_10__;
    stack0_1__ = val2;
    stack0_10__ = stack0_1__.Y;
    stack1_1__ = position;
    stack1_2__ = stack1_1__.Y;
    stack0_10__ = stack0_10__ - stack1_2__;
    value2 = stack0_10__;
    stack0_10__ = value;
    stack0_10__ = System_Math_Abs__System_Single(stack0_10__);
    stack1_2__ = value2;
    stack1_2__ = System_Math_Abs__System_Single(stack1_2__);
    if (!(stack0_10__ > stack1_2__)) goto IL_0310;
    stack0_1__ = val6;
    stack0_10__ = stack0_1__.X;
    stack0_2__ = System_Math_Sign__System_Single(stack0_10__);
    stack1_2__ = value;
    stack1_5__ = System_Math_Sign__System_Single(stack1_2__);
    if (stack0_2__ != stack1_5__) goto IL_0335;
IL_0310:
    stack0_10__ = value2;
    stack0_10__ = System_Math_Abs__System_Single(stack0_10__);
    stack1_2__ = value2;
    stack1_2__ = System_Math_Abs__System_Single(stack1_2__);
    if (!(stack0_10__ > stack1_2__)) goto IL_0343;
    stack0_1__ = val6;
    stack0_10__ = stack0_1__.Y;
    stack0_2__ = System_Math_Sign__System_Single(stack0_10__);
    stack1_2__ = value2;
    stack1_5__ = System_Math_Sign__System_Single(stack1_2__);
    if (stack0_2__ == stack1_5__) goto IL_0343;
IL_0335:
    stack0_1__ = val6;
    stack1_2__ = -1.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    val6 = stack0_1__;
IL_0343:
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_1__ = val2;
    stack3_2__ = val3;
    stack4_2__ = val6;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_2__);
    memset(&stack1_6__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_6__, stack1_1__, stack2_1__, stack3_2__);
    frame__.stack0_0__->curve = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.3f;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 0.25f;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_3__, stack3_1__);
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack0_0__->duration = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->sprite;
    stack1_1__ = frame__.stack1_7__->Scale;
    frame__.stack0_0__->burstScale = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0388:
    frame__.stack0_0__ = this__;
    stack0_11__ = &frame__.stack0_0__->curve;
    stack1_1__ = val;
    stack0_11__->End = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->percent;
    stack1_2__ = 1.0f;
    if (!(stack0_10__ >= stack1_2__)) goto IL_03a7;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_03a7:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->percent;
    stack2_2__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->duration;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_0__->percent = stack1_2__;
    frame__.stack0_12__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->percent;
    stack0_10__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_12__, stack1_2__);
    num = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_8__ = &frame__.stack1_0__->curve;
    stack2_2__ = num;
    stack1_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_8__, stack2_2__);
    frame__.stack0_0__->Position = stack1_1__;
    stack0_10__ = num;
    stack0_10__ = Monocle_Calc_YoYo__System_Single(stack0_10__);
    frame__.stack1_0__ = this__;
    stack1_8__ = &frame__.stack1_0__->curve;
    stack2_4__ = 10;
    stack1_2__ = Monocle_SimpleCurve_GetLengthParametric__System_Int32(stack1_8__, stack2_4__);
    stack0_10__ = stack0_10__ * stack1_2__;
    num2 = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack1_2__ = 2.0f;
    stack2_2__ = 0.5f;
    stack3_1__ = num2;
    stack4_0__ = 0.02f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack1_2__ = System_Math_Min__System_Single_System_Single(stack1_2__, stack2_2__);
    stack2_2__ = 0.05f;
    stack3_1__ = 0.5f;
    stack4_0__ = num2;
    stack5_0__ = 0.004f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack2_2__ = System_Math_Max__System_Single_System_Single(stack2_2__, stack3_1__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_2__);
    frame__.stack0_9__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_2__ = 1.0f;
    stack3_1__ = num;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_9__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_5__ = &frame__.stack2_0__->curve;
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->percent;
    stack5_0__ = 0.01f;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack2_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack2_5__, stack3_1__);
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_9__->Rotation = stack1_2__;
IL_0499:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AbsorbOrb_VTABLE_DECL__ Celeste_AbsorbOrb_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_AbsorbOrb_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_AbsorbOrb_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AbsorbOrb, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_AbsorbOrb_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AbsorbOrb, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AbsorbOrb, "Celeste.AbsorbOrb", IL2C_TYPE_REFERENCE, sizeof(Celeste_AbsorbOrb), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AbsorbOrb, AbsorbInto)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AbsorbOrb, System_Nullable_Vector2_, AbsorbTarget)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AbsorbOrb, Monocle_SimpleCurve, curve)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AbsorbOrb, Microsoft_Xna_Framework_Vector2, burstDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AbsorbOrb, Microsoft_Xna_Framework_Vector2, burstScale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AbsorbOrb, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AbsorbOrb, bloom)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AbsorbOrb, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AbsorbOrb, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
