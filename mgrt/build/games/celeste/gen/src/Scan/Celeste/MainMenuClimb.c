// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MainMenuClimb

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MainMenuClimb

extern float* Celeste_MainMenuClimb_MaxLabelWidth_HANDLER__(void);
/* private const */ #define Celeste_MainMenuClimb_MaxLabelWidth_REF__ (Celeste_MainMenuClimb_MaxLabelWidth_HANDLER__())

extern float* Celeste_MainMenuClimb_BaseLabelScale_HANDLER__(void);
/* private const */ #define Celeste_MainMenuClimb_BaseLabelScale_REF__ (Celeste_MainMenuClimb_BaseLabelScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MainMenuClimb_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_MainMenuClimb_MaxLabelWidth = 0.0f;
static float Celeste_MainMenuClimb_BaseLabelScale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MainMenuClimb__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MainMenuClimb_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_MainMenuClimb_MaxLabelWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MainMenuClimb_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MainMenuClimb__TryIntialize__();
    }
    return &Celeste_MainMenuClimb_MaxLabelWidth;
}

float* Celeste_MainMenuClimb_BaseLabelScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MainMenuClimb_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MainMenuClimb__TryIntialize__();
    }
    return &Celeste_MainMenuClimb_BaseLabelScale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MainMenuClimb

///////////////////////////////////////
// [3] Virtual: Celeste.MainMenuClimb.get_ButtonHeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuClimb_get_ButtonHeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MainMenuClimb* stack0_0__;
    Monocle_MTexture* stack0_1__;
} Celeste_MainMenuClimb_get_ButtonHeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_MainMenuClimb_get_ButtonHeight(Celeste_MainMenuClimb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MainMenuClimb_get_ButtonHeight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack0_2__ = Monocle_MTexture_get_Height(frame__.stack0_1__);
    stack0_3__ = (float)stack0_2__;
    stack1_0__ = Celeste_ActiveFont_get_LineHeight();
    stack0_3__ = stack0_3__ + stack1_0__;
    stack1_0__ = 48.0f;
    stack0_3__ = stack0_3__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.MainMenuClimb..ctor(Celeste.Oui,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuClimb__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local1__;
    Celeste_MainMenuClimb* stack0_0__;
    System_String* stack0_1__;
    Celeste_Oui* stack1_0__;
    System_String* stack1_1__;
    Monocle_Atlas* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Celeste_MainMenuClimb* stack1_5__;
    Monocle_Wiggler* stack1_6__;
    System_String* stack2_2__;
    Monocle_Wiggler* stack2_4__;
    Monocle_Wiggler* stack3_2__;
    System_Action* stack4_0__;
} Celeste_MainMenuClimb__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MainMenuClimb__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(Celeste_MainMenuClimb* this__, Celeste_Oui* oui, Microsoft_Xna_Framework_Vector2 targetPosition, Microsoft_Xna_Framework_Vector2 tweenFrom, System_Action* onConfirm)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    untyped_ptr stack2_1__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    untyped_ptr stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MainMenuClimb__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = oui;
    stack2_0__ = targetPosition;
    stack3_0__ = tweenFrom;
    frame__.stack4_0__ = onConfirm;
    Celeste_MenuButton__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action((Celeste_MenuButton*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, frame__.stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3465__;
    stack2_1__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_1__);
    frame__.stack0_0__->label = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_2__ = Scan_string3466__;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_0__->icon = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack0_0__->labelScale = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->label;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    stack1_4__ = 1.5f;
    stack0_3__ = stack0_3__ * stack1_4__;
    num = stack0_3__;
    stack0_3__ = num;
    stack1_4__ = 256.0f;
    if (!(stack0_3__ > stack1_4__)) goto IL_0068;
    frame__.stack0_0__ = this__;
    stack1_4__ = 256.0f;
    stack2_3__ = num;
    stack1_4__ = stack1_4__ / stack2_3__;
    frame__.stack0_0__->labelScale = stack1_4__;
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = 0.25f;
    stack3_1__ = 4.0f;
    stack4_1__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_3__, stack3_1__, (System_Action_Single_*)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_5__->bounceWiggler = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = 0.3f;
    stack3_1__ = 6.0f;
    stack4_1__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_3__, stack3_1__, (System_Action_Single_*)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_5__->rotateWiggler = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = 0.4f;
    stack3_1__ = 2.0f;
    stack4_1__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_3__, stack3_1__, (System_Action_Single_*)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_5__->bigBounceWiggler = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MainMenuClimb.OnSelect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuClimb_OnSelect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MainMenuClimb* stack0_0__;
    Monocle_Wiggler* stack0_1__;
} Celeste_MainMenuClimb_OnSelect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MainMenuClimb_OnSelect(Celeste_MainMenuClimb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MainMenuClimb_OnSelect_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->confirmed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MainMenuClimb.Confirm()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuClimb_Confirm_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MainMenuClimb* stack0_0__;
    Monocle_Wiggler* stack0_1__;
} Celeste_MainMenuClimb_Confirm_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MainMenuClimb_Confirm(Celeste_MainMenuClimb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MainMenuClimb_Confirm_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_MenuButton_Confirm((Celeste_MenuButton*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->confirmed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bigBounceWiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rotateWiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    stack0_2__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_2__, (Celeste_RumbleLength)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MainMenuClimb.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuClimb_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MainMenuClimb* stack0_2__;
    Monocle_MTexture* stack0_4__;
    System_String* stack0_5__;
    Celeste_MainMenuClimb* stack1_1__;
    Monocle_MTexture* stack1_2__;
    Celeste_MainMenuClimb* stack2_0__;
    Monocle_Wiggler* stack2_1__;
    Celeste_MainMenuClimb* stack3_1__;
    Monocle_Wiggler* stack3_2__;
    Celeste_MainMenuClimb* stack4_1__;
    Monocle_MTexture* stack4_2__;
    Celeste_MainMenuClimb* stack5_0__;
    Monocle_Wiggler* stack5_1__;
} Celeste_MainMenuClimb_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MainMenuClimb_Render(Celeste_MainMenuClimb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_3__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;
    int32_t stack4_3__;
    Microsoft_Xna_Framework_Color stack4_4__;
    float stack5_2__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MainMenuClimb_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->bounceWiggler;
    stack2_2__ = Monocle_Wiggler_get_Value(frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->icon;
    stack1_3__ = Monocle_MTexture_get_Height(frame__.stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    stack1_0__ = 0.0f;
    stack2_2__ = 0.0f;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->bigBounceWiggler;
    stack3_0__ = Monocle_Wiggler_get_Value(frame__.stack3_2__);
    stack4_0__ = 40.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_0__ = System_Math_Abs__System_Single(stack3_0__);
    stack2_2__ = stack2_2__ - stack3_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_0__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_4__);
    val2 = stack0_1__;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->confirmed;
    if (stack0_3__ != false) goto IL_0077;
    stack0_1__ = val2;
    stack1_4__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_4__);
    val2 = stack0_1__;
IL_0077:
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->icon;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_3__ = val2;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    stack2_2__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->rotateWiggler;
    stack5_2__ = Monocle_Wiggler_get_Value(frame__.stack5_1__);
    stack6_0__ = 10.0f;
    stack5_2__ = stack5_2__ * stack6_0__;
    stack6_0__ = 0.017453292f;
    stack5_2__ = stack5_2__ * stack6_0__;
    Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_4__, stack1_4__, stack2_3__, stack3_3__, stack4_0__, stack5_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->label;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_3__ = val;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    stack2_2__ = 0.0f;
    stack3_4__ = 48;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->icon;
    stack4_3__ = Monocle_MTexture_get_Height(frame__.stack4_2__);
    stack3_4__ = stack3_4__ + stack4_3__;
    stack3_0__ = (float)stack3_4__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    stack2_2__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.5f;
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_5__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->labelScale;
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_5__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_4__ = Celeste_MenuButton_get_SelectionColor((Celeste_MenuButton*)frame__.stack4_1__);
    stack5_2__ = 2.0f;
    stack6_1__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_4__, stack2_3__, stack3_5__, stack4_4__, stack5_2__, stack6_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MainMenuClimb_VTABLE_DECL__ Celeste_MainMenuClimb_VTABLE__ = {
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
    (void (*)(void*))Celeste_MainMenuClimb_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MenuButton_Update,
    (void (*)(void*))Celeste_MainMenuClimb_Confirm,
    (float (*)(void*))Celeste_MainMenuClimb_get_ButtonHeight,
    (void (*)(void*))Celeste_MenuButton_OnDeselect,
    (void (*)(void*))Celeste_MainMenuClimb_OnSelect,
    (void (*)(void*))Celeste_MenuButton_StartSelected,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MainMenuClimb_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MainMenuClimb, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MainMenuClimb_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MainMenuClimb, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MainMenuClimb, "Celeste.MainMenuClimb", IL2C_TYPE_REFERENCE, sizeof(Celeste_MainMenuClimb), Celeste_MenuButton, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MainMenuClimb, label)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MainMenuClimb, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MainMenuClimb, bounceWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MainMenuClimb, rotateWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MainMenuClimb, bigBounceWiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MainMenuClimb, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MainMenuClimb, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
