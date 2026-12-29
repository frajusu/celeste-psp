// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiJournal

extern float* Celeste_OuiJournal_onScreenX_HANDLER__(void);
/* private const */ #define Celeste_OuiJournal_onScreenX_REF__ (Celeste_OuiJournal_onScreenX_HANDLER__())

extern float* Celeste_OuiJournal_offScreenX_HANDLER__(void);
/* private const */ #define Celeste_OuiJournal_offScreenX_REF__ (Celeste_OuiJournal_offScreenX_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal

extern /* private */ System_Collections_IEnumerator* Celeste_OuiJournal_EaseOut__System_Single(Celeste_OuiJournal* this__, float duration);
extern /* private */ void Celeste_OuiJournal_Close(Celeste_OuiJournal* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiJournal_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_OuiJournal_onScreenX = 0.0f;
static float Celeste_OuiJournal_offScreenX = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiJournal__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiJournal_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_OuiJournal_onScreenX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournal_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournal__TryIntialize__();
    }
    return &Celeste_OuiJournal_onScreenX;
}

float* Celeste_OuiJournal_offScreenX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournal_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournal__TryIntialize__();
    }
    return &Celeste_OuiJournal_offScreenX;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournal

///////////////////////////////////////
// [3] Celeste.OuiJournal.get_Page()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_get_Page_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_* stack0_1__;
    Celeste_OuiJournalPage* stack0_2__;
    Celeste_OuiJournal* stack1_0__;
} Celeste_OuiJournal_get_Page_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournalPage* Celeste_OuiJournal_get_Page(Celeste_OuiJournal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_get_Page_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Pages;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->PageIndex;
    frame__.stack0_2__ = System_Collections_Generic_List_OuiJournalPage__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.get_NextPage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_get_NextPage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_* stack0_1__;
    Celeste_OuiJournalPage* stack0_2__;
    Celeste_OuiJournal* stack1_0__;
} Celeste_OuiJournal_get_NextPage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournalPage* Celeste_OuiJournal_get_NextPage(Celeste_OuiJournal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_get_NextPage_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Pages;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->PageIndex;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__ = System_Collections_Generic_List_OuiJournalPage__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.get_PrevPage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_get_PrevPage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_* stack0_1__;
    Celeste_OuiJournalPage* stack0_2__;
    Celeste_OuiJournal* stack1_0__;
} Celeste_OuiJournal_get_PrevPage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournalPage* Celeste_OuiJournal_get_PrevPage(Celeste_OuiJournal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_get_PrevPage_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Pages;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->PageIndex;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__ = System_Collections_Generic_List_OuiJournalPage__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournal.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__Enter_d__26* stack0_1__;
    Celeste_OuiJournal__Enter_d__26* stack1_0__;
    Celeste_OuiJournal* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiJournal_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiJournal_Enter__Celeste_Oui(Celeste_OuiJournal* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiJournal__Enter_d__26);
    Celeste_OuiJournal__Enter_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = from;
    frame__.stack1_0__->from = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiJournal__Enter_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournal.HandleGraphicsReset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_HandleGraphicsReset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_* stack0_1__;
    Celeste_OuiJournalPage* stack0_3__;
    Celeste_OuiJournal* stack1_1__;
    Monocle_VirtualRenderTarget* stack1_2__;
} Celeste_OuiJournal_HandleGraphicsReset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal_HandleGraphicsReset(Celeste_OuiJournal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_HandleGraphicsReset_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_HandleGraphicsReset((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Pages;
    stack0_2__ = System_Collections_Generic_List_OuiJournalPage__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_OuiJournal_get_Page(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->CurrentPageBuffer;
    frame__.stack0_3__->vptr0__->Redraw__Monocle_VirtualRenderTarget(frame__.stack0_3__, frame__.stack1_2__);
IL_0025:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.TurnPage(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_TurnPage__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__TurnPage_d__28* stack0_1__;
    Celeste_OuiJournal__TurnPage_d__28* stack1_0__;
    Celeste_OuiJournal* stack2_0__;
} Celeste_OuiJournal_TurnPage__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiJournal_TurnPage__System_Int32(Celeste_OuiJournal* this__, int32_t direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_TurnPage__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiJournal__TurnPage_d__28);
    Celeste_OuiJournal__TurnPage_d__28__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = direction;
    frame__.stack1_0__->direction = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiJournal__TurnPage_d__28, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournal.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__Leave_d__29* stack0_1__;
    Celeste_OuiJournal__Leave_d__29* stack1_0__;
    Celeste_OuiJournal* stack2_0__;
} Celeste_OuiJournal_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiJournal_Leave__Celeste_Oui(Celeste_OuiJournal* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiJournal__Leave_d__29);
    Celeste_OuiJournal__Leave_d__29__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiJournal__Leave_d__29, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.EaseOut(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_EaseOut__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__EaseOut_d__30* stack0_1__;
    Celeste_OuiJournal__EaseOut_d__30* stack1_0__;
    Celeste_OuiJournal* stack2_0__;
} Celeste_OuiJournal_EaseOut__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiJournal_EaseOut__System_Single(Celeste_OuiJournal* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_EaseOut__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiJournal__EaseOut_d__30);
    Celeste_OuiJournal__EaseOut_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiJournal__EaseOut_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournal.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* stack0_0__;
    Celeste_OuiJournalPage* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_OuiJournal* stack1_0__;
    System_Collections_Generic_List_OuiJournalPage_* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_OuiJournal* stack2_0__;
    Celeste_OuiJournal* stack3_1__;
    System_Collections_Generic_List_OuiJournalPage_* stack3_2__;
} Celeste_OuiJournal_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal_Update(Celeste_OuiJournal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->dot;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->dotTarget;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->dot = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->leftArrowEase;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->dotTarget;
    stack3_0__ = 0.0f;
    stack2_2__ = ((float)stack2_1__ > (float)stack3_0__);
    stack2_1__ = (float)stack2_2__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 5.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->dotEase;
    stack1_1__ = stack1_1__ * stack2_1__;
    frame__.stack0_0__->leftArrowEase = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rightArrowEase;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->dotTarget;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->Pages;
    stack3_3__ = System_Collections_Generic_List_OuiJournalPage__get_Count(frame__.stack3_2__);
    stack4_1__ = 1;
    stack3_3__ = stack3_3__ - stack4_1__;
    stack3_0__ = (float)stack3_3__;
    stack2_2__ = ((float)stack2_1__ < (float)stack3_0__);
    stack2_1__ = (float)stack2_2__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 5.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->dotEase;
    stack1_1__ = stack1_1__ * stack2_1__;
    frame__.stack0_0__->rightArrowEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Focused;
    if (stack0_1__ == false) goto IL_00a3;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->turningPage;
    if (stack0_1__ == false) goto IL_00a4;
IL_00a3:
    il2c_return_unlink(&frame__);
IL_00a4:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiJournal_get_Page(frame__.stack0_0__);
    frame__.stack0_2__->vptr0__->Update(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->PageTurningLocked;
    if (stack0_1__ != false) goto IL_0159;
    frame__.stack0_3__ = *Celeste_Input_MenuLeft_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_0105;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->PageIndex;
    stack1_2__ = 0;
    if (stack0_4__ <= stack1_2__) goto IL_0105;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->PageIndex;
    stack1_2__ = 1;
    if (stack0_4__ != stack1_2__) goto IL_00e5;
    frame__.stack0_5__ = Scan_string3888__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_00f0;
IL_00e5:
    frame__.stack0_5__ = Scan_string3890__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
IL_00f0:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_2__ = -1;
    frame__.stack1_4__ = Celeste_OuiJournal_TurnPage__System_Int32(frame__.stack1_0__, stack2_2__);
    stack2_2__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    goto IL_0159;
IL_0105:
    frame__.stack0_3__ = *Celeste_Input_MenuRight_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_0159;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->PageIndex;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Pages;
    stack1_2__ = System_Collections_Generic_List_OuiJournalPage__get_Count(frame__.stack1_3__);
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (stack0_4__ >= stack1_2__) goto IL_0159;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->PageIndex;
    if (stack0_4__ != 0) goto IL_013b;
    frame__.stack0_5__ = Scan_string3889__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_0146;
IL_013b:
    frame__.stack0_5__ = Scan_string3891__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
IL_0146:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_2__ = 1;
    frame__.stack1_4__ = Celeste_OuiJournal_TurnPage__System_Int32(frame__.stack1_0__, stack2_2__);
    stack2_2__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
IL_0159:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->PageTurningLocked;
    if (stack0_1__ != false) goto IL_017f;
    frame__.stack0_3__ = *Celeste_Input_MenuJournal_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ != false) goto IL_0179;
    frame__.stack0_3__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_017f;
IL_0179:
    frame__.stack0_0__ = this__;
    Celeste_OuiJournal_Close(frame__.stack0_0__);
IL_017f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* stack0_0__;
    Celeste_Overworld* stack0_2__;
    Celeste_OuiChapterPanel* stack0_3__;
    Celeste_OuiChapterSelect* stack0_4__;
} Celeste_OuiJournal_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal_Close(Celeste_OuiJournal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_Close_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fromAreaInspect;
    if (stack0_1__ == false) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_3__ = Celeste_Overworld_Goto_OuiChapterPanel_(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_4__ = Celeste_Overworld_Goto_OuiChapterSelect_(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournal.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Celeste_OuiJournal* stack0_0__;
    Monocle_Ease_Easer* stack0_2__;
    Celeste_SaveData* stack0_4__;
    Monocle_Atlas* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_9__;
    System_Collections_Generic_List_OuiJournalPage_* stack0_10__;
    System_String* stack1_2__;
    Celeste_OuiJournal* stack1_4__;
    Celeste_OuiJournalPage* stack1_5__;
    Monocle_VirtualRenderTarget* stack1_6__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_7__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_8__;
    Celeste_OuiJournal* stack2_1__;
    Monocle_MTexture* stack2_4__;
    Celeste_OuiJournal* stack3_2__;
    Monocle_VirtualRenderTarget* stack3_3__;
    Monocle_MTexture* stack3_7__;
    Monocle_Ease_Easer* stack4_3__;
    Celeste_OuiJournal* stack4_4__;
    Celeste_OuiJournal* stack5_0__;
    Monocle_Ease_Easer* stack5_2__;
    Celeste_OuiJournal* stack6_1__;
} Celeste_OuiJournal_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal_Render(Celeste_OuiJournal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    float num2 = 0.0f;
    int32_t count = 0;
    int32_t num3 = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num4 = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_3__;
    bool stack0_5__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    double stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    int32_t stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    System_Nullable_Rectangle_ stack3_5__;
    int32_t stack3_6__;
    Microsoft_Xna_Framework_Vector2 stack3_8__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    int32_t stack4_5__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack6_2__;
    Microsoft_Xna_Framework_Vector2 stack7_0__;
    float stack7_1__;
    int32_t stack8_0__;
    float stack8_1__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_0__ = 128.0f;
    stack2_0__ = 120.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val = stack0_1__;
    frame__.stack0_2__ = *Monocle_Ease_CubeInOut_REF__;
    stack1_0__ = 0.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->turningScale;
    stack1_0__ = System_Math_Max__System_Single_System_Single(stack1_0__, stack2_0__);
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_2__, stack1_0__);
    num = stack0_3__;
    frame__.stack0_2__ = *Monocle_Ease_CubeInOut_REF__;
    stack1_0__ = 0.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->turningScale;
    stack1_0__ = System_Math_Min__System_Single_System_Single(stack1_0__, stack2_0__);
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_2__, stack1_0__);
    num2 = stack0_3__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = frame__.stack0_4__->CheatMode;
    if (stack0_5__ == false) goto IL_009a;
    frame__.stack0_6__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_2__ = Scan_string3880__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_1__ = val;
    stack2_0__ = 80.0f;
    stack3_0__ = 360.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_0__ = 1.5707964f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_7__, stack1_1__, stack2_3__, stack3_0__, stack4_0__);
IL_009a:
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = frame__.stack0_4__->AssistMode;
    if (stack0_5__ == false) goto IL_00de;
    frame__.stack0_6__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_2__ = Scan_string3873__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_1__ = val;
    stack2_0__ = 100.0f;
    stack3_0__ = 370.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_0__ = 1.5707964f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_7__, stack1_1__, stack2_3__, stack3_0__, stack4_0__);
IL_00de:
    frame__.stack0_6__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_2__ = Scan_string3892__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    frame__.mTexture = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.mTexture;
    stack1_1__ = val;
    frame__.stack2_4__ = frame__.mTexture;
    stack2_5__ = Monocle_MTexture_get_Width(frame__.stack2_4__);
    stack2_5__ = -stack2_5__;
    stack2_0__ = (float)stack2_5__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_7__, stack1_1__, stack2_2__, stack3_1__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->PageIndex;
    stack1_3__ = 0;
    if (stack0_8__ <= stack1_3__) goto IL_0165;
    frame__.stack0_6__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Celeste_OuiJournal_get_PrevPage(frame__.stack1_4__);
    frame__.stack1_2__ = frame__.stack1_5__->PageTexture;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_1__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->backColor;
    stack4_0__ = -1.0f;
    stack5_1__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_1__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, stack1_1__, stack2_2__, stack3_1__, stack4_1__, stack5_1__);
IL_0165:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->turningPage;
    if (stack0_5__ == false) goto IL_01e3;
    frame__.stack0_6__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Celeste_OuiJournal_get_NextPage(frame__.stack1_4__);
    frame__.stack1_2__ = frame__.stack1_5__->PageTexture;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_1__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_7__, stack1_1__, stack2_2__, stack3_1__, stack4_0__, stack5_1__);
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = frame__.stack1_4__->NextPageBuffer;
    frame__.stack1_7__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_6__);
    frame__.stack1_8__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_7__;
    stack2_2__ = val;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->NextPageBuffer;
    stack3_4__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_3__);
    memset(&stack3_5__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_5__, stack3_4__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_9__, frame__.stack1_8__, stack2_2__, stack3_5__, stack4_2__, stack5_1__, stack6_0__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
IL_01e3:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->turningPage;
    if (stack0_5__ == false) goto IL_0230;
    stack0_3__ = num2;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_0230;
    frame__.stack0_6__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Celeste_OuiJournal_get_Page(frame__.stack1_4__);
    frame__.stack1_2__ = frame__.stack1_5__->PageTexture;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_1__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->backColor;
    stack4_0__ = -1.0f;
    stack5_1__ = num2;
    stack4_0__ = stack4_0__ * stack5_1__;
    stack5_1__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_1__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, stack1_1__, stack2_2__, stack3_1__, stack4_1__, stack5_1__);
IL_0230:
    stack0_3__ = num;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_02bd;
    frame__.stack0_6__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Celeste_OuiJournal_get_Page(frame__.stack1_4__);
    frame__.stack1_2__ = frame__.stack1_5__->PageTexture;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_1__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num;
    stack5_1__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_1__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, stack1_1__, stack2_2__, stack3_1__, stack4_1__, stack5_1__);
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = frame__.stack1_4__->CurrentPageBuffer;
    frame__.stack1_7__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_6__);
    frame__.stack1_8__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_7__;
    stack2_2__ = val;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->CurrentPageBuffer;
    stack3_4__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_3__);
    memset(&stack3_5__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_5__, stack3_4__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_1__ = num;
    stack8_1__ = 1.0f;
    memset(&stack7_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_0__, stack7_1__, stack8_1__);
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_9__, frame__.stack1_8__, stack2_2__, stack3_5__, stack4_2__, stack5_1__, stack6_0__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
IL_02bd:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Pages;
    stack0_8__ = System_Collections_Generic_List_OuiJournalPage__get_Count(frame__.stack0_10__);
    stack1_3__ = 0;
    if (stack0_8__ <= stack1_3__) goto IL_0495;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Pages;
    stack0_8__ = System_Collections_Generic_List_OuiJournalPage__get_Count(frame__.stack0_10__);
    count = stack0_8__;
    frame__.stack0_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_2__ = Scan_string3893__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    frame__.mTexture2 = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.mTexture2;
    stack0_8__ = Monocle_MTexture_get_Width(frame__.stack0_7__);
    stack1_3__ = count;
    stack0_8__ = stack0_8__ * stack1_3__;
    num3 = stack0_8__;
    stack0_11__ = &val2;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_11__ = &val2;
    stack1_0__ = 960.0f;
    stack2_0__ = 1040.0f;
    stack3_0__ = 40.0f;
    frame__.stack4_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->dotEase;
    stack4_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_3__, stack5_1__);
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_0__, stack2_0__);
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_0373;
IL_032d:
    frame__.stack0_7__ = frame__.mTexture2;
    stack1_1__ = val2;
    stack2_5__ = num3;
    stack2_5__ = -stack2_5__;
    stack3_6__ = 2;
    stack2_5__ = stack2_5__ / stack3_6__;
    stack2_0__ = (float)stack2_5__;
    frame__.stack3_7__ = frame__.mTexture2;
    stack3_6__ = Monocle_MTexture_get_Width(frame__.stack3_7__);
    stack3_0__ = (float)stack3_6__;
    stack4_5__ = i;
    stack4_0__ = (float)stack4_5__;
    stack5_1__ = 0.5f;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.25f;
    stack2_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_3__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_1__, stack2_3__);
    stack0_8__ = i;
    stack1_3__ = 1;
    stack0_8__ = stack0_8__ + stack1_3__;
    i = stack0_8__;
IL_0373:
    stack0_8__ = i;
    stack1_3__ = count;
    if (stack0_8__ < stack1_3__) goto IL_032d;
    stack0_3__ = 1.0f;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->dot;
    stack2_0__ = 1.0f;
    stack1_9__ = il2c_fmod(stack1_0__, stack2_0__);
    stack1_0__ = Monocle_Calc_YoYo__System_Single((float)stack1_9__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_0__;
    num4 = stack0_3__;
    frame__.stack0_7__ = frame__.mTexture2;
    stack1_1__ = val2;
    stack2_5__ = num3;
    stack2_5__ = -stack2_5__;
    stack3_6__ = 2;
    stack2_5__ = stack2_5__ / stack3_6__;
    stack2_0__ = (float)stack2_5__;
    frame__.stack3_7__ = frame__.mTexture2;
    stack3_6__ = Monocle_MTexture_get_Width(frame__.stack3_7__);
    stack3_0__ = (float)stack3_6__;
    frame__.stack4_4__ = this__;
    stack4_0__ = frame__.stack4_4__->dot;
    stack5_1__ = 0.5f;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num4;
    stack4_0__ = 1.0f;
    memset(&stack3_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_8__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_1__, stack2_3__, stack3_8__);
    frame__.stack0_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_2__ = Scan_string3036__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_1__ = val2;
    stack2_5__ = num3;
    stack2_5__ = -stack2_5__;
    stack3_6__ = 2;
    stack2_5__ = stack2_5__ / stack3_6__;
    stack3_6__ = 50;
    stack2_5__ = stack2_5__ - stack3_6__;
    stack2_0__ = (float)stack2_5__;
    stack3_0__ = 32.0f;
    stack4_0__ = 1.0f;
    frame__.stack5_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->leftArrowEase;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_2__, stack6_2__);
    stack4_0__ = stack4_0__ - stack5_1__;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->leftArrowEase;
    stack2_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_3__, stack3_0__);
    stack3_0__ = -1.0f;
    stack4_0__ = 1.0f;
    memset(&stack3_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_8__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_1__, stack2_3__, stack3_8__);
    frame__.stack0_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_2__ = Scan_string3036__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_1__ = val2;
    stack2_5__ = num3;
    stack3_6__ = 2;
    stack2_5__ = stack2_5__ / stack3_6__;
    stack3_6__ = 50;
    stack2_5__ = stack2_5__ + stack3_6__;
    stack2_0__ = (float)stack2_5__;
    stack3_0__ = 32.0f;
    stack4_0__ = 1.0f;
    frame__.stack5_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->rightArrowEase;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_2__, stack6_2__);
    stack4_0__ = stack4_0__ - stack5_1__;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->rightArrowEase;
    stack2_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_3__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_1__, stack2_3__);
IL_0495:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_* stack1_0__;
    Monocle_Atlas* stack1_2__;
    Monocle_MTexture* stack1_3__;
    System_String* stack2_1__;
} Celeste_OuiJournal__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__ctor(Celeste_OuiJournal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiJournalPage_);
    System_Collections_Generic_List_OuiJournalPage___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Pages = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_0__ = 0.2f;
    stack1_1__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->backColor = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_MTN_Journal_REF__;
    frame__.stack2_1__ = Scan_string3894__;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__->arrow = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournal_VTABLE_DECL__ Celeste_OuiJournal_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Celeste_OuiJournal_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_OuiJournal_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiJournal_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiJournal_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_Oui_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiJournal_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiJournal_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiJournal_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournal, "Celeste.OuiJournal", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournal), Celeste_Oui, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal, Pages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal, CurrentPageBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal, NextPageBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiJournal, Microsoft_Xna_Framework_Color, backColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiJournal, Celeste_MountainCamera, cameraStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiJournal, Celeste_MountainCamera, cameraEnd)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal, arrow)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal.<EaseOut>d__30

extern /* public sealed */ void Celeste_OuiJournal__EaseOut_d__30__ctor__System_Int32(Celeste_OuiJournal__EaseOut_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournal__EaseOut_d__30_System_IDisposable_Dispose(Celeste_OuiJournal__EaseOut_d__30* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__EaseOut_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__EaseOut_d__30* this__);
extern /* private sealed */ void Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__EaseOut_d__30* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__EaseOut_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournal.<EaseOut>d__30

///////////////////////////////////////
// [3] Celeste.OuiJournal.<EaseOut>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__EaseOut_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__EaseOut_d__30* stack0_0__;
} Celeste_OuiJournal__EaseOut_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__EaseOut_d__30__ctor__System_Int32(Celeste_OuiJournal__EaseOut_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__EaseOut_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<EaseOut>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__EaseOut_d__30_System_IDisposable_Dispose(Celeste_OuiJournal__EaseOut_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<EaseOut>d__30.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__EaseOut_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* local1__;
    Celeste_OuiJournal__EaseOut_d__30* stack0_0__;
    Celeste_OuiJournal* stack0_2__;
    Celeste_OuiJournal* stack1_1__;
    Celeste_OuiJournal__EaseOut_d__30* stack1_3__;
    Celeste_OuiJournal__EaseOut_d__30* stack2_1__;
    Celeste_OuiJournal__EaseOut_d__30* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_OuiJournal__EaseOut_d__30* stack4_0__;
} Celeste_OuiJournal__EaseOut_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiJournal__EaseOut_d__30_MoveNext(Celeste_OuiJournal__EaseOut_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__EaseOut_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00a4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->rotation;
    frame__.stack0_0__->_rotFrom_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_2__;
    goto IL_00c4;
IL_003d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_rotFrom_5__2;
    stack2_0__ = 1.0f;
    frame__.stack3_2__ = *Monocle_Ease_BackOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__3;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack2_0__ = stack2_0__ - stack3_1__;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_2__->rotation = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 0.0f;
    stack2_0__ = -1920.0f;
    frame__.stack3_2__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__3;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_p_5__3;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_2__->dotEase = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_2__;
IL_00c4:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_2__ = 1.0f;
    if (stack0_3__ < stack1_2__) goto IL_003d;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 0.0f;
    frame__.stack0_2__->dotEase = stack1_2__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<EaseOut>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__EaseOut_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__EaseOut_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournal__EaseOut_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournal__EaseOut_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__EaseOut_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__EaseOut_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<EaseOut>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__EaseOut_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<EaseOut>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__EaseOut_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__EaseOut_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_OuiJournal__EaseOut_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__EaseOut_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiJournal__EaseOut_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__EaseOut_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiJournal__EaseOut_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiJournal__EaseOut_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__EaseOut_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournal__EaseOut_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournal__EaseOut_d__30, "Celeste.OuiJournal+<EaseOut>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournal__EaseOut_d__30), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__EaseOut_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__EaseOut_d__30, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__EaseOut_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__EaseOut_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__EaseOut_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal.<Enter>d__26

extern /* public sealed */ void Celeste_OuiJournal__Enter_d__26__ctor__System_Int32(Celeste_OuiJournal__Enter_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournal__Enter_d__26_System_IDisposable_Dispose(Celeste_OuiJournal__Enter_d__26* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__Enter_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__Enter_d__26* this__);
extern /* private sealed */ void Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__Enter_d__26* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__Enter_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournal.<Enter>d__26

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Enter>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Enter_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__Enter_d__26* stack0_0__;
} Celeste_OuiJournal__Enter_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__Enter_d__26__ctor__System_Int32(Celeste_OuiJournal__Enter_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Enter_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Enter>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__Enter_d__26_System_IDisposable_Dispose(Celeste_OuiJournal__Enter_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Enter>d__26.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiJournal__Enter_d__26_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Enter_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* local1__;
    Celeste_OuiJournal__Enter_d__26* stack0_0__;
    Celeste_OuiJournal* stack0_2__;
    Celeste_Overworld* stack0_4__;
    System_Collections_Generic_List_OuiJournalPage_* stack0_5__;
    Celeste_OuiJournalPage* stack0_9__;
    Celeste_MountainRenderer* stack0_12__;
    Celeste_OuiJournal__Enter_d__26* stack1_1__;
    Celeste_Oui* stack1_2__;
    Celeste_OuiChapterPanel* stack1_3__;
    System_String* stack1_5__;
    Monocle_VirtualRenderTarget* stack1_6__;
    Celeste_OuiJournal* stack1_7__;
    Celeste_OuiJournalCover* stack1_8__;
    Celeste_OuiJournalProgress* stack1_9__;
    Celeste_OuiJournalSpeedrun* stack1_10__;
    Celeste_OuiJournalDeaths* stack1_11__;
    Celeste_OuiJournalPoem* stack1_12__;
    Celeste_OuiJournalGlobal* stack1_13__;
    Celeste_Overworld* stack1_15__;
    Celeste_MountainRenderer* stack1_16__;
    Monocle_Ease_Easer* stack2_3__;
    Celeste_OuiJournal* stack2_4__;
    Celeste_OuiJournal__Enter_d__26* stack3_2__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_OuiJournal__Enter_d__26* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_OuiJournalPage__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_OuiJournalPage__Enumerator* stack0_7___value_ptr__;
} Celeste_OuiJournal__Enter_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiJournal__Enter_d__26_MoveNext(Celeste_OuiJournal__Enter_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile int32_t num = 0;
    volatile Microsoft_Xna_Framework_Vector3 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile System_Collections_Generic_List_OuiJournalPage__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_OuiJournalPage__Enumerator* stack0_3__;
    bool stack0_6__;
    System_Collections_Generic_List_OuiJournalPage__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    float stack0_8__;
    Celeste_MountainCamera* stack0_10__;
    Microsoft_Xna_Framework_Vector3 stack0_11__;
    int32_t stack1_0__;
    float stack1_4__;
    untyped_ptr stack1_14__;
    Celeste_MountainCamera stack1_17__;
    Celeste_MountainCamera* stack1_18__;
    Microsoft_Xna_Framework_Quaternion stack1_19__;
    Microsoft_Xna_Framework_Vector3 stack1_20__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Celeste_MountainCamera stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    System_Nullable_Single_ stack3_4__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Enter_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_OuiJournalPage__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_OuiJournalPage__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_02b7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    Celeste_Stats_MakeRequest();
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 0;
    frame__.stack0_4__->ShowConfirmUI = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->from;
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_OuiChapterPanel);
    stack2_0__ = NULL;
    stack1_0__ = (uintptr_t)frame__.stack1_3__ > (uintptr_t)stack2_0__;
    frame__.stack0_2__->fromAreaInspect = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->PageIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = -1920.0f;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->turningPage = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 1.0f;
    frame__.stack0_2__->turningScale = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.0f;
    frame__.stack0_2__->rotation = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.0f;
    frame__.stack0_2__->dot = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.0f;
    frame__.stack0_2__->dotTarget = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.0f;
    frame__.stack0_2__->dotEase = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.0f;
    frame__.stack0_2__->leftArrowEase = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.0f;
    frame__.stack0_2__->rightArrowEase = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string3895__;
    stack2_1__ = 1610;
    stack3_0__ = 1000;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_6__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_5__, stack2_1__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_2__->NextPageBuffer = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string3896__;
    stack2_1__ = 1610;
    stack3_0__ = 1000;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_6__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_5__, stack2_1__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_2__->CurrentPageBuffer = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Pages;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_OuiJournalCover);
    Celeste_OuiJournalCover__ctor__Celeste_OuiJournal(frame__.stack1_8__, frame__.stack1_7__);
    System_Collections_Generic_List_OuiJournalPage__Add__Celeste_OuiJournalPage(frame__.stack0_5__, (Celeste_OuiJournalPage*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Pages;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_OuiJournalProgress);
    Celeste_OuiJournalProgress__ctor__Celeste_OuiJournal(frame__.stack1_9__, frame__.stack1_7__);
    System_Collections_Generic_List_OuiJournalPage__Add__Celeste_OuiJournalPage(frame__.stack0_5__, (Celeste_OuiJournalPage*)frame__.stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Pages;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_OuiJournalSpeedrun);
    Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal(frame__.stack1_10__, frame__.stack1_7__);
    System_Collections_Generic_List_OuiJournalPage__Add__Celeste_OuiJournalPage(frame__.stack0_5__, (Celeste_OuiJournalPage*)frame__.stack1_10__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Pages;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_OuiJournalDeaths);
    Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal(frame__.stack1_11__, frame__.stack1_7__);
    System_Collections_Generic_List_OuiJournalPage__Add__Celeste_OuiJournalPage(frame__.stack0_5__, (Celeste_OuiJournalPage*)frame__.stack1_11__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Pages;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPoem);
    Celeste_OuiJournalPoem__ctor__Celeste_OuiJournal(frame__.stack1_12__, frame__.stack1_7__);
    System_Collections_Generic_List_OuiJournalPage__Add__Celeste_OuiJournalPage(frame__.stack0_5__, (Celeste_OuiJournalPage*)frame__.stack1_12__);
    stack0_6__ = Celeste_Stats_Has();
    if (stack0_6__ == false) goto IL_015a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Pages;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_OuiJournalGlobal);
    Celeste_OuiJournalGlobal__ctor__Celeste_OuiJournal(frame__.stack1_13__, frame__.stack1_7__);
    System_Collections_Generic_List_OuiJournalPage__Add__Celeste_OuiJournalPage(frame__.stack0_5__, (Celeste_OuiJournalPage*)frame__.stack1_13__);
IL_015a:
    stack0_1__ = 0;
    num = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Pages;
    stack0_7__ = System_Collections_Generic_List_OuiJournalPage__GetEnumerator(frame__.stack0_5__);
    local4__ = stack0_7__;
    il2c_try(nest0, Celeste_OuiJournal__Enter_d__26_MoveNext_ExceptionFilter0__)
    {
        goto IL_017c;
    IL_016b:
        stack0_3__ = &local4__;
        frame__.stack0_9__ = System_Collections_Generic_List_OuiJournalPage__Enumerator_get_Current(stack0_3__);
        stack1_0__ = num;
        stack2_1__ = stack1_0__;
        stack3_0__ = 1;
        stack2_1__ = stack2_1__ + stack3_0__;
        num = stack2_1__;
        frame__.stack0_9__->PageIndex = stack1_0__;
    IL_017c:
        stack0_3__ = &local4__;
        stack0_6__ = System_Collections_Generic_List_OuiJournalPage__Enumerator_MoveNext(stack0_3__);
        if (stack0_6__ != false) goto IL_016b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_OuiJournalPage__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0195);
    }
    il2c_end_try(nest0);
IL_0195:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Pages;
    stack1_0__ = 0;
    frame__.stack0_9__ = System_Collections_Generic_List_OuiJournalPage__get_Item__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_7__->CurrentPageBuffer;
    frame__.stack0_9__->vptr0__->Redraw__Monocle_VirtualRenderTarget(frame__.stack0_9__, frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_15__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack1_7__);
    frame__.stack1_16__ = frame__.stack1_15__->Mountain;
    stack1_17__ = frame__.stack1_16__->UntiltedCamera;
    frame__.stack0_2__->cameraStart = stack1_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.local1__;
    stack1_17__ = frame__.stack1_7__->cameraStart;
    frame__.stack0_2__->cameraEnd = stack1_17__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = &frame__.stack0_2__->cameraEnd;
    stack0_11__ = stack0_10__->Position;
    position = stack0_11__;
    stack0_11__ = position;
    frame__.stack1_7__ = frame__.local1__;
    stack1_18__ = &frame__.stack1_7__->cameraStart;
    stack1_19__ = stack1_18__->Rotation;
    stack1_20__ = Monocle_QuaternionExt_Forward__Microsoft_Xna_Framework_Quaternion(stack1_19__);
    stack1_20__ = Microsoft_Xna_Framework_Vector3_op_UnaryNegation__Microsoft_Xna_Framework_Vector3(stack1_20__);
    stack2_2__ = 1.0f;
    stack1_20__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack1_20__, stack2_2__);
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_20__);
    position = stack0_11__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = &frame__.stack0_2__->cameraEnd;
    stack1_20__ = position;
    stack0_10__->Position = stack1_20__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_12__ = frame__.stack0_4__->Mountain;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_15__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack1_7__);
    frame__.stack1_16__ = frame__.stack1_15__->Mountain;
    stack1_0__ = Celeste_MountainRenderer_get_Area(frame__.stack1_16__);
    frame__.stack2_4__ = frame__.local1__;
    stack2_5__ = frame__.stack2_4__->cameraEnd;
    stack3_1__ = 2.0f;
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_4__, stack3_1__);
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_8__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_12__, stack1_0__, stack2_5__, stack3_4__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_12__ = frame__.stack0_4__->Mountain;
    stack1_0__ = 0;
    frame__.stack0_12__->AllowUserRotation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_4__;
    goto IL_02d6;
IL_025d:
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = -0.025f;
    frame__.stack2_3__ = *Monocle_Ease_BackOut_REF__;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_p_5__2;
    stack2_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_3__, stack3_1__);
    stack1_4__ = stack1_4__ * stack2_2__;
    frame__.stack0_2__->rotation = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = -1920.0f;
    stack2_2__ = 1920.0f;
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_p_5__2;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_2__);
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_4__ = stack1_4__ + stack2_2__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->_p_5__2;
    frame__.stack0_2__->dotEase = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->_p_5__2;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 0.4f;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_4__ = stack1_4__ + stack2_2__;
    frame__.stack0_0__->_p_5__2 = stack1_4__;
IL_02d6:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p_5__2;
    stack1_4__ = 1.0f;
    if (stack0_8__ < stack1_4__) goto IL_025d;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 1.0f;
    frame__.stack0_2__->dotEase = stack1_4__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Enter>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Enter_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__Enter_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournal__Enter_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournal__Enter_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__Enter_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Enter_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Enter>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__Enter_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Enter>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__Enter_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__Enter_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_OuiJournal__Enter_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__Enter_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiJournal__Enter_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__Enter_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiJournal__Enter_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiJournal__Enter_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__Enter_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournal__Enter_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournal__Enter_d__26, "Celeste.OuiJournal+<Enter>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournal__Enter_d__26), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__Enter_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__Enter_d__26, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__Enter_d__26, from)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__Enter_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__Enter_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__Enter_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal.<Leave>d__29

extern /* public sealed */ void Celeste_OuiJournal__Leave_d__29__ctor__System_Int32(Celeste_OuiJournal__Leave_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournal__Leave_d__29_System_IDisposable_Dispose(Celeste_OuiJournal__Leave_d__29* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__Leave_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__Leave_d__29* this__);
extern /* private sealed */ void Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__Leave_d__29* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__Leave_d__29* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournal.<Leave>d__29

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Leave>d__29..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Leave_d__29__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__Leave_d__29* stack0_0__;
} Celeste_OuiJournal__Leave_d__29__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__Leave_d__29__ctor__System_Int32(Celeste_OuiJournal__Leave_d__29* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Leave_d__29__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Leave>d__29.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__Leave_d__29_System_IDisposable_Dispose(Celeste_OuiJournal__Leave_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Leave>d__29.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Leave_d__29_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* local1__;
    Celeste_OuiJournal__Leave_d__29* stack0_0__;
    Celeste_OuiJournal* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Overworld* stack0_5__;
    Celeste_MountainRenderer* stack0_6__;
    Monocle_VirtualRenderTarget* stack0_9__;
    System_Collections_Generic_List_OuiJournalPage_* stack0_10__;
    Celeste_OuiJournal* stack1_1__;
    Celeste_Overworld* stack1_2__;
    Celeste_MountainRenderer* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Celeste_OuiJournal* stack2_0__;
} Celeste_OuiJournal__Leave_d__29_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiJournal__Leave_d__29_MoveNext(Celeste_OuiJournal__Leave_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_7__;
    bool stack0_8__;
    int32_t stack1_0__;
    untyped_ptr stack1_5__;
    Celeste_MountainCamera stack2_1__;
    float stack2_2__;
    float stack3_0__;
    System_Nullable_Single_ stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Leave_d__29_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0088;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string3897__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_6__ = frame__.stack0_5__->Mountain;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack1_1__);
    frame__.stack1_3__ = frame__.stack1_2__->Mountain;
    stack1_0__ = Celeste_MountainRenderer_get_Area(frame__.stack1_3__);
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->cameraStart;
    stack3_0__ = 0.4f;
    memset(&stack3_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_1__, stack3_0__);
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_7__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_6__, stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean((bool)stack0_1__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_2__ = 0.4f;
    frame__.stack1_4__ = Celeste_OuiJournal_EaseOut__System_Single(frame__.stack1_1__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00a8;
IL_0091:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a8:
    stack0_8__ = Celeste_UserIO_get_Saving();
    if (stack0_8__ != false) goto IL_0091;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->CurrentPageBuffer;
    frame__.stack0_9__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->NextPageBuffer;
    frame__.stack0_9__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 1;
    frame__.stack0_5__->ShowConfirmUI = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Pages;
    System_Collections_Generic_List_OuiJournalPage__Clear(frame__.stack0_10__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_6__ = frame__.stack0_5__->Mountain;
    stack1_0__ = 1;
    frame__.stack0_6__->AllowUserRotation = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Leave>d__29.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Leave_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__Leave_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournal__Leave_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournal__Leave_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__Leave_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Leave_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Leave>d__29.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__Leave_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<Leave>d__29.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__Leave_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__Leave_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_OuiJournal__Leave_d__29_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__Leave_d__29, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiJournal__Leave_d__29_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__Leave_d__29, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiJournal__Leave_d__29_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiJournal__Leave_d__29_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__Leave_d__29, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournal__Leave_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournal__Leave_d__29, "Celeste.OuiJournal+<Leave>d__29", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournal__Leave_d__29), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__Leave_d__29, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__Leave_d__29, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__Leave_d__29, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__Leave_d__29, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__Leave_d__29, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal.<TurnPage>d__28

extern /* public sealed */ void Celeste_OuiJournal__TurnPage_d__28__ctor__System_Int32(Celeste_OuiJournal__TurnPage_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournal__TurnPage_d__28_System_IDisposable_Dispose(Celeste_OuiJournal__TurnPage_d__28* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__TurnPage_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__TurnPage_d__28* this__);
extern /* private sealed */ void Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__TurnPage_d__28* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__TurnPage_d__28* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournal.<TurnPage>d__28

///////////////////////////////////////
// [3] Celeste.OuiJournal.<TurnPage>d__28..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__TurnPage_d__28__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__TurnPage_d__28* stack0_0__;
} Celeste_OuiJournal__TurnPage_d__28__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__TurnPage_d__28__ctor__System_Int32(Celeste_OuiJournal__TurnPage_d__28* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__TurnPage_d__28__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<TurnPage>d__28.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__TurnPage_d__28_System_IDisposable_Dispose(Celeste_OuiJournal__TurnPage_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<TurnPage>d__28.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__TurnPage_d__28_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* local1__;
    Celeste_OuiJournal__TurnPage_d__28* stack0_0__;
    Celeste_OuiJournal* stack0_2__;
    Celeste_OuiJournalPage* stack0_3__;
    Celeste_OuiJournal* stack1_1__;
    Monocle_VirtualRenderTarget* stack1_3__;
} Celeste_OuiJournal__TurnPage_d__28_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiJournal__TurnPage_d__28_MoveNext(Celeste_OuiJournal__TurnPage_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__TurnPage_d__28_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_009b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0112;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->turningPage = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->direction;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_00d2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->PageIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->PageIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = -1.0f;
    frame__.stack0_2__->turningScale = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->dotTarget;
    stack2_1__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack0_2__->dotTarget = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_OuiJournal_get_Page(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_1__->CurrentPageBuffer;
    frame__.stack0_3__->vptr0__->Redraw__Monocle_VirtualRenderTarget(frame__.stack0_3__, frame__.stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_OuiJournal_get_NextPage(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_1__->NextPageBuffer;
    frame__.stack0_3__->vptr0__->Redraw__Monocle_VirtualRenderTarget(frame__.stack0_3__, frame__.stack1_3__);
    goto IL_00a2;
IL_008b:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a2:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->turningScale;
    stack2_1__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    stack2_1__ = stack1_2__;
    local2__ = stack2_1__;
    frame__.stack0_2__->turningScale = stack1_2__;
    stack0_4__ = local2__;
    stack1_2__ = 1.0f;
    if (stack0_4__ < stack1_2__) goto IL_008b;
    goto IL_0163;
IL_00d2:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_OuiJournal_get_NextPage(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_1__->NextPageBuffer;
    frame__.stack0_3__->vptr0__->Redraw__Monocle_VirtualRenderTarget(frame__.stack0_3__, frame__.stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    frame__.stack0_2__->turningScale = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->dotTarget;
    stack2_1__ = 1.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_2__->dotTarget = stack1_2__;
    goto IL_0119;
IL_0102:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0112:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0119:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->turningScale;
    stack2_1__ = -1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    stack2_1__ = stack1_2__;
    local2__ = stack2_1__;
    frame__.stack0_2__->turningScale = stack1_2__;
    stack0_4__ = local2__;
    stack1_2__ = -1.0f;
    if (stack0_4__ > stack1_2__) goto IL_0102;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->PageIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->PageIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_OuiJournal_get_Page(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_1__->CurrentPageBuffer;
    frame__.stack0_3__->vptr0__->Redraw__Monocle_VirtualRenderTarget(frame__.stack0_3__, frame__.stack1_3__);
IL_0163:
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    frame__.stack0_2__->turningScale = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->turningPage = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<TurnPage>d__28.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__TurnPage_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__TurnPage_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournal__TurnPage_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournal__TurnPage_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__TurnPage_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__TurnPage_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<TurnPage>d__28.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__TurnPage_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournal.<TurnPage>d__28.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal__TurnPage_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__TurnPage_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_OuiJournal__TurnPage_d__28_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__TurnPage_d__28, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiJournal__TurnPage_d__28_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__TurnPage_d__28, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiJournal__TurnPage_d__28_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiJournal__TurnPage_d__28_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournal__TurnPage_d__28, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournal__TurnPage_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournal__TurnPage_d__28, "Celeste.OuiJournal+<TurnPage>d__28", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournal__TurnPage_d__28), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__TurnPage_d__28, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournal__TurnPage_d__28, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__TurnPage_d__28, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__TurnPage_d__28, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournal__TurnPage_d__28, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
