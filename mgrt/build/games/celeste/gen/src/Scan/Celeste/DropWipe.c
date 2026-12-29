// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DropWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DropWipe

extern int32_t* Celeste_DropWipe_columns_HANDLER__(void);
/* private const */ #define Celeste_DropWipe_columns_REF__ (Celeste_DropWipe_columns_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DropWipe_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_DropWipe_columns = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DropWipe__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DropWipe_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_DropWipe_columns_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DropWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DropWipe__TryIntialize__();
    }
    return &Celeste_DropWipe_columns;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DropWipe

///////////////////////////////////////
// [3] Celeste.DropWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DropWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DropWipe* stack0_0__;
    il2c_arraytype(System_Single)* stack0_2__;
    Monocle_Scene* stack1_0__;
    il2c_arraytype(System_Single)* stack1_3__;
    System_Action* stack3_0__;
    System_Random* stack3_1__;
} Celeste_DropWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DropWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_DropWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_2__;
    bool stack2_0__;
    float stack2_1__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DropWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, frame__.stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack0_0__->color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 10;
    frame__.stack1_3__ = il2c_new_array(System_Single, stack1_2__);
    frame__.stack0_0__->meetings = frame__.stack1_3__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0047;
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->meetings;
    stack1_2__ = i;
    stack2_1__ = 0.05f;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack3_1__);
    stack4_0__ = 0.9f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_2__;
    il2c_array_item(frame__.stack0_2__, System_Single, stack1_2__) = stack2_1__;
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0047:
    stack0_1__ = i;
    stack1_2__ = 10;
    if (stack0_1__ < stack1_2__) goto IL_0025;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DropWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DropWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DropWipe* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    Monocle_Ease_Easer* stack0_5__;
    Celeste_DropWipe* stack1_0__;
    il2c_arraytype(System_Single)* stack1_3__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Celeste_DropWipe* stack2_3__;
    il2c_arraytype(System_Single)* stack2_4__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Celeste_DropWipe* stack4_2__;
} Celeste_DropWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DropWipe_Render__Monocle_Scene(Celeste_DropWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    int32_t i = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;
    float num5 = 0.0f;
    float num6 = 0.0f;
    float num7 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_4__;
    float stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_1__;
    float stack3_2__;
    untyped_ptr stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Color stack4_3__;
    float stack4_4__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DropWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WipeIn;
    if (stack0_1__ != false) goto IL_0010;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Percent;
    goto IL_001c;
IL_0010:
    stack0_2__ = 1.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Percent;
    stack0_2__ = stack0_2__ - stack1_1__;
IL_001c:
    num = stack0_2__;
    stack0_2__ = 192.0f;
    num2 = stack0_2__;
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    stack1_2__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_3__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_2__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_2__ = num;
    stack1_1__ = 0.995f;
    if (!(stack0_2__ >= stack1_1__)) goto IL_0079;
    stack0_2__ = -10.0f;
    stack1_1__ = -10.0f;
    stack2_1__ = Monocle_Engine_get_Width();
    stack3_1__ = 20;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = Monocle_Engine_get_Height();
    stack4_1__ = 20;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_2__, stack4_3__);
    goto IL_0158;
IL_0079:
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0150;
IL_0080:
    stack0_4__ = i;
    stack0_2__ = (float)stack0_4__;
    stack1_1__ = 10.0f;
    stack0_2__ = stack0_2__ / stack1_1__;
    num3 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WipeIn;
    if (stack0_1__ != false) goto IL_0094;
    stack0_2__ = num3;
    goto IL_009b;
IL_0094:
    stack0_2__ = 1.0f;
    stack1_1__ = num3;
    stack0_2__ = stack0_2__ - stack1_1__;
IL_009b:
    stack1_1__ = 0.3f;
    stack0_2__ = stack0_2__ * stack1_1__;
    num4 = stack0_2__;
    stack0_2__ = num;
    stack1_1__ = num4;
    if (!(stack0_2__ > stack1_1__)) goto IL_014c;
    frame__.stack0_5__ = *Monocle_Ease_CubeIn_REF__;
    stack1_1__ = 1.0f;
    stack2_2__ = num;
    stack3_2__ = num4;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 0.7f;
    stack2_2__ = stack2_2__ / stack3_2__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_2__);
    stack0_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_1__);
    num5 = stack0_2__;
    stack0_2__ = 1080.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->meetings;
    stack2_1__ = i;
    stack1_1__ = il2c_array_item(frame__.stack1_3__, float, stack2_1__);
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_1__ = num5;
    stack0_2__ = stack0_2__ * stack1_1__;
    num6 = stack0_2__;
    stack0_2__ = 1080.0f;
    stack1_1__ = 1.0f;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->meetings;
    stack3_1__ = i;
    stack2_2__ = il2c_array_item(frame__.stack2_4__, float, stack3_1__);
    stack1_1__ = stack1_1__ - stack2_2__;
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_1__ = num5;
    stack0_2__ = stack0_2__ * stack1_1__;
    num7 = stack0_2__;
    stack0_4__ = i;
    stack0_2__ = (float)stack0_4__;
    stack1_1__ = num2;
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_1__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_1__ = -10.0f;
    stack2_2__ = num2;
    stack3_2__ = 2.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = num6;
    stack4_4__ = 10.0f;
    stack3_2__ = stack3_2__ + stack4_4__;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_2__, stack4_3__);
    stack0_4__ = i;
    stack0_2__ = (float)stack0_4__;
    stack1_1__ = num2;
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_1__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_1__ = 1080.0f;
    stack2_2__ = num7;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = num2;
    stack3_2__ = 2.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = num7;
    stack4_4__ = 10.0f;
    stack3_2__ = stack3_2__ + stack4_4__;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_2__, stack4_3__);
IL_014c:
    stack0_4__ = i;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_0150:
    stack0_4__ = i;
    stack1_2__ = 10;
    if (stack0_4__ < stack1_2__) goto IL_0080;
IL_0158:
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DropWipe_VTABLE_DECL__ Celeste_DropWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DropWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DropWipe, "Celeste.DropWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_DropWipe), Celeste_ScreenWipe, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DropWipe, meetings)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DropWipe, Microsoft_Xna_Framework_Color, color)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
