// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SpeedRing

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SpeedRing

extern /* private */ void Celeste_SpeedRing_DrawRing__Microsoft_Xna_Framework_Vector2(Celeste_SpeedRing* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_SpeedRing_GetVectorAtAngle__System_Single_System_Single(Celeste_SpeedRing* this__, float radians, float maxRadius);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SpeedRing

///////////////////////////////////////
// [3] Celeste.SpeedRing.Init(Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedRing_Init__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpeedRing* stack0_0__;
} Celeste_SpeedRing_Init__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SpeedRing* Celeste_SpeedRing_Init__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(Celeste_SpeedRing* this__, Microsoft_Xna_Framework_Vector2 position, float angle, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedRing_Init__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = angle;
    frame__.stack0_0__->angle = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = color;
    frame__.stack0_0__->color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->lerp = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = angle;
    stack2_0__ = 1.0f;
    stack1_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->normal = stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SpeedRing.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedRing_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpeedRing* stack0_0__;
    Celeste_SpeedRing* stack1_0__;
    Celeste_SpeedRing* stack2_1__;
} Celeste_SpeedRing_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedRing_Update(Celeste_SpeedRing* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedRing_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->lerp;
    stack2_0__ = 3.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->lerp = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->normal;
    stack3_0__ = 10.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lerp;
    stack1_1__ = 1.0f;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0056;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0056:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SpeedRing.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedRing_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpeedRing* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_4__;
    Monocle_VirtualRenderTarget* stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_4__;
    Celeste_SpeedRing* stack2_1__;
    Celeste_SpeedRing* stack3_0__;
    Celeste_SpeedRing* stack4_2__;
} Celeste_SpeedRing_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedRing_Render(Celeste_SpeedRing* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;
    Microsoft_Xna_Framework_Color* stack0_2__;
    uint8_t stack0_3__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    System_Nullable_Rectangle_ stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Color stack4_3__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedRing_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->color;
    stack1_0__ = 0.6f;
    stack2_0__ = 0.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->lerp;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    stack0_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_1__, stack1_0__);
    val = stack0_1__;
    stack0_2__ = &val;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_A(stack0_2__);
    stack1_1__ = 0;
    if (stack0_3__ <= stack1_1__) goto IL_0083;
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Celeste_GameplayBuffers_SpeedRings_REF__;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_2__);
    frame__.stack1_4__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_1__ = -32.0f;
    stack4_0__ = -32.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->index;
    stack4_1__ = 4;
    stack3_3__ = stack3_3__ % stack4_1__;
    stack4_1__ = 64;
    stack3_3__ = stack3_3__ * stack4_1__;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->index;
    stack5_0__ = 4;
    stack4_1__ = stack4_1__ / stack5_0__;
    stack5_0__ = 64;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack5_0__ = 64;
    stack6_0__ = 64;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_4__, stack3_3__, stack4_1__, stack5_0__, stack6_0__);
    memset(&stack3_5__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_5__, stack3_4__);
    stack4_3__ = val;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_4__, frame__.stack1_4__, stack2_2__, stack3_5__, stack4_3__);
IL_0083:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpeedRing.DrawRing(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedRing_DrawRing__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpeedRing* stack0_1__;
    Celeste_SpeedRing* stack2_0__;
} Celeste_SpeedRing_DrawRing__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedRing_DrawRing__Microsoft_Xna_Framework_Vector2(Celeste_SpeedRing* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float maxRadius = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    float radians = 0.0f;
    Microsoft_Xna_Framework_Vector2 vectorAtAngle;
    memset(&vectorAtAngle, 0x00, sizeof vectorAtAngle);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedRing_DrawRing__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4.0f;
    stack1_0__ = 14.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->lerp;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    maxRadius = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = 0.0f;
    stack2_1__ = maxRadius;
    stack0_2__ = Celeste_SpeedRing_GetVectorAtAngle__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_1__);
    val = stack0_2__;
    stack0_3__ = 1;
    i = stack0_3__;
    goto IL_0073;
IL_0027:
    stack0_3__ = i;
    stack0_0__ = (float)stack0_3__;
    stack1_0__ = 0.3926991f;
    stack0_0__ = stack0_0__ * stack1_0__;
    radians = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = radians;
    stack2_1__ = maxRadius;
    stack0_2__ = Celeste_SpeedRing_GetVectorAtAngle__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_1__);
    vectorAtAngle = stack0_2__;
    stack0_2__ = position;
    stack1_2__ = val;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    stack1_2__ = position;
    stack2_2__ = vectorAtAngle;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_3__);
    stack0_2__ = position;
    stack1_2__ = val;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    stack1_2__ = position;
    stack2_2__ = vectorAtAngle;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_3__);
    stack0_2__ = vectorAtAngle;
    val = stack0_2__;
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_0073:
    stack0_3__ = i;
    stack1_1__ = 8;
    if (stack0_3__ <= stack1_1__) goto IL_0027;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpeedRing.GetVectorAtAngle(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedRing_GetVectorAtAngle__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpeedRing* stack3_0__;
} Celeste_SpeedRing_GetVectorAtAngle__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_SpeedRing_GetVectorAtAngle__System_Single_System_Single(Celeste_SpeedRing* this__, float radians, float maxRadius)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedRing_GetVectorAtAngle__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = radians;
    stack1_0__ = 1.0f;
    stack0_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_0__, stack1_0__);
    val = stack0_1__;
    stack0_0__ = maxRadius;
    stack1_0__ = maxRadius;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_1__ = val;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->normal;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_Dot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack2_0__ = System_Math_Abs__System_Single(stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    num = stack0_0__;
    stack0_1__ = val;
    stack1_0__ = num;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SpeedRing.DrawToBuffer(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SpeedRing_DrawToBuffer__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedRing_DrawToBuffer__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* entities;
    Celeste_Level* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_5__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_6__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_7__;
    Monocle_Entity* stack0_10__;
    Celeste_SpeedRing* stack0_11__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Celeste_SpeedRing* stack1_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_8___value_ptr__;
} Celeste_SpeedRing_DrawToBuffer__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedRing_DrawToBuffer__Celeste_Level(Celeste_Level* level)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile System_Nullable_Matrix_ local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_Entity__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    System_Collections_Generic_List_Entity__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    bool stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_1__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedRing_DrawToBuffer__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntities_SpeedRing_(frame__.stack0_1__);
    frame__.entities = frame__.stack0_2__;
    stack0_3__ = 0;
    num = stack0_3__;
    frame__.stack0_2__ = frame__.entities;
    stack0_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_3__ > stack1_0__) goto IL_0018;
    il2c_return_unlink(&frame__);
IL_0018:
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack1_1__ = *Celeste_GameplayBuffers_SpeedRings_REF__;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_6__, frame__.stack1_2__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    stack1_3__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_3__);
    frame__.stack0_7__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = &local2__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_7__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_2__ = frame__.entities;
    stack0_8__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local3__ = stack0_8__;
    il2c_try(nest0, Celeste_SpeedRing_DrawToBuffer__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_00ac;
    IL_0077:
        stack0_4__ = &local3__;
        frame__.stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_11__ = il2c_castclass(frame__.stack0_10__, Celeste_SpeedRing);
        frame__.stack1_4__ = frame__.stack0_11__;
        stack2_1__ = num;
        frame__.stack1_4__->index = stack2_1__;
        stack1_0__ = num;
        stack2_1__ = 4;
        stack1_0__ = stack1_0__ % stack2_1__;
        stack2_1__ = 64;
        stack1_0__ = stack1_0__ * stack2_1__;
        stack2_1__ = 32;
        stack1_0__ = stack1_0__ + stack2_1__;
        stack1_5__ = (float)stack1_0__;
        stack2_1__ = num;
        stack3_1__ = 4;
        stack2_1__ = stack2_1__ / stack3_1__;
        stack3_1__ = 64;
        stack2_1__ = stack2_1__ * stack3_1__;
        stack3_1__ = 32;
        stack2_1__ = stack2_1__ + stack3_1__;
        stack2_2__ = (float)stack2_1__;
        memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_2__);
        Celeste_SpeedRing_DrawRing__Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_6__);
        stack0_3__ = num;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        num = stack0_3__;
    IL_00ac:
        stack0_4__ = &local3__;
        stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_9__ != false) goto IL_0077;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c5);
    }
    il2c_end_try(nest0);
IL_00c5:
    frame__.stack0_7__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpeedRing..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpeedRing__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpeedRing* stack0_0__;
} Celeste_SpeedRing__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpeedRing__ctor(Celeste_SpeedRing* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpeedRing__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SpeedRing_VTABLE_DECL__ Celeste_SpeedRing_VTABLE__ = {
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
    (void (*)(void*))Celeste_SpeedRing_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SpeedRing_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SpeedRing_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SpeedRing, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SpeedRing_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SpeedRing, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SpeedRing, "Celeste.SpeedRing", IL2C_TYPE_REFERENCE, sizeof(Celeste_SpeedRing), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SpeedRing, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SpeedRing, Microsoft_Xna_Framework_Vector2, normal)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SpeedRing, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SpeedRing, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
