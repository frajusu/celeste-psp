// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ViewportAdjustmentUI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ViewportAdjustmentUI

extern float* Celeste_ViewportAdjustmentUI_minPadding_HANDLER__(void);
/* private const */ #define Celeste_ViewportAdjustmentUI_minPadding_REF__ (Celeste_ViewportAdjustmentUI_minPadding_HANDLER__())

extern float* Celeste_ViewportAdjustmentUI_maxPadding_HANDLER__(void);
/* private const */ #define Celeste_ViewportAdjustmentUI_maxPadding_REF__ (Celeste_ViewportAdjustmentUI_maxPadding_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ViewportAdjustmentUI

extern /* private */ void Celeste_ViewportAdjustmentUI_set_Alpha__System_Single(Celeste_ViewportAdjustmentUI* this__, float value);
extern /* private */ void Celeste_ViewportAdjustmentUI_set_Open__System_Boolean(Celeste_ViewportAdjustmentUI* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ViewportAdjustmentUI_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_ViewportAdjustmentUI_minPadding = 0.0f;
static float Celeste_ViewportAdjustmentUI_maxPadding = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ViewportAdjustmentUI__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ViewportAdjustmentUI_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_ViewportAdjustmentUI_minPadding_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ViewportAdjustmentUI_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ViewportAdjustmentUI__TryIntialize__();
    }
    return &Celeste_ViewportAdjustmentUI_minPadding;
}

float* Celeste_ViewportAdjustmentUI_maxPadding_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ViewportAdjustmentUI_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ViewportAdjustmentUI__TryIntialize__();
    }
    return &Celeste_ViewportAdjustmentUI_maxPadding;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ViewportAdjustmentUI

///////////////////////////////////////
// [3] Celeste.ViewportAdjustmentUI.get_Alpha()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI_get_Alpha_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ViewportAdjustmentUI* stack0_0__;
} Celeste_ViewportAdjustmentUI_get_Alpha_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ViewportAdjustmentUI_get_Alpha(Celeste_ViewportAdjustmentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI_get_Alpha_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Alpha_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ViewportAdjustmentUI.set_Alpha(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI_set_Alpha__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ViewportAdjustmentUI* stack0_0__;
} Celeste_ViewportAdjustmentUI_set_Alpha__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ViewportAdjustmentUI_set_Alpha__System_Single(Celeste_ViewportAdjustmentUI* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI_set_Alpha__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Alpha_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ViewportAdjustmentUI.get_Open()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI_get_Open_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_ViewportAdjustmentUI_get_Open_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ViewportAdjustmentUI_get_Open(Celeste_ViewportAdjustmentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI_get_Open_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5592__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ViewportAdjustmentUI.set_Open(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI_set_Open__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ViewportAdjustmentUI* stack0_0__;
} Celeste_ViewportAdjustmentUI_set_Open__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ViewportAdjustmentUI_set_Open__System_Boolean(Celeste_ViewportAdjustmentUI* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI_set_Open__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Open_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ViewportAdjustmentUI..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ViewportAdjustmentUI* stack0_0__;
    Monocle_BitTag* stack1_2__;
    Monocle_BitTag* stack2_0__;
} Celeste_ViewportAdjustmentUI__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ViewportAdjustmentUI__ctor(Celeste_ViewportAdjustmentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Monocle_Engine_get_ViewPadding();
    stack1_1__ = (float)stack1_0__;
    frame__.stack0_0__->originalPadding = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Monocle_Engine_get_ViewPadding();
    stack1_1__ = (float)stack1_0__;
    frame__.stack0_0__->viewPadding = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->leftAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->rightAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_ViewportAdjustmentUI_set_Open__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_HUD_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ViewportAdjustmentUI.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ViewportAdjustmentUI* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_MountainRenderer* stack0_3__;
    Celeste_MountainModel* stack0_4__;
    Monocle_Scene* stack1_0__;
} Celeste_ViewportAdjustmentUI_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ViewportAdjustmentUI_Added__Monocle_Scene(Celeste_ViewportAdjustmentUI* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    if (frame__.stack0_2__ == NULL) goto IL_0025;
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    frame__.stack0_3__ = frame__.stack0_2__->Mountain;
    frame__.stack0_4__ = frame__.stack0_3__->Model;
    stack1_1__ = 1;
    frame__.stack0_4__->LockBufferResizing = (bool)stack1_1__;
IL_0025:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ViewportAdjustmentUI.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_Overworld* stack0_1__;
    Celeste_MountainRenderer* stack0_2__;
    Celeste_MountainModel* stack0_3__;
    Celeste_ViewportAdjustmentUI* stack0_4__;
    Monocle_Scene* stack1_1__;
} Celeste_ViewportAdjustmentUI_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ViewportAdjustmentUI_Removed__Monocle_Scene(Celeste_ViewportAdjustmentUI* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Overworld);
    if (frame__.stack0_1__ == NULL) goto IL_001e;
    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Overworld);
    frame__.stack0_2__ = frame__.stack0_1__->Mountain;
    frame__.stack0_3__ = frame__.stack0_2__->Model;
    stack1_0__ = 0;
    frame__.stack0_3__->LockBufferResizing = (bool)stack1_0__;
IL_001e:
    frame__.stack0_4__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_4__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ViewportAdjustmentUI.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ViewportAdjustmentUI* stack0_0__;
    Monocle_VirtualButton* stack0_3__;
    Celeste_Settings* stack0_5__;
    System_Action* stack0_6__;
    Celeste_ViewportAdjustmentUI* stack1_0__;
    Celeste_ViewportAdjustmentUI* stack2_2__;
    Monocle_VirtualJoystick* stack2_4__;
} Celeste_ViewportAdjustmentUI_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ViewportAdjustmentUI_Update(Celeste_ViewportAdjustmentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_4__;
    float stack1_1__;
    bool stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->closing;
    if (stack0_1__ != false) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->inputDelay;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->inputDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->inputDelay;
    stack1_1__ = 0.25f;
    if (!(stack0_2__ > stack1_1__)) goto IL_00d2;
    frame__.stack0_3__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ != false) goto IL_0048;
    frame__.stack0_3__ = *Celeste_Input_ESC_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_005d;
IL_0048:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_1__ = 1;
    stack3_0__ = stack2_1__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_0__->canceling = (bool)stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_0__->closing = stack1_2__;
    goto IL_00d2;
IL_005d:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_00d2;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->closing = (bool)stack1_3__;
    goto IL_00d2;
IL_0072:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_ViewportAdjustmentUI_get_Alpha(frame__.stack0_0__);
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_00d2;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canceling;
    if (stack0_1__ == false) goto IL_0095;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->originalPadding;
    stack0_4__ = (int32_t)stack0_2__;
    Monocle_Engine_set_ViewPadding__System_Int32(stack0_4__);
    goto IL_00a6;
IL_0095:
    frame__.stack0_5__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->viewPadding;
    stack1_3__ = (int32_t)stack1_1__;
    frame__.stack0_5__->ViewportPadding = stack1_3__;
IL_00a6:
    frame__.stack0_5__ = *Celeste_Settings_Instance_REF__;
    stack1_3__ = 1;
    frame__.stack0_5__->SetViewportOnce = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    Celeste_ViewportAdjustmentUI_set_Open__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->OnClose;
    if (frame__.stack0_6__ == NULL) goto IL_00d1;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->OnClose;
    System_Action_Invoke(frame__.stack0_6__);
IL_00d1:
    il2c_return_unlink(&frame__);
IL_00d2:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_ViewportAdjustmentUI_get_Alpha(frame__.stack1_0__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->closing;
    stack3_0__ = 0;
    stack2_1__ = (int32_t)stack2_3__ == (int32_t)stack3_0__;
    stack2_0__ = (float)stack2_1__;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    Celeste_ViewportAdjustmentUI_set_Alpha__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->viewPadding;
    frame__.stack2_4__ = *Celeste_Input_Aim_REF__;
    stack2_5__ = Monocle_VirtualJoystick_get_Value(frame__.stack2_4__);
    stack2_0__ = stack2_5__.X;
    stack3_1__ = 48.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->viewPadding = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->viewPadding;
    stack2_0__ = 0.0f;
    stack3_1__ = 128.0f;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->viewPadding = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->leftAlpha;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->viewPadding;
    stack3_1__ = 128.0f;
    if (stack2_0__ < stack3_1__) goto IL_0156;
    stack2_0__ = 0.25f;
    goto IL_015b;
IL_0156:
    stack2_0__ = 1.0f;
IL_015b:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->leftAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rightAlpha;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->viewPadding;
    stack3_1__ = 0.0f;
    if (stack2_0__ > stack3_1__) goto IL_018b;
    stack2_0__ = 0.25f;
    goto IL_0190;
IL_018b:
    stack2_0__ = 1.0f;
IL_0190:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->rightAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->viewPadding;
    stack0_4__ = (int32_t)stack0_2__;
    Monocle_Engine_set_ViewPadding__System_Int32(stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ViewportAdjustmentUI.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ViewportAdjustmentUI_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease_Easer* stack0_0__;
    Celeste_ViewportAdjustmentUI* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    System_String* stack0_8__;
    Monocle_Atlas* stack0_9__;
    Monocle_MTexture* stack0_10__;
    Celeste_ViewportAdjustmentUI* stack1_0__;
    System_String* stack1_4__;
    Monocle_Scene* stack1_6__;
    Monocle_VirtualButton* stack1_8__;
    Monocle_VirtualButton* stack2_4__;
    Celeste_ViewportAdjustmentUI* stack3_4__;
} Celeste_ViewportAdjustmentUI_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ViewportAdjustmentUI_Render(Celeste_ViewportAdjustmentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    float stack1_1__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    double stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack2_3__;
    Microsoft_Xna_Framework_Color stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack4_2__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ViewportAdjustmentUI_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_ViewportAdjustmentUI_get_Alpha(frame__.stack1_0__);
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_1__ = 0.75f;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_1__);
    stack1_1__ = num;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_1__);
    color = stack0_2__;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_1__ = num;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_1__);
    val = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    if (frame__.stack0_5__ != NULL) goto IL_0060;
    stack0_1__ = -1.0f;
    stack1_1__ = -1.0f;
    stack2_0__ = Monocle_Engine_get_Width();
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = Monocle_Engine_get_Height();
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
IL_0060:
    stack0_1__ = 0.0f;
    stack1_1__ = 0.0f;
    stack2_0__ = Monocle_Engine_get_Width();
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = 16.0f;
    stack4_1__ = val;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    stack0_1__ = 0.0f;
    stack1_1__ = 16.0f;
    stack2_1__ = 16.0f;
    stack3_0__ = Monocle_Engine_get_Height();
    stack4_0__ = 32;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = val;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    stack0_6__ = Monocle_Engine_get_Width();
    stack1_2__ = 16;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack0_1__ = (float)stack0_6__;
    stack1_1__ = 16.0f;
    stack2_1__ = 16.0f;
    stack3_0__ = Monocle_Engine_get_Height();
    stack4_0__ = 32;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = val;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    stack0_1__ = 0.0f;
    stack1_2__ = Monocle_Engine_get_Height();
    stack2_0__ = 16;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = Monocle_Engine_get_Width();
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = 16.0f;
    stack4_1__ = val;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    stack0_1__ = 8.0f;
    stack1_1__ = 8.0f;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_1__, stack1_1__);
    stack1_1__ = 0.7853982f;
    stack2_1__ = 128.0f;
    stack3_2__ = val;
    stack4_2__ = 16.0f;
    Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_7__, stack1_1__, stack2_1__, stack3_2__, stack4_2__);
    stack0_6__ = Monocle_Engine_get_Width();
    stack1_2__ = 8;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack0_1__ = (float)stack0_6__;
    stack1_1__ = 8.0f;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_1__, stack1_1__);
    stack1_1__ = 2.3561945f;
    stack2_1__ = 128.0f;
    stack3_2__ = val;
    stack4_2__ = 16.0f;
    Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_7__, stack1_1__, stack2_1__, stack3_2__, stack4_2__);
    stack0_1__ = 8.0f;
    stack1_2__ = Monocle_Engine_get_Height();
    stack2_0__ = 8;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_1__ = (float)stack1_2__;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_1__, stack1_1__);
    stack1_1__ = -0.7853982f;
    stack2_1__ = 128.0f;
    stack3_2__ = val;
    stack4_2__ = 16.0f;
    Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_7__, stack1_1__, stack2_1__, stack3_2__, stack4_2__);
    stack0_6__ = Monocle_Engine_get_Width();
    stack1_2__ = 8;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack0_1__ = (float)stack0_6__;
    stack1_2__ = Monocle_Engine_get_Height();
    stack2_0__ = 8;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_1__ = (float)stack1_2__;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_1__, stack1_1__);
    stack1_1__ = -2.3561945f;
    stack2_1__ = 128.0f;
    stack3_2__ = val;
    stack4_2__ = 16.0f;
    Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_7__, stack1_1__, stack2_1__, stack3_2__, stack4_2__);
    frame__.stack0_8__ = Scan_string3548__;
    stack1_3__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_3__);
    frame__.stack1_4__ = frame__.stack0_8__;
    stack1_5__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_4__);
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    stack1_1__ = frame__.stack1_6__->RawTimeActive;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack1_7__ = (double)stack1_1__;
    stack1_7__ = System_Math_Sin__System_Double(stack1_7__);
    stack1_1__ = (float)stack1_7__;
    stack2_1__ = 16.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    num2 = stack1_1__;
    stack1_2__ = Monocle_Engine_get_Width();
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = Monocle_Engine_get_Height();
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_1__ = 0.5f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__);
    val2 = stack1_5__;
    stack1_5__ = val2;
    stack2_1__ = 0.0f;
    stack3_1__ = -60.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_1__ = 0.5f;
    stack3_1__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 1.2f;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_2__);
    stack4_1__ = val;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_5__, stack2_2__, stack3_3__, stack4_1__);
    frame__.stack0_8__ = Scan_string3979__;
    stack1_3__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_3__);
    frame__.stack1_8__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton(frame__.stack0_8__, frame__.stack1_8__);
    stack1_1__ = 0.8f;
    stack0_1__ = stack0_1__ * stack1_1__;
    num3 = stack0_1__;
    stack0_7__ = val2;
    stack1_1__ = 0.0f;
    stack2_1__ = 60.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    frame__.stack1_4__ = Scan_string3979__;
    stack2_3__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_3__);
    frame__.stack2_4__ = *Celeste_Input_MenuConfirm_REF__;
    stack3_1__ = 0.8f;
    stack4_2__ = 0.5f;
    stack5_0__ = 0.0f;
    stack6_0__ = num;
    Celeste_ButtonUI_Render__Microsoft_Xna_Framework_Vector2_System_String_Monocle_VirtualButton_System_Single_System_Single_System_Single_System_Single(stack0_7__, frame__.stack1_4__, frame__.stack2_4__, stack3_1__, stack4_2__, stack5_0__, stack6_0__);
    stack0_7__ = val2;
    stack1_1__ = num3;
    stack2_1__ = 0.6f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = 80.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = num2;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = 60.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    val3 = stack0_7__;
    frame__.stack0_9__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_4__ = Scan_string5593__;
    frame__.stack0_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_9__, frame__.stack1_4__);
    stack1_5__ = val3;
    stack2_1__ = 8.0f;
    stack3_1__ = 4.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_5__ = val;
    frame__.stack3_4__ = this__;
    stack3_1__ = frame__.stack3_4__->rightAlpha;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_1__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_5__, stack2_5__, stack3_3__);
    stack0_7__ = val2;
    stack1_1__ = 0.0f;
    stack2_1__ = num3;
    stack3_1__ = 0.6f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack3_1__ = 80.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = num2;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 60.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    val4 = stack0_7__;
    frame__.stack0_9__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_4__ = Scan_string5594__;
    frame__.stack0_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_9__, frame__.stack1_4__);
    stack1_5__ = val4;
    stack2_1__ = -8.0f;
    stack3_1__ = 4.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_5__ = val;
    frame__.stack3_4__ = this__;
    stack3_1__ = frame__.stack3_4__->leftAlpha;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_1__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_5__, stack2_5__, stack3_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ViewportAdjustmentUI_VTABLE_DECL__ Celeste_ViewportAdjustmentUI_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ViewportAdjustmentUI_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_ViewportAdjustmentUI_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_ViewportAdjustmentUI_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ViewportAdjustmentUI_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ViewportAdjustmentUI_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ViewportAdjustmentUI, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ViewportAdjustmentUI_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ViewportAdjustmentUI, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ViewportAdjustmentUI, "Celeste.ViewportAdjustmentUI", IL2C_TYPE_REFERENCE, sizeof(Celeste_ViewportAdjustmentUI), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ViewportAdjustmentUI, OnClose)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ViewportAdjustmentUI, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ViewportAdjustmentUI, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
