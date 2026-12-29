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
// [9-1] Type: Celeste.CliffsideWindFlag

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CliffsideWindFlag

extern /* private */ float Celeste_CliffsideWindFlag_get_wind(Celeste_CliffsideWindFlag* this__);
extern /* private */ float Celeste_CliffsideWindFlag_Sin__System_Single(Celeste_CliffsideWindFlag* this__, float timer);
extern /* private */ void Celeste_CliffsideWindFlag_SetFlagSegmentPosition__System_Int32_System_Boolean(Celeste_CliffsideWindFlag* this__, int32_t i, bool snap);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CliffsideWindFlag

///////////////////////////////////////
// [3] Celeste.CliffsideWindFlag.get_wind()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffsideWindFlag_get_wind_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CliffsideWindFlag* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
} Celeste_CliffsideWindFlag_get_wind_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_CliffsideWindFlag_get_wind(Celeste_CliffsideWindFlag* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffsideWindFlag_get_wind_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = &frame__.stack0_2__->Wind;
    stack0_4__ = stack0_3__->X;
    stack0_4__ = System_Math_Abs__System_Single(stack0_4__);
    stack1_0__ = 0.0f;
    stack2_0__ = 800.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_4__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.CliffsideWindFlag..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffsideWindFlag__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* atlasSubtexturesAt;
    Celeste_CliffsideWindFlag_Segment* segment;
    Celeste_CliffsideWindFlag* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Celeste_CliffsideWindFlag_Segment* stack0_4__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack0_5__;
    Celeste_EntityData* stack1_0__;
    System_String* stack1_2__;
    Monocle_MTexture* stack1_3__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack1_5__;
    Celeste_CliffsideWindFlag* stack1_6__;
    System_Random* stack1_8__;
    Monocle_BitTag* stack1_10__;
    Celeste_CliffsideWindFlag_Segment* stack1_11__;
    Celeste_EntityData* stack2_1__;
    Monocle_MTexture* stack2_4__;
    Celeste_CliffsideWindFlag_Segment* stack2_5__;
    System_String* stack3_0__;
    Monocle_MTexture* stack6_0__;
} Celeste_CliffsideWindFlag__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffsideWindFlag__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CliffsideWindFlag* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    uintptr_t stack1_7__;
    float stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_1__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffsideWindFlag__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string1991__;
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string1074__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack2_1__, frame__.stack3_0__, stack4_0__);
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32(frame__.stack0_1__, frame__.stack1_2__, stack2_2__);
    frame__.atlasSubtexturesAt = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.atlasSubtexturesAt;
    stack1_4__ = Monocle_MTexture_get_Width(frame__.stack1_3__);
    frame__.stack1_5__ = il2c_new_array(Celeste_CliffsideWindFlag_Segment, stack1_4__);
    frame__.stack0_0__->segments = frame__.stack1_5__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_007e;
IL_0043:
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_CliffsideWindFlag_Segment);
    Celeste_CliffsideWindFlag_Segment__ctor(frame__.stack0_4__);
    frame__.stack1_11__ = frame__.stack0_4__;
    frame__.stack2_4__ = frame__.atlasSubtexturesAt;
    stack3_1__ = i;
    stack4_0__ = 0;
    stack5_0__ = 1;
    frame__.stack6_0__ = frame__.atlasSubtexturesAt;
    stack6_1__ = Monocle_MTexture_get_Height(frame__.stack6_0__);
    stack7_0__ = NULL;
    frame__.stack2_4__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_4__, stack3_1__, stack4_0__, stack5_0__, stack6_1__, (Monocle_MTexture*)stack7_0__);
    frame__.stack1_11__->Texture = frame__.stack2_4__;
    frame__.stack1_11__ = frame__.stack0_4__;
    stack2_2__ = i;
    stack2_3__ = (float)stack2_2__;
    stack3_2__ = 0.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_3__, stack3_2__);
    frame__.stack1_11__->Offset = stack2_0__;
    frame__.segment = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->segments;
    stack1_4__ = i;
    frame__.stack2_5__ = frame__.segment;
    il2c_array_item(frame__.stack0_5__, Celeste_CliffsideWindFlag_Segment*, stack1_4__) = frame__.stack2_5__;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_007e:
    stack0_3__ = i;
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->segments;
    stack1_7__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_4__ = (int32_t)stack1_7__;
    if (stack0_3__ < stack1_4__) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = 6.2831855f;
    stack1_9__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_8__, stack2_3__);
    frame__.stack0_0__->sine = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack1_9__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_8__);
    frame__.stack0_0__->random = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_10__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CliffsideWindFlag.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffsideWindFlag_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CliffsideWindFlag* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_CliffsideWindFlag* stack1_3__;
    Celeste_Level* stack1_4__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack1_6__;
} Celeste_CliffsideWindFlag_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffsideWindFlag_Added__Monocle_Scene(Celeste_CliffsideWindFlag* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    uintptr_t stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffsideWindFlag_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->sign = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_CliffsideWindFlag_get_wind(frame__.stack0_0__);
    stack1_2__ = 0.0f;
    if (stack0_1__ == stack1_2__) goto IL_003b;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_0__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    stack1_5__ = &frame__.stack1_4__->Wind;
    stack1_2__ = stack1_5__->X;
    stack1_1__ = System_Math_Sign__System_Single(stack1_2__);
    frame__.stack0_0__->sign = stack1_1__;
IL_003b:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_004b;
IL_003f:
    frame__.stack0_0__ = this__;
    stack1_1__ = i;
    stack2_0__ = 1;
    Celeste_CliffsideWindFlag_SetFlagSegmentPosition__System_Int32_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_0__);
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_004b:
    stack0_2__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->segments;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_1__ = (int32_t)stack1_7__;
    if (stack0_2__ < stack1_1__) goto IL_003f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CliffsideWindFlag.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffsideWindFlag_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CliffsideWindFlag* stack0_0__;
    Celeste_CliffsideWindFlag* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack1_6__;
    Celeste_CliffsideWindFlag* stack4_0__;
} Celeste_CliffsideWindFlag_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffsideWindFlag_Update(Celeste_CliffsideWindFlag* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack1_5__;
    uintptr_t stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffsideWindFlag_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_CliffsideWindFlag_get_wind(frame__.stack0_0__);
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    stack1_4__ = &frame__.stack1_3__->Wind;
    stack1_0__ = stack1_4__->X;
    stack1_5__ = System_Math_Sign__System_Single(stack1_0__);
    frame__.stack0_0__->sign = stack1_5__;
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->sine;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = Celeste_CliffsideWindFlag_get_wind(frame__.stack4_0__);
    stack5_0__ = 4.0f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.8f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->random;
    stack5_0__ = 0.2f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->sine = stack1_0__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_007b;
IL_006f:
    frame__.stack0_0__ = this__;
    stack1_5__ = i;
    stack2_1__ = 0;
    Celeste_CliffsideWindFlag_SetFlagSegmentPosition__System_Int32_System_Boolean(frame__.stack0_0__, stack1_5__, (bool)stack2_1__);
    stack0_2__ = i;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    i = stack0_2__;
IL_007b:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->segments;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_5__ = (int32_t)stack1_7__;
    if (stack0_2__ < stack1_5__) goto IL_006f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CliffsideWindFlag.Sin(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_CliffsideWindFlag_Sin__System_Single(Celeste_CliffsideWindFlag* this__, float timer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = timer;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Sin__System_Double(stack0_1__);
    stack0_0__ = (float)stack0_1__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CliffsideWindFlag.SetFlagSegmentPosition(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffsideWindFlag_SetFlagSegmentPosition__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CliffsideWindFlag_Segment* segment;
    Celeste_CliffsideWindFlag* stack0_0__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack0_1__;
    Celeste_CliffsideWindFlag_Segment* stack0_2__;
    Celeste_CliffsideWindFlag* stack1_1__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack1_3__;
    Celeste_CliffsideWindFlag_Segment* stack1_5__;
    Celeste_CliffsideWindFlag* stack2_0__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack2_3__;
    Celeste_CliffsideWindFlag* stack3_1__;
    Celeste_CliffsideWindFlag* stack4_0__;
} Celeste_CliffsideWindFlag_SetFlagSegmentPosition__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffsideWindFlag_SetFlagSegmentPosition__System_Int32_System_Boolean(Celeste_CliffsideWindFlag* this__, int32_t i, bool snap)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float value = 0.0f;
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    float stack1_2__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    float stack2_1__;
    int32_t stack2_2__;
    uintptr_t stack2_4__;
    double stack2_5__;
    float stack3_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffsideWindFlag_SetFlagSegmentPosition__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->segments;
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_CliffsideWindFlag_Segment*, stack1_0__);
    frame__.segment = frame__.stack0_2__;
    stack0_3__ = i;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->sign;
    stack0_3__ = stack0_3__ * stack1_0__;
    stack0_4__ = (float)stack0_3__;
    stack1_2__ = 0.2f;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_CliffsideWindFlag_get_wind(frame__.stack2_0__);
    stack3_0__ = 0.8f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 0.8f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->random;
    stack5_0__ = 0.2f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_4__ = stack0_4__ * stack1_2__;
    stack1_2__ = 0.9f;
    frame__.stack2_0__ = this__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->sine;
    stack2_1__ = Celeste_CliffsideWindFlag_Sin__System_Single(frame__.stack2_0__, stack3_0__);
    stack3_0__ = 0.1f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_4__ = stack0_4__ * stack1_2__;
    value = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->sine;
    stack2_1__ = 0.5f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack2_2__ = i;
    stack2_1__ = (float)stack2_2__;
    stack3_0__ = 0.1f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack0_4__ = Celeste_CliffsideWindFlag_Sin__System_Single(frame__.stack0_0__, stack1_2__);
    stack1_0__ = i;
    stack1_2__ = (float)stack1_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->segments;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_2__ = (int32_t)stack2_4__;
    stack2_1__ = (float)stack2_2__;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack0_4__ = stack0_4__ * stack1_2__;
    stack1_0__ = i;
    stack1_2__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ * stack1_2__;
    stack1_2__ = 0.2f;
    stack0_4__ = stack0_4__ * stack1_2__;
    stack1_2__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_CliffsideWindFlag_get_wind(frame__.stack2_0__);
    stack2_5__ = (double)stack2_1__;
    stack2_5__ = System_Math_Ceiling__System_Double(stack2_5__);
    stack2_1__ = (float)stack2_5__;
    stack0_4__ = Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(stack0_4__, stack1_2__, stack2_1__);
    num = stack0_4__;
    stack0_3__ = i;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->segments;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    stack1_2__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ / stack1_2__;
    stack1_2__ = 0.1f;
    stack2_1__ = 1.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = Celeste_CliffsideWindFlag_get_wind(frame__.stack3_1__);
    stack2_1__ = stack2_1__ - stack3_0__;
    stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_1__);
    stack0_4__ = stack0_4__ * stack1_2__;
    stack1_2__ = 16.0f;
    stack0_4__ = stack0_4__ * stack1_2__;
    num2 = stack0_4__;
    stack0_5__ = snap;
    if (stack0_5__ != false) goto IL_0113;
    frame__.stack0_2__ = frame__.segment;
    stack0_6__ = &frame__.stack0_2__->Offset;
    frame__.stack1_5__ = frame__.segment;
    stack1_6__ = &frame__.stack1_5__->Offset;
    stack1_2__ = stack1_6__->X;
    stack2_1__ = num;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 40.0f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    stack0_6__->X = stack1_2__;
    frame__.stack0_2__ = frame__.segment;
    stack0_6__ = &frame__.stack0_2__->Offset;
    frame__.stack1_5__ = frame__.segment;
    stack1_6__ = &frame__.stack1_5__->Offset;
    stack1_2__ = stack1_6__->Y;
    stack2_1__ = num2;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 40.0f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    stack0_6__->Y = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0113:
    frame__.stack0_2__ = frame__.segment;
    stack0_6__ = &frame__.stack0_2__->Offset;
    stack1_2__ = num;
    stack0_6__->X = stack1_2__;
    frame__.stack0_2__ = frame__.segment;
    stack0_6__ = &frame__.stack0_2__->Offset;
    stack1_2__ = num2;
    stack0_6__->Y = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CliffsideWindFlag.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffsideWindFlag_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CliffsideWindFlag_Segment* segment;
    Celeste_CliffsideWindFlag* stack0_0__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack0_2__;
    Celeste_CliffsideWindFlag_Segment* stack0_3__;
    Monocle_MTexture* stack0_5__;
    Celeste_CliffsideWindFlag* stack1_0__;
    il2c_arraytype(Celeste_CliffsideWindFlag_Segment)* stack1_1__;
    Celeste_CliffsideWindFlag_Segment* stack2_2__;
    Celeste_CliffsideWindFlag* stack3_1__;
} Celeste_CliffsideWindFlag_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffsideWindFlag_Render(Celeste_CliffsideWindFlag* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffsideWindFlag_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_006d;
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->segments;
    stack1_3__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_CliffsideWindFlag_Segment*, stack1_3__);
    frame__.segment = frame__.stack0_3__;
    stack0_1__ = i;
    stack0_4__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->segments;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    stack1_4__ = (float)stack1_3__;
    stack0_4__ = stack0_4__ / stack1_4__;
    frame__.stack1_0__ = this__;
    stack2_0__ = i;
    stack2_0__ = -stack2_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 0.1f;
    stack2_1__ = stack2_1__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->sine;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_4__ = Celeste_CliffsideWindFlag_Sin__System_Single(frame__.stack1_0__, stack2_1__);
    stack0_4__ = stack0_4__ * stack1_4__;
    stack1_4__ = 2.0f;
    stack0_4__ = stack0_4__ * stack1_4__;
    num = stack0_4__;
    frame__.stack0_3__ = frame__.segment;
    frame__.stack0_5__ = frame__.stack0_3__->Texture;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    frame__.stack2_2__ = frame__.segment;
    stack2_3__ = frame__.stack2_2__->Offset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_5__);
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_006d:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->segments;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_000a;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CliffsideWindFlag_VTABLE_DECL__ Celeste_CliffsideWindFlag_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CliffsideWindFlag_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CliffsideWindFlag_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CliffsideWindFlag_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CliffsideWindFlag_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CliffsideWindFlag, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CliffsideWindFlag_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CliffsideWindFlag, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CliffsideWindFlag, "Celeste.CliffsideWindFlag", IL2C_TYPE_REFERENCE, sizeof(Celeste_CliffsideWindFlag), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CliffsideWindFlag, segments)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CliffsideWindFlag, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CliffsideWindFlag, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CliffsideWindFlag

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CliffsideWindFlag.Segment

extern /* public */ void Celeste_CliffsideWindFlag_Segment__ctor(Celeste_CliffsideWindFlag_Segment* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CliffsideWindFlag.Segment

///////////////////////////////////////
// [3] Celeste.CliffsideWindFlag.Segment..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffsideWindFlag_Segment__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CliffsideWindFlag_Segment* stack0_0__;
} Celeste_CliffsideWindFlag_Segment__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffsideWindFlag_Segment__ctor(Celeste_CliffsideWindFlag_Segment* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffsideWindFlag_Segment__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CliffsideWindFlag_Segment, "Celeste.CliffsideWindFlag+Segment", IL2C_TYPE_REFERENCE, sizeof(Celeste_CliffsideWindFlag_Segment), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CliffsideWindFlag_Segment, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CliffsideWindFlag_Segment, Microsoft_Xna_Framework_Vector2, Offset)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
