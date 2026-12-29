// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MainMenuSmallButton

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MainMenuSmallButton

extern float* Celeste_MainMenuSmallButton_IconWidth_HANDLER__(void);
/* private const */ #define Celeste_MainMenuSmallButton_IconWidth_REF__ (Celeste_MainMenuSmallButton_IconWidth_HANDLER__())

extern float* Celeste_MainMenuSmallButton_IconSpacing_HANDLER__(void);
/* private const */ #define Celeste_MainMenuSmallButton_IconSpacing_REF__ (Celeste_MainMenuSmallButton_IconSpacing_HANDLER__())

extern float* Celeste_MainMenuSmallButton_MaxLabelWidth_HANDLER__(void);
/* private const */ #define Celeste_MainMenuSmallButton_MaxLabelWidth_REF__ (Celeste_MainMenuSmallButton_MaxLabelWidth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MainMenuSmallButton_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_MainMenuSmallButton_IconWidth = 0.0f;
static float Celeste_MainMenuSmallButton_IconSpacing = 0.0f;
static float Celeste_MainMenuSmallButton_MaxLabelWidth = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MainMenuSmallButton__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MainMenuSmallButton_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_MainMenuSmallButton_IconWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MainMenuSmallButton_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MainMenuSmallButton__TryIntialize__();
    }
    return &Celeste_MainMenuSmallButton_IconWidth;
}

float* Celeste_MainMenuSmallButton_IconSpacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MainMenuSmallButton_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MainMenuSmallButton__TryIntialize__();
    }
    return &Celeste_MainMenuSmallButton_IconSpacing;
}

float* Celeste_MainMenuSmallButton_MaxLabelWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MainMenuSmallButton_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MainMenuSmallButton__TryIntialize__();
    }
    return &Celeste_MainMenuSmallButton_MaxLabelWidth;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MainMenuSmallButton

///////////////////////////////////////
// [3] Virtual: Celeste.MainMenuSmallButton.get_ButtonHeight()

//-------------------
// [3-2] Function body:

float Celeste_MainMenuSmallButton_get_ButtonHeight(Celeste_MainMenuSmallButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_ActiveFont_get_LineHeight();
    stack1_0__ = 1.25f;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MainMenuSmallButton..ctor(System.String,System.String,Celeste.Oui,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local1__;
    Celeste_MainMenuSmallButton* stack0_0__;
    System_String* stack0_1__;
    Celeste_Oui* stack1_0__;
    System_String* stack1_1__;
    Monocle_Atlas* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Celeste_MainMenuSmallButton* stack1_5__;
    Monocle_Wiggler* stack1_6__;
    System_String* stack2_2__;
    Monocle_Wiggler* stack2_4__;
    Monocle_Wiggler* stack3_2__;
    System_Action* stack4_0__;
} Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(Celeste_MainMenuSmallButton* this__, System_String* labelName, System_String* iconName, Celeste_Oui* oui, Microsoft_Xna_Framework_Vector2 targetPosition, Microsoft_Xna_Framework_Vector2 tweenFrom, System_Action* onConfirm)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float x = 0.0f;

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

    Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME__ frame__ =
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
    frame__.stack1_1__ = labelName;
    stack2_1__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_1__);
    frame__.stack0_0__->label = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_2__ = iconName;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_0__->icon = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack0_0__->labelScale = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->label;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    x = stack0_3__;
    stack0_3__ = x;
    stack1_4__ = 400.0f;
    if (!(stack0_3__ > stack1_4__)) goto IL_005c;
    frame__.stack0_0__ = this__;
    stack1_4__ = 400.0f;
    stack2_3__ = x;
    stack1_4__ = stack1_4__ / stack2_3__;
    frame__.stack0_0__->labelScale = stack1_4__;
IL_005c:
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
    frame__.stack1_5__->wiggler = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MainMenuSmallButton.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuSmallButton_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MainMenuSmallButton* stack0_0__;
    Celeste_MainMenuSmallButton* stack1_0__;
    Celeste_MainMenuSmallButton* stack2_0__;
} Celeste_MainMenuSmallButton_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MainMenuSmallButton_Update(Celeste_MainMenuSmallButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MainMenuSmallButton_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_MenuButton_Update((Celeste_MenuButton*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->ease;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_MenuButton_get_Selected((Celeste_MenuButton*)frame__.stack2_0__);
    stack3_0__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = 6.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_1__);
    frame__.stack0_0__->ease = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MainMenuSmallButton.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuSmallButton_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MainMenuSmallButton* stack0_0__;
    Monocle_MTexture* stack0_3__;
    System_String* stack0_4__;
    Celeste_MainMenuSmallButton* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_Ease_Easer* stack1_4__;
    Celeste_MainMenuSmallButton* stack2_0__;
    Celeste_MainMenuSmallButton* stack3_1__;
    Monocle_Wiggler* stack3_2__;
    Celeste_MainMenuSmallButton* stack4_1__;
} Celeste_MainMenuSmallButton_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MainMenuSmallButton_Render(Celeste_MainMenuSmallButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float scale = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MainMenuSmallButton_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = 64.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->icon;
    stack1_2__ = Monocle_MTexture_get_Width(frame__.stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack0_1__ = stack0_1__ / stack1_3__;
    scale = stack0_1__;
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val;
    frame__.stack1_4__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ease;
    stack1_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_4__, stack2_1__);
    stack2_1__ = 32.0f;
    stack1_3__ = stack1_3__ * stack2_1__;
    stack2_1__ = Celeste_ActiveFont_get_LineHeight();
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->wiggler;
    stack3_0__ = Monocle_Wiggler_get_Value(frame__.stack3_2__);
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_3__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->icon;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_1__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = scale;
    Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_3__, stack1_5__, stack2_2__, stack3_3__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->label;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_1__ = 84.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_1__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->labelScale;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_2__ = Celeste_MenuButton_get_SelectionColor((Celeste_MenuButton*)frame__.stack4_1__);
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_4__, stack4_2__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MainMenuSmallButton.OnSelect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MainMenuSmallButton_OnSelect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MainMenuSmallButton* stack0_0__;
    Monocle_Wiggler* stack0_1__;
} Celeste_MainMenuSmallButton_OnSelect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MainMenuSmallButton_OnSelect(Celeste_MainMenuSmallButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MainMenuSmallButton_OnSelect_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MainMenuSmallButton_VTABLE_DECL__ Celeste_MainMenuSmallButton_VTABLE__ = {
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
    (void (*)(void*))Celeste_MainMenuSmallButton_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MainMenuSmallButton_Update,
    (void (*)(void*))Celeste_MenuButton_Confirm,
    (float (*)(void*))Celeste_MainMenuSmallButton_get_ButtonHeight,
    (void (*)(void*))Celeste_MenuButton_OnDeselect,
    (void (*)(void*))Celeste_MainMenuSmallButton_OnSelect,
    (void (*)(void*))Celeste_MenuButton_StartSelected,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MainMenuSmallButton_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MainMenuSmallButton, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MainMenuSmallButton_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MainMenuSmallButton, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MainMenuSmallButton, "Celeste.MainMenuSmallButton", IL2C_TYPE_REFERENCE, sizeof(Celeste_MainMenuSmallButton), Celeste_MenuButton, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MainMenuSmallButton, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MainMenuSmallButton, label)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MainMenuSmallButton, wiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MainMenuSmallButton, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MainMenuSmallButton, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
