// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SpotlightWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SpotlightWipe

extern float* Celeste_SpotlightWipe_SmallCircleRadius_HANDLER__(void);
/* private const */ #define Celeste_SpotlightWipe_SmallCircleRadius_REF__ (Celeste_SpotlightWipe_SmallCircleRadius_HANDLER__())

extern float* Celeste_SpotlightWipe_EaseDuration_HANDLER__(void);
/* private const */ #define Celeste_SpotlightWipe_EaseDuration_REF__ (Celeste_SpotlightWipe_EaseDuration_HANDLER__())

extern float* Celeste_SpotlightWipe_EaseOpenPercent_HANDLER__(void);
/* private const */ #define Celeste_SpotlightWipe_EaseOpenPercent_REF__ (Celeste_SpotlightWipe_EaseOpenPercent_HANDLER__())

extern float* Celeste_SpotlightWipe_EaseClosePercent_HANDLER__(void);
/* private const */ #define Celeste_SpotlightWipe_EaseClosePercent_REF__ (Celeste_SpotlightWipe_EaseClosePercent_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** Celeste_SpotlightWipe_vertexBuffer_HANDLER__(void);
/* private static */ #define Celeste_SpotlightWipe_vertexBuffer_REF__ (Celeste_SpotlightWipe_vertexBuffer_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SpotlightWipe

static void Celeste_SpotlightWipe__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SpotlightWipe_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexBuffer;
} Celeste_SpotlightWipe_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Vector2 Celeste_SpotlightWipe_FocusPoint = { };
static float Celeste_SpotlightWipe_Modifier = 0.0f;
static float Celeste_SpotlightWipe_SmallCircleRadius = 0.0f;
static float Celeste_SpotlightWipe_EaseDuration = 0.0f;
static float Celeste_SpotlightWipe_EaseOpenPercent = 0.0f;
static float Celeste_SpotlightWipe_EaseClosePercent = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SpotlightWipe__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__, &Celeste_SpotlightWipe_STATIC_FIELDS__, Celeste_SpotlightWipe__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Vector2* Celeste_SpotlightWipe_FocusPoint_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpotlightWipe__TryIntialize__();
    }
    return &Celeste_SpotlightWipe_FocusPoint;
}

float* Celeste_SpotlightWipe_Modifier_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpotlightWipe__TryIntialize__();
    }
    return &Celeste_SpotlightWipe_Modifier;
}

float* Celeste_SpotlightWipe_SmallCircleRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpotlightWipe__TryIntialize__();
    }
    return &Celeste_SpotlightWipe_SmallCircleRadius;
}

float* Celeste_SpotlightWipe_EaseDuration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpotlightWipe__TryIntialize__();
    }
    return &Celeste_SpotlightWipe_EaseDuration;
}

float* Celeste_SpotlightWipe_EaseOpenPercent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpotlightWipe__TryIntialize__();
    }
    return &Celeste_SpotlightWipe_EaseOpenPercent;
}

float* Celeste_SpotlightWipe_EaseClosePercent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpotlightWipe__TryIntialize__();
    }
    return &Celeste_SpotlightWipe_EaseClosePercent;
}

il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** Celeste_SpotlightWipe_vertexBuffer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpotlightWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpotlightWipe__TryIntialize__();
    }
    return &Celeste_SpotlightWipe_STATIC_FIELDS__.vertexBuffer;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SpotlightWipe

///////////////////////////////////////
// [3] Celeste.SpotlightWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpotlightWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpotlightWipe* stack0_0__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_2__;
    FMOD_Studio_EventInstance* stack1_3__;
    System_Action* stack3_0__;
} Celeste_SpotlightWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpotlightWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_SpotlightWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_1__;
    bool stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpotlightWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, frame__.stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.8f;
    frame__.stack0_0__->Duration = stack1_1__;
    stack0_1__ = 0.0f;
    *Celeste_SpotlightWipe_Modifier_REF__ = stack0_1__;
    stack0_2__ = wipeIn;
    if (stack0_2__ == false) goto IL_0032;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string4756__;
    frame__.stack1_3__ = Celeste_Audio_Play__System_String(frame__.stack1_2__);
    frame__.stack0_0__->sfx = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string4758__;
    frame__.stack1_3__ = Celeste_Audio_Play__System_String(frame__.stack1_2__);
    frame__.stack0_0__->sfx = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SpotlightWipe.Cancel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpotlightWipe_Cancel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpotlightWipe* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_SpotlightWipe_Cancel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpotlightWipe_Cancel(Celeste_SpotlightWipe* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpotlightWipe_Cancel_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_002e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    stack1_1__ = 1;
    stack0_3__ = FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE(frame__.stack0_1__, (FMOD_Studio_STOP_MODE)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    stack0_3__ = FMOD_Studio_EventInstance_release(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->sfx = (FMOD_Studio_EventInstance*)stack1_0__;
IL_002e:
    frame__.stack0_0__ = this__;
    Celeste_ScreenWipe_Cancel((Celeste_ScreenWipe*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SpotlightWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpotlightWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpotlightWipe* stack0_0__;
    Celeste_SaveData* stack0_4__;
    Monocle_Ease_Easer* stack0_8__;
    Celeste_SpotlightWipe* stack1_0__;
} Celeste_SpotlightWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpotlightWipe_Render__Monocle_Scene(Celeste_SpotlightWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 focusPoint;
    memset(&focusPoint, 0x00, sizeof focusPoint);
    float num3 = 0.0f;
    float local3__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Celeste_Assists* stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float* stack0_7__;
    float stack1_1__;
    float* stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpotlightWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WipeIn;
    if (stack0_1__ != false) goto IL_0016;
    stack0_2__ = 1.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Percent;
    stack0_2__ = stack0_2__ - stack1_1__;
    goto IL_001c;
IL_0016:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Percent;
IL_001c:
    num = stack0_2__;
    stack0_3__ = *Celeste_SpotlightWipe_FocusPoint_REF__;
    focusPoint = stack0_3__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_4__ == NULL) goto IL_004e;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = &frame__.stack0_4__->Assists;
    stack0_1__ = stack0_5__->MirrorMode;
    if (stack0_1__ == false) goto IL_004e;
    stack0_6__ = &focusPoint;
    stack1_1__ = 320.0f;
    stack2_0__ = focusPoint;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_6__->X = stack1_1__;
IL_004e:
    stack0_6__ = &focusPoint;
    stack0_7__ = &stack0_6__->X;
    stack1_2__ = stack0_7__;
    stack1_1__ = *stack1_2__;
    stack2_1__ = 6.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    *stack0_7__ = stack1_1__;
    stack0_6__ = &focusPoint;
    stack0_7__ = &stack0_6__->Y;
    stack1_2__ = stack0_7__;
    stack1_1__ = *stack1_2__;
    stack2_1__ = 6.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    *stack0_7__ = stack1_1__;
    stack0_2__ = 288.0f;
    stack1_1__ = *Celeste_SpotlightWipe_Modifier_REF__;
    stack0_2__ = stack0_2__ + stack1_1__;
    num3 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Linear;
    if (stack0_1__ != false) goto IL_00c3;
    stack0_2__ = num;
    stack1_1__ = 0.2f;
    if (stack0_2__ < stack1_1__) goto IL_00ae;
    stack0_2__ = num;
    stack1_1__ = 0.8f;
    if (!(stack0_2__ < stack1_1__)) goto IL_0095;
    stack0_2__ = num3;
    goto IL_00d4;
IL_0095:
    stack0_2__ = num3;
    stack1_1__ = num;
    stack2_1__ = 0.8f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 0.2f;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_1__ = 1920.0f;
    stack3_0__ = num3;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_2__ = stack0_2__ + stack1_1__;
    goto IL_00d4;
IL_00ae:
    frame__.stack0_8__ = *Monocle_Ease_CubeInOut_REF__;
    stack1_1__ = num;
    stack2_1__ = 0.2f;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack0_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_8__, stack1_1__);
    stack1_1__ = num3;
    stack0_2__ = stack0_2__ * stack1_1__;
    goto IL_00d4;
IL_00c3:
    frame__.stack0_8__ = *Monocle_Ease_CubeInOut_REF__;
    stack1_1__ = num;
    stack0_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_8__, stack1_1__);
    stack1_1__ = 1920.0f;
    stack0_2__ = stack0_2__ * stack1_1__;
IL_00d4:
    local3__ = stack0_2__;
    stack0_3__ = focusPoint;
    stack1_1__ = local3__;
    stack2_2__ = *Celeste_ScreenWipe_WipeColor_REF__;
    Celeste_SpotlightWipe_DrawSpotlight__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpotlightWipe.DrawSpotlight(Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpotlightWipe_DrawSpotlight__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
} Celeste_SpotlightWipe_DrawSpotlight__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpotlightWipe_DrawSpotlight__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 position, float radius, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_5__;
    float stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector3 stack1_5__;
    Microsoft_Xna_Framework_Color stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpotlightWipe_DrawSpotlight__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0345;
IL_0020:
    stack0_1__ = i;
    stack0_3__ = (float)stack0_1__;
    stack1_0__ = 12.0f;
    stack0_3__ = stack0_3__ + stack1_0__;
    frame__.stack1_1__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    stack1_0__ = (float)stack1_3__;
    stack0_3__ = stack0_3__ / stack1_0__;
    stack1_0__ = 6.2831855f;
    stack0_3__ = stack0_3__ * stack1_0__;
    stack1_0__ = 1.0f;
    stack0_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_3__, stack1_0__);
    val2 = stack0_4__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val;
    stack3_0__ = 5000.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val;
    stack3_0__ = radius;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 2;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val2;
    stack3_0__ = radius;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 2;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 3;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val;
    stack3_0__ = 5000.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 3;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 4;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val2;
    stack3_0__ = 5000.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 4;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 5;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val2;
    stack3_0__ = radius;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 5;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 6;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val;
    stack3_0__ = radius;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 6;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 7;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val;
    stack3_0__ = radius;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 7;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 8;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val2;
    stack3_0__ = radius;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 8;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 9;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val;
    stack3_0__ = radius;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 9;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 10;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val2;
    stack3_0__ = radius;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 10;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = color;
    stack0_5__->Color = stack1_6__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 11;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_4__ = position;
    stack2_1__ = val2;
    stack3_0__ = radius;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_3__ = i;
    stack2_2__ = 11;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack0_5__->Color = stack1_6__;
    stack0_4__ = val2;
    val = stack0_4__;
    stack0_1__ = i;
    stack1_3__ = 12;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_0345:
    stack0_1__ = i;
    frame__.stack1_1__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_0020;
    frame__.stack0_2__ = *Celeste_SpotlightWipe_vertexBuffer_REF__;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpotlightWipe..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpotlightWipe__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
} Celeste_SpotlightWipe__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpotlightWipe__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpotlightWipe__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    Celeste_SpotlightWipe_Modifier = stack0_0__;
    stack0_1__ = 768;
    frame__.stack0_2__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack0_1__);
    frame__.stack0_2__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack0_2__;
    Celeste_SpotlightWipe_STATIC_FIELDS__.vertexBuffer = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SpotlightWipe_VTABLE_DECL__ Celeste_SpotlightWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_SpotlightWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_SpotlightWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SpotlightWipe, "Celeste.SpotlightWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_SpotlightWipe), Celeste_ScreenWipe, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SpotlightWipe, sfx)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
