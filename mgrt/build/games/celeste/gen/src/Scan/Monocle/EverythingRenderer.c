// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.EverythingRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.EverythingRenderer

///////////////////////////////////////
// [3] Monocle.EverythingRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EverythingRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EverythingRenderer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack1_1__;
    Monocle_Camera* stack1_2__;
} Monocle_EverythingRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EverythingRenderer__ctor(Monocle_EverythingRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EverythingRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack0_0__->BlendState = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    frame__.stack0_0__->SamplerState = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Camera);
    Monocle_Camera__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Camera = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.EverythingRenderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_EverythingRenderer_BeforeRender__Monocle_Scene(Monocle_EverythingRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.EverythingRenderer.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EverythingRenderer_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    Monocle_Commands* stack0_3__;
    Monocle_EverythingRenderer* stack1_1__;
    Monocle_Camera* stack1_2__;
    Monocle_EverythingRenderer* stack2_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_1__;
    Monocle_EverythingRenderer* stack3_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Monocle_EverythingRenderer* stack6_0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack6_1__;
    Monocle_EverythingRenderer* stack7_0__;
    Monocle_Camera* stack7_1__;
} Monocle_EverythingRenderer_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EverythingRenderer_Render__Monocle_Scene(Monocle_EverythingRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Matrix stack7_2__;
    System_Nullable_Matrix_ stack7_3__;
    Microsoft_Xna_Framework_Matrix stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EverythingRenderer_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->BlendState;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->SamplerState;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->Effect;
    frame__.stack7_0__ = this__;
    frame__.stack7_1__ = frame__.stack7_0__->Camera;
    stack7_2__ = Monocle_Camera_get_Matrix(frame__.stack7_1__);
    stack8_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    stack7_2__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack7_2__, stack8_0__);
    memset(&stack7_3__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_3__, stack7_2__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_1__, frame__.stack3_1__, frame__.stack4_0__, frame__.stack5_0__, frame__.stack6_1__, stack7_3__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    Monocle_EntityList_Render(frame__.stack0_2__);
    frame__.stack0_3__ = Monocle_Engine_get_Commands();
    stack0_4__ = frame__.stack0_3__->Open;
    if (stack0_4__ == false) goto IL_0069;
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    Monocle_EntityList_DebugRender__Monocle_Camera(frame__.stack0_2__, frame__.stack1_2__);
IL_0069:
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.EverythingRenderer.AfterRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_EverythingRenderer_AfterRender__Monocle_Scene(Monocle_EverythingRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_EverythingRenderer_VTABLE_DECL__ Monocle_EverythingRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_EverythingRenderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_EverythingRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_EverythingRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_EverythingRenderer, "Monocle.EverythingRenderer", IL2C_TYPE_REFERENCE, sizeof(Monocle_EverythingRenderer), Monocle_Renderer, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EverythingRenderer, BlendState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EverythingRenderer, SamplerState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EverythingRenderer, Effect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EverythingRenderer, Camera)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
