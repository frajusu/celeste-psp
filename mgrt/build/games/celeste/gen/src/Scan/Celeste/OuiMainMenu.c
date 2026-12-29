// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiMainMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiMainMenu

extern Microsoft_Xna_Framework_Vector2* Celeste_OuiMainMenu_TargetPosition_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_TargetPosition_REF__ (Celeste_OuiMainMenu_TargetPosition_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Celeste_OuiMainMenu_TweenFrom_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_TweenFrom_REF__ (Celeste_OuiMainMenu_TweenFrom_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_UnselectedColor_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_UnselectedColor_REF__ (Celeste_OuiMainMenu_UnselectedColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_SelectedColorA_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_SelectedColorA_REF__ (Celeste_OuiMainMenu_SelectedColorA_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_SelectedColorB_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_SelectedColorB_REF__ (Celeste_OuiMainMenu_SelectedColorB_HANDLER__())

extern float* Celeste_OuiMainMenu_IconWidth_HANDLER__(void);
/* private const */ #define Celeste_OuiMainMenu_IconWidth_REF__ (Celeste_OuiMainMenu_IconWidth_HANDLER__())

extern float* Celeste_OuiMainMenu_IconSpacing_HANDLER__(void);
/* private const */ #define Celeste_OuiMainMenu_IconSpacing_REF__ (Celeste_OuiMainMenu_IconSpacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu

extern /* private */ System_Collections_IEnumerator* Celeste_OuiMainMenu_SlideClimbOutLate(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnDebug(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnBegin(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnPico8(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnOptions(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnCredits(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnExit(Celeste_OuiMainMenu* this__);
static void Celeste_OuiMainMenu__cctor(void);
extern /* private */ void Celeste_OuiMainMenu__Leave_b__20_0__Monocle_Tween(Celeste_OuiMainMenu* this__, Monocle_Tween* t);
extern /* private */ void Celeste_OuiMainMenu__OnPico8_b__26_0(Celeste_OuiMainMenu* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Vector2 Celeste_OuiMainMenu_TargetPosition = { };
static Microsoft_Xna_Framework_Vector2 Celeste_OuiMainMenu_TweenFrom = { };
static Microsoft_Xna_Framework_Color Celeste_OuiMainMenu_UnselectedColor = { };
static Microsoft_Xna_Framework_Color Celeste_OuiMainMenu_SelectedColorA = { };
static Microsoft_Xna_Framework_Color Celeste_OuiMainMenu_SelectedColorB = { };
static float Celeste_OuiMainMenu_IconWidth = 0.0f;
static float Celeste_OuiMainMenu_IconSpacing = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiMainMenu__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_OuiMainMenu__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Vector2* Celeste_OuiMainMenu_TargetPosition_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu__TryIntialize__();
    }
    return &Celeste_OuiMainMenu_TargetPosition;
}

Microsoft_Xna_Framework_Vector2* Celeste_OuiMainMenu_TweenFrom_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu__TryIntialize__();
    }
    return &Celeste_OuiMainMenu_TweenFrom;
}

Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_UnselectedColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu__TryIntialize__();
    }
    return &Celeste_OuiMainMenu_UnselectedColor;
}

Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_SelectedColorA_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu__TryIntialize__();
    }
    return &Celeste_OuiMainMenu_SelectedColorA;
}

Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_SelectedColorB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu__TryIntialize__();
    }
    return &Celeste_OuiMainMenu_SelectedColorB;
}

float* Celeste_OuiMainMenu_IconWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu__TryIntialize__();
    }
    return &Celeste_OuiMainMenu_IconWidth;
}

float* Celeste_OuiMainMenu_IconSpacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu__TryIntialize__();
    }
    return &Celeste_OuiMainMenu_IconSpacing;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiMainMenu

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.get_SelectionColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_get_SelectionColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_OuiMainMenu_get_SelectionColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_OuiMainMenu_get_SelectionColor(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_get_SelectionColor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3930__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* stack0_0__;
    System_Collections_Generic_List_MenuButton_* stack1_0__;
} Celeste_OuiMainMenu__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__ctor(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MenuButton_);
    System_Collections_Generic_List_MenuButton___ctor(frame__.stack1_0__);
    frame__.stack0_0__->buttons = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiMainMenu.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_OuiMainMenu_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_Added__Monocle_Scene(Celeste_OuiMainMenu* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = *Celeste_OuiMainMenu_TweenFrom_REF__;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_OuiMainMenu_CreateButtons(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.CreateButtons()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiMainMenu_CreateButtons_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_OuiMainMenu_CreateButtons_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_CreateButtons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MainMenuSmallButton* mainMenuSmallButton3;
    Celeste_MainMenuSmallButton* mainMenuSmallButton4;
    Celeste_MainMenuSmallButton* mainMenuSmallButton5;
    Celeste_MainMenuSmallButton* mainMenuSmallButton;
    Celeste_MainMenuSmallButton* mainMenuSmallButton2;
    Celeste_OuiMainMenu* stack0_0__;
    System_Collections_Generic_List_MenuButton_* stack0_1__;
    Celeste_MenuButton* stack0_5__;
    Celeste_MainMenuClimb* stack0_7__;
    System_String* stack0_11__;
    Celeste_MainMenuSmallButton* stack0_12__;
    Celeste_Settings* stack0_13__;
    Monocle_Scene* stack0_15__;
    Celeste_OuiMainMenu* stack1_1__;
    Celeste_MainMenuClimb* stack1_2__;
    System_String* stack1_6__;
    Celeste_MainMenuSmallButton* stack1_7__;
    System_Collections_Generic_List_MenuButton_* stack1_8__;
    Celeste_MenuButton* stack1_9__;
    Celeste_OuiMainMenu* stack2_2__;
    Celeste_MainMenuClimb* stack2_3__;
    Celeste_MainMenuSmallButton* stack2_4__;
    Celeste_OuiMainMenu* stack4_1__;
    System_Action* stack4_2__;
    Celeste_OuiMainMenu* stack5_2__;
    System_Action* stack5_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* stack0_2___value_ptr__;
} Celeste_OuiMainMenu_CreateButtons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_CreateButtons(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile System_Collections_Generic_List_MenuButton__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_MenuButton__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_MenuButton__Enumerator* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    float* stack0_9__;
    Celeste_Celeste_PlayModes stack0_10__;
    int32_t stack0_14__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float* stack1_4__;
    int32_t stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    intptr_t stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_CreateButtons_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    stack0_2__ = System_Collections_Generic_List_MenuButton__GetEnumerator(frame__.stack0_1__);
    local5__ = stack0_2__;
    il2c_try(nest0, Celeste_OuiMainMenu_CreateButtons_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_000f:
        stack0_3__ = &local5__;
        frame__.stack0_5__ = System_Collections_Generic_List_MenuButton__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
    IL_001b:
        stack0_3__ = &local5__;
        stack0_4__ = System_Collections_Generic_List_MenuButton__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local5__;
        System_Collections_Generic_List_MenuButton__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    System_Collections_Generic_List_MenuButton__Clear(frame__.stack0_1__);
    stack0_6__ = &val;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &val;
    stack1_0__ = 320.0f;
    stack2_0__ = 160.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_0__, stack2_0__);
    stack0_6__ = &val2;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &val2;
    stack1_0__ = -640.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = val;
    stack3_0__ = val;
    stack4_0__ = val2;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack5_0__ = (intptr_t)Celeste_OuiMainMenu_OnBegin;
    frame__.stack4_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_1__, stack5_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_MainMenuClimb);
    Celeste_MainMenuClimb__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(frame__.stack1_2__, (Celeste_Oui*)frame__.stack1_1__, stack2_1__, stack3_0__, frame__.stack4_2__);
    frame__.stack0_0__->climbButton = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->startOnOptions;
    if (stack0_4__ != false) goto IL_00a4;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->climbButton;
    frame__.stack0_7__->vptr0__->StartSelected((Celeste_MenuButton*)frame__.stack0_7__);
IL_00a4:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->climbButton;
    System_Collections_Generic_List_MenuButton__Add__Celeste_MenuButton(frame__.stack0_1__, (Celeste_MenuButton*)frame__.stack1_2__);
    stack0_8__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->climbButton;
    stack2_0__ = frame__.stack2_3__->vptr0__->get_ButtonHeight((Celeste_MenuButton*)frame__.stack2_3__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    val = stack0_8__;
    stack0_6__ = &val;
    stack0_9__ = &stack0_6__->X;
    stack1_4__ = stack0_9__;
    stack1_0__ = *stack1_4__;
    stack2_0__ = 140.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_9__ = stack1_0__;
    stack0_10__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_5__ = 1;
    if (stack0_10__ != stack1_5__) goto IL_0134;
    frame__.stack0_11__ = Scan_string3931__;
    frame__.stack1_6__ = Scan_string3932__;
    frame__.stack2_2__ = this__;
    stack3_0__ = val;
    stack4_0__ = val;
    stack5_1__ = val2;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack6_0__ = (intptr_t)Celeste_OuiMainMenu_OnDebug;
    frame__.stack5_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_2__, stack6_0__);
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_MainMenuSmallButton);
    Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(frame__.stack0_12__, frame__.stack0_11__, frame__.stack1_6__, (Celeste_Oui*)frame__.stack2_2__, stack3_0__, stack4_0__, frame__.stack5_3__);
    frame__.mainMenuSmallButton = frame__.stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_7__ = frame__.mainMenuSmallButton;
    System_Collections_Generic_List_MenuButton__Add__Celeste_MenuButton(frame__.stack0_1__, (Celeste_MenuButton*)frame__.stack1_7__);
    stack0_8__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_4__ = frame__.mainMenuSmallButton;
    stack2_0__ = frame__.stack2_4__->vptr0__->get_ButtonHeight((Celeste_MenuButton*)frame__.stack2_4__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    val = stack0_8__;
IL_0134:
    frame__.stack0_13__ = *Celeste_Settings_Instance_REF__;
    stack0_4__ = frame__.stack0_13__->Pico8OnMainMenu;
    if (stack0_4__ != false) goto IL_0150;
    stack0_10__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_5__ = 1;
    if (stack0_10__ == stack1_5__) goto IL_0150;
    stack0_10__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_5__ = 2;
    if (stack0_10__ != stack1_5__) goto IL_019b;
IL_0150:
    frame__.stack0_11__ = Scan_string3933__;
    frame__.stack1_6__ = Scan_string3934__;
    frame__.stack2_2__ = this__;
    stack3_0__ = val;
    stack4_0__ = val;
    stack5_1__ = val2;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack6_0__ = (intptr_t)Celeste_OuiMainMenu_OnPico8;
    frame__.stack5_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_2__, stack6_0__);
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_MainMenuSmallButton);
    Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(frame__.stack0_12__, frame__.stack0_11__, frame__.stack1_6__, (Celeste_Oui*)frame__.stack2_2__, stack3_0__, stack4_0__, frame__.stack5_3__);
    frame__.mainMenuSmallButton2 = frame__.stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_7__ = frame__.mainMenuSmallButton2;
    System_Collections_Generic_List_MenuButton__Add__Celeste_MenuButton(frame__.stack0_1__, (Celeste_MenuButton*)frame__.stack1_7__);
    stack0_8__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_4__ = frame__.mainMenuSmallButton2;
    stack2_0__ = frame__.stack2_4__->vptr0__->get_ButtonHeight((Celeste_MenuButton*)frame__.stack2_4__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    val = stack0_8__;
IL_019b:
    frame__.stack0_11__ = Scan_string3935__;
    frame__.stack1_6__ = Scan_string3932__;
    frame__.stack2_2__ = this__;
    stack3_0__ = val;
    stack4_0__ = val;
    stack5_1__ = val2;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack6_0__ = (intptr_t)Celeste_OuiMainMenu_OnOptions;
    frame__.stack5_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_2__, stack6_0__);
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_MainMenuSmallButton);
    Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(frame__.stack0_12__, frame__.stack0_11__, frame__.stack1_6__, (Celeste_Oui*)frame__.stack2_2__, stack3_0__, stack4_0__, frame__.stack5_3__);
    frame__.mainMenuSmallButton3 = frame__.stack0_12__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->startOnOptions;
    if (stack0_4__ == false) goto IL_01ce;
    frame__.stack0_12__ = frame__.mainMenuSmallButton3;
    frame__.stack0_12__->vptr0__->StartSelected((Celeste_MenuButton*)frame__.stack0_12__);
IL_01ce:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_7__ = frame__.mainMenuSmallButton3;
    System_Collections_Generic_List_MenuButton__Add__Celeste_MenuButton(frame__.stack0_1__, (Celeste_MenuButton*)frame__.stack1_7__);
    stack0_8__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_4__ = frame__.mainMenuSmallButton3;
    stack2_0__ = frame__.stack2_4__->vptr0__->get_ButtonHeight((Celeste_MenuButton*)frame__.stack2_4__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    val = stack0_8__;
    frame__.stack0_11__ = Scan_string3936__;
    frame__.stack1_6__ = Scan_string3937__;
    frame__.stack2_2__ = this__;
    stack3_0__ = val;
    stack4_0__ = val;
    stack5_1__ = val2;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack6_0__ = (intptr_t)Celeste_OuiMainMenu_OnCredits;
    frame__.stack5_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_2__, stack6_0__);
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_MainMenuSmallButton);
    Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(frame__.stack0_12__, frame__.stack0_11__, frame__.stack1_6__, (Celeste_Oui*)frame__.stack2_2__, stack3_0__, stack4_0__, frame__.stack5_3__);
    frame__.mainMenuSmallButton4 = frame__.stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_7__ = frame__.mainMenuSmallButton4;
    System_Collections_Generic_List_MenuButton__Add__Celeste_MenuButton(frame__.stack0_1__, (Celeste_MenuButton*)frame__.stack1_7__);
    stack0_8__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_4__ = frame__.mainMenuSmallButton4;
    stack2_0__ = frame__.stack2_4__->vptr0__->get_ButtonHeight((Celeste_MenuButton*)frame__.stack2_4__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    val = stack0_8__;
    frame__.stack0_11__ = Scan_string3938__;
    frame__.stack1_6__ = Scan_string3939__;
    frame__.stack2_2__ = this__;
    stack3_0__ = val;
    stack4_0__ = val;
    stack5_1__ = val2;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack6_0__ = (intptr_t)Celeste_OuiMainMenu_OnExit;
    frame__.stack5_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack5_2__, stack6_0__);
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_MainMenuSmallButton);
    Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(frame__.stack0_12__, frame__.stack0_11__, frame__.stack1_6__, (Celeste_Oui*)frame__.stack2_2__, stack3_0__, stack4_0__, frame__.stack5_3__);
    frame__.mainMenuSmallButton5 = frame__.stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_7__ = frame__.mainMenuSmallButton5;
    System_Collections_Generic_List_MenuButton__Add__Celeste_MenuButton(frame__.stack0_1__, (Celeste_MenuButton*)frame__.stack1_7__);
    stack0_8__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_4__ = frame__.mainMenuSmallButton5;
    stack2_0__ = frame__.stack2_4__->vptr0__->get_ButtonHeight((Celeste_MenuButton*)frame__.stack2_4__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    val = stack0_8__;
    stack0_14__ = 0;
    i = stack0_14__;
    goto IL_02ff;
IL_0289:
    stack0_14__ = i;
    stack1_5__ = 0;
    if (stack0_14__ <= stack1_5__) goto IL_02af;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    stack1_5__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_MenuButton__get_Item__System_Int32(frame__.stack0_1__, stack1_5__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->buttons;
    stack2_5__ = i;
    stack3_1__ = 1;
    stack2_5__ = stack2_5__ - stack3_1__;
    frame__.stack1_9__ = System_Collections_Generic_List_MenuButton__get_Item__System_Int32(frame__.stack1_8__, stack2_5__);
    frame__.stack0_5__->UpButton = frame__.stack1_9__;
IL_02af:
    stack0_14__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->buttons;
    stack1_5__ = System_Collections_Generic_List_MenuButton__get_Count(frame__.stack1_8__);
    stack2_5__ = 1;
    stack1_5__ = stack1_5__ - stack2_5__;
    if (stack0_14__ >= stack1_5__) goto IL_02e1;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    stack1_5__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_MenuButton__get_Item__System_Int32(frame__.stack0_1__, stack1_5__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->buttons;
    stack2_5__ = i;
    stack3_1__ = 1;
    stack2_5__ = stack2_5__ + stack3_1__;
    frame__.stack1_9__ = System_Collections_Generic_List_MenuButton__get_Item__System_Int32(frame__.stack1_8__, stack2_5__);
    frame__.stack0_5__->DownButton = frame__.stack1_9__;
IL_02e1:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->buttons;
    stack2_5__ = i;
    frame__.stack1_9__ = System_Collections_Generic_List_MenuButton__get_Item__System_Int32(frame__.stack1_8__, stack2_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_15__, (Monocle_Entity*)frame__.stack1_9__);
    stack0_14__ = i;
    stack1_5__ = 1;
    stack0_14__ = stack0_14__ + stack1_5__;
    i = stack0_14__;
IL_02ff:
    stack0_14__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->buttons;
    stack1_5__ = System_Collections_Generic_List_MenuButton__get_Count(frame__.stack1_8__);
    if (stack0_14__ < stack1_5__) goto IL_0289;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Visible;
    if (stack0_4__ == false) goto IL_0321;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Focused;
    if (stack0_4__ != false) goto IL_0322;
IL_0321:
    il2c_return_unlink(&frame__);
IL_0322:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    stack0_2__ = System_Collections_Generic_List_MenuButton__GetEnumerator(frame__.stack0_1__);
    local5__ = stack0_2__;
    il2c_try(nest0, Celeste_OuiMainMenu_CreateButtons_ExceptionFilter1__)
    {
        goto IL_0343;
    IL_0331:
        stack0_3__ = &local5__;
        frame__.stack0_5__ = System_Collections_Generic_List_MenuButton__Enumerator_get_Current(stack0_3__);
        frame__.stack1_9__ = frame__.stack0_5__;
        stack1_3__ = frame__.stack1_9__->TargetPosition;
        frame__.stack0_5__->Position = stack1_3__;
    IL_0343:
        stack0_3__ = &local5__;
        stack0_4__ = System_Collections_Generic_List_MenuButton__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0331;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local5__;
        System_Collections_Generic_List_MenuButton__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_035c);
    }
    il2c_end_try(nest0);
IL_035c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiMainMenu.Removed(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiMainMenu_Removed__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* button;
    Celeste_OuiMainMenu* stack0_0__;
    System_Collections_Generic_List_MenuButton_* stack0_1__;
    Celeste_MenuButton* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_MenuButton* stack1_0__;
    Monocle_Scene* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* stack0_2___value_ptr__;
} Celeste_OuiMainMenu_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_Removed__Monocle_Scene(Celeste_OuiMainMenu* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_MenuButton__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_MenuButton__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_MenuButton__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    stack0_2__ = System_Collections_Generic_List_MenuButton__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_OuiMainMenu_Removed__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_001d;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_MenuButton__Enumerator_get_Current(stack0_3__);
        frame__.button = frame__.stack0_5__;
        frame__.stack0_6__ = scene;
        frame__.stack1_0__ = frame__.button;
        Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_0__);
    IL_001d:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_MenuButton__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_MenuButton__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0036);
    }
    il2c_end_try(nest0);
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiMainMenu.IsStart(Celeste.Overworld,Celeste.Overworld.StartMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* stack0_1__;
    Celeste_OuiMainMenu* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_OuiMainMenu_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiMainMenu_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_OuiMainMenu* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Overworld_StartMode stack0_0__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_000a;
    stack0_0__ = start;
    stack1_0__ = 5;
    if (stack0_0__ == stack1_0__) goto IL_0026;
    goto IL_0042;
IL_000a:
    frame__.stack0_1__ = this__;
    stack1_0__ = 1;
    frame__.stack0_1__->startOnOptions = (bool)stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = frame__.stack1_1__->vptr0__->Enter__Celeste_Oui((Celeste_Oui*)frame__.stack1_1__, (Celeste_Oui*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_3__);
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0026:
    frame__.stack0_1__ = this__;
    stack1_0__ = 1;
    frame__.stack0_1__->mountainStartFront = (bool)stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = frame__.stack1_1__->vptr0__->Enter__Celeste_Oui((Celeste_Oui*)frame__.stack1_1__, (Celeste_Oui*)stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_3__);
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0042:
    stack0_0__ = start;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_004b;
    stack0_0__ = start;
    stack1_0__ = 4;
    stack0_2__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_004b:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiMainMenu.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__Enter_d__19* stack0_1__;
    Celeste_OuiMainMenu__Enter_d__19* stack1_0__;
    Celeste_OuiMainMenu* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiMainMenu_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiMainMenu_Enter__Celeste_Oui(Celeste_OuiMainMenu* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiMainMenu__Enter_d__19);
    Celeste_OuiMainMenu__Enter_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = from;
    frame__.stack1_0__->from = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiMainMenu__Enter_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiMainMenu.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__Leave_d__20* stack0_1__;
    Celeste_OuiMainMenu__Leave_d__20* stack1_0__;
    Celeste_OuiMainMenu* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiMainMenu_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiMainMenu_Leave__Celeste_Oui(Celeste_OuiMainMenu* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiMainMenu__Leave_d__20);
    Celeste_OuiMainMenu__Leave_d__20__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = next;
    frame__.stack1_0__->next = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiMainMenu__Leave_d__20, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.SlideClimbOutLate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_SlideClimbOutLate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__SlideClimbOutLate_d__21* stack0_1__;
    Celeste_OuiMainMenu__SlideClimbOutLate_d__21* stack1_0__;
    Celeste_OuiMainMenu* stack2_0__;
} Celeste_OuiMainMenu_SlideClimbOutLate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiMainMenu_SlideClimbOutLate(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_SlideClimbOutLate_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiMainMenu__SlideClimbOutLate_d__21);
    Celeste_OuiMainMenu__SlideClimbOutLate_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiMainMenu__SlideClimbOutLate_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiMainMenu.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Overworld* stack0_5__;
    Celeste_OuiTitleScreen* stack0_6__;
} Celeste_OuiMainMenu_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_Update(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0045;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Focused;
    if (stack0_1__ == false) goto IL_0045;
    frame__.stack0_2__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_0045;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_3__ = Scan_string3940__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_3__ = Scan_string3310__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_6__ = Celeste_Overworld_Goto_OuiTitleScreen_(frame__.stack0_5__);
IL_0045:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiMainMenu.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiMainMenu_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* button;
    Celeste_OuiMainMenu* stack0_0__;
    System_Collections_Generic_List_MenuButton_* stack0_1__;
    Celeste_MenuButton* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_OuiMainMenu* stack1_0__;
    Monocle_Scene* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* stack0_2___value_ptr__;
} Celeste_OuiMainMenu_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_Render(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_MenuButton__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_MenuButton__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_MenuButton__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    stack0_2__ = System_Collections_Generic_List_MenuButton__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_OuiMainMenu_Render_ExceptionFilter0__)
    {
        goto IL_002a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_MenuButton__Enumerator_get_Current(stack0_3__);
        frame__.button = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.button;
        frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_5__);
        frame__.stack1_0__ = this__;
        frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
        if (frame__.stack0_6__ != frame__.stack1_1__) goto IL_002a;
        frame__.stack0_5__ = frame__.button;
        frame__.stack0_5__->vptr0__->Render((Monocle_Entity*)frame__.stack0_5__);
    IL_002a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_MenuButton__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_MenuButton__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0043);
    }
    il2c_end_try(nest0);
IL_0043:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.OnDebug()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_OnDebug_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_OuiMainMenu* stack0_3__;
    Celeste_Overworld* stack0_4__;
    Celeste_OuiChapterSelect* stack0_5__;
} Celeste_OuiMainMenu_OnDebug_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_OnDebug(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_OnDebug_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3940__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_0__ = Scan_string1366__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    stack0_2__ = 1;
    Celeste_SaveData_InitializeDebugMode__System_Boolean((bool)stack0_2__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_3__);
    frame__.stack0_5__ = Celeste_Overworld_Goto_OuiChapterSelect_(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.OnBegin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_OnBegin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_OuiMainMenu* stack0_4__;
    Celeste_Overworld* stack0_5__;
    Celeste_OuiChapterSelect* stack0_6__;
    Celeste_OuiFileSelect* stack0_7__;
} Celeste_OuiMainMenu_OnBegin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_OnBegin(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Celeste_PlayModes stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_OnBegin_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3940__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_0__ = Scan_string3941__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    stack0_2__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_0__ = 2;
    if (stack0_2__ != stack1_0__) goto IL_0031;
    stack0_3__ = 0;
    Celeste_SaveData_InitializeDebugMode__System_Boolean((bool)stack0_3__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_4__);
    frame__.stack0_6__ = Celeste_Overworld_Goto_OuiChapterSelect_(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
IL_0031:
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_4__);
    frame__.stack0_7__ = Celeste_Overworld_Goto_OuiFileSelect_(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.OnPico8()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_OnPico8_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_OuiMainMenu* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_FadeWipe* stack0_4__;
    Celeste_OuiMainMenu* stack2_0__;
    System_Action* stack2_1__;
} Celeste_OuiMainMenu_OnPico8_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_OnPico8(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_OnPico8_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1366__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_OuiMainMenu__OnPico8_b__26_0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_4__, frame__.stack0_3__, (bool)stack1_0__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.OnOptions()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_OnOptions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_OuiMainMenu* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_OuiOptions* stack0_4__;
} Celeste_OuiMainMenu_OnOptions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_OnOptions(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_OnOptions_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1366__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_0__ = Scan_string3942__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_4__ = Celeste_Overworld_Goto_OuiOptions_(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.OnCredits()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_OnCredits_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_OuiMainMenu* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_OuiCredits* stack0_4__;
} Celeste_OuiMainMenu_OnCredits_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_OnCredits(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_OnCredits_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1366__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_0__ = Scan_string3942__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_4__ = Celeste_Overworld_Goto_OuiCredits_(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.OnExit()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu_OnExit_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_OuiMainMenu* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_FadeWipe* stack0_4__;
    System_Action* stack2_0__;
    Celeste_OuiMainMenu___c* stack2_1__;
    System_Action* stack3_0__;
} Celeste_OuiMainMenu_OnExit_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu_OnExit(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu_OnExit_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1366__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_0__ = 0;
    frame__.stack2_0__ = *Celeste_OuiMainMenu___c___9__29_0_REF__;
    frame__.stack3_0__ = frame__.stack2_0__;
    if (frame__.stack3_0__ != NULL) goto IL_0038;
    frame__.stack2_1__ = *Celeste_OuiMainMenu___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_OuiMainMenu___c__OnExit_b__29_0;
    frame__.stack2_0__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_0__;
    *Celeste_OuiMainMenu___c___9__29_0_REF__ = frame__.stack3_0__;
IL_0038:
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_4__, frame__.stack0_3__, (bool)stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu..cctor()

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 160.0f;
    stack1_0__ = 160.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    Celeste_OuiMainMenu_TargetPosition = stack0_1__;
    stack0_0__ = -500.0f;
    stack1_0__ = 160.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    Celeste_OuiMainMenu_TweenFrom = stack0_1__;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_OuiMainMenu_UnselectedColor = stack0_2__;
    stack0_2__ = *Celeste_TextMenu_HighlightColorA_REF__;
    Celeste_OuiMainMenu_SelectedColorA = stack0_2__;
    stack0_2__ = *Celeste_TextMenu_HighlightColorB_REF__;
    Celeste_OuiMainMenu_SelectedColorB = stack0_2__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Leave>b__20_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Leave_b__20_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* stack0_0__;
    Monocle_Tween* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiMainMenu__Leave_b__20_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__Leave_b__20_0__Monocle_Tween(Celeste_OuiMainMenu* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Leave_b__20_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_0__->ease = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = *Celeste_OuiMainMenu_TargetPosition_REF__;
    stack2_2__ = *Celeste_OuiMainMenu_TweenFrom_REF__;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__, stack3_1__);
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<OnPico8>b__26_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__OnPico8_b__26_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* stack0_0__;
    Celeste_Overworld* stack0_1__;
    Celeste_Pico8_Emulator* stack0_3__;
} Celeste_OuiMainMenu__OnPico8_b__26_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__OnPico8_b__26_0(Celeste_OuiMainMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__OnPico8_b__26_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    stack1_0__ = 1;
    frame__.stack0_1__->EnteringPico8 = (bool)stack1_0__;
    stack0_2__ = NULL;
    *Celeste_SaveData_Instance_REF__ = (Celeste_SaveData*)stack0_2__;
    Celeste_SaveData_NoFileAssistChecks();
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    stack1_0__ = 0;
    stack2_0__ = 0;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_Pico8_Emulator);
    Celeste_Pico8_Emulator__ctor__Monocle_Scene_System_Int32_System_Int32(frame__.stack0_3__, (Monocle_Scene*)frame__.stack0_1__, stack1_0__, stack2_0__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiMainMenu_VTABLE_DECL__ Celeste_OuiMainMenu_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_OuiMainMenu_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_OuiMainMenu_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_OuiMainMenu_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiMainMenu_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiMainMenu_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_OuiMainMenu_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiMainMenu_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiMainMenu_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiMainMenu_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiMainMenu, "Celeste.OuiMainMenu", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiMainMenu), Celeste_Oui, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu, climbButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu, buttons)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiMainMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiMainMenu.<>c

extern Celeste_OuiMainMenu___c** Celeste_OuiMainMenu___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_OuiMainMenu___c___9_REF__ (Celeste_OuiMainMenu___c___9_HANDLER__())

extern System_Action** Celeste_OuiMainMenu___c___9__29_0_HANDLER__(void);
/* public static */ #define Celeste_OuiMainMenu___c___9__29_0_REF__ (Celeste_OuiMainMenu___c___9__29_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu.<>c

static void Celeste_OuiMainMenu___c__cctor(void);
extern /* public sealed */ void Celeste_OuiMainMenu___c__ctor(Celeste_OuiMainMenu___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiMainMenu___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_OuiMainMenu___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu___c* __9;
    System_Action* __9__29_0;
} Celeste_OuiMainMenu___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiMainMenu___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiMainMenu___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_OuiMainMenu___c_STATIC_FIELDS__, Celeste_OuiMainMenu___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_OuiMainMenu___c** Celeste_OuiMainMenu___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu___c__TryIntialize__();
    }
    return &Celeste_OuiMainMenu___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_OuiMainMenu___c___9__29_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiMainMenu___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiMainMenu___c__TryIntialize__();
    }
    return &Celeste_OuiMainMenu___c_STATIC_FIELDS__.__9__29_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiMainMenu.<>c

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu___c* stack0_0__;
} Celeste_OuiMainMenu___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiMainMenu___c);
    Celeste_OuiMainMenu___c__ctor(frame__.stack0_0__);
    Celeste_OuiMainMenu___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu___c* stack0_0__;
} Celeste_OuiMainMenu___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu___c__ctor(Celeste_OuiMainMenu___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<>c.<OnExit>b__29_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu___c__OnExit_b__29_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Engine* stack0_1__;
} Celeste_OuiMainMenu___c__OnExit_b__29_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu___c__OnExit_b__29_0(Celeste_OuiMainMenu___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu___c__OnExit_b__29_0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Scene);
    Monocle_Scene__ctor(frame__.stack0_0__);
    Monocle_Engine_set_Scene__Monocle_Scene(frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_Engine_get_Instance();
    Microsoft_Xna_Framework_Game_Exit((Microsoft_Xna_Framework_Game*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiMainMenu___c, "Celeste.OuiMainMenu+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiMainMenu___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiMainMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu.<Enter>d__19

extern /* public sealed */ void Celeste_OuiMainMenu__Enter_d__19__ctor__System_Int32(Celeste_OuiMainMenu__Enter_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiMainMenu__Enter_d__19_System_IDisposable_Dispose(Celeste_OuiMainMenu__Enter_d__19* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__Enter_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__Enter_d__19* this__);
extern /* private sealed */ void Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__Enter_d__19* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__Enter_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiMainMenu.<Enter>d__19

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Enter>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Enter_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__Enter_d__19* stack0_0__;
} Celeste_OuiMainMenu__Enter_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__Enter_d__19__ctor__System_Int32(Celeste_OuiMainMenu__Enter_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Enter_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiMainMenu.<Enter>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__Enter_d__19_System_IDisposable_Dispose(Celeste_OuiMainMenu__Enter_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Enter>d__19.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiMainMenu__Enter_d__19_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Enter_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* local1__;
    Celeste_OuiMainMenu__Enter_d__19* stack0_0__;
    Celeste_OuiMainMenu* stack0_2__;
    Celeste_Oui* stack0_4__;
    Celeste_OuiTitleScreen* stack0_5__;
    Celeste_OuiFileSelect* stack0_6__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Monocle_Scene* stack0_9__;
    Celeste_MainMenuClimb* stack0_10__;
    Celeste_Overworld* stack0_12__;
    Celeste_MountainRenderer* stack0_13__;
    Celeste_Maddy3D* stack0_14__;
    System_Collections_Generic_List_MenuButton_* stack0_15__;
    Celeste_MenuButton* stack0_17__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* stack0_16___value_ptr__;
} Celeste_OuiMainMenu__Enter_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiMainMenu__Enter_d__19_MoveNext(Celeste_OuiMainMenu__Enter_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Collections_Generic_List_MenuButton__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_MenuButton__Enumerator* stack0_3__;
    bool stack0_11__;
    System_Collections_Generic_List_MenuButton__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    Celeste_MountainCamera stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Enter_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_006b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0146;
    if ((uint32_t)stack0_1__ == 3u) goto IL_016b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->from;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_OuiTitleScreen);
    if (frame__.stack0_5__ != NULL) goto IL_0047;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->from;
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_4__, Celeste_OuiFileSelect);
    if (frame__.stack0_6__ == NULL) goto IL_0072;
IL_0047:
    frame__.stack0_7__ = Scan_string3943__;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->from;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_OuiTitleScreen);
    if (frame__.stack0_5__ == NULL) goto IL_0095;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    Celeste_MenuButton_ClearSelection__Monocle_Scene(frame__.stack0_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->climbButton;
    frame__.stack0_10__->vptr0__->StartSelected((Celeste_MenuButton*)frame__.stack0_10__);
IL_0095:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = frame__.stack0_2__->mountainStartFront;
    if (stack0_11__ == false) goto IL_00d4;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_13__ = frame__.stack0_12__->Mountain;
    stack1_0__ = -1;
    stack2_0__ = 0.0f;
    stack3_0__ = 6.0f;
    stack4_0__ = 12.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    stack3_1__ = *Celeste_MountainRenderer_RotateLookAt_REF__;
    memset(&stack2_2__, 0x00, sizeof(Celeste_MountainCamera));
    Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = 0;
    Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean(frame__.stack0_13__, stack1_0__, stack2_2__, (bool)stack3_2__);
IL_00d4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_13__ = frame__.stack0_12__->Mountain;
    Celeste_MountainRenderer_GotoRotationMode(frame__.stack0_13__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_12__->Maddy;
    stack1_0__ = 1;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_14__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->buttons;
    stack0_16__ = System_Collections_Generic_List_MenuButton__GetEnumerator(frame__.stack0_15__);
    local2__ = stack0_16__;
    il2c_try(nest0, Celeste_OuiMainMenu__Enter_d__19_MoveNext_ExceptionFilter0__)
    {
        goto IL_0114;
    IL_0103:
        stack0_3__ = &local2__;
        frame__.stack0_17__ = System_Collections_Generic_List_MenuButton__Enumerator_get_Current(stack0_3__);
        stack1_1__ = 0.2f;
        Celeste_MenuButton_TweenIn__System_Single(frame__.stack0_17__, stack1_1__);
    IL_0114:
        stack0_3__ = &local2__;
        stack0_11__ = System_Collections_Generic_List_MenuButton__Enumerator_MoveNext(stack0_3__);
        if (stack0_11__ != false) goto IL_0103;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_MenuButton__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_012d);
    }
    il2c_end_try(nest0);
IL_012d:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0146:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->mountainStartFront = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Enter>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Enter_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__Enter_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiMainMenu__Enter_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiMainMenu__Enter_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__Enter_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Enter_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Enter>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__Enter_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Enter>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__Enter_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__Enter_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiMainMenu__Enter_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__Enter_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiMainMenu__Enter_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__Enter_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiMainMenu__Enter_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiMainMenu__Enter_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__Enter_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiMainMenu__Enter_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiMainMenu__Enter_d__19, "Celeste.OuiMainMenu+<Enter>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiMainMenu__Enter_d__19), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu__Enter_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu__Enter_d__19, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu__Enter_d__19, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__Enter_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__Enter_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__Enter_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiMainMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu.<Leave>d__20

extern /* public sealed */ void Celeste_OuiMainMenu__Leave_d__20__ctor__System_Int32(Celeste_OuiMainMenu__Leave_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiMainMenu__Leave_d__20_System_IDisposable_Dispose(Celeste_OuiMainMenu__Leave_d__20* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__Leave_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__Leave_d__20* this__);
extern /* private sealed */ void Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__Leave_d__20* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__Leave_d__20* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiMainMenu.<Leave>d__20

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Leave>d__20..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Leave_d__20__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__Leave_d__20* stack0_0__;
} Celeste_OuiMainMenu__Leave_d__20__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__Leave_d__20__ctor__System_Int32(Celeste_OuiMainMenu__Leave_d__20* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Leave_d__20__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiMainMenu.<Leave>d__20.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__Leave_d__20_System_IDisposable_Dispose(Celeste_OuiMainMenu__Leave_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Leave>d__20.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiMainMenu__Leave_d__20_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Leave_d__20_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* local1__;
    Monocle_Tween* tween;
    Celeste_MenuButton* button;
    Celeste_OuiMainMenu__Leave_d__20* stack0_0__;
    Celeste_OuiMainMenu* stack0_2__;
    Monocle_Tween* stack0_4__;
    System_Collections_Generic_List_MenuButton_* stack0_6__;
    Celeste_MenuButton* stack0_8__;
    Monocle_Ease_Easer* stack1_1__;
    Celeste_OuiMainMenu* stack1_2__;
    System_Action_Tween_* stack1_3__;
    Monocle_Tween* stack1_4__;
    Celeste_MainMenuClimb* stack1_5__;
    Celeste_OuiMainMenu__Leave_d__20* stack1_7__;
    Celeste_Oui* stack1_8__;
    Celeste_OuiTitleScreen* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_13__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_MenuButton__Enumerator* stack0_7___value_ptr__;
} Celeste_OuiMainMenu__Leave_d__20_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiMainMenu__Leave_d__20_MoveNext(Celeste_OuiMainMenu__Leave_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Collections_Generic_List_MenuButton__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_MenuButton__Enumerator* stack0_3__;
    bool stack0_5__;
    System_Collections_Generic_List_MenuButton__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    int32_t stack1_0__;
    bool stack1_6__;
    float stack1_12__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Leave_d__20_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MenuButton__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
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
    if (stack0_1__ == stack1_0__) goto IL_00e2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    stack0_1__ = 1;
    frame__.stack1_1__ = *Monocle_Ease_CubeInOut_REF__;
    stack2_0__ = 0.2f;
    stack3_0__ = 1;
    frame__.stack0_4__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_1__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.tween;
    frame__.stack1_2__ = frame__.local1__;
    stack2_1__ = (intptr_t)Celeste_OuiMainMenu__Leave_b__20_0__Monocle_Tween;
    frame__.stack1_3__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_2__->climbButton;
    stack1_6__ = Celeste_MenuButton_get_Selected((Celeste_MenuButton*)frame__.stack1_5__);
    if (stack1_6__ == false) goto IL_0074;
    frame__.stack1_7__ = this__;
    frame__.stack1_8__ = frame__.stack1_7__->next;
    frame__.stack1_9__ = il2c_isinst(frame__.stack1_8__, Celeste_OuiTitleScreen);
    stack2_2__ = NULL;
    stack1_0__ = (uintptr_t)frame__.stack1_9__ > (uintptr_t)stack2_2__;
    stack2_3__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_3__;
    goto IL_0075;
IL_0074:
    stack1_0__ = 0;
IL_0075:
    frame__.stack0_0__->_keepClimb_5__2 = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->buttons;
    stack0_7__ = System_Collections_Generic_List_MenuButton__GetEnumerator(frame__.stack0_6__);
    local3__ = stack0_7__;
    il2c_try(nest0, Celeste_OuiMainMenu__Leave_d__20_MoveNext_ExceptionFilter0__)
    {
        goto IL_00b0;
    IL_0088:
        stack0_3__ = &local3__;
        frame__.stack0_8__ = System_Collections_Generic_List_MenuButton__Enumerator_get_Current(stack0_3__);
        frame__.button = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.button;
        frame__.stack1_2__ = frame__.local1__;
        frame__.stack1_5__ = frame__.stack1_2__->climbButton;
        stack0_1__ = (intptr_t)frame__.stack0_8__ == (intptr_t)frame__.stack1_5__;
        frame__.stack1_7__ = this__;
        stack1_6__ = frame__.stack1_7__->_keepClimb_5__2;
        stack0_1__ = stack0_1__ & stack1_6__;
        if (stack0_1__ != 0) goto IL_00b0;
        frame__.stack0_8__ = frame__.button;
        stack1_12__ = 0.2f;
        Celeste_MenuButton_TweenOut__System_Single(frame__.stack0_8__, stack1_12__);
    IL_00b0:
        stack0_3__ = &local3__;
        stack0_5__ = System_Collections_Generic_List_MenuButton__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_0088;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_MenuButton__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c9);
    }
    il2c_end_try(nest0);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.2f;
    frame__.stack1_13__ = il2c_box(&stack1_12__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_keepClimb_5__2;
    if (stack0_5__ == false) goto IL_0105;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_10__ = Celeste_OuiMainMenu_SlideClimbOutLate(frame__.stack1_2__);
    stack2_3__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    goto IL_010c;
IL_0105:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
IL_010c:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Leave>d__20.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Leave_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__Leave_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiMainMenu__Leave_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiMainMenu__Leave_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__Leave_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Leave_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Leave>d__20.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__Leave_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<Leave>d__20.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__Leave_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__Leave_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiMainMenu__Leave_d__20_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__Leave_d__20, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiMainMenu__Leave_d__20_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__Leave_d__20, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiMainMenu__Leave_d__20_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiMainMenu__Leave_d__20_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__Leave_d__20, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiMainMenu__Leave_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiMainMenu__Leave_d__20, "Celeste.OuiMainMenu+<Leave>d__20", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiMainMenu__Leave_d__20), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu__Leave_d__20, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu__Leave_d__20, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu__Leave_d__20, next)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__Leave_d__20, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__Leave_d__20, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__Leave_d__20, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiMainMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu.<SlideClimbOutLate>d__21

extern /* public sealed */ void Celeste_OuiMainMenu__SlideClimbOutLate_d__21__ctor__System_Int32(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_IDisposable_Dispose(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);
extern /* private sealed */ void Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiMainMenu.<SlideClimbOutLate>d__21

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<SlideClimbOutLate>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__SlideClimbOutLate_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__SlideClimbOutLate_d__21* stack0_0__;
} Celeste_OuiMainMenu__SlideClimbOutLate_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__SlideClimbOutLate_d__21__ctor__System_Int32(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__SlideClimbOutLate_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiMainMenu.<SlideClimbOutLate>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_IDisposable_Dispose(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<SlideClimbOutLate>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__SlideClimbOutLate_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* local1__;
    Celeste_OuiMainMenu__SlideClimbOutLate_d__21* stack0_0__;
    Celeste_OuiMainMenu* stack0_2__;
    Celeste_MainMenuClimb* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_OuiMainMenu__SlideClimbOutLate_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiMainMenu__SlideClimbOutLate_d__21_MoveNext(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__SlideClimbOutLate_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0072;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->climbButton;
    stack1_1__ = 0.2f;
    Celeste_MenuButton_TweenOut__System_Single((Celeste_MenuButton*)frame__.stack0_3__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<SlideClimbOutLate>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__SlideClimbOutLate_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<SlideClimbOutLate>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiMainMenu.<SlideClimbOutLate>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu__SlideClimbOutLate_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiMainMenu__SlideClimbOutLate_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, "Celeste.OuiMainMenu+<SlideClimbOutLate>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiMainMenu__SlideClimbOutLate_d__21), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiMainMenu__SlideClimbOutLate_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
