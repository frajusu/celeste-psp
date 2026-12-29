// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AutoSavingNotice

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AutoSavingNotice

extern System_String** Celeste_AutoSavingNotice_title_HANDLER__(void);
/* private const */ #define Celeste_AutoSavingNotice_title_REF__ (Celeste_AutoSavingNotice_title_HANDLER__())

extern System_String** Celeste_AutoSavingNotice_desc_HANDLER__(void);
/* private const */ #define Celeste_AutoSavingNotice_desc_REF__ (Celeste_AutoSavingNotice_desc_HANDLER__())

extern float* Celeste_AutoSavingNotice_duration_HANDLER__(void);
/* private const */ #define Celeste_AutoSavingNotice_duration_REF__ (Celeste_AutoSavingNotice_duration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AutoSavingNotice

static void Celeste_AutoSavingNotice__cctor(void);
extern /* private */ void Celeste_AutoSavingNotice___ctor_b__12_0__System_Single(Celeste_AutoSavingNotice* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AutoSavingNotice_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_AutoSavingNotice_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* title;
    System_String* desc;
} Celeste_AutoSavingNotice_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_AutoSavingNotice_duration = 0.0f;
static Microsoft_Xna_Framework_Color Celeste_AutoSavingNotice_TextColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AutoSavingNotice__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AutoSavingNotice_TYPE_INITIALIZER_INFORMATION__, &Celeste_AutoSavingNotice_STATIC_FIELDS__, Celeste_AutoSavingNotice__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_AutoSavingNotice_title_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AutoSavingNotice_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AutoSavingNotice__TryIntialize__();
    }
    return &Celeste_AutoSavingNotice_STATIC_FIELDS__.title;
}

System_String** Celeste_AutoSavingNotice_desc_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AutoSavingNotice_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AutoSavingNotice__TryIntialize__();
    }
    return &Celeste_AutoSavingNotice_STATIC_FIELDS__.desc;
}

float* Celeste_AutoSavingNotice_duration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AutoSavingNotice_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AutoSavingNotice__TryIntialize__();
    }
    return &Celeste_AutoSavingNotice_duration;
}

Microsoft_Xna_Framework_Color* Celeste_AutoSavingNotice_TextColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AutoSavingNotice_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AutoSavingNotice__TryIntialize__();
    }
    return &Celeste_AutoSavingNotice_TextColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AutoSavingNotice

///////////////////////////////////////
// [3] Celeste.AutoSavingNotice..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AutoSavingNotice__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AutoSavingNotice* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_SpriteBank* stack1_1__;
    Monocle_Sprite* stack1_2__;
    Monocle_Wiggler* stack1_4__;
    System_String* stack2_0__;
    Celeste_AutoSavingNotice* stack3_0__;
    System_Action_Single_* stack3_1__;
} Celeste_AutoSavingNotice__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AutoSavingNotice__ctor(Celeste_AutoSavingNotice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_3__;
    float stack2_1__;
    intptr_t stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AutoSavingNotice__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_GFX_GuiSpriteBank_REF__;
    frame__.stack2_0__ = Scan_string1135__;
    frame__.stack1_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->icon = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.5f;
    frame__.stack0_0__->startTimer = stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.4f;
    stack2_1__ = 4.0f;
    frame__.stack3_0__ = this__;
    stack4_0__ = (intptr_t)Celeste_AutoSavingNotice___ctor_b__12_0__System_Single;
    frame__.stack3_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_0__, stack4_0__);
    stack4_1__ = 0;
    stack5_0__ = 0;
    frame__.stack1_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_3__, stack2_1__, frame__.stack3_1__, (bool)stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->wiggler = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AutoSavingNotice.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AutoSavingNotice_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AutoSavingNotice* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Wiggler* stack0_5__;
    System_String* stack0_7__;
    Monocle_Scene* stack1_0__;
    Celeste_AutoSavingNotice* stack1_2__;
    System_String* stack1_3__;
} Celeste_AutoSavingNotice_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AutoSavingNotice_Update__Monocle_Scene(Celeste_AutoSavingNotice* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_4__;
    int32_t stack0_6__;
    float stack1_1__;
    int32_t stack1_4__;
    bool stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AutoSavingNotice_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Renderer_Update__Monocle_Scene((Monocle_Renderer*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->startTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->startTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack1_3__ = Scan_string652__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    stack1_4__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_4__;
IL_0051:
    frame__.stack0_3__ = scene;
    stack1_1__ = 1.0f;
    stack0_4__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_1__);
    if (stack0_4__ == false) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
IL_0069:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->ForceClose;
    if (stack0_4__ != false) goto IL_008e;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Display;
    if (stack0_4__ != false) goto IL_008b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->timer;
    stack1_1__ = 1.0f;
    stack0_6__ = !((float)stack0_1__ >= (float)stack1_1__);
    stack1_4__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_4__;
    goto IL_008f;
IL_008b:
    stack0_6__ = 0;
    goto IL_008f;
IL_008e:
    stack0_6__ = 1;
IL_008f:
    flag = (bool)stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->ease;
    stack2_2__ = flag;
    stack3_0__ = 0;
    stack2_1__ = (int32_t)stack2_2__ == (int32_t)stack3_0__;
    stack2_0__ = (float)stack2_1__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->ease = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 3.0f;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->Display;
    if (stack1_5__ != false) goto IL_00db;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->ease;
    stack2_0__ = 0.0f;
    stack1_4__ = ((float)stack1_1__ > (float)stack2_0__);
    goto IL_00dc;
IL_00db:
    stack1_4__ = 1;
IL_00dc:
    frame__.stack0_0__->StillVisible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->wiggler;
    frame__.stack0_5__->vptr0__->Update((Monocle_Component*)frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack0_2__->vptr0__->Update((Monocle_Component*)frame__.stack0_2__);
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_0135;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack0_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_2__);
    stack0_4__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_7__);
    if (stack0_4__ != false) goto IL_0135;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack0_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_2__);
    frame__.stack1_3__ = Scan_string776__;
    stack0_4__ = System_String_Equals__System_String(frame__.stack0_7__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0135;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack1_3__ = Scan_string1136__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
IL_0135:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AutoSavingNotice.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AutoSavingNotice_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease_Easer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_String* stack0_4__;
    Celeste_AutoSavingNotice* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_AutoSavingNotice* stack1_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
} Celeste_AutoSavingNotice_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AutoSavingNotice_Render__Monocle_Scene(Celeste_AutoSavingNotice* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    bool stack0_7__;
    float stack1_1__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AutoSavingNotice_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->ease;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
    stack0_2__ = *Celeste_AutoSavingNotice_TextColor_REF__;
    stack1_1__ = num;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_1__);
    color = stack0_2__;
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    stack1_2__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_3__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_2__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_4__ = Scan_string1137__;
    stack1_3__ = NULL;
    frame__.stack0_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_4__, (Celeste_Language*)stack1_3__);
    stack1_1__ = 960.0f;
    stack2_1__ = 480.0f;
    stack3_1__ = 30.0f;
    stack4_1__ = num;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_4__, stack2_2__, stack3_2__, stack4_2__);
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->icon;
    stack0_7__ = frame__.stack0_6__->Visible;
    if (stack0_7__ == false) goto IL_00b7;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->icon;
    stack1_1__ = 1920.0f;
    stack2_1__ = 1080.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_1__);
    stack2_1__ = 2.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_4__);
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->icon;
    frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
IL_00b7:
    frame__.stack0_4__ = Scan_string1138__;
    stack1_3__ = NULL;
    frame__.stack0_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_4__, (Celeste_Language*)stack1_3__);
    stack1_1__ = 960.0f;
    stack2_1__ = 600.0f;
    stack3_1__ = 30.0f;
    stack4_1__ = num;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_1__ = stack2_1__ + stack3_1__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_4__, stack2_2__, stack3_2__, stack4_2__);
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AutoSavingNotice..cctor()

//-------------------
// [3-2] Function body:

void Celeste_AutoSavingNotice__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_AutoSavingNotice_TextColor = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.AutoSavingNotice.<.ctor>b__12_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AutoSavingNotice___ctor_b__12_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AutoSavingNotice* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_AutoSavingNotice___ctor_b__12_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AutoSavingNotice___ctor_b__12_0__System_Single(Celeste_AutoSavingNotice* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AutoSavingNotice___ctor_b__12_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_0__ = f;
    stack2_0__ = 0.1f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_1__->Rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AutoSavingNotice_VTABLE_DECL__ Celeste_AutoSavingNotice_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_AutoSavingNotice_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_AutoSavingNotice_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AutoSavingNotice, "Celeste.AutoSavingNotice", IL2C_TYPE_REFERENCE, sizeof(Celeste_AutoSavingNotice), Monocle_Renderer, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AutoSavingNotice, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AutoSavingNotice, wiggler)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
