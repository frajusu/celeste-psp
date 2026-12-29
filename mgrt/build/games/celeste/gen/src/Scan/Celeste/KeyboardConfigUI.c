// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.KeyboardConfigUI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.KeyboardConfigUI

extern /* private */ void Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(Celeste_KeyboardConfigUI* this__, System_String* label, Monocle_Binding* binding);
extern /* private */ void Celeste_KeyboardConfigUI_Remap__Monocle_Binding(Celeste_KeyboardConfigUI* this__, Monocle_Binding* binding);
extern /* private */ void Celeste_KeyboardConfigUI_AddRemap__Microsoft_Xna_Framework_Input_Keys(Celeste_KeyboardConfigUI* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* private */ void Celeste_KeyboardConfigUI_Clear__Monocle_Binding(Celeste_KeyboardConfigUI* this__, Monocle_Binding* binding);
extern /* private */ void Celeste_KeyboardConfigUI___ctor_b__11_1(Celeste_KeyboardConfigUI* this__);
extern /* private */ void Celeste_KeyboardConfigUI___ctor_b__11_0(Celeste_KeyboardConfigUI* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.KeyboardConfigUI

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* local0__;
    Celeste_KeyboardConfigUI* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_String* stack1_0__;
    Celeste_TextMenu_Header* stack1_1__;
    Celeste_InputMappingInfo* stack1_3__;
    Celeste_TextMenu_SubHeader* stack1_4__;
    Celeste_TextMenu_Button* stack1_5__;
    Celeste_KeyboardConfigUI* stack1_6__;
    System_Action* stack1_7__;
    Celeste_Settings* stack2_2__;
    Monocle_Binding* stack2_3__;
    Celeste_TextMenu_Button* stack2_4__;
    Celeste_KeyboardConfigUI* stack2_5__;
    System_Action* stack2_6__;
    System_String* stack3_1__;
    Celeste_KeyboardConfigUI* stack3_2__;
    System_Action* stack3_3__;
} Celeste_KeyboardConfigUI__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI__ctor(Celeste_KeyboardConfigUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack1_2__;
    float stack1_8__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    intptr_t stack3_4__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TextMenu__ctor((Celeste_TextMenu*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string3014__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_TextMenu_Header);
    Celeste_TextMenu_Header__ctor__System_String(frame__.stack1_1__, frame__.stack1_0__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_InputMappingInfo);
    Celeste_InputMappingInfo__ctor__System_Boolean(frame__.stack1_3__, (bool)stack1_2__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1342__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_4__, frame__.stack1_0__, (bool)stack2_1__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1343__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Left;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1344__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Right;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1345__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Up;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1346__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Down;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1347__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Jump;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1348__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Dash;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1349__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Grab;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1350__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Talk;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1351__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_4__, frame__.stack1_0__, (bool)stack2_1__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1352__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 0;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_4__, frame__.stack1_0__, (bool)stack2_1__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1343__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->MenuLeft;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1344__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->MenuRight;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1345__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->MenuUp;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1346__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->MenuDown;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1353__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Confirm;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1354__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Cancel;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1355__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Journal;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1356__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Pause;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_4__, frame__.stack1_0__, (bool)stack2_1__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1357__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_5__, frame__.stack1_0__);
    frame__.stack2_4__ = frame__.stack1_5__;
    stack3_0__ = 0;
    frame__.stack2_4__->IncludeWidthInMeasurement = (bool)stack3_0__;
    frame__.stack2_4__ = frame__.stack1_5__;
    stack3_0__ = 1;
    frame__.stack2_4__->AlwaysCenter = (bool)stack3_0__;
    frame__.stack2_4__ = frame__.stack1_5__;
    frame__.stack3_1__ = Scan_string1358__;
    frame__.stack2_4__->ConfirmSfx = frame__.stack3_1__;
    frame__.stack2_4__ = frame__.stack1_5__;
    frame__.stack3_2__ = this__;
    stack4_0__ = (intptr_t)Celeste_KeyboardConfigUI___ctor_b__11_1;
    frame__.stack3_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_2__, stack4_0__);
    frame__.stack2_4__->OnPressed = frame__.stack3_3__;
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1359__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_4__, frame__.stack1_0__, (bool)stack2_1__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1360__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->QuickRestart;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1361__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->DemoDash;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1362__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_4__, frame__.stack1_0__, (bool)stack2_1__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1343__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->LeftMoveOnly;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1344__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->RightMoveOnly;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1345__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->UpMoveOnly;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1346__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->DownMoveOnly;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1363__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_4__, frame__.stack1_0__, (bool)stack2_1__);
    frame__.stack0_1__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1343__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->LeftDashOnly;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1344__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->RightDashOnly;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1345__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->UpDashOnly;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1346__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->DownDashOnly;
    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_5__ = this__;
    stack3_4__ = (intptr_t)Celeste_KeyboardConfigUI___ctor_b__11_0;
    frame__.stack2_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_5__, stack3_4__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_6__->OnCancel = frame__.stack2_6__;
    frame__.stack1_7__ = frame__.local0__;
    frame__.stack0_0__->OnESC = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 600.0f;
    frame__.stack0_0__->MinWidth = stack1_8__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    frame__.stack1_6__ = this__;
    stack1_8__ = Celeste_TextMenu_get_ScrollTargetY((Celeste_TextMenu*)frame__.stack1_6__);
    stack0_2__->Y = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->Alpha = stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.AddMap(System.String,Monocle.Binding)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* CS___8__locals0;
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* stack0_0__;
    Celeste_KeyboardConfigUI* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_KeyboardConfigUI* stack1_0__;
    Monocle_Binding* stack1_1__;
    System_String* stack1_2__;
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* stack1_3__;
    Celeste_TextMenu_Setting* stack1_4__;
    Celeste_TextMenu_Item* stack1_5__;
    System_String* stack2_0__;
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* stack2_2__;
    Monocle_Binding* stack2_3__;
    System_Action* stack2_4__;
} Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(Celeste_KeyboardConfigUI* this__, System_String* label, Monocle_Binding* binding)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_KeyboardConfigUI___c__DisplayClass12_0);
    Celeste_KeyboardConfigUI___c__DisplayClass12_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = binding;
    frame__.stack0_0__->binding = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = Scan_string1364__;
    frame__.stack2_0__ = label;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_0__);
    stack2_1__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_1__);
    frame__.stack0_0__->txt = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.stack1_3__->txt;
    frame__.stack2_2__ = frame__.CS___8__locals0;
    frame__.stack2_3__ = frame__.stack2_2__->binding;
    stack3_0__ = 0;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_Setting);
    Celeste_TextMenu_Setting__ctor__System_String_Monocle_Binding_System_Boolean(frame__.stack1_4__, frame__.stack1_2__, frame__.stack2_3__, (bool)stack3_0__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__0;
    frame__.stack2_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack1_5__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_4__, frame__.stack2_4__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__1;
    frame__.stack2_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack1_5__ = Celeste_TextMenu_Item_AltPressed__System_Action(frame__.stack1_5__, frame__.stack2_4__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item((Celeste_TextMenu*)frame__.stack0_1__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.Remap(Monocle.Binding)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI_Remap__Monocle_Binding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI* stack0_0__;
    Monocle_Binding* stack1_1__;
} Celeste_KeyboardConfigUI_Remap__Monocle_Binding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI_Remap__Monocle_Binding(Celeste_KeyboardConfigUI* this__, Monocle_Binding* binding)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI_Remap__Monocle_Binding_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->remapping = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = binding;
    frame__.stack0_0__->remappingBinding = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 5.0f;
    frame__.stack0_0__->timeout = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.AddRemap(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI_AddRemap__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI* stack0_0__;
    Monocle_Binding* stack0_1__;
    System_Collections_Generic_List_Keys_* stack0_2__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack2_0__;
} Celeste_KeyboardConfigUI_AddRemap__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI_AddRemap__Microsoft_Xna_Framework_Input_Keys(Celeste_KeyboardConfigUI* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Input_Keys stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI_AddRemap__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    goto IL_0013;
IL_0002:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->remappingBinding;
    frame__.stack0_2__ = frame__.stack0_1__->Keyboard;
    stack1_0__ = 0;
    System_Collections_Generic_List_Keys__RemoveAt__System_Int32(frame__.stack0_2__, stack1_0__);
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->remappingBinding;
    frame__.stack0_2__ = frame__.stack0_1__->Keyboard;
    stack0_3__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_2__);
    stack1_0__ = *Celeste_Input_MaxBindings_REF__;
    if (stack0_3__ >= stack1_0__) goto IL_0002;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->remapping = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack0_0__->inputDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->remappingBinding;
    stack1_0__ = 1;
    frame__.stack1_2__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_2__;
    stack3_0__ = 0;
    stack4_0__ = key;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Input_Keys, stack3_0__) = stack4_0__;
    frame__.stack1_2__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_2__;
    stack0_4__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, frame__.stack1_2__);
    if (stack0_4__ != false) goto IL_0063;
    frame__.stack0_5__ = Scan_string1365__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
IL_0063:
    Celeste_Input_Initialize();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.Clear(Monocle.Binding)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI_Clear__Monocle_Binding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
} Celeste_KeyboardConfigUI_Clear__Monocle_Binding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI_Clear__Monocle_Binding(Celeste_KeyboardConfigUI* this__, Monocle_Binding* binding)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI_Clear__Monocle_Binding_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = binding;
    stack0_1__ = Monocle_Binding_ClearKeyboard(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0013;
    frame__.stack0_2__ = Scan_string1365__;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
IL_0013:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.KeyboardConfigUI.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* pressedKeys;
    Celeste_KeyboardConfigUI* stack0_0__;
    Celeste_Settings* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_VirtualButton* stack0_6__;
    System_Action* stack0_7__;
    Monocle_MInput_KeyboardData* stack0_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack0_10__;
    Celeste_KeyboardConfigUI* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack1_4__;
    Celeste_KeyboardConfigUI* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack2_4__;
} Celeste_KeyboardConfigUI_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI_Update(Celeste_KeyboardConfigUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack0_9__;
    uintptr_t stack0_11__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_3__;
    uintptr_t stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->resetHeld;
    if (stack0_1__ == false) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->resetDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->resetDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->resetTime;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->resetTime = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->resetTime;
    stack1_1__ = 1.5f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->resetDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->resetHeld = (bool)stack1_2__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    stack1_2__ = 1;
    Celeste_Settings_SetDefaultKeyboardControls__System_Boolean(frame__.stack0_3__, (bool)stack1_2__);
    Celeste_Input_Initialize();
    frame__.stack0_4__ = Scan_string1366__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
IL_0069:
    frame__.stack0_6__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Check(frame__.stack0_6__);
    if (stack0_1__ != false) goto IL_0094;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->resetDelay;
    stack1_1__ = 0.3f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0094;
    frame__.stack0_4__ = Scan_string1365__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->resetHeld = (bool)stack1_2__;
IL_0094:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->resetHeld;
    if (stack0_1__ == false) goto IL_009d;
    il2c_return_unlink(&frame__);
IL_009d:
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Update((Celeste_TextMenu*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->closing;
    if (stack1_3__ != false) goto IL_00c4;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->inputDelay;
    stack2_0__ = 0.0f;
    if (!(stack1_1__ <= stack2_0__)) goto IL_00c4;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->remapping;
    stack2_1__ = 0;
    stack1_2__ = (int32_t)stack1_3__ == (int32_t)stack2_1__;
    goto IL_00c5;
IL_00c4:
    stack1_2__ = 0;
IL_00c5:
    frame__.stack0_0__->Focused = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->closing;
    if (stack0_1__ != false) goto IL_00f1;
    frame__.stack0_6__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_1__ == false) goto IL_00f1;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->remapping;
    if (stack0_1__ != false) goto IL_00f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->OnCancel;
    System_Action_Invoke(frame__.stack0_7__);
IL_00f1:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->inputDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0118;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->remapping;
    if (stack0_1__ != false) goto IL_0118;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->inputDelay;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->inputDelay = stack1_1__;
IL_0118:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->remappingEase;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->remapping;
    stack3_0__ = 0;
    stack2_1__ = (uint32_t)stack2_3__ > (uint32_t)stack3_0__;
    stack2_0__ = (float)stack2_1__;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->remappingEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->remappingEase;
    stack1_1__ = 0.25f;
    if (!(stack0_2__ >= stack1_1__)) goto IL_01cb;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->remapping;
    if (stack0_1__ == false) goto IL_01cb;
    frame__.stack0_6__ = *Celeste_Input_ESC_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_1__ != false) goto IL_0172;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->timeout;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0182;
IL_0172:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->remapping = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Focused = (bool)stack1_2__;
    goto IL_01b9;
IL_0182:
    frame__.stack0_8__ = Monocle_MInput_get_Keyboard();
    stack0_9__ = &frame__.stack0_8__->CurrentState;
    frame__.stack0_10__ = Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys(stack0_9__);
    frame__.pressedKeys = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.pressedKeys;
    if (frame__.stack0_10__ == NULL) goto IL_01b9;
    frame__.stack0_10__ = frame__.pressedKeys;
    stack0_11__ = (uintptr_t)frame__.stack0_10__->Length;
    if (stack0_11__ == 0) goto IL_01b9;
    frame__.stack0_8__ = Monocle_MInput_get_Keyboard();
    frame__.stack1_4__ = frame__.pressedKeys;
    frame__.stack2_4__ = frame__.pressedKeys;
    stack2_5__ = (uintptr_t)frame__.stack2_4__->Length;
    stack2_1__ = (int32_t)stack2_5__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack1_2__ = (int32_t)il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Input_Keys, stack2_1__);
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_8__, (Microsoft_Xna_Framework_Input_Keys)stack1_2__);
    if (stack0_1__ == false) goto IL_01b9;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.pressedKeys;
    frame__.stack2_4__ = frame__.pressedKeys;
    stack2_5__ = (uintptr_t)frame__.stack2_4__->Length;
    stack2_1__ = (int32_t)stack2_5__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack1_2__ = (int32_t)il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Input_Keys, stack2_1__);
    Celeste_KeyboardConfigUI_AddRemap__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, (Microsoft_Xna_Framework_Input_Keys)stack1_2__);
IL_01b9:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timeout;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->timeout = stack1_1__;
IL_01cb:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->closingDelay;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->closingDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Alpha;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->closing;
    if (stack2_3__ == false) goto IL_01fc;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->closingDelay;
    stack3_1__ = 0.0f;
    if (!(stack2_0__ <= stack3_1__)) goto IL_01fc;
    stack2_1__ = 0;
    goto IL_01fd;
IL_01fc:
    stack2_1__ = 1;
IL_01fd:
    stack2_0__ = (float)stack2_1__;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->closing;
    if (stack0_1__ == false) goto IL_022e;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Alpha;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_022e;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Close((Celeste_TextMenu*)frame__.stack0_0__);
IL_022e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.KeyboardConfigUI.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI* stack0_2__;
    System_String* stack0_3__;
    Monocle_Ease_Easer* stack0_5__;
    il2c_arraytype(System_Single)* stack1_4__;
    il2c_arraytype(System_Single)* stack2_2__;
    Celeste_KeyboardConfigUI* stack4_2__;
    Monocle_Ease_Easer* stack5_0__;
    Celeste_KeyboardConfigUI* stack6_0__;
} Celeste_KeyboardConfigUI_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI_Render(Celeste_KeyboardConfigUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_4__;
    float stack1_0__;
    untyped_ptr stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    float stack5_1__;
    Microsoft_Xna_Framework_Color stack5_2__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->Alpha;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = 1920.0f;
    stack1_0__ = 1080.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    stack1_0__ = 0.5f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    val = stack0_1__;
    frame__.stack0_2__ = this__;
    Celeste_TextMenu_Render((Celeste_TextMenu*)frame__.stack0_2__);
    frame__.stack0_2__ = this__;
    stack0_0__ = frame__.stack0_2__->remappingEase;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ > stack1_0__)) goto IL_0155;
    stack0_0__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.95f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    frame__.stack5_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->remappingEase;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_3__ = Scan_string3015__;
    stack1_1__ = NULL;
    frame__.stack0_3__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack0_3__, (Celeste_Language*)stack1_1__);
    stack1_2__ = val;
    stack2_0__ = 0.0f;
    stack3_0__ = -8.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.7f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_LightGray();
    frame__.stack5_0__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->remappingEase;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_1__, stack3_1__, stack4_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->remappingText;
    stack1_2__ = val;
    stack2_0__ = 0.0f;
    stack3_0__ = 8.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 2.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->remappingEase;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_1__, stack3_1__, stack4_0__);
IL_0155:
    frame__.stack0_2__ = this__;
    stack0_4__ = frame__.stack0_2__->resetHeld;
    if (stack0_4__ == false) goto IL_023e;
    frame__.stack0_5__ = *Monocle_Ease_CubeInOut_REF__;
    stack1_3__ = 2;
    frame__.stack1_4__ = il2c_new_array(System_Single, stack1_3__);
    frame__.stack2_2__ = frame__.stack1_4__;
    stack3_2__ = 0;
    stack4_1__ = 1.0f;
    il2c_array_item(frame__.stack2_2__, System_Single, stack3_2__) = stack4_1__;
    frame__.stack2_2__ = frame__.stack1_4__;
    stack3_2__ = 1;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->resetDelay;
    stack5_1__ = 0.2f;
    stack4_1__ = stack4_1__ / stack5_1__;
    il2c_array_item(frame__.stack2_2__, System_Single, stack3_2__) = stack4_1__;
    stack1_0__ = Monocle_Calc_Min__System_Array__System_Single(frame__.stack1_4__);
    stack0_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_0__);
    num = stack0_0__;
    frame__.stack0_5__ = *Monocle_Ease_SineOut_REF__;
    stack1_3__ = 2;
    frame__.stack1_4__ = il2c_new_array(System_Single, stack1_3__);
    frame__.stack2_2__ = frame__.stack1_4__;
    stack3_2__ = 0;
    stack4_1__ = 1.0f;
    il2c_array_item(frame__.stack2_2__, System_Single, stack3_2__) = stack4_1__;
    frame__.stack2_2__ = frame__.stack1_4__;
    stack3_2__ = 1;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->resetTime;
    stack5_1__ = 1.5f;
    stack4_1__ = stack4_1__ / stack5_1__;
    il2c_array_item(frame__.stack2_2__, System_Single, stack3_2__) = stack4_1__;
    stack1_0__ = Monocle_Calc_Min__System_Array__System_Single(frame__.stack1_4__);
    stack0_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_0__);
    num2 = stack0_0__;
    stack0_0__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.95f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = 480.0f;
    num3 = stack0_0__;
    stack0_0__ = 1920.0f;
    stack1_0__ = num3;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = stack0_0__;
    stack2_0__ = 530.0f;
    stack3_0__ = num3;
    stack4_1__ = 20.0f;
    stack5_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack6_1__ = 0.25f;
    stack5_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_2__, stack6_1__);
    stack6_1__ = num;
    stack5_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_2__, stack6_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack1_0__, stack2_0__, stack3_0__, stack4_1__, stack5_2__);
    stack1_0__ = 530.0f;
    stack2_0__ = num3;
    stack3_0__ = num2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 20.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_1__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_023e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.<.ctor>b__11_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI___ctor_b__11_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI* stack0_0__;
} Celeste_KeyboardConfigUI___ctor_b__11_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI___ctor_b__11_1(Celeste_KeyboardConfigUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI___ctor_b__11_1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->resetHeld = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->resetTime = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->resetDelay = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.<.ctor>b__11_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI___ctor_b__11_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI* stack0_0__;
} Celeste_KeyboardConfigUI___ctor_b__11_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI___ctor_b__11_0(Celeste_KeyboardConfigUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI___ctor_b__11_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    Celeste_MenuOptions_UpdateCrouchDashModeVisibility();
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->closing = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_KeyboardConfigUI_VTABLE_DECL__ Celeste_KeyboardConfigUI_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TextMenu_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_KeyboardConfigUI_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_KeyboardConfigUI_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_KeyboardConfigUI_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_KeyboardConfigUI, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_KeyboardConfigUI_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_KeyboardConfigUI, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_KeyboardConfigUI, "Celeste.KeyboardConfigUI", IL2C_TYPE_REFERENCE, sizeof(Celeste_KeyboardConfigUI), Celeste_TextMenu, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KeyboardConfigUI, remappingBinding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KeyboardConfigUI, remappingText)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_KeyboardConfigUI, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_KeyboardConfigUI, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.KeyboardConfigUI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.KeyboardConfigUI.<>c__DisplayClass12_0

extern /* public sealed */ void Celeste_KeyboardConfigUI___c__DisplayClass12_0__ctor(Celeste_KeyboardConfigUI___c__DisplayClass12_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.KeyboardConfigUI.<>c__DisplayClass12_0

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.<>c__DisplayClass12_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI___c__DisplayClass12_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* stack0_0__;
} Celeste_KeyboardConfigUI___c__DisplayClass12_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI___c__DisplayClass12_0__ctor(Celeste_KeyboardConfigUI___c__DisplayClass12_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI___c__DisplayClass12_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.<>c__DisplayClass12_0.<AddMap>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* stack0_0__;
    Celeste_KeyboardConfigUI* stack0_1__;
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* stack1_0__;
    System_String* stack1_1__;
    Monocle_Binding* stack1_2__;
} Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__0(Celeste_KeyboardConfigUI___c__DisplayClass12_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->txt;
    frame__.stack0_1__->remappingText = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->binding;
    Celeste_KeyboardConfigUI_Remap__Monocle_Binding(frame__.stack0_1__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KeyboardConfigUI.<>c__DisplayClass12_0.<AddMap>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* stack0_0__;
    Celeste_KeyboardConfigUI* stack0_1__;
    Celeste_KeyboardConfigUI___c__DisplayClass12_0* stack1_0__;
    Monocle_Binding* stack1_1__;
} Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__1(Celeste_KeyboardConfigUI___c__DisplayClass12_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->binding;
    Celeste_KeyboardConfigUI_Clear__Monocle_Binding(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_KeyboardConfigUI___c__DisplayClass12_0, "Celeste.KeyboardConfigUI+<>c__DisplayClass12_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_KeyboardConfigUI___c__DisplayClass12_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KeyboardConfigUI___c__DisplayClass12_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KeyboardConfigUI___c__DisplayClass12_0, txt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KeyboardConfigUI___c__DisplayClass12_0, binding)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
