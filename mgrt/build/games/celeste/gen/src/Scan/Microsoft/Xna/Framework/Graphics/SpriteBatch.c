// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.SpriteBatch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteBatch

extern /* private */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture);
extern /* private */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* spriteFont, System_String* text);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.SpriteBatch

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.Begin(Microsoft.Xna.Framework.Graphics.SpriteSortMode,Microsoft.Xna.Framework.Graphics.BlendState,Microsoft.Xna.Framework.Graphics.SamplerState,Microsoft.Xna.Framework.Graphics.DepthStencilState,Microsoft.Xna.Framework.Graphics.RasterizerState,Microsoft.Xna.Framework.Graphics.Effect,System.Nullable(Matrix))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    System_String* stack0_2__;
    System_InvalidOperationException* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_1__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack1_2__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_7__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_8__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_9__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_1__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack2_2__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack2_3__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack2_4__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack3_1__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack4_1__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteSortMode sortMode, Microsoft_Xna_Framework_Graphics_BlendState* blendState, Microsoft_Xna_Framework_Graphics_SamplerState* samplerState, Microsoft_Xna_Framework_Graphics_DepthStencilState* depthStencilState, Microsoft_Xna_Framework_Graphics_RasterizerState* rasterizerState, Microsoft_Xna_Framework_Graphics_Effect* effect, System_Nullable_Matrix_ transformMatrix)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteSortMode stack0_5__;
    Microsoft_Xna_Framework_Graphics_SpriteSortMode stack1_0__;
    System_Nullable_Matrix_ stack1_3__;
    System_Nullable_Matrix_* stack1_4__;
    bool stack1_5__;
    Microsoft_Xna_Framework_Matrix stack1_6__;
    int32_t stack1_10__;
    bool stack2_5__;
    int32_t stack2_6__;
    int32_t stack3_0__;
    bool stack3_3__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Matrix* stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix__EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_beginCalled;
    if (stack0_1__ == false) goto IL_0013;
    frame__.stack0_2__ = Scan_string5801__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = sortMode;
    frame__.stack0_0__->_sortMode = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = blendState;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0025;
    frame__.stack1_1__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
IL_0025:
    frame__.stack0_0__->_blendState = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = samplerState;
    frame__.stack2_1__ = frame__.stack1_2__;
    if (frame__.stack2_1__ != NULL) goto IL_0035;
    frame__.stack1_2__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
IL_0035:
    frame__.stack0_0__->_samplerState = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = transformMatrix;
    local0__ = stack1_3__;
    stack1_4__ = &local0__;
    stack1_5__ = System_Nullable_Matrix__get_HasValue(stack1_4__);
    if (stack1_5__ != false) goto IL_004e;
    stack1_6__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    goto IL_0055;
IL_004e:
    stack1_4__ = &local0__;
    stack1_6__ = System_Nullable_Matrix__GetValueOrDefault(stack1_4__);
IL_0055:
    frame__.stack0_0__->_matrix = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = depthStencilState;
    frame__.stack2_2__ = frame__.stack1_7__;
    if (frame__.stack2_2__ != NULL) goto IL_0066;
    frame__.stack1_7__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
IL_0066:
    frame__.stack0_0__->_depthStencilState = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = rasterizerState;
    frame__.stack2_3__ = frame__.stack1_8__;
    if (frame__.stack2_3__ != NULL) goto IL_0077;
    frame__.stack1_8__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullCounterClockwise_REF__;
IL_0077:
    frame__.stack0_0__->_rasterizerState = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_rasterizerState;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtApplyScissor__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_4__, frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_sortMode;
    frame__.stack1_9__ = this__;
    frame__.stack1_1__ = frame__.stack1_9__->_blendState;
    stack1_10__ = Microsoft_Xna_Framework_Graphics_BlendState_get_MgrtBlend(frame__.stack1_1__);
    frame__.stack2_4__ = this__;
    frame__.stack2_1__ = frame__.stack2_4__->_samplerState;
    stack2_5__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtLinear(frame__.stack2_1__);
    stack3_0__ = 0;
    stack2_6__ = (uint32_t)stack2_5__ > (uint32_t)stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_samplerState;
    stack3_3__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtWrap(frame__.stack3_2__);
    stack4_0__ = 0;
    stack3_0__ = (uint32_t)stack3_3__ > (uint32_t)stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_2__ = &frame__.stack4_1__->_matrix;
    Microsoft_Xna_Framework_Native_mgrt_sb_begin__System_Int32_System_Int32_System_Int32_System_Int32_Microsoft_Xna_Framework_Matrix_REF((int32_t)stack0_5__, stack1_10__, stack2_6__, stack3_0__, stack4_2__);
    frame__.stack0_0__ = this__;
    stack1_10__ = 1;
    frame__.stack0_0__->_beginCalled = (bool)stack1_10__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_2__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_3__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_4__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_1__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_End(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_End_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_beginCalled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_rasterizerState;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtApplyScissor__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_1__, frame__.stack1_2__);
    Microsoft_Xna_Framework_Native_mgrt_sb_end();
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->_blendState;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack0_1__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->_depthStencilState;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(frame__.stack0_1__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_rasterizerState;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_1__);
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_samplerState;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_2__, stack1_0__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.Draw(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Vector2,System.Nullable(Rectangle),Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector2 position, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, float scale, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float layerDepth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    System_Nullable_Rectangle_* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector4 stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    System_Nullable_Rectangle_ stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack7_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack7_1__;
    float stack8_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = texture;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack0_1__);
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = scale;
    stack0_3__ = stack0_3__ * stack1_1__;
    local0__ = stack0_3__;
    frame__.stack0_1__ = texture;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack0_1__);
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = scale;
    stack0_3__ = stack0_3__ * stack1_1__;
    local1__ = stack0_3__;
    stack0_4__ = &sourceRectangle;
    stack0_5__ = System_Nullable_Rectangle__get_HasValue(stack0_4__);
    if (stack0_5__ == false) goto IL_0048;
    stack0_4__ = &sourceRectangle;
    stack0_6__ = System_Nullable_Rectangle__get_Value(stack0_4__);
    stack0_2__ = stack0_6__.Width;
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = scale;
    stack0_3__ = stack0_3__ * stack1_1__;
    local0__ = stack0_3__;
    stack0_4__ = &sourceRectangle;
    stack0_6__ = System_Nullable_Rectangle__get_Value(stack0_4__);
    stack0_2__ = stack0_6__.Height;
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = scale;
    stack0_3__ = stack0_3__ * stack1_1__;
    local1__ = stack0_3__;
IL_0048:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    stack2_0__ = position;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = position;
    stack3_1__ = stack3_0__.Y;
    stack4_0__ = local0__;
    stack5_0__ = local1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__, stack4_0__, stack5_0__);
    stack3_2__ = sourceRectangle;
    stack4_1__ = color;
    stack5_0__ = rotation;
    stack6_0__ = origin;
    stack7_0__ = scale;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack6_0__, stack7_0__);
    stack7_1__ = effects;
    stack8_0__ = layerDepth;
    stack9_0__ = 1;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_2__, stack3_2__, stack4_1__, stack5_0__, stack6_0__, stack7_1__, stack8_0__, (bool)stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.MgrtDrawLine(Microsoft.Xna.Framework.Graphics.Texture2D,System.Single,System.Single,System.Single,System.Single,System.Single,System.Boolean,System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawLine__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Boolean_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_InvalidOperationException* stack0_5__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawLine__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Boolean_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawLine__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Boolean_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x0, float y0, float x1, float y1, float thickness, bool centered, float u0, float v0, float u1, float v1, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    bool stack6_0__;
    int32_t stack6_1__;
    int32_t stack7_0__;
    float stack7_1__;
    float stack8_0__;
    float stack9_0__;
    float stack10_0__;
    Microsoft_Xna_Framework_Color* stack11_0__;
    uint32_t stack11_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawLine__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Boolean_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string3004__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_beginCalled;
    if (stack0_4__ != false) goto IL_0021;
    frame__.stack0_1__ = Scan_string5802__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_0021:
    frame__.stack0_0__ = texture;
    stack0_6__ = frame__.stack0_0__->handle;
    stack1_0__ = x0;
    stack2_0__ = y0;
    stack3_0__ = x1;
    stack4_0__ = y1;
    stack5_0__ = thickness;
    stack6_0__ = centered;
    stack7_0__ = 0;
    stack6_1__ = (uint32_t)stack6_0__ > (uint32_t)stack7_0__;
    stack7_1__ = u0;
    stack8_0__ = v0;
    stack9_0__ = u1;
    stack10_0__ = v1;
    stack11_0__ = &color;
    stack11_1__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack11_0__);
    Microsoft_Xna_Framework_Native_mgrt_sb_draw_line__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_UInt32(stack0_6__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_1__, stack7_1__, stack8_0__, stack9_0__, stack10_0__, stack11_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.Draw(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    System_Nullable_Rectangle_* stack3_0__;
    System_Nullable_Rectangle_ stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    stack2_0__ = position;
    stack3_0__ = &local0__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Rectangle_));
    stack3_1__ = local0__;
    stack4_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.Draw(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Vector2,System.Nullable(Rectangle),Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector2 position, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float layerDepth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    System_Nullable_Rectangle_* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector4 stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    System_Nullable_Rectangle_ stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack7_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack7_1__;
    float stack8_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = texture;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack0_1__);
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = scale;
    stack1_2__ = stack1_1__.X;
    stack0_3__ = stack0_3__ * stack1_2__;
    local0__ = stack0_3__;
    frame__.stack0_1__ = texture;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack0_1__);
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = scale;
    stack1_2__ = stack1_1__.Y;
    stack0_3__ = stack0_3__ * stack1_2__;
    local1__ = stack0_3__;
    stack0_4__ = &sourceRectangle;
    stack0_5__ = System_Nullable_Rectangle__get_HasValue(stack0_4__);
    if (stack0_5__ == false) goto IL_005c;
    stack0_4__ = &sourceRectangle;
    stack0_6__ = System_Nullable_Rectangle__get_Value(stack0_4__);
    stack0_2__ = stack0_6__.Width;
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = scale;
    stack1_2__ = stack1_1__.X;
    stack0_3__ = stack0_3__ * stack1_2__;
    local0__ = stack0_3__;
    stack0_4__ = &sourceRectangle;
    stack0_6__ = System_Nullable_Rectangle__get_Value(stack0_4__);
    stack0_2__ = stack0_6__.Height;
    stack0_3__ = (float)stack0_2__;
    stack1_1__ = scale;
    stack1_2__ = stack1_1__.Y;
    stack0_3__ = stack0_3__ * stack1_2__;
    local1__ = stack0_3__;
IL_005c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    stack2_0__ = position;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = position;
    stack3_1__ = stack3_0__.Y;
    stack4_0__ = local0__;
    stack5_0__ = local1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__, stack4_0__, stack5_0__);
    stack3_2__ = sourceRectangle;
    stack4_1__ = color;
    stack5_0__ = rotation;
    stack6_0__ = origin;
    stack7_0__ = scale;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_0__, stack7_0__);
    stack7_1__ = effects;
    stack8_0__ = layerDepth;
    stack9_0__ = 1;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_2__, stack3_2__, stack4_1__, stack5_0__, stack6_0__, stack7_1__, stack8_0__, (bool)stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.Draw(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Rectangle,System.Nullable(Rectangle),Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Rectangle destinationRectangle, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack2_0__;
    System_Nullable_Rectangle_ stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    int32_t stack7_0__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    stack2_0__ = destinationRectangle;
    stack3_0__ = sourceRectangle;
    stack4_0__ = color;
    stack5_0__ = 0.0f;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = 0;
    stack8_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack7_0__, stack8_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.Draw(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Rectangle destinationRectangle, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Rectangle_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack2_0__;
    System_Nullable_Rectangle_* stack3_0__;
    System_Nullable_Rectangle_ stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    stack2_0__ = destinationRectangle;
    stack3_0__ = &local0__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Rectangle_));
    stack3_1__ = local0__;
    stack4_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.Draw(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Vector2,System.Nullable(Rectangle),Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector2 position, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    System_Nullable_Rectangle_ stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack7_0__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    stack2_0__ = position;
    stack3_0__ = sourceRectangle;
    stack4_0__ = color;
    stack5_0__ = 0.0f;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = 1.0f;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.DrawString(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_0__;
    System_String* stack1_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_2__;
    System_String* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* local0___value_ptr__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* spriteFont, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float layerDepth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack7_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource), NULL };
    frame__.local0___value_ptr__ = &local0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = spriteFont;
    frame__.stack2_0__ = text;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    stack0_1__ = &local0__;
    frame__.stack1_1__ = text;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource__ctor__System_String(stack0_1__, frame__.stack1_1__);
    frame__.stack0_2__ = spriteFont;
    frame__.stack1_2__ = this__;
    stack2_1__ = &local0__;
    stack3_0__ = position;
    stack4_0__ = color;
    stack5_0__ = rotation;
    stack6_0__ = origin;
    stack7_0__ = scale;
    stack8_0__ = effects;
    stack9_0__ = layerDepth;
    Microsoft_Xna_Framework_Graphics_SpriteFont_DrawInto__Microsoft_Xna_Framework_Graphics_SpriteBatch_Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_2__, frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.MgrtDrawTiles(Microsoft.Xna.Framework.Graphics.Texture2D,System.Array<System.UInt16>,System.Array<System.Single>,System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawTiles__Microsoft_Xna_Framework_Graphics_Texture2D_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_InvalidOperationException* stack0_5__;
    il2c_arraytype(System_UInt16)* stack1_0__;
    il2c_arraytype(System_Single)* stack2_0__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawTiles__Microsoft_Xna_Framework_Graphics_Texture2D_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawTiles__Microsoft_Xna_Framework_Graphics_Texture2D_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, il2c_arraytype(System_UInt16)* tiles, il2c_arraytype(System_Single)* uvs, int32_t count, float ox, float oy, float tw, float th, float cx0, float cy0, float cx1, float cy1, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    int32_t stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;
    float stack8_0__;
    float stack9_0__;
    float stack10_0__;
    float stack11_0__;
    Microsoft_Xna_Framework_Color* stack12_0__;
    uint32_t stack12_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawTiles__Microsoft_Xna_Framework_Graphics_Texture2D_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string3004__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_beginCalled;
    if (stack0_4__ != false) goto IL_0021;
    frame__.stack0_1__ = Scan_string5803__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_0021:
    frame__.stack0_0__ = texture;
    stack0_6__ = frame__.stack0_0__->handle;
    frame__.stack1_0__ = tiles;
    frame__.stack2_0__ = uvs;
    stack3_0__ = count;
    stack4_0__ = ox;
    stack5_0__ = oy;
    stack6_0__ = tw;
    stack7_0__ = th;
    stack8_0__ = cx0;
    stack9_0__ = cy0;
    stack10_0__ = cx1;
    stack11_0__ = cy1;
    stack12_0__ = &color;
    stack12_1__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack12_0__);
    Microsoft_Xna_Framework_Native_mgrt_sb_draw_tiles__System_Int32_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32(stack0_6__, frame__.stack1_0__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__, stack10_0__, stack11_0__, stack12_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.MgrtDrawRot(Microsoft.Xna.Framework.Graphics.Texture2D,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawRot__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_InvalidOperationException* stack0_5__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawRot__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawRot__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x, float y, float w, float h, float ox, float oy, float rotation, float u0, float v0, float u1, float v1, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;
    float stack8_0__;
    float stack9_0__;
    float stack10_0__;
    float stack11_0__;
    Microsoft_Xna_Framework_Color* stack12_0__;
    uint32_t stack12_1__;
    float stack13_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawRot__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string3004__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_beginCalled;
    if (stack0_4__ != false) goto IL_0021;
    frame__.stack0_1__ = Scan_string5802__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_0021:
    frame__.stack0_0__ = texture;
    stack0_6__ = frame__.stack0_0__->handle;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = w;
    stack4_0__ = h;
    stack5_0__ = ox;
    stack6_0__ = oy;
    stack7_0__ = rotation;
    stack8_0__ = u0;
    stack9_0__ = v0;
    stack10_0__ = u1;
    stack11_0__ = v1;
    stack12_0__ = &color;
    stack12_1__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack12_0__);
    stack13_0__ = 0.0f;
    Microsoft_Xna_Framework_Native_mgrt_sb_draw__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single(stack0_6__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__, stack10_0__, stack11_0__, stack12_1__, stack13_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.MgrtDraw(Microsoft.Xna.Framework.Graphics.Texture2D,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDraw__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_InvalidOperationException* stack0_5__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDraw__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDraw__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x, float y, float w, float h, float ox, float oy, float u0, float v0, float u1, float v1, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;
    float stack8_0__;
    float stack9_0__;
    float stack10_0__;
    float stack11_0__;
    Microsoft_Xna_Framework_Color* stack12_0__;
    uint32_t stack12_1__;
    float stack13_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDraw__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string3004__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_beginCalled;
    if (stack0_4__ != false) goto IL_0021;
    frame__.stack0_1__ = Scan_string5802__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_0021:
    frame__.stack0_0__ = texture;
    stack0_6__ = frame__.stack0_0__->handle;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = w;
    stack4_0__ = h;
    stack5_0__ = ox;
    stack6_0__ = oy;
    stack7_0__ = 0.0f;
    stack8_0__ = u0;
    stack9_0__ = v0;
    stack10_0__ = u1;
    stack11_0__ = v1;
    stack12_0__ = &color;
    stack12_1__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack12_0__);
    stack13_0__ = 0.0f;
    Microsoft_Xna_Framework_Native_mgrt_sb_draw__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single(stack0_6__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__, stack10_0__, stack11_0__, stack12_1__, stack13_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.MgrtDrawOutlines(Microsoft.Xna.Framework.Graphics.Texture2D,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color,System.Single,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawOutlines__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_InvalidOperationException* stack0_5__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawOutlines__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawOutlines__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x, float y, float w, float h, float ox, float oy, float rotation, float u0, float v0, float u1, float v1, Microsoft_Xna_Framework_Color color, float offset, int32_t mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;
    float stack8_0__;
    float stack9_0__;
    float stack10_0__;
    float stack11_0__;
    Microsoft_Xna_Framework_Color* stack12_0__;
    uint32_t stack12_1__;
    float stack13_0__;
    int32_t stack14_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawOutlines__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string3004__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_beginCalled;
    if (stack0_4__ != false) goto IL_0021;
    frame__.stack0_1__ = Scan_string5802__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_0021:
    frame__.stack0_0__ = texture;
    stack0_6__ = frame__.stack0_0__->handle;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = w;
    stack4_0__ = h;
    stack5_0__ = ox;
    stack6_0__ = oy;
    stack7_0__ = rotation;
    stack8_0__ = u0;
    stack9_0__ = v0;
    stack10_0__ = u1;
    stack11_0__ = v1;
    stack12_0__ = &color;
    stack12_1__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack12_0__);
    stack13_0__ = offset;
    stack14_0__ = mode;
    Microsoft_Xna_Framework_Native_mgrt_sb_draw_outlines__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_Int32(stack0_6__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__, stack10_0__, stack11_0__, stack12_1__, stack13_0__, stack14_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.MgrtDrawGlyph(Microsoft.Xna.Framework.Graphics.Texture2D,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.UInt32,System.Single,System.UInt32,System.UInt32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawGlyph__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_UInt32_System_UInt32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_InvalidOperationException* stack0_5__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawGlyph__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_UInt32_System_UInt32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawGlyph__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_UInt32_System_UInt32(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x, float y, float gw, float gh, float ox, float oy, float u0, float v0, float u1, float v1, float sx, float sy, float stroke, uint32_t strokeColor, float edgeDepth, uint32_t edgeColor, uint32_t fillColor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;
    float stack8_0__;
    float stack9_0__;
    float stack10_0__;
    float stack11_0__;
    float stack12_0__;
    float stack13_0__;
    uint32_t stack14_0__;
    float stack15_0__;
    uint32_t stack16_0__;
    uint32_t stack17_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawGlyph__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_UInt32_System_UInt32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string3004__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_beginCalled;
    if (stack0_4__ != false) goto IL_0021;
    frame__.stack0_1__ = Scan_string5802__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_0021:
    frame__.stack0_0__ = texture;
    stack0_6__ = frame__.stack0_0__->handle;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = gw;
    stack4_0__ = gh;
    stack5_0__ = ox;
    stack6_0__ = oy;
    stack7_0__ = u0;
    stack8_0__ = v0;
    stack9_0__ = u1;
    stack10_0__ = v1;
    stack11_0__ = sx;
    stack12_0__ = sy;
    stack13_0__ = stroke;
    stack14_0__ = strokeColor;
    stack15_0__ = edgeDepth;
    stack16_0__ = edgeColor;
    stack17_0__ = fillColor;
    Microsoft_Xna_Framework_Native_mgrt_sb_draw_glyph__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_UInt32_System_UInt32(stack0_6__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__, stack10_0__, stack11_0__, stack12_0__, stack13_0__, stack14_0__, stack15_0__, stack16_0__, stack17_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_String* stack1_4__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_5__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack4_0__ = 0;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->_tempRect = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    stack2_1__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    frame__.stack0_0__->_texCoordTL = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    stack2_1__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    frame__.stack0_0__->_texCoordBR = stack1_3__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    frame__.stack0_1__ = graphicsDevice;
    if (frame__.stack0_1__ != NULL) goto IL_0052;
    frame__.stack0_2__ = Scan_string5756__;
    frame__.stack1_4__ = Scan_string5804__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String_System_String(frame__.stack0_3__, frame__.stack0_2__, frame__.stack1_4__);
    il2c_throw(frame__.stack0_3__);
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = graphicsDevice;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.DrawString(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_0__;
    System_String* stack1_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_2__;
    System_String* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* local0___value_ptr__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* spriteFont, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack7_0__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource), NULL };
    frame__.local0___value_ptr__ = &local0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = spriteFont;
    frame__.stack2_0__ = text;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    stack0_1__ = &local0__;
    frame__.stack1_1__ = text;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource__ctor__System_String(stack0_1__, frame__.stack1_1__);
    frame__.stack0_2__ = spriteFont;
    frame__.stack1_2__ = this__;
    stack2_1__ = &local0__;
    stack3_0__ = position;
    stack4_0__ = color;
    stack5_0__ = 0.0f;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteFont_DrawInto__Microsoft_Xna_Framework_Graphics_SpriteBatch_Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_2__, frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.CheckValid(Microsoft.Xna.Framework.Graphics.Texture2D)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_InvalidOperationException* stack0_5__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string3004__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_beginCalled;
    if (stack0_4__ != false) goto IL_0021;
    frame__.stack0_1__ = Scan_string5803__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_0021:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.DrawInternal(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Vector4,System.Nullable(Rectangle),Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_8__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack2_3__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack8_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack9_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack10_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack11_0__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector4 destinationRectangle, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Graphics_SpriteEffects effect, float depth, bool autoFlush)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Rectangle_* stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack0_5__;
    int32_t stack0_6__;
    float stack0_7__;
    System_Nullable_Rectangle_* stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    Microsoft_Xna_Framework_Vector4 stack1_8__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_4__;
    Microsoft_Xna_Framework_Vector4 stack2_5__;
    Microsoft_Xna_Framework_Vector4 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector4 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack6_1__;
    float stack7_0__;
    Microsoft_Xna_Framework_Vector2* stack8_1__;
    float stack8_2__;
    Microsoft_Xna_Framework_Vector2* stack9_1__;
    float stack9_2__;
    Microsoft_Xna_Framework_Vector2* stack10_1__;
    float stack10_2__;
    Microsoft_Xna_Framework_Vector2* stack11_1__;
    float stack11_2__;
    Microsoft_Xna_Framework_Color* stack12_0__;
    uint32_t stack12_1__;
    float stack13_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &sourceRectangle;
    stack0_1__ = System_Nullable_Rectangle__get_HasValue(stack0_0__);
    if (stack0_1__ == false) goto IL_0018;
    frame__.stack0_2__ = this__;
    stack1_0__ = &sourceRectangle;
    stack1_1__ = System_Nullable_Rectangle__get_Value(stack1_0__);
    frame__.stack0_2__->_tempRect = stack1_1__;
    goto IL_0052;
IL_0018:
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->_tempRect;
    stack1_2__ = 0;
    stack0_3__->X = stack1_2__;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->_tempRect;
    stack1_2__ = 0;
    stack0_3__->Y = stack1_2__;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->_tempRect;
    frame__.stack1_3__ = texture;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack1_3__);
    stack0_3__->Width = stack1_2__;
    frame__.stack0_2__ = this__;
    stack0_3__ = &frame__.stack0_2__->_tempRect;
    frame__.stack1_3__ = texture;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack1_3__);
    stack0_3__->Height = stack1_2__;
IL_0052:
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordTL;
    frame__.stack1_4__ = this__;
    stack1_5__ = &frame__.stack1_4__->_tempRect;
    stack1_2__ = stack1_5__->X;
    stack1_6__ = (float)stack1_2__;
    frame__.stack2_0__ = texture;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_6__ = stack1_6__ / stack2_2__;
    stack0_4__->X = stack1_6__;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordTL;
    frame__.stack1_4__ = this__;
    stack1_5__ = &frame__.stack1_4__->_tempRect;
    stack1_2__ = stack1_5__->Y;
    stack1_6__ = (float)stack1_2__;
    frame__.stack2_0__ = texture;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_6__ = stack1_6__ / stack2_2__;
    stack0_4__->Y = stack1_6__;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordBR;
    frame__.stack1_4__ = this__;
    stack1_5__ = &frame__.stack1_4__->_tempRect;
    stack1_2__ = stack1_5__->X;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->_tempRect;
    stack2_1__ = stack2_4__->Width;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_6__ = (float)stack1_2__;
    frame__.stack2_0__ = texture;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_6__ = stack1_6__ / stack2_2__;
    stack0_4__->X = stack1_6__;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordBR;
    frame__.stack1_4__ = this__;
    stack1_5__ = &frame__.stack1_4__->_tempRect;
    stack1_2__ = stack1_5__->Y;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->_tempRect;
    stack2_1__ = stack2_4__->Height;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_6__ = (float)stack1_2__;
    frame__.stack2_0__ = texture;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_6__ = stack1_6__ / stack2_2__;
    stack0_4__->Y = stack1_6__;
    stack0_5__ = effect;
    stack1_2__ = 2;
    stack0_6__ = stack0_5__ & stack1_2__;
    if (stack0_6__ == 0) goto IL_011a;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordBR;
    stack0_7__ = stack0_4__->Y;
    local0__ = stack0_7__;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordBR;
    frame__.stack1_4__ = this__;
    stack1_7__ = &frame__.stack1_4__->_texCoordTL;
    stack1_6__ = stack1_7__->Y;
    stack0_4__->Y = stack1_6__;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordTL;
    stack1_6__ = local0__;
    stack0_4__->Y = stack1_6__;
IL_011a:
    stack0_5__ = effect;
    stack1_2__ = 1;
    stack0_6__ = stack0_5__ & stack1_2__;
    if (stack0_6__ == 0) goto IL_014e;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordBR;
    stack0_7__ = stack0_4__->X;
    local1__ = stack0_7__;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordBR;
    frame__.stack1_4__ = this__;
    stack1_7__ = &frame__.stack1_4__->_texCoordTL;
    stack1_6__ = stack1_7__->X;
    stack0_4__->X = stack1_6__;
    frame__.stack0_2__ = this__;
    stack0_4__ = &frame__.stack0_2__->_texCoordTL;
    stack1_6__ = local1__;
    stack0_4__->X = stack1_6__;
IL_014e:
    frame__.stack0_8__ = texture;
    stack0_6__ = frame__.stack0_8__->handle;
    stack1_8__ = destinationRectangle;
    stack1_6__ = stack1_8__.X;
    stack2_5__ = destinationRectangle;
    stack2_2__ = stack2_5__.Y;
    stack3_0__ = destinationRectangle;
    stack3_1__ = stack3_0__.Z;
    stack4_0__ = destinationRectangle;
    stack4_1__ = stack4_0__.W;
    stack5_0__ = origin;
    stack5_1__ = stack5_0__.X;
    stack6_0__ = origin;
    stack6_1__ = stack6_0__.Y;
    stack7_0__ = rotation;
    frame__.stack8_0__ = this__;
    stack8_1__ = &frame__.stack8_0__->_texCoordTL;
    stack8_2__ = stack8_1__->X;
    frame__.stack9_0__ = this__;
    stack9_1__ = &frame__.stack9_0__->_texCoordTL;
    stack9_2__ = stack9_1__->Y;
    frame__.stack10_0__ = this__;
    stack10_1__ = &frame__.stack10_0__->_texCoordBR;
    stack10_2__ = stack10_1__->X;
    frame__.stack11_0__ = this__;
    stack11_1__ = &frame__.stack11_0__->_texCoordBR;
    stack11_2__ = stack11_1__->Y;
    stack12_0__ = &color;
    stack12_1__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack12_0__);
    stack13_0__ = depth;
    Microsoft_Xna_Framework_Native_mgrt_sb_draw__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single(stack0_6__, stack1_6__, stack2_2__, stack3_1__, stack4_1__, stack5_1__, stack6_1__, stack7_0__, stack8_2__, stack9_2__, stack10_2__, stack11_2__, stack12_1__, stack13_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.Draw(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Rectangle,System.Nullable(Rectangle),Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack8_4__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Rectangle destinationRectangle, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float layerDepth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector4 stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    System_Nullable_Rectangle_ stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    Microsoft_Xna_Framework_Rectangle stack5_0__;
    int32_t stack5_1__;
    float stack5_2__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack6_1__;
    Microsoft_Xna_Framework_Rectangle stack7_0__;
    int32_t stack7_1__;
    float stack7_2__;
    Microsoft_Xna_Framework_Vector2 stack7_3__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack7_4__;
    System_Nullable_Rectangle_* stack8_0__;
    bool stack8_1__;
    Microsoft_Xna_Framework_Rectangle stack8_2__;
    int32_t stack8_3__;
    float stack8_5__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    stack2_0__ = destinationRectangle;
    stack2_1__ = stack2_0__.X;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = destinationRectangle;
    stack3_1__ = stack3_0__.Y;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = destinationRectangle;
    stack4_1__ = stack4_0__.Width;
    stack4_2__ = (float)stack4_1__;
    stack5_0__ = destinationRectangle;
    stack5_1__ = stack5_0__.Height;
    stack5_2__ = (float)stack5_1__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_2__);
    stack3_3__ = sourceRectangle;
    stack4_3__ = color;
    stack5_2__ = rotation;
    stack6_0__ = origin;
    stack6_1__ = stack6_0__.X;
    stack7_0__ = destinationRectangle;
    stack7_1__ = stack7_0__.Width;
    stack7_2__ = (float)stack7_1__;
    stack8_0__ = &sourceRectangle;
    stack8_1__ = System_Nullable_Rectangle__get_HasValue(stack8_0__);
    if (stack8_1__ == false) goto IL_0054;
    stack8_0__ = &sourceRectangle;
    stack8_2__ = System_Nullable_Rectangle__get_Value(stack8_0__);
    stack8_3__ = stack8_2__.Width;
    if (stack8_3__ != 0) goto IL_005c;
IL_0054:
    frame__.stack8_4__ = texture;
    stack8_3__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack8_4__);
    goto IL_0068;
IL_005c:
    stack8_0__ = &sourceRectangle;
    stack8_2__ = System_Nullable_Rectangle__get_Value(stack8_0__);
    stack8_3__ = stack8_2__.Width;
IL_0068:
    stack8_5__ = (float)stack8_3__;
    stack7_2__ = stack7_2__ / stack8_5__;
    stack6_1__ = stack6_1__ * stack7_2__;
    stack7_3__ = origin;
    stack7_2__ = stack7_3__.Y;
    stack8_2__ = destinationRectangle;
    stack8_3__ = stack8_2__.Height;
    stack8_5__ = (float)stack8_3__;
    stack7_2__ = stack7_2__ * stack8_5__;
    stack8_0__ = &sourceRectangle;
    stack8_1__ = System_Nullable_Rectangle__get_HasValue(stack8_0__);
    if (stack8_1__ == false) goto IL_0091;
    stack8_0__ = &sourceRectangle;
    stack8_2__ = System_Nullable_Rectangle__get_Value(stack8_0__);
    stack8_3__ = stack8_2__.Height;
    if (stack8_3__ != 0) goto IL_0099;
IL_0091:
    frame__.stack8_4__ = texture;
    stack8_3__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack8_4__);
    goto IL_00a5;
IL_0099:
    stack8_0__ = &sourceRectangle;
    stack8_2__ = System_Nullable_Rectangle__get_Value(stack8_0__);
    stack8_3__ = stack8_2__.Height;
IL_00a5:
    stack8_5__ = (float)stack8_3__;
    stack7_2__ = stack7_2__ / stack8_5__;
    memset(&stack6_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack6_0__, stack6_1__, stack7_2__);
    stack7_4__ = effects;
    stack8_5__ = layerDepth;
    stack9_0__ = 1;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_3__, stack3_3__, stack4_3__, stack5_2__, stack6_0__, stack7_4__, stack8_5__, (bool)stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.CheckValid(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    System_InvalidOperationException* stack0_5__;
} Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* spriteFont, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = spriteFont;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5805__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_1__ = text;
    if (frame__.stack0_1__ != NULL) goto IL_001c;
    frame__.stack0_1__ = Scan_string5806__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_001c:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_beginCalled;
    if (stack0_4__ != false) goto IL_002f;
    frame__.stack0_1__ = Scan_string5807__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_002f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteBatch.FlushIfNeeded()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteBatch_FlushIfNeeded(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Microsoft.Xna.Framework.Graphics.GraphicsResource)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SpriteBatch_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_SpriteBatch, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_SpriteBatch, "Microsoft.Xna.Framework.Graphics.SpriteBatch", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_SpriteBatch), Microsoft_Xna_Framework_Graphics_GraphicsResource, 9, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SpriteBatch, Microsoft_Xna_Framework_Graphics_SpriteSortMode, _sortMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteBatch, _blendState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteBatch, _samplerState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SpriteBatch, Microsoft_Xna_Framework_Matrix, _matrix)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SpriteBatch, Microsoft_Xna_Framework_Rectangle, _tempRect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SpriteBatch, Microsoft_Xna_Framework_Vector2, _texCoordTL)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SpriteBatch, Microsoft_Xna_Framework_Vector2, _texCoordBR)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteBatch, _depthStencilState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteBatch, _rasterizerState)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_SpriteBatch, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
