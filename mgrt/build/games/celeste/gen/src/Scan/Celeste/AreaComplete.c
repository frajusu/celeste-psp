// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaComplete

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaComplete

extern /* private */ void Celeste_AreaComplete_RenderUI(Celeste_AreaComplete* this__);
extern /* private */ void Celeste_AreaComplete___ctor_b__12_0(Celeste_AreaComplete* this__);
extern /* private */ void Celeste_AreaComplete___ctor_b__12_1__Microsoft_Xna_Framework_Vector2(Celeste_AreaComplete* this__, Microsoft_Xna_Framework_Vector2 _p0_);
extern /* private */ void Celeste_AreaComplete__Update_b__14_0(Celeste_AreaComplete* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaComplete

///////////////////////////////////////
// [3] Celeste.AreaComplete..ctor(Celeste.Session,System.Xml.XmlElement,Monocle.Atlas,Celeste.HiresSnow)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete__ctor__Celeste_Session_System_Xml_XmlElement_Monocle_Atlas_Celeste_HiresSnow_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Celeste_CompleteRenderer* local4__;
    Celeste_HiresSnow* local5__;
    Celeste_AreaComplete* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack0_4__;
    Celeste_AreaCompleteTitle* stack0_5__;
    Celeste_CompleteRenderer* stack0_6__;
    Monocle_RendererList* stack0_7__;
    System_String* stack1_2__;
    Celeste_Session* stack1_3__;
    Celeste_Celeste* stack1_4__;
    System_Version* stack1_5__;
    il2c_boxedtype(Celeste_AreaMode)* stack1_8__;
    Celeste_AreaComplete* stack1_9__;
    Celeste_CompleteRenderer* stack1_10__;
    System_Action_Vector2_* stack1_11__;
    System_Action* stack1_12__;
    Celeste_SaveData* stack1_15__;
    Celeste_HiresSnow* stack1_16__;
    Celeste_AreaCompleteTitle* stack1_19__;
    System_String* stack2_1__;
    Celeste_Session* stack2_2__;
    System_Xml_XmlElement* stack2_4__;
    Celeste_CompleteRenderer* stack2_5__;
    Celeste_HiresSnow* stack2_7__;
    Monocle_Atlas* stack3_0__;
    Celeste_CompleteRenderer* stack3_1__;
    Celeste_HiresSnow* stack3_2__;
    Celeste_AreaComplete* stack5_0__;
    System_Action* stack5_1__;
} Celeste_AreaComplete__ctor__Celeste_Session_System_Xml_XmlElement_Monocle_Atlas_Celeste_HiresSnow_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete__ctor__Celeste_Session_System_Xml_XmlElement_Monocle_Atlas_Celeste_HiresSnow(Celeste_AreaComplete* this__, Celeste_Session* session, System_Xml_XmlElement* xml, Monocle_Atlas* atlas, Celeste_HiresSnow* snow)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AreaKey area;
    memset(&area, 0x00, sizeof area);
    Microsoft_Xna_Framework_Vector2 origin;
    memset(&origin, 0x00, sizeof origin);
    float scale = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_2__;
    int32_t stack0_3__;
    Celeste_AreaKey stack0_8__;
    Celeste_AreaMode stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float stack0_11__;
    int32_t stack1_0__;
    float stack1_1__;
    Celeste_AreaKey* stack1_6__;
    Celeste_AreaMode stack1_7__;
    int64_t stack1_13__;
    System_TimeSpan stack1_14__;
    untyped_ptr stack1_17__;
    Microsoft_Xna_Framework_Vector2 stack1_18__;
    untyped_ptr stack2_0__;
    bool stack2_3__;
    intptr_t stack2_6__;
    float stack2_8__;
    float stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete__ctor__Celeste_Session_System_Xml_XmlElement_Monocle_Atlas_Celeste_HiresSnow_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->canConfirm = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.1f;
    frame__.stack0_0__->speedrunTimerDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string791__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = Scan_string61__;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__->chapterSpeedrunText = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = session;
    frame__.stack0_0__->Session = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Celeste_Instance_REF__;
    frame__.stack1_5__ = frame__.stack1_4__->Version;
    frame__.stack1_2__ = frame__.stack1_5__->vptr0__->ToString((System_Object*)frame__.stack1_5__);
    frame__.stack0_0__->version = frame__.stack1_2__;
    frame__.stack0_1__ = session;
    stack0_2__ = &frame__.stack0_1__->Area;
    stack0_3__ = stack0_2__->ID;
    stack1_0__ = 7;
    if (stack0_3__ == stack1_0__) goto IL_00d6;
    frame__.stack0_4__ = Scan_string792__;
    frame__.stack1_3__ = session;
    stack1_6__ = &frame__.stack1_3__->Area;
    stack1_7__ = stack1_6__->Mode;
    frame__.stack1_8__ = il2c_box(&stack1_7__, Celeste_AreaMode);
    frame__.stack2_2__ = session;
    stack2_3__ = Celeste_Session_get_FullClear(frame__.stack2_2__);
    if (stack2_3__ != false) goto IL_0081;
    frame__.stack2_1__ = Scan_string18__;
    goto IL_0086;
IL_0081:
    frame__.stack2_1__ = Scan_string793__;
IL_0086:
    frame__.stack0_4__ = System_String_Concat__System_Object_System_Object_System_Object((System_Object*)frame__.stack0_4__, (System_Object*)frame__.stack1_8__, (System_Object*)frame__.stack2_1__);
    stack1_17__ = NULL;
    frame__.stack0_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_4__, (Celeste_Language*)stack1_17__);
    frame__.text = frame__.stack0_4__;
    stack0_10__ = &origin;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_10__ = &origin;
    stack1_1__ = 960.0f;
    stack2_8__ = 200.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_10__, stack1_1__, stack2_8__);
    stack0_11__ = 1600.0f;
    frame__.stack1_2__ = frame__.text;
    stack1_18__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_2__);
    stack1_1__ = stack1_18__.X;
    stack0_11__ = stack0_11__ / stack1_1__;
    stack1_1__ = 3.0f;
    stack0_11__ = System_Math_Min__System_Single_System_Single(stack0_11__, stack1_1__);
    scale = stack0_11__;
    frame__.stack0_0__ = this__;
    stack1_18__ = origin;
    frame__.stack2_1__ = frame__.text;
    stack3_3__ = scale;
    stack4_1__ = 0;
    frame__.stack1_19__ = il2c_get_uninitialized_object(Celeste_AreaCompleteTitle);
    Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean(frame__.stack1_19__, stack1_18__, frame__.stack2_1__, stack3_3__, (bool)stack4_1__);
    frame__.stack0_0__->title = frame__.stack1_19__;
IL_00d6:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack2_4__ = xml;
    frame__.stack3_0__ = atlas;
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack6_0__ = (intptr_t)Celeste_AreaComplete___ctor_b__12_0;
    frame__.stack5_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_0__, stack6_0__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_CompleteRenderer);
    Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action(frame__.stack2_5__, frame__.stack2_4__, frame__.stack3_0__, stack4_0__, frame__.stack5_1__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local4__ = frame__.stack3_1__;
    frame__.stack1_9__->complete = frame__.stack2_5__;
    frame__.stack1_10__ = frame__.local4__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->title;
    if (frame__.stack0_5__ == NULL) goto IL_011e;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->complete;
    frame__.stack1_9__ = this__;
    stack2_6__ = (intptr_t)Celeste_AreaComplete___ctor_b__12_1__Microsoft_Xna_Framework_Vector2;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack1_9__, stack2_6__);
    frame__.stack0_6__->RenderUI = frame__.stack1_11__;
IL_011e:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->complete;
    frame__.stack1_9__ = this__;
    stack2_6__ = (intptr_t)Celeste_AreaComplete_RenderUI;
    frame__.stack1_12__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_9__, stack2_6__);
    frame__.stack0_6__->RenderPostUI = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_3__ = frame__.stack1_9__->Session;
    stack1_13__ = frame__.stack1_3__->Time;
    stack1_14__ = System_TimeSpan_FromTicks__System_Int64(stack1_13__);
    frame__.stack1_2__ = Monocle_Calc_ShortGameplayFormat__System_TimeSpan(stack1_14__);
    frame__.stack0_0__->speedrunTimerChapterString = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = *Celeste_SaveData_Instance_REF__;
    stack1_13__ = frame__.stack1_15__->Time;
    frame__.stack1_2__ = Celeste_Dialog_FileTime__System_Int64(stack1_13__);
    frame__.stack0_0__->speedrunTimerFileString = frame__.stack1_2__;
    Celeste_SpeedrunTimerDisplay_CalculateBaseSizes();
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack2_7__ = snow;
    frame__.stack3_2__ = frame__.stack2_7__;
    frame__.local5__ = frame__.stack3_2__;
    frame__.stack1_9__->snow = frame__.stack2_7__;
    frame__.stack1_16__ = frame__.local5__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    Monocle_RendererList_UpdateLists(frame__.stack0_7__);
    frame__.stack0_1__ = session;
    stack0_8__ = frame__.stack0_1__->Area;
    area = stack0_8__;
    stack0_8__ = area;
    stack0_9__ = stack0_8__.Mode;
    if (stack0_9__ != 0) goto IL_0209;
    stack0_8__ = area;
    stack0_3__ = stack0_8__.ID;
    stack1_0__ = 1;
    if (stack0_3__ != stack1_0__) goto IL_01aa;
    stack0_3__ = 0;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
    il2c_return_unlink(&frame__);
IL_01aa:
    stack0_8__ = area;
    stack0_3__ = stack0_8__.ID;
    stack1_0__ = 2;
    if (stack0_3__ != stack1_0__) goto IL_01ba;
    stack0_3__ = 1;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
    il2c_return_unlink(&frame__);
IL_01ba:
    stack0_8__ = area;
    stack0_3__ = stack0_8__.ID;
    stack1_0__ = 3;
    if (stack0_3__ != stack1_0__) goto IL_01ca;
    stack0_3__ = 2;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
    il2c_return_unlink(&frame__);
IL_01ca:
    stack0_8__ = area;
    stack0_3__ = stack0_8__.ID;
    stack1_0__ = 4;
    if (stack0_3__ != stack1_0__) goto IL_01da;
    stack0_3__ = 3;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
    il2c_return_unlink(&frame__);
IL_01da:
    stack0_8__ = area;
    stack0_3__ = stack0_8__.ID;
    stack1_0__ = 5;
    if (stack0_3__ != stack1_0__) goto IL_01ea;
    stack0_3__ = 4;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
    il2c_return_unlink(&frame__);
IL_01ea:
    stack0_8__ = area;
    stack0_3__ = stack0_8__.ID;
    stack1_0__ = 6;
    if (stack0_3__ != stack1_0__) goto IL_01fa;
    stack0_3__ = 5;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
    il2c_return_unlink(&frame__);
IL_01fa:
    stack0_8__ = area;
    stack0_3__ = stack0_8__.ID;
    stack1_0__ = 7;
    if (stack0_3__ != stack1_0__) goto IL_0209;
    stack0_3__ = 6;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
IL_0209:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AreaComplete.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaComplete* stack0_0__;
    Celeste_CompleteRenderer* stack0_1__;
} Celeste_AreaComplete_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete_End(Celeste_AreaComplete* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete_End_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_End((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->complete;
    Celeste_CompleteRenderer_Dispose(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AreaComplete.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaComplete___c__DisplayClass14_0* CS___8__locals0;
    Celeste_AreaComplete* stack0_0__;
    Monocle_VirtualButton* stack0_1__;
    Celeste_Session* stack0_3__;
    Celeste_FadeWipe* stack0_7__;
    Celeste_HiresSnow* stack0_8__;
    Celeste_AreaCompleteTitle* stack0_11__;
    Monocle_MInput_KeyboardData* stack0_13__;
    Celeste_LevelExit* stack0_14__;
    Celeste_AreaComplete___c__DisplayClass14_0* stack0_15__;
    Celeste_AreaComplete* stack1_1__;
    Celeste_HiresSnow* stack1_2__;
    Celeste_Session* stack1_5__;
    Celeste_FadeWipe* stack1_6__;
    Celeste_AreaComplete___c__DisplayClass14_0* stack1_7__;
    Celeste_AreaComplete* stack2_0__;
    System_Action* stack2_1__;
    Celeste_AreaComplete___c__DisplayClass14_0* stack3_4__;
    System_Action* stack3_5__;
} Celeste_AreaComplete_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete_Update(Celeste_AreaComplete* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_AreaKey_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Celeste_AreaKey* stack0_4__;
    int32_t stack0_5__;
    Celeste_AreaMode stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float stack0_10__;
    Celeste_Celeste_PlayModes stack0_12__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    float stack2_2__;
    int32_t stack2_3__;
    untyped_ptr stack2_4__;
    intptr_t stack3_0__;
    float stack3_1__;
    System_Nullable_AreaKey_* stack3_2__;
    System_Nullable_AreaKey_ stack3_3__;
    float stack4_0__;
    intptr_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_1__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_00bd;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->finishedSlide;
    if (stack0_2__ == false) goto IL_00bd;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->canConfirm;
    if (stack0_2__ == false) goto IL_00bd;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->canConfirm = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Session;
    stack0_4__ = &frame__.stack0_3__->Area;
    stack0_5__ = stack0_4__->ID;
    stack1_0__ = 7;
    if (stack0_5__ != stack1_0__) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Session;
    stack0_4__ = &frame__.stack0_3__->Area;
    stack0_6__ = stack0_4__->Mode;
    if (stack0_6__ != 0) goto IL_006d;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_AreaComplete__Update_b__14_0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_7__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_0__, frame__.stack2_1__);
    goto IL_00bd;
IL_006d:
    frame__.stack0_15__ = il2c_get_uninitialized_object(Celeste_AreaComplete___c__DisplayClass14_0);
    Celeste_AreaComplete___c__DisplayClass14_0__ctor(frame__.stack0_15__);
    frame__.CS___8__locals0 = frame__.stack0_15__;
    frame__.stack0_15__ = frame__.CS___8__locals0;
    stack1_3__ = 0.45f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack1_2__, stack1_3__);
    frame__.stack0_15__->outSnow = frame__.stack1_2__;
    frame__.stack0_15__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_15__->outSnow;
    stack1_3__ = 0.0f;
    frame__.stack0_8__->Alpha = stack1_3__;
    frame__.stack0_15__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_15__->outSnow;
    frame__.stack1_1__ = this__;
    stack2_3__ = 0;
    frame__.stack3_4__ = frame__.CS___8__locals0;
    stack4_1__ = (intptr_t)Celeste_AreaComplete___c__DisplayClass14_0__Update_b__1;
    frame__.stack3_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_4__, stack4_1__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack1_6__, (Monocle_Scene*)frame__.stack1_1__, (bool)stack2_3__, frame__.stack3_5__);
    frame__.stack0_8__->AttachAlphaTo = (Celeste_ScreenWipe*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.stack1_7__->outSnow;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_2__);
IL_00bd:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->snow;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->snow;
    stack1_3__ = frame__.stack1_2__->Alpha;
    stack2_2__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.5f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_1__);
    frame__.stack0_8__->Alpha = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->snow;
    stack0_9__ = &frame__.stack0_8__->Direction;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->snow;
    stack1_4__ = &frame__.stack1_2__->Direction;
    stack1_3__ = stack1_4__->Y;
    stack2_2__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 24.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_1__);
    stack0_9__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->speedrunTimerDelay;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack0_0__->speedrunTimerDelay = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->speedrunTimerDelay;
    stack1_3__ = 0.0f;
    if (!(stack0_10__ <= stack1_3__)) goto IL_015d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->speedrunTimerEase;
    stack2_2__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_1__);
    frame__.stack0_0__->speedrunTimerEase = stack1_3__;
IL_015d:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->title;
    if (frame__.stack0_11__ == NULL) goto IL_0170;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->title;
    frame__.stack0_11__->vptr0__->Update((Monocle_Entity*)frame__.stack0_11__);
IL_0170:
    stack0_12__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_0__ = 1;
    if (stack0_12__ != stack1_0__) goto IL_01db;
    frame__.stack0_13__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 113;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_13__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_2__ == false) goto IL_01aa;
    stack0_5__ = 0;
    stack1_0__ = 1;
    stack2_3__ = 0;
    stack3_2__ = &local1__;
    memset(stack3_2__, 0x00, sizeof(System_Nullable_AreaKey_));
    stack3_3__ = local1__;
    Celeste_Celeste_ReloadAssets__System_Boolean_System_Boolean_System_Boolean_System_Nullable_AreaKey_((bool)stack0_5__, (bool)stack1_0__, (bool)stack2_3__, stack3_3__);
    stack0_5__ = 4;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Session;
    stack2_4__ = NULL;
    frame__.stack0_14__ = il2c_get_uninitialized_object(Celeste_LevelExit);
    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(frame__.stack0_14__, (Celeste_LevelExit_Mode)stack0_5__, frame__.stack1_5__, (Celeste_HiresSnow*)stack2_4__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_14__);
    il2c_return_unlink(&frame__);
IL_01aa:
    frame__.stack0_13__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 114;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_13__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_2__ == false) goto IL_01db;
    stack0_5__ = 0;
    stack1_0__ = 1;
    stack2_3__ = 1;
    stack3_2__ = &local1__;
    memset(stack3_2__, 0x00, sizeof(System_Nullable_AreaKey_));
    stack3_3__ = local1__;
    Celeste_Celeste_ReloadAssets__System_Boolean_System_Boolean_System_Boolean_System_Nullable_AreaKey_((bool)stack0_5__, (bool)stack1_0__, (bool)stack2_3__, stack3_3__);
    stack0_5__ = 4;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Session;
    stack2_4__ = NULL;
    frame__.stack0_14__ = il2c_get_uninitialized_object(Celeste_LevelExit);
    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(frame__.stack0_14__, (Celeste_LevelExit_Mode)stack0_5__, frame__.stack1_5__, (Celeste_HiresSnow*)stack2_4__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_14__);
IL_01db:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaComplete.RenderUI()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete_RenderUI_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaComplete* stack0_0__;
    Monocle_EntityList* stack0_1__;
    Celeste_CompleteRenderer* stack0_3__;
    Celeste_AreaCompleteTitle* stack0_5__;
    Celeste_AreaComplete* stack1_0__;
    System_String* stack1_1__;
    Celeste_AreaComplete* stack2_0__;
    System_String* stack2_1__;
    Celeste_AreaComplete* stack3_0__;
    System_String* stack3_1__;
    Celeste_AreaComplete* stack4_0__;
    System_String* stack4_1__;
} Celeste_AreaComplete_RenderUI_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete_RenderUI(Celeste_AreaComplete* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete_RenderUI_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    Monocle_EntityList_Render(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->speedrunTimerEase;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->speedrunTimerChapterString;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->speedrunTimerFileString;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->chapterSpeedrunText;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->version;
    Celeste_AreaComplete_Info__System_Single_System_String_System_String_System_String_System_String(stack0_2__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->complete;
    stack0_4__ = Celeste_CompleteRenderer_get_HasUI(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->title;
    if (frame__.stack0_5__ == NULL) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->title;
    frame__.stack0_5__->vptr0__->Render((Monocle_Entity*)frame__.stack0_5__);
IL_004e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaComplete.Info(System.Single,System.String,System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete_Info__System_Single_System_String_System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    System_String* stack0_6__;
    System_String* stack1_2__;
    Monocle_Ease_Easer* stack4_0__;
} Celeste_AreaComplete_Info__System_Single_System_String_System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete_Info__System_Single_System_String_System_String_System_String_System_String(float ease, System_String* speedrunTimerChapterString, System_String* speedrunTimerFileString, System_String* chapterSpeedrunText, System_String* versionText)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Celeste_SpeedrunType stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float* stack0_5__;
    float stack1_0__;
    int32_t stack1_1__;
    float* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;
    int32_t stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    float stack5_0__;
    int32_t stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete_Info__System_Single_System_String_System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = ease;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ > stack1_0__)) goto IL_0124;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->SpeedrunClock;
    if (stack0_2__ == 0) goto IL_0124;
    stack0_3__ = &val;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val;
    stack1_0__ = 80.0f;
    stack2_0__ = 300.0f;
    stack3_0__ = 1.0f;
    frame__.stack4_0__ = *Monocle_Ease_CubeOut_REF__;
    stack5_0__ = ease;
    stack4_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_0__, stack5_0__);
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 1000.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_0__, stack2_0__);
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->SpeedrunClock;
    stack1_1__ = 1;
    if (stack0_2__ != stack1_1__) goto IL_0071;
    stack0_4__ = val;
    frame__.stack1_2__ = speedrunTimerChapterString;
    stack2_0__ = 1.0f;
    stack3_1__ = 1;
    stack4_2__ = 0;
    stack5_1__ = 0;
    stack6_0__ = 1.0f;
    Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(stack0_4__, frame__.stack1_2__, stack2_0__, (bool)stack3_1__, (bool)stack4_2__, (bool)stack5_1__, stack6_0__);
    goto IL_0117;
IL_0071:
    stack0_3__ = &val;
    stack0_5__ = &stack0_3__->Y;
    stack1_3__ = stack0_5__;
    stack1_0__ = *stack1_3__;
    stack2_0__ = 16.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_5__ = stack1_0__;
    stack0_4__ = val;
    frame__.stack1_2__ = speedrunTimerFileString;
    stack2_0__ = 1.0f;
    stack3_1__ = 1;
    stack4_2__ = 0;
    stack5_1__ = 0;
    stack6_0__ = 1.0f;
    Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(stack0_4__, frame__.stack1_2__, stack2_0__, (bool)stack3_1__, (bool)stack4_2__, (bool)stack5_1__, stack6_0__);
    frame__.stack0_6__ = chapterSpeedrunText;
    stack1_4__ = val;
    stack2_0__ = 0.0f;
    stack3_0__ = 40.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.6f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_1__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_4__, stack2_1__, stack3_2__, stack4_3__, stack5_0__, stack6_1__);
    stack0_4__ = val;
    frame__.stack1_2__ = chapterSpeedrunText;
    stack1_4__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_2__);
    stack1_0__ = stack1_4__.X;
    stack2_0__ = 0.6f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 8.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 40.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_4__);
    frame__.stack1_2__ = speedrunTimerChapterString;
    stack2_0__ = 0.6f;
    stack3_1__ = 1;
    stack4_2__ = 0;
    stack5_1__ = 0;
    stack6_0__ = 1.0f;
    Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(stack0_4__, frame__.stack1_2__, stack2_0__, (bool)stack3_1__, (bool)stack4_2__, (bool)stack5_1__, stack6_0__);
IL_0117:
    frame__.stack0_6__ = versionText;
    stack1_0__ = ease;
    stack2_0__ = 1.0f;
    Celeste_AreaComplete_VersionNumberAndVariants__System_String_System_Single_System_Single(frame__.stack0_6__, stack1_0__, stack2_0__);
IL_0124:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaComplete.VersionNumberAndVariants(System.String,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete_VersionNumberAndVariants__System_String_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_1__;
    Monocle_Atlas* stack0_3__;
    System_String* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Celeste_SaveData* stack1_1__;
    System_String* stack1_3__;
    Monocle_Ease_Easer* stack4_0__;
} Celeste_AreaComplete_VersionNumberAndVariants__System_String_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete_VersionNumberAndVariants__System_String_System_Single_System_Single(System_String* version, float ease, float alpha)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    bool stack0_2__;
    float stack1_0__;
    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    float* stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float* stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete_VersionNumberAndVariants__System_String_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = 1820.0f;
    stack2_0__ = 300.0f;
    stack3_0__ = 1.0f;
    frame__.stack4_0__ = *Monocle_Ease_CubeOut_REF__;
    stack5_0__ = ease;
    stack4_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_0__, stack5_0__);
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1020.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->AssistMode;
    if (stack0_2__ != false) goto IL_004c;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->VariantMode;
    if (stack0_2__ == false) goto IL_00e6;
IL_004c:
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    stack1_2__ = frame__.stack1_1__->AssistMode;
    if (stack1_2__ != false) goto IL_0064;
    frame__.stack1_3__ = Scan_string794__;
    goto IL_0069;
IL_0064:
    frame__.stack1_3__ = Scan_string795__;
IL_0069:
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_3__);
    stack1_5__ = &val;
    stack1_6__ = &stack1_5__->Y;
    stack2_2__ = stack1_6__;
    stack2_0__ = *stack2_2__;
    stack3_0__ = 32.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    *stack1_6__ = stack2_0__;
    stack1_4__ = val;
    stack2_0__ = 0.0f;
    stack3_0__ = -8.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = 0.6f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_5__, stack1_4__, stack2_1__, stack3_2__, stack4_1__);
    frame__.stack0_4__ = version;
    stack1_4__ = val;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.5f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_4__, stack2_1__, stack3_1__, stack4_2__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
IL_00e6:
    frame__.stack0_4__ = version;
    stack1_4__ = val;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.5f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_4__, stack2_1__, stack3_1__, stack4_2__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaComplete.<.ctor>b__12_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete___ctor_b__12_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaComplete* stack0_0__;
} Celeste_AreaComplete___ctor_b__12_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete___ctor_b__12_0(Celeste_AreaComplete* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete___ctor_b__12_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->finishedSlide = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaComplete.<.ctor>b__12_1(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete___ctor_b__12_1__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaComplete* stack0_0__;
    Celeste_AreaCompleteTitle* stack0_1__;
} Celeste_AreaComplete___ctor_b__12_1__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete___ctor_b__12_1__Microsoft_Xna_Framework_Vector2(Celeste_AreaComplete* this__, Microsoft_Xna_Framework_Vector2 _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete___ctor_b__12_1__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->title;
    Celeste_AreaCompleteTitle_DrawLineUI(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaComplete.<Update>b__14_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete__Update_b__14_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaComplete* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_AudioState* stack0_3__;
    Celeste_AudioTrackState* stack0_4__;
    Celeste_LevelLoader* stack0_5__;
    System_String* stack1_1__;
    Celeste_LevelLoader* stack1_4__;
    Celeste_Level* stack1_5__;
    Celeste_CS07_Credits* stack2_2__;
} Celeste_AreaComplete__Update_b__14_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete__Update_b__14_0(Celeste_AreaComplete* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack0_2__;
    int32_t stack1_0__;
    System_Nullable_Vector2_* stack1_2__;
    System_Nullable_Vector2_ stack1_3__;
    int32_t stack2_0__;
    System_Nullable_Player_IntroTypes_ stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete__Update_b__14_0_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack0_2__ = &frame__.stack0_1__->RespawnPoint;
    memset(stack0_2__, 0x00, sizeof(System_Nullable_Vector2_));
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack1_0__ = 0;
    frame__.stack0_1__->FirstLevel = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack1_1__ = Scan_string796__;
    frame__.stack0_1__->Level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack0_3__ = frame__.stack0_1__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    frame__.stack1_1__ = Scan_string797__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_4__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    frame__.stack0_3__ = frame__.stack0_1__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack1_2__ = &local0__;
    memset(stack1_2__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_3__ = local0__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_5__, frame__.stack0_1__, stack1_3__);
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 8;
    memset(&stack2_1__, 0x00, sizeof(System_Nullable_Player_IntroTypes_));
    System_Nullable_Player_IntroTypes___ctor__Celeste_Player_IntroTypes(&stack2_1__, (Celeste_Player_IntroTypes)stack2_0__);
    frame__.stack1_4__->PlayerIntroTypeOverride = stack2_1__;
    frame__.stack1_4__ = frame__.stack0_5__;
    frame__.stack1_5__ = Celeste_LevelLoader_get_Level(frame__.stack1_4__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_CS07_Credits);
    Celeste_CS07_Credits__ctor(frame__.stack2_2__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack1_5__, (Monocle_Entity*)frame__.stack2_2__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AreaComplete_VTABLE_DECL__ Celeste_AreaComplete_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Celeste_AreaComplete_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Celeste_AreaComplete_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_AreaComplete_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AreaComplete, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_AreaComplete_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AreaComplete, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaComplete, "Celeste.AreaComplete", IL2C_TYPE_REFERENCE, sizeof(Celeste_AreaComplete), Monocle_Scene, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete, Session)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete, snow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete, speedrunTimerChapterString)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete, speedrunTimerFileString)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete, chapterSpeedrunText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete, title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete, complete)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete, version)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AreaComplete, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AreaComplete, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaComplete

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaComplete.<>c__DisplayClass14_0

extern /* public sealed */ void Celeste_AreaComplete___c__DisplayClass14_0__ctor(Celeste_AreaComplete___c__DisplayClass14_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaComplete.<>c__DisplayClass14_0

///////////////////////////////////////
// [3] Celeste.AreaComplete.<>c__DisplayClass14_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete___c__DisplayClass14_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaComplete___c__DisplayClass14_0* stack0_0__;
} Celeste_AreaComplete___c__DisplayClass14_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete___c__DisplayClass14_0__ctor(Celeste_AreaComplete___c__DisplayClass14_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete___c__DisplayClass14_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaComplete.<>c__DisplayClass14_0.<Update>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaComplete___c__DisplayClass14_0__Update_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader* stack0_1__;
    Celeste_AreaComplete___c__DisplayClass14_0* stack1_0__;
    Celeste_HiresSnow* stack1_1__;
} Celeste_AreaComplete___c__DisplayClass14_0__Update_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaComplete___c__DisplayClass14_0__Update_b__1(Celeste_AreaComplete___c__DisplayClass14_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaComplete___c__DisplayClass14_0__Update_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->outSnow;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_1__, (Celeste_Overworld_StartMode)stack0_0__, frame__.stack1_1__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaComplete___c__DisplayClass14_0, "Celeste.AreaComplete+<>c__DisplayClass14_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_AreaComplete___c__DisplayClass14_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaComplete___c__DisplayClass14_0, outSnow)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
