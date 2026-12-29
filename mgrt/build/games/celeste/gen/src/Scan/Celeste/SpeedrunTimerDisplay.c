// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SpeedrunTimerDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SpeedrunTimerDisplay

extern float* Celeste_SpeedrunTimerDisplay_numberWidth_HANDLER__(void);
/* private static */ #define Celeste_SpeedrunTimerDisplay_numberWidth_REF__ (Celeste_SpeedrunTimerDisplay_numberWidth_HANDLER__())

extern float* Celeste_SpeedrunTimerDisplay_spacerWidth_HANDLER__(void);
/* private static */ #define Celeste_SpeedrunTimerDisplay_spacerWidth_REF__ (Celeste_SpeedrunTimerDisplay_spacerWidth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SpeedrunTimerDisplay_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_SpeedrunTimerDisplay_GuiChapterHeight = 0;
static int32_t Celeste_SpeedrunTimerDisplay_GuiFileHeight = 0;
static float Celeste_SpeedrunTimerDisplay_numberWidth = 0.0f;
static float Celeste_SpeedrunTimerDisplay_spacerWidth = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SpeedrunTimerDisplay__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SpeedrunTimerDisplay_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_SpeedrunTimerDisplay_GuiChapterHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpeedrunTimerDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpeedrunTimerDisplay__TryIntialize__();
    }
    return &Celeste_SpeedrunTimerDisplay_GuiChapterHeight;
}

int32_t* Celeste_SpeedrunTimerDisplay_GuiFileHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpeedrunTimerDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpeedrunTimerDisplay__TryIntialize__();
    }
    return &Celeste_SpeedrunTimerDisplay_GuiFileHeight;
}

float* Celeste_SpeedrunTimerDisplay_numberWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpeedrunTimerDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpeedrunTimerDisplay__TryIntialize__();
    }
    return &Celeste_SpeedrunTimerDisplay_numberWidth;
}

float* Celeste_SpeedrunTimerDisplay_spacerWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpeedrunTimerDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpeedrunTimerDisplay__TryIntialize__();
    }
    return &Celeste_SpeedrunTimerDisplay_spacerWidth;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SpeedrunTimerDisplay

///////////////////////////////////////
// [3] Celeste.SpeedrunTimerDisplay..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedrunTimerDisplay__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_SpeedrunTimerDisplay* stack0_0__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_BitTag* stack1_2__;
    Celeste_SpeedrunTimerDisplay* stack1_5__;
    Monocle_Wiggler* stack1_6__;
    System_String* stack2_0__;
    Monocle_BitTag* stack2_1__;
    Monocle_Wiggler* stack2_4__;
    Monocle_Wiggler* stack3_1__;
} Celeste_SpeedrunTimerDisplay__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedrunTimerDisplay__ctor(Celeste_SpeedrunTimerDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    float stack1_4__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    untyped_ptr stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedrunTimerDisplay__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string5402__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->bg = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_HUD_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    frame__.stack2_1__ = *Celeste_Tags_Global_REF__;
    stack2_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_3__ = stack1_3__ | stack2_2__;
    frame__.stack2_1__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_3__ = stack1_3__ | stack2_2__;
    frame__.stack2_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_3__ = stack1_3__ | stack2_2__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 60.0f;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    Celeste_SpeedrunTimerDisplay_CalculateBaseSizes();
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = 0.5f;
    stack3_0__ = 4.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_3__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->wiggler = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpeedrunTimerDisplay.CalculateBaseSizes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedrunTimerDisplay_CalculateBaseSizes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* pixelFontSize;
    System_Collections_Generic_Dictionary_String_Language_* stack0_0__;
    Celeste_Language* stack0_1__;
    Monocle_PixelFont* stack0_2__;
    Monocle_PixelFontSize* stack0_3__;
    System_String* stack1_0__;
    System_Collections_Generic_Dictionary_String_Language_* stack1_1__;
    Celeste_Language* stack1_2__;
    System_String* stack2_0__;
} Celeste_SpeedrunTimerDisplay_CalculateBaseSizes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedrunTimerDisplay_CalculateBaseSizes(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float fontFaceSize = 0.0f;
    int32_t i = 0;
    float x = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack0_6__;
    float stack1_3__;
    int32_t stack1_4__;
    int32_t* stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedrunTimerDisplay_CalculateBaseSizes_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_0__ = Scan_string2262__;
    frame__.stack0_1__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_2__ = Celeste_Language_get_Font(frame__.stack0_1__);
    frame__.stack1_1__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack2_0__ = Scan_string2262__;
    frame__.stack1_2__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack1_1__, frame__.stack2_0__);
    stack1_3__ = frame__.stack1_2__->FontFaceSize;
    fontFaceSize = stack1_3__;
    stack1_3__ = fontFaceSize;
    frame__.stack0_3__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_2__, stack1_3__);
    frame__.pixelFontSize = frame__.stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0059;
IL_0034:
    frame__.stack0_3__ = frame__.pixelFontSize;
    stack1_5__ = &i;
    frame__.stack1_0__ = System_Int32_ToString(stack1_5__);
    stack0_5__ = Monocle_PixelFontSize_Measure__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack0_6__ = stack0_5__.X;
    x = stack0_6__;
    stack0_6__ = x;
    stack1_3__ = *Celeste_SpeedrunTimerDisplay_numberWidth_REF__;
    if (!(stack0_6__ > stack1_3__)) goto IL_0055;
    stack0_6__ = x;
    *Celeste_SpeedrunTimerDisplay_numberWidth_REF__ = stack0_6__;
IL_0055:
    stack0_4__ = i;
    stack1_4__ = 1;
    stack0_4__ = stack0_4__ + stack1_4__;
    i = stack0_4__;
IL_0059:
    stack0_4__ = i;
    stack1_4__ = 10;
    if (stack0_4__ < stack1_4__) goto IL_0034;
    frame__.stack0_3__ = frame__.pixelFontSize;
    stack1_4__ = 46;
    stack0_5__ = Monocle_PixelFontSize_Measure__System_Char(frame__.stack0_3__, (wchar_t)stack1_4__);
    stack0_6__ = stack0_5__.X;
    *Celeste_SpeedrunTimerDisplay_spacerWidth_REF__ = stack0_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SpeedrunTimerDisplay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedrunTimerDisplay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_SpeedrunTimerDisplay* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Wiggler* stack0_5__;
    Celeste_Session* stack0_7__;
    Celeste_Settings* stack0_9__;
    Celeste_SpeedrunTimerDisplay* stack1_1__;
} Celeste_SpeedrunTimerDisplay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedrunTimerDisplay_Update(Celeste_SpeedrunTimerDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_4__;
    int32_t stack0_6__;
    Celeste_AreaKey* stack0_8__;
    Celeste_SpeedrunType stack0_10__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    bool stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedrunTimerDisplay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = frame__.stack0_2__->Completed;
    if (stack0_3__ == false) goto IL_003e;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->CompleteTimer;
    stack1_0__ = 0.0f;
    if (stack0_4__ != stack1_0__) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->CompleteTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->CompleteTimer = stack1_0__;
IL_003e:
    stack0_6__ = 0;
    flag = (bool)stack0_6__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_2__->Session;
    stack0_8__ = &frame__.stack0_7__->Area;
    stack0_6__ = stack0_8__->ID;
    stack1_2__ = 8;
    if (stack0_6__ == stack1_2__) goto IL_0088;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = frame__.stack0_2__->TimerHidden;
    if (stack0_3__ != false) goto IL_0088;
    frame__.stack0_9__ = *Celeste_Settings_Instance_REF__;
    stack0_10__ = frame__.stack0_9__->SpeedrunClock;
    stack1_2__ = 1;
    if (stack0_10__ != stack1_2__) goto IL_0079;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->CompleteTimer;
    stack1_0__ = 3.0f;
    if (!(stack0_4__ < stack1_0__)) goto IL_0088;
    stack0_6__ = 1;
    flag = (bool)stack0_6__;
    goto IL_0088;
IL_0079:
    frame__.stack0_9__ = *Celeste_Settings_Instance_REF__;
    stack0_10__ = frame__.stack0_9__->SpeedrunClock;
    stack1_2__ = 2;
    if (stack0_10__ != stack1_2__) goto IL_0088;
    stack0_6__ = 1;
    flag = (bool)stack0_6__;
IL_0088:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->DrawLerp;
    stack2_1__ = flag;
    stack3_0__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_0__;
    stack2_0__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->DrawLerp = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SpeedrunTimerDisplay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedrunTimerDisplay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Session* session;
    System_String* timeString;
    System_String* text;
    System_String* timeString2;
    Celeste_SpeedrunTimerDisplay* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_Settings* stack0_5__;
    System_String* stack0_9__;
    Monocle_MTexture* stack0_10__;
    Celeste_SaveData* stack0_16__;
    Monocle_Ease_Easer* stack1_1__;
    Celeste_SpeedrunTimerDisplay* stack1_4__;
    System_String* stack1_5__;
    Celeste_SpeedrunTimerDisplay* stack2_1__;
    System_String* stack2_3__;
    Celeste_SpeedrunTimerDisplay* stack3_0__;
    Monocle_Wiggler* stack3_2__;
    Celeste_Session* stack3_3__;
    System_String* stack3_5__;
    Celeste_Level* stack4_1__;
    Celeste_Session* stack5_0__;
} Celeste_SpeedrunTimerDisplay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedrunTimerDisplay_Render(Celeste_SpeedrunTimerDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    System_TimeSpan timeSpan;
    memset(&timeSpan, 0x00, sizeof timeSpan);
    System_TimeSpan timeSpan2;
    memset(&timeSpan2, 0x00, sizeof timeSpan2);
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t local10__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Celeste_SpeedrunType stack0_6__;
    int64_t stack0_7__;
    System_TimeSpan stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    System_TimeSpan* stack0_12__;
    double stack0_13__;
    int32_t stack0_14__;
    int32_t* stack0_15__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    double stack1_6__;
    System_TimeSpan* stack1_7__;
    float stack2_0__;
    System_TimeSpan* stack2_2__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_1__;
    bool stack3_4__;
    int32_t stack3_6__;
    Microsoft_Xna_Framework_Color stack3_7__;
    float stack4_0__;
    bool stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    int32_t stack4_4__;
    bool stack5_1__;
    int32_t stack5_2__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedrunTimerDisplay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->DrawLerp;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0266;
    stack0_1__ = -300.0f;
    frame__.stack1_1__ = *Monocle_Ease_CubeIn_REF__;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->DrawLerp;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack1_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_1__, stack2_0__);
    stack0_1__ = stack0_1__ * stack1_0__;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.session = frame__.stack0_4__;
    frame__.stack0_5__ = *Celeste_Settings_Instance_REF__;
    stack0_6__ = frame__.stack0_5__->SpeedrunClock;
    stack1_2__ = 1;
    if (stack0_6__ != stack1_2__) goto IL_00c2;
    frame__.stack0_4__ = frame__.session;
    stack0_7__ = frame__.stack0_4__->Time;
    stack0_8__ = System_TimeSpan_FromTicks__System_Int64(stack0_7__);
    frame__.stack0_9__ = Monocle_Calc_ShortGameplayFormat__System_TimeSpan(stack0_8__);
    frame__.timeString = frame__.stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bg;
    stack1_0__ = num;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_3__);
    stack0_1__ = num;
    stack1_0__ = 32.0f;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_4__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 44.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    memset(&stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_11__, stack0_1__, stack1_0__);
    frame__.stack1_5__ = frame__.timeString;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_2__ = frame__.stack3_0__->wiggler;
    stack3_1__ = Monocle_Wiggler_get_Value(frame__.stack3_2__);
    stack4_0__ = 0.15f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    frame__.stack3_3__ = frame__.session;
    stack3_4__ = frame__.stack3_3__->StartedFromBeginning;
    frame__.stack4_1__ = frame__.level;
    stack4_2__ = frame__.stack4_1__->Completed;
    frame__.stack5_0__ = frame__.session;
    stack5_1__ = frame__.stack5_0__->BeatBestTime;
    stack6_0__ = 1.0f;
    Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(stack0_11__, frame__.stack1_5__, stack2_0__, stack3_4__, stack4_2__, stack5_1__, stack6_0__);
    il2c_return_unlink(&frame__);
IL_00c2:
    frame__.stack0_5__ = *Celeste_Settings_Instance_REF__;
    stack0_6__ = frame__.stack0_5__->SpeedrunClock;
    stack1_2__ = 2;
    if (stack0_6__ != stack1_2__) goto IL_0266;
    frame__.stack0_4__ = frame__.session;
    stack0_7__ = frame__.stack0_4__->Time;
    stack0_8__ = System_TimeSpan_FromTicks__System_Int64(stack0_7__);
    timeSpan = stack0_8__;
    frame__.stack0_9__ = Scan_string18__;
    frame__.text = frame__.stack0_9__;
    stack0_12__ = &timeSpan;
    stack0_13__ = System_TimeSpan_get_TotalHours(stack0_12__);
    stack1_6__ = 1.0;
    if (!(stack0_13__ >= stack1_6__)) goto IL_0121;
    stack0_12__ = &timeSpan;
    stack0_13__ = System_TimeSpan_get_TotalHours(stack0_12__);
    stack0_14__ = (int32_t)stack0_13__;
    local10__ = stack0_14__;
    stack0_15__ = &local10__;
    frame__.stack0_9__ = System_Int32_ToString(stack0_15__);
    frame__.stack1_5__ = Scan_string61__;
    stack2_2__ = &timeSpan;
    frame__.stack3_5__ = Scan_string5403__;
    frame__.stack2_3__ = System_TimeSpan_ToString__System_String(stack2_2__, frame__.stack3_5__);
    frame__.stack0_9__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_9__, frame__.stack1_5__, frame__.stack2_3__);
    goto IL_012d;
IL_0121:
    stack0_12__ = &timeSpan;
    frame__.stack1_5__ = Scan_string5403__;
    frame__.stack0_9__ = System_TimeSpan_ToString__System_String(stack0_12__, frame__.stack1_5__);
IL_012d:
    frame__.text = frame__.stack0_9__;
    frame__.stack0_16__ = *Celeste_SaveData_Instance_REF__;
    stack0_7__ = frame__.stack0_16__->Time;
    stack0_8__ = System_TimeSpan_FromTicks__System_Int64(stack0_7__);
    timeSpan2 = stack0_8__;
    stack0_12__ = &timeSpan2;
    stack0_13__ = System_TimeSpan_get_TotalHours(stack0_12__);
    stack0_14__ = (int32_t)stack0_13__;
    num2 = stack0_14__;
    stack0_15__ = &num2;
    frame__.stack0_9__ = System_Int32_ToString(stack0_15__);
    stack1_7__ = &timeSpan2;
    frame__.stack2_3__ = Scan_string1660__;
    frame__.stack1_5__ = System_TimeSpan_ToString__System_String(stack1_7__, frame__.stack2_3__);
    frame__.stack0_9__ = System_String_Concat__System_String_System_String(frame__.stack0_9__, frame__.stack1_5__);
    frame__.timeString2 = frame__.stack0_9__;
    stack0_14__ = num2;
    stack1_2__ = 10;
    if (stack0_14__ < stack1_2__) goto IL_017b;
    stack0_14__ = num2;
    stack1_2__ = 100;
    if (stack0_14__ < stack1_2__) goto IL_0177;
    stack0_14__ = 128;
    goto IL_017d;
IL_0177:
    stack0_14__ = 96;
    goto IL_017d;
IL_017b:
    stack0_14__ = 64;
IL_017d:
    num3 = stack0_14__;
    stack0_1__ = num;
    frame__.stack1_4__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_4__);
    stack2_4__ = num3;
    stack3_6__ = 2;
    stack2_4__ = stack2_4__ + stack3_6__;
    stack2_0__ = (float)stack2_4__;
    stack3_1__ = 38.0f;
    stack4_3__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_1__, stack4_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bg;
    stack1_0__ = num;
    stack2_4__ = num3;
    stack2_0__ = (float)stack2_4__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_3__);
    stack0_1__ = num;
    stack1_0__ = 32.0f;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_4__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 44.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    memset(&stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_11__, stack0_1__, stack1_0__);
    frame__.stack1_5__ = frame__.timeString2;
    stack2_0__ = 1.0f;
    stack3_6__ = 1;
    stack4_4__ = 0;
    stack5_2__ = 0;
    stack6_0__ = 1.0f;
    Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(stack0_11__, frame__.stack1_5__, stack2_0__, (bool)stack3_6__, (bool)stack4_4__, (bool)stack5_2__, stack6_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bg;
    stack1_0__ = num;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack3_1__ = 38.0f;
    stack2_0__ = stack2_0__ + stack3_1__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_7__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 0.6f;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_10__, stack1_3__, stack2_5__, stack3_7__, stack4_0__);
    stack0_1__ = num;
    stack1_0__ = 32.0f;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_4__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 40.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 26.400002f;
    stack1_0__ = stack1_0__ + stack2_0__;
    memset(&stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_11__, stack0_1__, stack1_0__);
    frame__.stack1_5__ = frame__.text;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_2__ = frame__.stack3_0__->wiggler;
    stack3_1__ = Monocle_Wiggler_get_Value(frame__.stack3_2__);
    stack4_0__ = 0.15f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_1__ = 0.6f;
    stack2_0__ = stack2_0__ * stack3_1__;
    frame__.stack3_3__ = frame__.session;
    stack3_4__ = frame__.stack3_3__->StartedFromBeginning;
    frame__.stack4_1__ = frame__.level;
    stack4_2__ = frame__.stack4_1__->Completed;
    frame__.stack5_0__ = frame__.session;
    stack5_1__ = frame__.stack5_0__->BeatBestTime;
    stack6_0__ = 0.6f;
    Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(stack0_11__, frame__.stack1_5__, stack2_0__, stack3_4__, stack4_2__, stack5_1__, stack6_0__);
IL_0266:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpeedrunTimerDisplay.DrawTime(Microsoft.Xna.Framework.Vector2,System.String,System.Single,System.Boolean,System.Boolean,System.Boolean,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* font;
    System_Collections_Generic_Dictionary_String_Language_* stack0_0__;
    Celeste_Language* stack0_1__;
    Monocle_PixelFont* stack0_2__;
    System_String* stack0_7__;
    System_String* stack1_0__;
    System_String* stack2_2__;
} Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single(Microsoft_Xna_Framework_Vector2 position, System_String* timeString, float scale, bool valid, bool finished, bool bestTime, float alpha)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float fontFaceSize = 0.0f;
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Color val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    wchar_t c = L'\x0000';
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Color stack0_5__;
    bool stack0_6__;
    int32_t stack0_8__;
    wchar_t stack0_9__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    wchar_t* stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;
    float stack7_0__;
    Microsoft_Xna_Framework_Color stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedrunTimerDisplay_DrawTime__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean_System_Boolean_System_Boolean_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_0__ = Scan_string2262__;
    frame__.stack0_1__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_2__ = Celeste_Language_get_Font(frame__.stack0_1__);
    frame__.font = frame__.stack0_2__;
    frame__.stack0_0__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_0__ = Scan_string2262__;
    frame__.stack0_1__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    stack0_3__ = frame__.stack0_1__->FontFaceSize;
    fontFaceSize = stack0_3__;
    stack0_3__ = scale;
    num = stack0_3__;
    stack0_4__ = position;
    stack0_3__ = stack0_4__.X;
    num2 = stack0_3__;
    stack0_4__ = position;
    stack0_3__ = stack0_4__.Y;
    num3 = stack0_3__;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_1__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val = stack0_5__;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_LightGray();
    stack1_1__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val2 = stack0_5__;
    stack0_6__ = valid;
    if (stack0_6__ != false) goto IL_0082;
    frame__.stack0_7__ = Scan_string5404__;
    stack0_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_7__);
    stack1_1__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val = stack0_5__;
    frame__.stack0_7__ = Scan_string5405__;
    stack0_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_7__);
    stack1_1__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val2 = stack0_5__;
    goto IL_00d8;
IL_0082:
    stack0_6__ = bestTime;
    if (stack0_6__ == false) goto IL_00ae;
    frame__.stack0_7__ = Scan_string5406__;
    stack0_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_7__);
    stack1_1__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val = stack0_5__;
    frame__.stack0_7__ = Scan_string5407__;
    stack0_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_7__);
    stack1_1__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val2 = stack0_5__;
    goto IL_00d8;
IL_00ae:
    stack0_6__ = finished;
    if (stack0_6__ == false) goto IL_00d8;
    frame__.stack0_7__ = Scan_string5408__;
    stack0_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_7__);
    stack1_1__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val = stack0_5__;
    frame__.stack0_7__ = Scan_string5409__;
    stack0_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_7__);
    stack1_1__ = alpha;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val2 = stack0_5__;
IL_00d8:
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_018e;
IL_00e0:
    frame__.stack0_7__ = timeString;
    stack1_2__ = i;
    stack0_9__ = System_String_get_Chars__System_Int32(frame__.stack0_7__, stack1_2__);
    c = stack0_9__;
    stack0_9__ = c;
    stack1_2__ = 46;
    if (stack0_9__ != stack1_2__) goto IL_0104;
    stack0_3__ = scale;
    stack1_1__ = 0.7f;
    stack0_3__ = stack0_3__ * stack1_1__;
    num = stack0_3__;
    stack0_3__ = num3;
    stack1_1__ = 5.0f;
    stack2_0__ = scale;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_1__;
    num3 = stack0_3__;
IL_0104:
    stack0_9__ = c;
    stack1_2__ = 58;
    if (stack0_9__ == stack1_2__) goto IL_0118;
    stack0_9__ = c;
    stack1_2__ = 46;
    if (stack0_9__ == stack1_2__) goto IL_0118;
    stack0_3__ = num;
    stack1_1__ = scale;
    if (stack0_3__ < stack1_1__) goto IL_0118;
    stack0_5__ = val;
    goto IL_011a;
IL_0118:
    stack0_5__ = val2;
IL_011a:
    color = stack0_5__;
    stack0_9__ = c;
    stack1_2__ = 58;
    if (stack0_9__ == stack1_2__) goto IL_012f;
    stack0_9__ = c;
    stack1_2__ = 46;
    if (stack0_9__ == stack1_2__) goto IL_012f;
    stack0_3__ = *Celeste_SpeedrunTimerDisplay_numberWidth_REF__;
    goto IL_0134;
IL_012f:
    stack0_3__ = *Celeste_SpeedrunTimerDisplay_spacerWidth_REF__;
IL_0134:
    stack1_1__ = 4.0f;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_1__ = num;
    stack0_3__ = stack0_3__ * stack1_1__;
    num4 = stack0_3__;
    frame__.stack0_2__ = frame__.font;
    stack1_1__ = fontFaceSize;
    stack2_1__ = &c;
    frame__.stack2_2__ = System_Char_ToString(stack2_1__);
    stack3_0__ = num2;
    stack4_0__ = num4;
    stack5_0__ = 2.0f;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = num3;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_0__ = 0.5f;
    stack5_0__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = num;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_1__ = color;
    stack7_0__ = 2.0f;
    stack8_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, frame__.stack2_2__, stack3_1__, stack4_1__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
    stack0_3__ = num2;
    stack1_1__ = num4;
    stack0_3__ = stack0_3__ + stack1_1__;
    num2 = stack0_3__;
    stack0_8__ = i;
    stack1_2__ = 1;
    stack0_8__ = stack0_8__ + stack1_2__;
    i = stack0_8__;
IL_018e:
    stack0_8__ = i;
    frame__.stack1_0__ = timeString;
    stack1_2__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_8__ < stack1_2__) goto IL_00e0;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpeedrunTimerDisplay.GetTimeWidth(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedrunTimerDisplay_GetTimeWidth__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local2__;
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_SpeedrunTimerDisplay_GetTimeWidth__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_SpeedrunTimerDisplay_GetTimeWidth__System_String_System_Single(System_String* timeString, float scale)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    int32_t local3__ = 0;
    wchar_t c = L'\x0000';
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_2__;
    wchar_t stack0_3__;
    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedrunTimerDisplay_GetTimeWidth__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = scale;
    num = stack0_0__;
    stack0_0__ = 0.0f;
    num2 = stack0_0__;
    frame__.stack0_1__ = timeString;
    frame__.local2__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local3__ = stack0_2__;
    goto IL_0050;
IL_000e:
    frame__.stack0_1__ = frame__.local2__;
    stack1_1__ = local3__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    c = stack0_3__;
    stack0_3__ = c;
    stack1_1__ = 46;
    if (stack0_3__ != stack1_1__) goto IL_0025;
    stack0_0__ = scale;
    stack1_2__ = 0.7f;
    stack0_0__ = stack0_0__ * stack1_2__;
    num = stack0_0__;
IL_0025:
    stack0_3__ = c;
    stack1_1__ = 58;
    if (stack0_3__ == stack1_1__) goto IL_0038;
    stack0_3__ = c;
    stack1_1__ = 46;
    if (stack0_3__ == stack1_1__) goto IL_0038;
    stack0_0__ = *Celeste_SpeedrunTimerDisplay_numberWidth_REF__;
    goto IL_003d;
IL_0038:
    stack0_0__ = *Celeste_SpeedrunTimerDisplay_spacerWidth_REF__;
IL_003d:
    stack1_2__ = 4.0f;
    stack0_0__ = stack0_0__ + stack1_2__;
    stack1_2__ = num;
    stack0_0__ = stack0_0__ * stack1_2__;
    num3 = stack0_0__;
    stack0_0__ = num2;
    stack1_2__ = num3;
    stack0_0__ = stack0_0__ + stack1_2__;
    num2 = stack0_0__;
    stack0_2__ = local3__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local3__ = stack0_2__;
IL_0050:
    stack0_2__ = local3__;
    frame__.stack1_0__ = frame__.local2__;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_000e;
    stack0_0__ = num2;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SpeedrunTimerDisplay_VTABLE_DECL__ Celeste_SpeedrunTimerDisplay_VTABLE__ = {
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
    (void (*)(void*))Celeste_SpeedrunTimerDisplay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SpeedrunTimerDisplay_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SpeedrunTimerDisplay_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SpeedrunTimerDisplay, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SpeedrunTimerDisplay_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SpeedrunTimerDisplay, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SpeedrunTimerDisplay, "Celeste.SpeedrunTimerDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_SpeedrunTimerDisplay), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SpeedrunTimerDisplay, bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SpeedrunTimerDisplay, wiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SpeedrunTimerDisplay, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SpeedrunTimerDisplay, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
