// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TotalStrawberriesDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TotalStrawberriesDisplay

extern float* Celeste_TotalStrawberriesDisplay_NumberUpdateDelay_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_NumberUpdateDelay_REF__ (Celeste_TotalStrawberriesDisplay_NumberUpdateDelay_HANDLER__())

extern float* Celeste_TotalStrawberriesDisplay_ComboUpdateDelay_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_ComboUpdateDelay_REF__ (Celeste_TotalStrawberriesDisplay_ComboUpdateDelay_HANDLER__())

extern float* Celeste_TotalStrawberriesDisplay_AfterUpdateDelay_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_AfterUpdateDelay_REF__ (Celeste_TotalStrawberriesDisplay_AfterUpdateDelay_HANDLER__())

extern float* Celeste_TotalStrawberriesDisplay_LerpInSpeed_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_LerpInSpeed_REF__ (Celeste_TotalStrawberriesDisplay_LerpInSpeed_HANDLER__())

extern float* Celeste_TotalStrawberriesDisplay_LerpOutSpeed_HANDLER__(void);
/* private const */ #define Celeste_TotalStrawberriesDisplay_LerpOutSpeed_REF__ (Celeste_TotalStrawberriesDisplay_LerpOutSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TotalStrawberriesDisplay

static void Celeste_TotalStrawberriesDisplay__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TotalStrawberriesDisplay_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_TotalStrawberriesDisplay_NumberUpdateDelay = 0.0f;
static float Celeste_TotalStrawberriesDisplay_ComboUpdateDelay = 0.0f;
static float Celeste_TotalStrawberriesDisplay_AfterUpdateDelay = 0.0f;
static float Celeste_TotalStrawberriesDisplay_LerpInSpeed = 0.0f;
static float Celeste_TotalStrawberriesDisplay_LerpOutSpeed = 0.0f;
static Microsoft_Xna_Framework_Color Celeste_TotalStrawberriesDisplay_FlashColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TotalStrawberriesDisplay__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TotalStrawberriesDisplay_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_TotalStrawberriesDisplay__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_TotalStrawberriesDisplay_NumberUpdateDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TotalStrawberriesDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TotalStrawberriesDisplay__TryIntialize__();
    }
    return &Celeste_TotalStrawberriesDisplay_NumberUpdateDelay;
}

float* Celeste_TotalStrawberriesDisplay_ComboUpdateDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TotalStrawberriesDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TotalStrawberriesDisplay__TryIntialize__();
    }
    return &Celeste_TotalStrawberriesDisplay_ComboUpdateDelay;
}

float* Celeste_TotalStrawberriesDisplay_AfterUpdateDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TotalStrawberriesDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TotalStrawberriesDisplay__TryIntialize__();
    }
    return &Celeste_TotalStrawberriesDisplay_AfterUpdateDelay;
}

float* Celeste_TotalStrawberriesDisplay_LerpInSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TotalStrawberriesDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TotalStrawberriesDisplay__TryIntialize__();
    }
    return &Celeste_TotalStrawberriesDisplay_LerpInSpeed;
}

float* Celeste_TotalStrawberriesDisplay_LerpOutSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TotalStrawberriesDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TotalStrawberriesDisplay__TryIntialize__();
    }
    return &Celeste_TotalStrawberriesDisplay_LerpOutSpeed;
}

Microsoft_Xna_Framework_Color* Celeste_TotalStrawberriesDisplay_FlashColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TotalStrawberriesDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TotalStrawberriesDisplay__TryIntialize__();
    }
    return &Celeste_TotalStrawberriesDisplay_FlashColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TotalStrawberriesDisplay

///////////////////////////////////////
// [3] Celeste.TotalStrawberriesDisplay..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TotalStrawberriesDisplay__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* local0__;
    Celeste_TotalStrawberriesDisplay* stack0_0__;
    Monocle_BitTag* stack1_2__;
    Monocle_Atlas* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Celeste_TotalStrawberriesDisplay* stack1_5__;
    Celeste_StrawberriesCounter* stack1_6__;
    Monocle_BitTag* stack2_0__;
    System_String* stack2_2__;
    Celeste_StrawberriesCounter* stack2_3__;
    Celeste_SaveData* stack3_0__;
    Celeste_StrawberriesCounter* stack3_2__;
} Celeste_TotalStrawberriesDisplay__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TotalStrawberriesDisplay__ctor(Celeste_TotalStrawberriesDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_1__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TotalStrawberriesDisplay__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 96.0f;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -101;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    frame__.stack2_0__ = *Celeste_Tags_Global_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_1__ = stack1_1__ | stack2_1__;
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_1__ = stack1_1__ | stack2_1__;
    frame__.stack2_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_1__ = stack1_1__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_2__ = Scan_string5402__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_2__);
    frame__.stack0_0__->bg = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = 0;
    frame__.stack3_0__ = *Celeste_SaveData_Instance_REF__;
    stack3_1__ = frame__.stack3_0__->TotalStrawberries;
    stack4_0__ = 0;
    stack5_0__ = 0;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_StrawberriesCounter);
    Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean(frame__.stack2_3__, (bool)stack2_1__, stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_5__->strawberries = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TotalStrawberriesDisplay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TotalStrawberriesDisplay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_TotalStrawberriesDisplay* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_SaveData* stack0_3__;
    Celeste_StrawberriesCounter* stack0_7__;
    Celeste_Settings* stack0_8__;
    Celeste_TotalStrawberriesDisplay* stack1_0__;
    Celeste_StrawberriesCounter* stack1_1__;
    Celeste_SaveData* stack1_4__;
} Celeste_TotalStrawberriesDisplay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TotalStrawberriesDisplay_Update(Celeste_TotalStrawberriesDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    float stack0_5__;
    bool stack0_6__;
    Celeste_SpeedrunType stack0_9__;
    int32_t stack1_2__;
    float stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TotalStrawberriesDisplay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack0_4__ = frame__.stack0_3__->TotalStrawberries;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->strawberries;
    stack1_2__ = Celeste_StrawberriesCounter_get_Amount(frame__.stack1_1__);
    if (stack0_4__ <= stack1_2__) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->strawberriesUpdateTimer;
    stack1_3__ = 0.0f;
    if (!(stack0_5__ <= stack1_3__)) goto IL_0041;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.4f;
    frame__.stack0_0__->strawberriesUpdateTimer = stack1_3__;
IL_0041:
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack0_4__ = frame__.stack0_3__->TotalStrawberries;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->strawberries;
    stack1_2__ = Celeste_StrawberriesCounter_get_Amount(frame__.stack1_1__);
    if (stack0_4__ > stack1_2__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->strawberriesUpdateTimer;
    stack1_3__ = 0.0f;
    if (stack0_5__ > stack1_3__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->strawberriesWaitTimer;
    stack1_3__ = 0.0f;
    if (stack0_5__ > stack1_3__) goto IL_0082;
    frame__.stack0_2__ = frame__.level;
    stack0_6__ = frame__.stack0_2__->Paused;
    if (stack0_6__ == false) goto IL_00a5;
    frame__.stack0_2__ = frame__.level;
    stack0_6__ = frame__.stack0_2__->PauseMainMenuOpen;
    if (stack0_6__ == false) goto IL_00a5;
IL_0082:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->DrawLerp;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.2f;
    stack4_0__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->DrawLerp = stack1_3__;
    goto IL_00c6;
IL_00a5:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->DrawLerp;
    stack2_0__ = 0.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->DrawLerp = stack1_3__;
IL_00c6:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->strawberriesWaitTimer;
    stack1_3__ = 0.0f;
    if (!(stack0_5__ > stack1_3__)) goto IL_00e5;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->strawberriesWaitTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_0__->strawberriesWaitTimer = stack1_3__;
IL_00e5:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->strawberriesUpdateTimer;
    stack1_3__ = 0.0f;
    if (!(stack0_5__ > stack1_3__)) goto IL_017d;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->DrawLerp;
    stack1_3__ = 1.0f;
    if (stack0_5__ != stack1_3__) goto IL_017d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->strawberriesUpdateTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_0__->strawberriesUpdateTimer = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->strawberriesUpdateTimer;
    stack1_3__ = 0.0f;
    if (!(stack0_5__ <= stack1_3__)) goto IL_017d;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->strawberries;
    stack0_4__ = Celeste_StrawberriesCounter_get_Amount(frame__.stack0_7__);
    frame__.stack1_4__ = *Celeste_SaveData_Instance_REF__;
    stack1_2__ = frame__.stack1_4__->TotalStrawberries;
    if (stack0_4__ >= stack1_2__) goto IL_0150;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->strawberries;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack1_2__ = Celeste_StrawberriesCounter_get_Amount(frame__.stack1_1__);
    local1__ = stack1_2__;
    stack1_2__ = local1__;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    Celeste_StrawberriesCounter_set_Amount__System_Int32(frame__.stack0_7__, stack1_2__);
IL_0150:
    frame__.stack0_0__ = this__;
    stack1_3__ = 2.0f;
    frame__.stack0_0__->strawberriesWaitTimer = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->strawberries;
    stack0_4__ = Celeste_StrawberriesCounter_get_Amount(frame__.stack0_7__);
    frame__.stack1_4__ = *Celeste_SaveData_Instance_REF__;
    stack1_2__ = frame__.stack1_4__->TotalStrawberries;
    if (stack0_4__ >= stack1_2__) goto IL_017d;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.3f;
    frame__.stack0_0__->strawberriesUpdateTimer = stack1_3__;
IL_017d:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Visible;
    if (stack0_6__ == false) goto IL_01dc;
    stack0_5__ = 96.0f;
    num = stack0_5__;
    frame__.stack0_2__ = frame__.level;
    stack0_6__ = frame__.stack0_2__->TimerHidden;
    if (stack0_6__ != false) goto IL_01bf;
    frame__.stack0_8__ = *Celeste_Settings_Instance_REF__;
    stack0_9__ = frame__.stack0_8__->SpeedrunClock;
    stack1_2__ = 1;
    if (stack0_9__ != stack1_2__) goto IL_01aa;
    stack0_5__ = num;
    stack1_3__ = 58.0f;
    stack0_5__ = stack0_5__ + stack1_3__;
    num = stack0_5__;
    goto IL_01bf;
IL_01aa:
    frame__.stack0_8__ = *Celeste_Settings_Instance_REF__;
    stack0_9__ = frame__.stack0_8__->SpeedrunClock;
    stack1_2__ = 2;
    if (stack0_9__ != stack1_2__) goto IL_01bf;
    stack0_5__ = num;
    stack1_3__ = 78.0f;
    stack0_5__ = stack0_5__ + stack1_3__;
    num = stack0_5__;
IL_01bf:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = num;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 800.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
IL_01dc:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->DrawLerp;
    stack2_0__ = 0.0f;
    stack1_2__ = ((float)stack1_3__ > (float)stack2_0__);
    frame__.stack0_0__->Visible = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TotalStrawberriesDisplay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TotalStrawberriesDisplay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TotalStrawberriesDisplay* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_StrawberriesCounter* stack0_5__;
    Celeste_TotalStrawberriesDisplay* stack1_0__;
    Celeste_TotalStrawberriesDisplay* stack2_0__;
    Monocle_Ease_Easer* stack2_2__;
    Celeste_TotalStrawberriesDisplay* stack3_0__;
    Celeste_TotalStrawberriesDisplay* stack4_0__;
} Celeste_TotalStrawberriesDisplay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TotalStrawberriesDisplay_Render(Celeste_TotalStrawberriesDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 vec;
    memset(&vec, 0x00, sizeof vec);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TotalStrawberriesDisplay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bg;
    stack0_2__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    stack0_2__ = -stack0_2__;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_1__);
    stack1_1__ = 32.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack2_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->DrawLerp;
    stack2_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_2__, stack3_1__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_2__, stack2_1__);
    vec = stack0_4__;
    stack0_4__ = vec;
    stack0_4__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack0_4__);
    vec = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bg;
    stack1_2__ = vec;
    stack2_1__ = -96.0f;
    stack3_1__ = 12.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    stack2_1__ = 0.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->strawberries;
    stack1_2__ = vec;
    stack2_1__ = 0.0f;
    stack3_1__ = 0.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_0__);
    stack3_1__ = stack3_1__ - stack4_1__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_5__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->strawberries;
    frame__.stack0_5__->vptr0__->Render((Monocle_Component*)frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TotalStrawberriesDisplay..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TotalStrawberriesDisplay__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_TotalStrawberriesDisplay__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TotalStrawberriesDisplay__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TotalStrawberriesDisplay__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5442__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_TotalStrawberriesDisplay_FlashColor = stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TotalStrawberriesDisplay_VTABLE_DECL__ Celeste_TotalStrawberriesDisplay_VTABLE__ = {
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
    (void (*)(void*))Celeste_TotalStrawberriesDisplay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TotalStrawberriesDisplay_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TotalStrawberriesDisplay_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TotalStrawberriesDisplay, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TotalStrawberriesDisplay_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TotalStrawberriesDisplay, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TotalStrawberriesDisplay, "Celeste.TotalStrawberriesDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_TotalStrawberriesDisplay), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TotalStrawberriesDisplay, bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TotalStrawberriesDisplay, strawberries)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TotalStrawberriesDisplay, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TotalStrawberriesDisplay, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
