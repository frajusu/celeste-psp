// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MenuButton

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MenuButton

///////////////////////////////////////
// [3] Celeste.MenuButton.get_SelectionColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_get_SelectionColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* stack0_0__;
    Celeste_Settings* stack0_2__;
    Monocle_Scene* stack0_3__;
} Celeste_MenuButton_get_SelectionColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_MenuButton_get_SelectionColor(Celeste_MenuButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Color stack0_4__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_get_SelectionColor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selected;
    if (stack0_1__ == false) goto IL_0032;
    frame__.stack0_2__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_2__->DisableFlashes;
    if (stack0_1__ != false) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.1f;
    stack0_1__ = Monocle_Scene_BetweenInterval__System_Single(frame__.stack0_3__, stack1_0__);
    if (stack0_1__ != false) goto IL_002c;
    stack0_4__ = *Celeste_TextMenu_HighlightColorB_REF__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_002c:
    stack0_4__ = *Celeste_TextMenu_HighlightColorA_REF__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0032:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton.get_Selected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_get_Selected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* stack0_0__;
} Celeste_MenuButton_get_Selected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MenuButton_get_Selected(Celeste_MenuButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_get_Selected_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selected;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton.set_Selected(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_set_Selected__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* selection;
    Celeste_MenuButton* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_String* stack0_2__;
    System_Exception* stack0_3__;
} Celeste_MenuButton_set_Selected__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_set_Selected__System_Boolean(Celeste_MenuButton* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_set_Selected__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0013;
    frame__.stack0_2__ = Scan_string3534__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->selected;
    stack1_0__ = 0;
    stack0_5__ = (int32_t)stack0_4__ == (int32_t)stack1_0__;
    stack1_1__ = value;
    stack0_5__ = stack0_5__ & stack1_1__;
    if (stack0_5__ == 0) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = Celeste_MenuButton_GetSelection__Monocle_Scene(frame__.stack0_1__);
    frame__.selection = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.selection;
    if (frame__.stack0_0__ == NULL) goto IL_0036;
    frame__.stack0_0__ = frame__.selection;
    stack1_0__ = 0;
    Celeste_MenuButton_set_Selected__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->selected = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->canAcceptInput = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnSelect(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->selected;
    if (stack0_4__ == false) goto IL_0063;
    stack0_4__ = value;
    if (stack0_4__ != false) goto IL_0063;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->selected = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnDeselect(frame__.stack0_0__);
IL_0063:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton.GetSelection(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MenuButton_GetSelection__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_GetSelection__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* entity;
    Celeste_MenuButton* local2__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_MenuButton* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Celeste_MenuButton_GetSelection__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MenuButton* Celeste_MenuButton_GetSelection__Monocle_Scene(Monocle_Scene* scene)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;
    untyped_ptr stack0_8__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_GetSelection__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntities_MenuButton_(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_MenuButton_GetSelection__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_002c;
    IL_0013:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, Celeste_MenuButton);
        frame__.entity = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.entity;
        stack0_5__ = Celeste_MenuButton_get_Selected(frame__.stack0_7__);
        if (stack0_5__ == false) goto IL_002c;
        frame__.stack0_7__ = frame__.entity;
        frame__.local2__ = frame__.stack0_7__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0013;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_0047);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_8__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_MenuButton*)stack0_8__);
IL_0047:
    frame__.stack0_7__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton.ClearSelection(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_ClearSelection__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* selection;
    Monocle_Scene* stack0_0__;
    Celeste_MenuButton* stack0_1__;
} Celeste_MenuButton_ClearSelection__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_ClearSelection__Monocle_Scene(Monocle_Scene* scene)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_ClearSelection__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Celeste_MenuButton_GetSelection__Monocle_Scene(frame__.stack0_0__);
    frame__.selection = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.selection;
    if (frame__.stack0_1__ == NULL) goto IL_0011;
    frame__.stack0_1__ = frame__.selection;
    stack1_0__ = 0;
    Celeste_MenuButton_set_Selected__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
IL_0011:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton..ctor(Celeste.Oui,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* stack0_0__;
    System_Action* stack1_1__;
    Celeste_Oui* stack1_2__;
} Celeste_MenuButton__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(Celeste_MenuButton* this__, Celeste_Oui* oui, Microsoft_Xna_Framework_Vector2 targetPosition, Microsoft_Xna_Framework_Vector2 tweenFrom, System_Action* onConfirm)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = tweenFrom;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = targetPosition;
    frame__.stack0_0__->TargetPosition = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = tweenFrom;
    frame__.stack0_0__->TweenFrom = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = onConfirm;
    frame__.stack0_0__->OnConfirm = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = oui;
    frame__.stack0_0__->oui = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MenuButton.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* stack0_0__;
    Celeste_Oui* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
} Celeste_MenuButton_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_Update(Celeste_MenuButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canAcceptInput;
    if (stack0_1__ != false) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->canAcceptInput = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
IL_0016:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->oui;
    stack0_1__ = Celeste_Oui_get_Selected(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_0103;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->oui;
    stack0_1__ = frame__.stack0_2__->Focused;
    if (stack0_1__ == false) goto IL_0103;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selected;
    if (stack0_1__ == false) goto IL_0103;
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Confirm(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0054:
    frame__.stack0_3__ = *Celeste_Input_MenuLeft_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_0080;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->LeftButton;
    if (frame__.stack0_0__ == NULL) goto IL_0080;
    frame__.stack0_4__ = Scan_string3535__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->LeftButton;
    stack1_0__ = 1;
    Celeste_MenuButton_set_Selected__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
IL_0080:
    frame__.stack0_3__ = *Celeste_Input_MenuRight_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_00ac;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->RightButton;
    if (frame__.stack0_0__ == NULL) goto IL_00ac;
    frame__.stack0_4__ = Scan_string3536__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->RightButton;
    stack1_0__ = 1;
    Celeste_MenuButton_set_Selected__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
IL_00ac:
    frame__.stack0_3__ = *Celeste_Input_MenuUp_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_00d8;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->UpButton;
    if (frame__.stack0_0__ == NULL) goto IL_00d8;
    frame__.stack0_4__ = Scan_string3535__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->UpButton;
    stack1_0__ = 1;
    Celeste_MenuButton_set_Selected__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
IL_00d8:
    frame__.stack0_3__ = *Celeste_Input_MenuDown_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_0103;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->DownButton;
    if (frame__.stack0_0__ == NULL) goto IL_0103;
    frame__.stack0_4__ = Scan_string3536__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->DownButton;
    stack1_0__ = 1;
    Celeste_MenuButton_set_Selected__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
IL_0103:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton.TweenIn(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_TweenIn__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton___c__DisplayClass22_0* CS___8__locals0;
    Monocle_Tween* local1__;
    Celeste_MenuButton___c__DisplayClass22_0* stack0_0__;
    Celeste_MenuButton* stack0_1__;
    Monocle_Tween* stack0_2__;
    Monocle_Entity* stack0_3__;
    Celeste_MenuButton* stack1_0__;
    Monocle_Tween* stack1_2__;
    Celeste_MenuButton___c__DisplayClass22_0* stack1_3__;
    System_Action_Tween_* stack1_4__;
    Monocle_Tween* stack2_1__;
    Monocle_Ease_Easer* stack3_0__;
    Monocle_Tween* stack3_1__;
} Celeste_MenuButton_TweenIn__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_TweenIn__System_Single(Celeste_MenuButton* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack2_0__;
    intptr_t stack2_2__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_TweenIn__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_MenuButton___c__DisplayClass22_0);
    Celeste_MenuButton___c__DisplayClass22_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    if (frame__.stack0_2__ == NULL) goto IL_002e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    if (frame__.stack0_3__ != frame__.stack1_0__) goto IL_002e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_2__);
IL_002e:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 1;
    frame__.stack3_0__ = *Monocle_Ease_CubeOut_REF__;
    stack4_0__ = time;
    stack5_0__ = 1;
    frame__.stack2_1__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack2_0__, frame__.stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_0__->tween = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack2_2__ = (intptr_t)Celeste_MenuButton___c__DisplayClass22_0__TweenIn_b__0__Monocle_Tween;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_2__);
    frame__.stack0_2__->OnUpdate = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton.TweenOut(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_TweenOut__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton___c__DisplayClass23_0* CS___8__locals0;
    Monocle_Tween* local1__;
    Celeste_MenuButton___c__DisplayClass23_0* stack0_0__;
    Celeste_MenuButton* stack0_1__;
    Monocle_Tween* stack0_2__;
    Monocle_Entity* stack0_3__;
    Celeste_MenuButton* stack1_0__;
    Monocle_Tween* stack1_2__;
    Celeste_MenuButton___c__DisplayClass23_0* stack1_3__;
    System_Action_Tween_* stack1_4__;
    Monocle_Tween* stack2_1__;
    Monocle_Ease_Easer* stack3_0__;
    Monocle_Tween* stack3_1__;
} Celeste_MenuButton_TweenOut__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_TweenOut__System_Single(Celeste_MenuButton* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack2_0__;
    intptr_t stack2_2__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_TweenOut__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_MenuButton___c__DisplayClass23_0);
    Celeste_MenuButton___c__DisplayClass23_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    if (frame__.stack0_2__ == NULL) goto IL_002e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    if (frame__.stack0_3__ != frame__.stack1_0__) goto IL_002e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_2__);
IL_002e:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 1;
    frame__.stack3_0__ = *Monocle_Ease_CubeIn_REF__;
    stack4_0__ = time;
    stack5_0__ = 1;
    frame__.stack2_1__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack2_0__, frame__.stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_0__->tween = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack2_2__ = (intptr_t)Celeste_MenuButton___c__DisplayClass23_0__TweenOut_b__0__Monocle_Tween;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_2__);
    frame__.stack0_2__->OnUpdate = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MenuButton.OnSelect()

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_OnSelect(Celeste_MenuButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.MenuButton.OnDeselect()

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_OnDeselect(Celeste_MenuButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.MenuButton.Confirm()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_Confirm_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* stack0_0__;
    System_Action* stack0_1__;
} Celeste_MenuButton_Confirm_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_Confirm(Celeste_MenuButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_Confirm_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnConfirm;
    System_Action_Invoke(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MenuButton.StartSelected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton_StartSelected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* stack0_0__;
} Celeste_MenuButton_StartSelected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton_StartSelected(Celeste_MenuButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton_StartSelected_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->selected = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MenuButton_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MenuButton, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MenuButton_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MenuButton, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(Celeste_MenuButton, "Celeste.MenuButton", sizeof(Celeste_MenuButton), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MenuButton, Microsoft_Xna_Framework_Vector2, TargetPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MenuButton, Microsoft_Xna_Framework_Vector2, TweenFrom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton, LeftButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton, RightButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton, UpButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton, DownButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton, OnConfirm)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton, oui)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton, tween)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MenuButton, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MenuButton, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MenuButton

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MenuButton.<>c__DisplayClass22_0

extern /* public sealed */ void Celeste_MenuButton___c__DisplayClass22_0__ctor(Celeste_MenuButton___c__DisplayClass22_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MenuButton.<>c__DisplayClass22_0

///////////////////////////////////////
// [3] Celeste.MenuButton.<>c__DisplayClass22_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton___c__DisplayClass22_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton___c__DisplayClass22_0* stack0_0__;
} Celeste_MenuButton___c__DisplayClass22_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton___c__DisplayClass22_0__ctor(Celeste_MenuButton___c__DisplayClass22_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton___c__DisplayClass22_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton.<>c__DisplayClass22_0.<TweenIn>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton___c__DisplayClass22_0__TweenIn_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton___c__DisplayClass22_0* stack0_0__;
    Celeste_MenuButton* stack0_1__;
    Celeste_MenuButton___c__DisplayClass22_0* stack1_0__;
    Celeste_MenuButton___c__DisplayClass22_0* stack2_0__;
    Celeste_MenuButton* stack2_1__;
    Monocle_Tween* stack3_0__;
} Celeste_MenuButton___c__DisplayClass22_0__TweenIn_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton___c__DisplayClass22_0__TweenIn_b__0__Monocle_Tween(Celeste_MenuButton___c__DisplayClass22_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton___c__DisplayClass22_0__TweenIn_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    stack2_2__ = frame__.stack2_1__->TargetPosition;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MenuButton___c__DisplayClass22_0, "Celeste.MenuButton+<>c__DisplayClass22_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_MenuButton___c__DisplayClass22_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton___c__DisplayClass22_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MenuButton___c__DisplayClass22_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MenuButton

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MenuButton.<>c__DisplayClass23_0

extern /* public sealed */ void Celeste_MenuButton___c__DisplayClass23_0__ctor(Celeste_MenuButton___c__DisplayClass23_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MenuButton.<>c__DisplayClass23_0

///////////////////////////////////////
// [3] Celeste.MenuButton.<>c__DisplayClass23_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton___c__DisplayClass23_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton___c__DisplayClass23_0* stack0_0__;
} Celeste_MenuButton___c__DisplayClass23_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton___c__DisplayClass23_0__ctor(Celeste_MenuButton___c__DisplayClass23_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton___c__DisplayClass23_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuButton.<>c__DisplayClass23_0.<TweenOut>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuButton___c__DisplayClass23_0__TweenOut_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton___c__DisplayClass23_0* stack0_0__;
    Celeste_MenuButton* stack0_1__;
    Celeste_MenuButton___c__DisplayClass23_0* stack1_0__;
    Celeste_MenuButton___c__DisplayClass23_0* stack2_0__;
    Celeste_MenuButton* stack2_1__;
    Monocle_Tween* stack3_0__;
} Celeste_MenuButton___c__DisplayClass23_0__TweenOut_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuButton___c__DisplayClass23_0__TweenOut_b__0__Monocle_Tween(Celeste_MenuButton___c__DisplayClass23_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuButton___c__DisplayClass23_0__TweenOut_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    stack2_2__ = frame__.stack2_1__->TweenFrom;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MenuButton___c__DisplayClass23_0, "Celeste.MenuButton+<>c__DisplayClass23_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_MenuButton___c__DisplayClass23_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MenuButton___c__DisplayClass23_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MenuButton___c__DisplayClass23_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
