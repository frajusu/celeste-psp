// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UnlockedRemixDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.UnlockedRemixDisplay

extern float* Celeste_UnlockedRemixDisplay_DisplayDuration_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_DisplayDuration_REF__ (Celeste_UnlockedRemixDisplay_DisplayDuration_HANDLER__())

extern float* Celeste_UnlockedRemixDisplay_LerpInSpeed_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_LerpInSpeed_REF__ (Celeste_UnlockedRemixDisplay_LerpInSpeed_HANDLER__())

extern float* Celeste_UnlockedRemixDisplay_LerpOutSpeed_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_LerpOutSpeed_REF__ (Celeste_UnlockedRemixDisplay_LerpOutSpeed_HANDLER__())

extern float* Celeste_UnlockedRemixDisplay_IconSize_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_IconSize_REF__ (Celeste_UnlockedRemixDisplay_IconSize_HANDLER__())

extern float* Celeste_UnlockedRemixDisplay_Spacing_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_Spacing_REF__ (Celeste_UnlockedRemixDisplay_Spacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockedRemixDisplay

extern /* private */ System_Collections_IEnumerator* Celeste_UnlockedRemixDisplay_DisplayRoutine(Celeste_UnlockedRemixDisplay* this__);
extern /* private */ void Celeste_UnlockedRemixDisplay__DisplayRoutine_b__17_0__System_Single(Celeste_UnlockedRemixDisplay* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_UnlockedRemixDisplay_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_UnlockedRemixDisplay_DisplayDuration = 0.0f;
static float Celeste_UnlockedRemixDisplay_LerpInSpeed = 0.0f;
static float Celeste_UnlockedRemixDisplay_LerpOutSpeed = 0.0f;
static float Celeste_UnlockedRemixDisplay_IconSize = 0.0f;
static float Celeste_UnlockedRemixDisplay_Spacing = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_UnlockedRemixDisplay__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_UnlockedRemixDisplay_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_UnlockedRemixDisplay_DisplayDuration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockedRemixDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockedRemixDisplay__TryIntialize__();
    }
    return &Celeste_UnlockedRemixDisplay_DisplayDuration;
}

float* Celeste_UnlockedRemixDisplay_LerpInSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockedRemixDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockedRemixDisplay__TryIntialize__();
    }
    return &Celeste_UnlockedRemixDisplay_LerpInSpeed;
}

float* Celeste_UnlockedRemixDisplay_LerpOutSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockedRemixDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockedRemixDisplay__TryIntialize__();
    }
    return &Celeste_UnlockedRemixDisplay_LerpOutSpeed;
}

float* Celeste_UnlockedRemixDisplay_IconSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockedRemixDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockedRemixDisplay__TryIntialize__();
    }
    return &Celeste_UnlockedRemixDisplay_IconSize;
}

float* Celeste_UnlockedRemixDisplay_Spacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UnlockedRemixDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UnlockedRemixDisplay__TryIntialize__();
    }
    return &Celeste_UnlockedRemixDisplay_Spacing;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UnlockedRemixDisplay

///////////////////////////////////////
// [3] Celeste.UnlockedRemixDisplay..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay* stack0_0__;
    Monocle_BitTag* stack1_0__;
    Monocle_Atlas* stack1_2__;
    Monocle_MTexture* stack1_3__;
    System_String* stack1_4__;
    Monocle_BitTag* stack2_0__;
    System_String* stack2_2__;
} Celeste_UnlockedRemixDisplay__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedRemixDisplay__ctor(Celeste_UnlockedRemixDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_5__;
    int32_t stack2_1__;
    untyped_ptr stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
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
    frame__.stack1_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_2__ = Scan_string5402__;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_0__->bg = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_2__ = Scan_string1756__;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_0__->icon = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string5575__;
    stack2_3__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_3__);
    frame__.stack0_0__->text = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 96.0f;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.UnlockedRemixDisplay.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_SaveData* stack1_1__;
    System_Collections_Generic_List_AreaStats_* stack1_2__;
    Celeste_AreaStats* stack1_3__;
    Celeste_Level* stack1_5__;
    Celeste_Session* stack1_6__;
    Celeste_UnlockedRemixDisplay* stack2_0__;
    Monocle_Scene* stack2_1__;
    Celeste_AreaData* stack2_2__;
} Celeste_UnlockedRemixDisplay_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedRemixDisplay_Added__Monocle_Scene(Celeste_UnlockedRemixDisplay* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_4__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_2__ = frame__.stack1_1__->Areas;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack2_2__ = Celeste_AreaData_Get__Monocle_Scene(frame__.stack2_1__);
    stack2_3__ = frame__.stack2_2__->ID;
    frame__.stack1_3__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_2__, stack2_3__);
    stack1_4__ = frame__.stack1_3__->Cassette;
    frame__.stack0_0__->hasCassetteAlready = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_5__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack1_6__ = frame__.stack1_5__->Session;
    stack1_4__ = frame__.stack1_6__->Cassette;
    frame__.stack0_0__->unlockedRemix = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.UnlockedRemixDisplay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_Settings* stack0_6__;
    Celeste_TotalStrawberriesDisplay* stack0_8__;
    Celeste_UnlockedRemixDisplay* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_UnlockedRemixDisplay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedRemixDisplay_Update(Celeste_UnlockedRemixDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_5__;
    Celeste_SpeedrunType stack0_7__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->unlockedRemix;
    if (stack0_1__ != false) goto IL_003e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    stack0_1__ = frame__.stack0_4__->Cassette;
    if (stack0_1__ == false) goto IL_003e;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->unlockedRemix = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_UnlockedRemixDisplay_DisplayRoutine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_00aa;
    stack0_5__ = 96.0f;
    num = stack0_5__;
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    stack0_7__ = frame__.stack0_6__->SpeedrunClock;
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0063;
    stack0_5__ = num;
    stack1_4__ = 58.0f;
    stack0_5__ = stack0_5__ + stack1_4__;
    num = stack0_5__;
    goto IL_0078;
IL_0063:
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    stack0_7__ = frame__.stack0_6__->SpeedrunClock;
    stack1_0__ = 2;
    if (stack0_7__ != stack1_0__) goto IL_0078;
    stack0_5__ = num;
    stack1_4__ = 78.0f;
    stack0_5__ = stack0_5__ + stack1_4__;
    num = stack0_5__;
IL_0078:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberries;
    stack0_1__ = frame__.stack0_8__->Visible;
    if (stack0_1__ == false) goto IL_008d;
    stack0_5__ = num;
    stack1_4__ = 96.0f;
    stack0_5__ = stack0_5__ + stack1_4__;
    num = stack0_5__;
IL_008d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = num;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 800.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_1__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
IL_00aa:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedRemixDisplay.DisplayRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay_DisplayRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* stack0_1__;
    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* stack1_0__;
    Celeste_UnlockedRemixDisplay* stack2_0__;
} Celeste_UnlockedRemixDisplay_DisplayRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_UnlockedRemixDisplay_DisplayRoutine(Celeste_UnlockedRemixDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay_DisplayRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17);
    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.UnlockedRemixDisplay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay* stack0_1__;
    System_String* stack0_3__;
    Monocle_MTexture* stack0_5__;
    Celeste_UnlockedRemixDisplay* stack1_1__;
    Monocle_MTexture* stack1_3__;
    Celeste_UnlockedRemixDisplay* stack2_0__;
    Monocle_Ease_Easer* stack2_2__;
    Monocle_MTexture* stack2_4__;
    Celeste_UnlockedRemixDisplay* stack3_0__;
    Monocle_MTexture* stack3_3__;
    Celeste_UnlockedRemixDisplay* stack5_0__;
} Celeste_UnlockedRemixDisplay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedRemixDisplay_Render(Celeste_UnlockedRemixDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_5__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    float stack5_1__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->hasCassetteAlready;
    if (stack0_2__ == false) goto IL_0015;
    stack0_0__ = 188.0f;
    goto IL_0031;
IL_0015:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->text;
    stack0_4__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_3__);
    stack0_0__ = stack0_4__.X;
    stack1_0__ = 128.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 80.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
IL_0031:
    num = stack0_0__;
    stack0_0__ = 0.0f;
    stack1_0__ = num;
    stack0_0__ = stack0_0__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_0__, stack1_0__);
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_1__);
    frame__.stack2_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->drawLerp;
    stack2_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_2__, stack3_1__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_2__, stack2_1__);
    val = stack0_4__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->bg;
    stack1_2__ = val;
    stack2_1__ = num;
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    stack2_1__ = 1.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__, stack2_3__);
    stack0_4__ = val;
    stack0_0__ = stack0_4__.X;
    stack1_2__ = val;
    stack1_0__ = stack1_2__.Y;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->bg;
    stack2_5__ = Monocle_MTexture_get_Height(frame__.stack2_4__);
    stack3_2__ = 2;
    stack2_5__ = stack2_5__ / stack3_2__;
    stack2_1__ = (float)stack2_5__;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = num;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->bg;
    stack3_2__ = Monocle_MTexture_get_Width(frame__.stack3_3__);
    stack3_1__ = (float)stack3_2__;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_1__ = 1.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->bg;
    stack3_2__ = Monocle_MTexture_get_Height(frame__.stack3_3__);
    stack3_1__ = (float)stack3_2__;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_1__, stack3_1__, stack4_0__);
    stack0_0__ = 128.0f;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->icon;
    stack1_4__ = Monocle_MTexture_get_Width(frame__.stack1_3__);
    stack1_0__ = (float)stack1_4__;
    stack0_0__ = stack0_0__ / stack1_0__;
    num2 = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->icon;
    stack1_2__ = val;
    stack2_1__ = 20.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->icon;
    stack3_2__ = Monocle_MTexture_get_Width(frame__.stack3_3__);
    stack3_1__ = (float)stack3_2__;
    stack4_1__ = num2;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack4_1__ = 0.5f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    stack2_1__ = 0.5f;
    stack3_1__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack3_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = num2;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_5__, stack1_2__, stack2_3__, stack3_4__, stack4_1__, stack5_1__);
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->hasCassetteAlready;
    if (stack0_2__ != false) goto IL_0188;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->text;
    stack1_2__ = val;
    stack2_1__ = 168.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    stack2_1__ = 0.0f;
    stack3_1__ = 0.6f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_1__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_3__, stack3_5__, stack4_0__, stack5_1__, stack6_0__);
IL_0188:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedRemixDisplay.<DisplayRoutine>b__17_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay__DisplayRoutine_b__17_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay* stack0_0__;
} Celeste_UnlockedRemixDisplay__DisplayRoutine_b__17_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedRemixDisplay__DisplayRoutine_b__17_0__System_Single(Celeste_UnlockedRemixDisplay* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay__DisplayRoutine_b__17_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = f;
    stack2_0__ = 0.1f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_0__->rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_UnlockedRemixDisplay_VTABLE_DECL__ Celeste_UnlockedRemixDisplay_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_UnlockedRemixDisplay_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_UnlockedRemixDisplay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_UnlockedRemixDisplay_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_UnlockedRemixDisplay_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedRemixDisplay, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_UnlockedRemixDisplay_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedRemixDisplay, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UnlockedRemixDisplay, "Celeste.UnlockedRemixDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_UnlockedRemixDisplay), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedRemixDisplay, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedRemixDisplay, bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedRemixDisplay, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedRemixDisplay, strawberries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedRemixDisplay, wiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedRemixDisplay, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedRemixDisplay, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UnlockedRemixDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17

extern /* public sealed */ void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17__ctor__System_Int32(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_IDisposable_Dispose(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);
extern /* private sealed */ void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17

///////////////////////////////////////
// [3] Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* stack0_0__;
} Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17__ctor__System_Int32(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_IDisposable_Dispose(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay* local1__;
    Monocle_Wiggler* local3__;
    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* stack0_0__;
    Celeste_UnlockedRemixDisplay* stack0_2__;
    Celeste_UnlockedRemixDisplay* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_EntityList* stack1_3__;
    Celeste_TotalStrawberriesDisplay* stack1_4__;
    Monocle_Wiggler* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Monocle_Wiggler* stack2_1__;
    Monocle_Wiggler* stack3_1__;
    Celeste_UnlockedRemixDisplay* stack4_0__;
    System_Action_Single_* stack4_1__;
} Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_MoveNext(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_5__;
    untyped_ptr stack1_8__;
    float stack2_0__;
    float stack3_0__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00d5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ee;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Entities(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_EntityList_FindFirst_TotalStrawberriesDisplay_(frame__.stack1_3__);
    frame__.stack0_2__->strawberries = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    goto IL_0063;
IL_004c:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0063:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->drawLerp;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 1.2f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    stack2_0__ = stack1_5__;
    local2__ = stack2_0__;
    frame__.stack0_2__->drawLerp = stack1_5__;
    stack0_3__ = local2__;
    stack1_5__ = 1.0f;
    if (stack0_3__ < stack1_5__) goto IL_004c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0.8f;
    stack3_0__ = 4.0f;
    frame__.stack4_0__ = frame__.local1__;
    stack5_0__ = (intptr_t)Celeste_UnlockedRemixDisplay__DisplayRoutine_b__17_0__System_Single;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = 1;
    stack6_0__ = 0;
    frame__.stack2_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_1__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_1__->wiggler = frame__.stack2_1__;
    frame__.stack1_6__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 1.0f;
    frame__.stack0_2__->drawLerp = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 4.0f;
    frame__.stack1_7__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00f5;
IL_00de:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ee:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00f5:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->drawLerp;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ - stack2_0__;
    stack2_0__ = stack1_5__;
    local2__ = stack2_0__;
    frame__.stack0_2__->drawLerp = stack1_5__;
    stack0_3__ = local2__;
    stack1_5__ = 0.0f;
    if (stack0_3__ > stack1_5__) goto IL_00de;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, "Celeste.UnlockedRemixDisplay+<DisplayRoutine>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
