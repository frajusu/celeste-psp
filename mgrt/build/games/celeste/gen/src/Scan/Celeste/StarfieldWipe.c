// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StarfieldWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarfieldWipe

extern /* private */ void Celeste_StarfieldWipe_DrawStar__System_Int32_REF_Microsoft_Xna_Framework_Matrix(Celeste_StarfieldWipe* this__, int32_t* index, Microsoft_Xna_Framework_Matrix matrix);
static void Celeste_StarfieldWipe__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_StarfieldWipe_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_StarfieldWipe_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* SubtractBlendmode;
} Celeste_StarfieldWipe_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_StarfieldWipe__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_StarfieldWipe_TYPE_INITIALIZER_INFORMATION__, &Celeste_StarfieldWipe_STATIC_FIELDS__, Celeste_StarfieldWipe__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_StarfieldWipe_SubtractBlendmode_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StarfieldWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StarfieldWipe__TryIntialize__();
    }
    return &Celeste_StarfieldWipe_STATIC_FIELDS__.SubtractBlendmode;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StarfieldWipe

///////////////////////////////////////
// [3] Celeste.StarfieldWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarfieldWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarfieldWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_4__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    Monocle_Scene* stack1_4__;
    Celeste_StarfieldWipe* stack1_5__;
    System_Action* stack3_0__;
    Celeste_StarfieldWipe* stack3_2__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stack3_3__;
} Celeste_StarfieldWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarfieldWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_StarfieldWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_5__;
    int32_t stack1_0__;
    uintptr_t stack1_6__;
    bool stack1_7__;
    Microsoft_Xna_Framework_Color stack1_8__;
    bool stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    double stack2_4__;
    Celeste_StarfieldWipe_Star stack2_5__;
    float stack3_1__;
    uintptr_t stack3_4__;
    int32_t stack3_5__;
    double stack3_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarfieldWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 64;
    frame__.stack1_1__ = il2c_new_array(Celeste_StarfieldWipe_Star, stack1_0__);
    frame__.stack0_0__->stars = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1536;
    frame__.stack1_2__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_2__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_2__;
    frame__.stack0_0__->verts = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_0__);
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_3__;
    frame__.stack0_0__->starShape = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_4__, stack2_0__, frame__.stack3_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0068;
IL_0040:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->starShape;
    stack1_0__ = i;
    stack2_1__ = i;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = 5.0f;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack3_1__ = 6.2831855f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = 1.0f;
    stack2_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_2__, stack3_1__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Vector2, stack1_0__) = stack2_3__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0068:
    stack0_1__ = i;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_0040;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_00a1;
IL_0070:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->stars;
    stack1_0__ = j;
    stack2_1__ = j;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->stars;
    stack3_4__ = (uintptr_t)frame__.stack3_3__->Length;
    stack3_5__ = (int32_t)stack3_4__;
    stack3_1__ = (float)stack3_5__;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack2_4__ = (double)stack2_2__;
    stack3_6__ = 5.0;
    stack2_4__ = System_Math_Pow__System_Double_System_Double(stack2_4__, stack3_6__);
    stack2_2__ = (float)stack2_4__;
    memset(&stack2_5__, 0x00, sizeof(Celeste_StarfieldWipe_Star));
    Celeste_StarfieldWipe_Star__ctor__System_Single(&stack2_5__, stack2_2__);
    il2c_array_item(frame__.stack0_3__, Celeste_StarfieldWipe_Star, stack1_0__) = stack2_5__;
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_00a1:
    stack0_1__ = j;
    frame__.stack1_5__ = this__;
    frame__.stack1_1__ = frame__.stack1_5__->stars;
    stack1_6__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_0__) goto IL_0070;
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_00d9;
IL_00b0:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->verts;
    stack1_0__ = k;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_5__ = this__;
    stack1_7__ = frame__.stack1_5__->WipeIn;
    if (stack1_7__ != false) goto IL_00cb;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_00d0;
IL_00cb:
    stack1_8__ = Microsoft_Xna_Framework_Color_get_Black();
IL_00d0:
    stack0_5__->Color = stack1_8__;
    stack0_1__ = k;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k = stack0_1__;
IL_00d9:
    stack0_1__ = k;
    frame__.stack1_5__ = this__;
    frame__.stack1_2__ = frame__.stack1_5__->verts;
    stack1_6__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_0__) goto IL_00b0;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarfieldWipe.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarfieldWipe_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarfieldWipe* stack0_0__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_StarfieldWipe* stack1_1__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stack1_2__;
} Celeste_StarfieldWipe_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarfieldWipe_Update__Monocle_Scene(Celeste_StarfieldWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_StarfieldWipe_Star* stack0_3__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarfieldWipe_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_ScreenWipe_Update__Monocle_Scene((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0020;
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->stars;
    stack1_4__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_StarfieldWipe_Star, stack1_4__);
    Celeste_StarfieldWipe_Star_Update(stack0_3__);
    stack0_1__ = i;
    stack1_4__ = 1;
    stack0_1__ = stack0_1__ + stack1_4__;
    i = stack0_1__;
IL_0020:
    stack0_1__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->stars;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_4__) goto IL_000b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarfieldWipe.BeforeRender(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarfieldWipe_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarfieldWipe* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_5__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stack0_9__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Celeste_StarfieldWipe* stack1_3__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stack1_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_9__;
    Monocle_Ease_Easer* stack1_12__;
    Celeste_StarfieldWipe* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_3__;
    il2c_arraytype(Celeste_StarfieldWipe_Star)* stack2_6__;
    Celeste_StarfieldWipe* stack4_2__;
} Celeste_StarfieldWipe_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarfieldWipe_BeforeRender__Monocle_Scene(Celeste_StarfieldWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t index = 0;
    float num = 0.0f;
    System_Nullable_Matrix_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t i = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Matrix stack0_7__;
    double stack0_8__;
    Celeste_StarfieldWipe_Star* stack0_10__;
    int32_t stack1_0__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    float stack1_6__;
    uintptr_t stack1_8__;
    Celeste_StarfieldWipe_Star* stack1_10__;
    double stack1_11__;
    int32_t* stack1_13__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    uintptr_t stack2_4__;
    int32_t stack2_5__;
    Celeste_StarfieldWipe_Star* stack2_7__;
    double stack2_8__;
    Microsoft_Xna_Framework_Matrix stack2_9__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Matrix stack3_3__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    bool stack4_3__;
    Microsoft_Xna_Framework_Color stack4_4__;
    untyped_ptr stack5_0__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarfieldWipe_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->hasDrawn = (bool)stack1_0__;
    frame__.stack0_1__ = *Celeste_Celeste_WipeTarget_REF__;
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack1_1__ = *Celeste_Celeste_WipeTarget_REF__;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_3__, frame__.stack1_2__);
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->WipeIn;
    if (stack1_4__ != false) goto IL_0041;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Black();
    goto IL_0046;
IL_0041:
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
IL_0046:
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Percent;
    stack1_6__ = 0.8f;
    if (!(stack0_4__ > stack1_6__)) goto IL_00d5;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Percent;
    stack1_6__ = 0.8f;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_4__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_6__, stack2_0__, stack3_0__, stack4_0__);
    stack1_6__ = 1082.0f;
    stack0_4__ = stack0_4__ * stack1_6__;
    num = stack0_4__;
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    stack2_1__ = NULL;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = &local2__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_5__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_1__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_4__ = -1.0f;
    stack1_6__ = 1080.0f;
    stack2_0__ = num;
    stack1_6__ = stack1_6__ - stack2_0__;
    stack2_0__ = 0.5f;
    stack1_6__ = stack1_6__ * stack2_0__;
    stack2_0__ = 1922.0f;
    stack3_0__ = num;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->WipeIn;
    if (stack4_3__ == false) goto IL_00c1;
    stack4_4__ = Microsoft_Xna_Framework_Color_get_Black();
    goto IL_00c6;
IL_00c1:
    stack4_4__ = Microsoft_Xna_Framework_Color_get_White();
IL_00c6:
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_6__, stack2_0__, stack3_0__, stack4_4__);
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_5__);
IL_00d5:
    stack0_6__ = 0;
    index = stack0_6__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_01ba;
IL_00de:
    stack0_4__ = -500.0f;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->stars;
    stack2_5__ = i;
    stack1_10__ = il2c_array_itemptr(frame__.stack1_7__, Celeste_StarfieldWipe_Star, stack2_5__);
    stack1_6__ = stack1_10__->X;
    stack2_0__ = 2920.0f;
    stack1_11__ = il2c_fmod(stack1_6__, stack2_0__);
    stack0_8__ = (double)stack0_4__ + (double)stack1_11__;
    num2 = (float)stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_StarfieldWipe_Star, stack1_0__);
    stack0_4__ = stack0_10__->Y;
    stack0_8__ = (double)stack0_4__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->stars;
    stack2_5__ = i;
    stack1_10__ = il2c_array_itemptr(frame__.stack1_7__, Celeste_StarfieldWipe_Star, stack2_5__);
    stack1_6__ = stack1_10__->Sine;
    stack1_11__ = (double)stack1_6__;
    stack1_11__ = System_Math_Sin__System_Double(stack1_11__);
    frame__.stack2_2__ = this__;
    frame__.stack2_6__ = frame__.stack2_2__->stars;
    stack3_2__ = i;
    stack2_7__ = il2c_array_itemptr(frame__.stack2_6__, Celeste_StarfieldWipe_Star, stack3_2__);
    stack2_0__ = stack2_7__->SineDistance;
    stack2_8__ = (double)stack2_0__;
    stack1_11__ = (double)stack1_11__ * (double)stack2_8__;
    stack0_8__ = (double)stack0_8__ + (double)stack1_11__;
    stack0_4__ = (float)stack0_8__;
    num3 = stack0_4__;
    stack0_4__ = 0.1f;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->stars;
    stack2_5__ = i;
    stack1_10__ = il2c_array_itemptr(frame__.stack1_7__, Celeste_StarfieldWipe_Star, stack2_5__);
    stack1_6__ = stack1_10__->Scale;
    stack2_0__ = 0.9f;
    stack1_6__ = stack1_6__ * stack2_0__;
    stack0_4__ = stack0_4__ + stack1_6__;
    stack1_6__ = 1080.0f;
    stack0_4__ = stack0_4__ * stack1_6__;
    stack1_6__ = 0.8f;
    stack0_4__ = stack0_4__ * stack1_6__;
    frame__.stack1_12__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->Percent;
    stack1_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_12__, stack2_0__);
    stack0_4__ = stack0_4__ * stack1_6__;
    num4 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_13__ = &index;
    frame__.stack2_2__ = this__;
    frame__.stack2_6__ = frame__.stack2_2__->stars;
    stack3_2__ = i;
    stack2_7__ = il2c_array_itemptr(frame__.stack2_6__, Celeste_StarfieldWipe_Star, stack3_2__);
    stack2_0__ = stack2_7__->Rotation;
    stack2_9__ = Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single(stack2_0__);
    stack3_0__ = num4;
    stack3_3__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack3_0__);
    stack2_9__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack2_9__, stack3_3__);
    stack3_0__ = num2;
    stack4_0__ = num3;
    stack5_1__ = 0.0f;
    stack3_3__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack3_0__, stack4_0__, stack5_1__);
    stack2_9__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack2_9__, stack3_3__);
    Celeste_StarfieldWipe_DrawStar__System_Int32_REF_Microsoft_Xna_Framework_Matrix(frame__.stack0_0__, stack1_13__, stack2_9__);
    stack0_6__ = i;
    stack1_0__ = 1;
    stack0_6__ = stack0_6__ + stack1_0__;
    i = stack0_6__;
IL_01ba:
    stack0_6__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->stars;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_0__ = (int32_t)stack1_8__;
    if (stack0_6__ < stack1_0__) goto IL_00de;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_3__ = this__;
    frame__.stack1_9__ = frame__.stack1_3__->verts;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->verts;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_5__ = (int32_t)stack2_4__;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_7__, frame__.stack1_9__, stack2_5__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_1__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarfieldWipe.DrawStar(System.Int32&,Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarfieldWipe_DrawStar__System_Int32_REF_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarfieldWipe* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_5__;
    Celeste_StarfieldWipe* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_8__;
} Celeste_StarfieldWipe_DrawStar__System_Int32_REF_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarfieldWipe_DrawStar__System_Int32_REF_Microsoft_Xna_Framework_Matrix(Celeste_StarfieldWipe* this__, int32_t* index, Microsoft_Xna_Framework_Matrix matrix)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;
    int32_t local2__ = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector3 stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack1_9__;
    int32_t stack2_0__;
    int32_t* stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Matrix stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarfieldWipe_DrawStar__System_Int32_REF_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    stack0_1__ = *stack0_0__;
    num = stack0_1__;
    stack0_1__ = 1;
    i = stack0_1__;
    goto IL_009d;
IL_000a:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->verts;
    stack1_4__ = index;
    stack2_1__ = index;
    stack2_0__ = *stack2_1__;
    local2__ = stack2_0__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    *stack1_4__ = stack2_0__;
    stack1_3__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->starShape;
    stack2_0__ = 0;
    stack1_5__ = il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_2__);
    stack0_4__->Position = stack1_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->verts;
    stack1_4__ = index;
    stack2_1__ = index;
    stack2_0__ = *stack2_1__;
    local2__ = stack2_0__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    *stack1_4__ = stack2_0__;
    stack1_3__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->starShape;
    stack2_0__ = i;
    stack1_5__ = il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_2__);
    stack0_4__->Position = stack1_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->verts;
    stack1_4__ = index;
    stack2_1__ = index;
    stack2_0__ = *stack2_1__;
    local2__ = stack2_0__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    *stack1_4__ = stack2_0__;
    stack1_3__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->starShape;
    stack2_0__ = i;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_5__ = il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_2__);
    stack0_4__->Position = stack1_6__;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_009d:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->starShape;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (stack0_1__ < stack1_3__) goto IL_000a;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0174;
IL_00b4:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->starShape;
    stack1_3__ = j;
    stack0_6__ = il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Vector2, stack1_3__);
    val = stack0_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->starShape;
    stack1_3__ = j;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = 5;
    stack1_3__ = stack1_3__ % stack2_0__;
    stack0_6__ = il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Vector2, stack1_3__);
    val2 = stack0_6__;
    stack0_6__ = val;
    stack1_5__ = val2;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_5__);
    stack1_7__ = 0.5f;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_6__, stack1_7__);
    stack1_5__ = val;
    stack2_3__ = val2;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack1_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_5__);
    stack1_5__ = Monocle_Calc_TurnRight__Microsoft_Xna_Framework_Vector2(stack1_5__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_5__);
    val3 = stack0_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->verts;
    stack1_4__ = index;
    stack2_1__ = index;
    stack2_0__ = *stack2_1__;
    local2__ = stack2_0__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    *stack1_4__ = stack2_0__;
    stack1_3__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_5__ = val;
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_2__);
    stack0_4__->Position = stack1_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->verts;
    stack1_4__ = index;
    stack2_1__ = index;
    stack2_0__ = *stack2_1__;
    local2__ = stack2_0__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    *stack1_4__ = stack2_0__;
    stack1_3__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_5__ = val3;
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_2__);
    stack0_4__->Position = stack1_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->verts;
    stack1_4__ = index;
    stack2_1__ = index;
    stack2_0__ = *stack2_1__;
    local2__ = stack2_0__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    *stack1_4__ = stack2_0__;
    stack1_3__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    stack1_5__ = val2;
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_2__);
    stack0_4__->Position = stack1_6__;
    stack0_1__ = j;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    j = stack0_1__;
IL_0174:
    stack0_1__ = j;
    stack1_3__ = 5;
    if (stack0_1__ < stack1_3__) goto IL_00b4;
    stack0_1__ = num;
    k = stack0_1__;
    goto IL_01b0;
IL_0180:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->verts;
    stack1_3__ = k;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->verts;
    stack2_0__ = k;
    stack1_9__ = il2c_array_itemptr(frame__.stack1_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack2_0__);
    stack1_6__ = stack1_9__->Position;
    stack2_4__ = matrix;
    stack1_6__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Matrix(stack1_6__, stack2_4__);
    stack0_4__->Position = stack1_6__;
    stack0_1__ = k;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    k = stack0_1__;
IL_01b0:
    stack0_1__ = k;
    stack1_3__ = num;
    stack2_0__ = 24;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (stack0_1__ < stack1_3__) goto IL_0180;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarfieldWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarfieldWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Celeste_StarfieldWipe* stack0_3__;
    Monocle_VirtualRenderTarget* stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_2__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_2__;
    Celeste_StarfieldWipe* stack5_1__;
    Celeste_StarfieldWipe* stack6_1__;
} Celeste_StarfieldWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarfieldWipe_Render__Monocle_Scene(Celeste_StarfieldWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_3__;
    untyped_ptr stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    untyped_ptr stack5_0__;
    bool stack5_2__;
    float stack5_3__;
    untyped_ptr stack6_0__;
    float stack6_2__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    Microsoft_Xna_Framework_Matrix stack7_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarfieldWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Celeste_WipeTarget_REF__;
    if (frame__.stack0_0__ != NULL) goto IL_006a;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    stack2_0__ = NULL;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_0__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_2__ = -1.0f;
    stack1_1__ = -1.0f;
    stack2_1__ = 1922.0f;
    stack3_1__ = 1082.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->WipeIn;
    if (stack5_2__ != false) goto IL_004f;
    stack5_3__ = 1.0f;
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->Percent;
    stack5_3__ = stack5_3__ - stack6_2__;
    goto IL_0055;
IL_004f:
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->Percent;
IL_0055:
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_3__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_006a:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_2__ = *Celeste_StarfieldWipe_SubtractBlendmode_REF__;
    frame__.stack3_2__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_2__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_2__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_2__, frame__.stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->WipeIn;
    if (stack0_4__ == false) goto IL_00a1;
    frame__.stack0_3__ = this__;
    stack0_2__ = frame__.stack0_3__->Percent;
    stack1_1__ = 0.01f;
    if (stack0_2__ <= stack1_1__) goto IL_00b6;
IL_00a1:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->WipeIn;
    if (stack0_4__ != false) goto IL_00d6;
    frame__.stack0_3__ = this__;
    stack0_2__ = frame__.stack0_3__->Percent;
    stack1_1__ = 0.99f;
    if (!(stack0_2__ >= stack1_1__)) goto IL_00d6;
IL_00b6:
    stack0_2__ = -1.0f;
    stack1_1__ = -1.0f;
    stack2_1__ = 1922.0f;
    stack3_1__ = 1082.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    goto IL_010b;
IL_00d6:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->hasDrawn;
    if (stack0_4__ == false) goto IL_010b;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Celeste_Celeste_WipeTarget_REF__;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_2__);
    frame__.stack1_4__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_1__ = -1.0f;
    stack3_1__ = -1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_4__, stack2_3__, stack3_3__);
IL_010b:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarfieldWipe..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarfieldWipe__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
} Celeste_StarfieldWipe__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarfieldWipe__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarfieldWipe__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 2;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    Celeste_StarfieldWipe_STATIC_FIELDS__.SubtractBlendmode = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StarfieldWipe_VTABLE_DECL__ Celeste_StarfieldWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StarfieldWipe_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StarfieldWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StarfieldWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StarfieldWipe, "Celeste.StarfieldWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_StarfieldWipe), Celeste_ScreenWipe, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarfieldWipe, stars)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarfieldWipe, verts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarfieldWipe, starShape)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StarfieldWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarfieldWipe.Star

extern /* public sealed */ void Celeste_StarfieldWipe_Star__ctor__System_Single(Celeste_StarfieldWipe_Star* this__, float scale);
extern /* public sealed */ void Celeste_StarfieldWipe_Star_Update(Celeste_StarfieldWipe_Star* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StarfieldWipe.Star

///////////////////////////////////////
// [3] Celeste.StarfieldWipe.Star..ctor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarfieldWipe_Star__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack1_1__;
    System_Random* stack3_1__;
    System_Random* stack4_2__;
} Celeste_StarfieldWipe_Star__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarfieldWipe_Star__ctor__System_Single(Celeste_StarfieldWipe_Star* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StarfieldWipe_Star* stack0_0__;
    float stack0_1__;
    float stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_2__;
    Celeste_StarfieldWipe_Star* stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarfieldWipe_Star__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = scale;
    stack0_0__->Scale = stack1_0__;
    stack0_1__ = 1.0f;
    stack1_0__ = scale;
    stack0_1__ = stack0_1__ - stack1_0__;
    num = stack0_1__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0;
    stack3_0__ = 2920;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    stack1_0__ = (float)stack1_2__;
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = 1080.0f;
    stack2_1__ = 0.5f;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = -1;
    stack5_0__ = 1;
    stack3_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack3_1__, stack4_0__, stack5_0__);
    stack3_2__ = (float)stack3_0__;
    stack4_1__ = num;
    stack3_2__ = stack3_2__ * stack4_1__;
    frame__.stack4_2__ = *Monocle_Calc_Random_REF__;
    stack5_1__ = 0.25f;
    stack6_0__ = 0.5f;
    stack4_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack4_2__, stack5_1__, stack6_0__);
    stack3_2__ = stack3_2__ * stack4_1__;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_0__->Y = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_1__);
    stack0_0__->Sine = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = scale;
    stack2_1__ = 1080.0f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack2_1__ = 0.05f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_0__->SineDistance = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = 0.5f;
    stack2_1__ = 1.0f;
    stack3_3__ = this__;
    stack3_2__ = stack3_3__->Scale;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 0.5f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = 1920.0f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack2_1__ = 0.05f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_0__->Speed = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_1__);
    stack0_0__->Rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarfieldWipe.Star.Update()

//-------------------
// [3-2] Function body:

void Celeste_StarfieldWipe_Star_Update(Celeste_StarfieldWipe_Star* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StarfieldWipe_Star* stack0_0__;
    Celeste_StarfieldWipe_Star* stack1_0__;
    float stack1_1__;
    Celeste_StarfieldWipe_Star* stack2_0__;
    float stack2_1__;
    float stack3_0__;
    Celeste_StarfieldWipe_Star* stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->Speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Sine;
    stack2_1__ = 1.0f;
    stack3_1__ = this__;
    stack3_0__ = stack3_1__->Scale;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_0__->Sine = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Rotation;
    stack2_1__ = 1.0f;
    stack3_1__ = this__;
    stack3_0__ = stack3_1__->Scale;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_0__->Rotation = stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.StarfieldWipe.Star.Update()
static void Celeste_StarfieldWipe_Star_Update__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_StarfieldWipe_Star* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_StarfieldWipe_Star);
    return Celeste_StarfieldWipe_Star_Update(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StarfieldWipe_Star, "Celeste.StarfieldWipe+Star", IL2C_TYPE_VALUE, sizeof(Celeste_StarfieldWipe_Star), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
