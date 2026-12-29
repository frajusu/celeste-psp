// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.TagExcludeRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.TagExcludeRenderer

///////////////////////////////////////
// [3] Monocle.TagExcludeRenderer..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TagExcludeRenderer__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TagExcludeRenderer__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TagExcludeRenderer__ctor__System_Int32(Monocle_TagExcludeRenderer* this__, int32_t excludeTag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TagExcludeRenderer__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string676__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.TagExcludeRenderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_TagExcludeRenderer_BeforeRender__Monocle_Scene(Monocle_TagExcludeRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.TagExcludeRenderer.Render(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_TagExcludeRenderer_Render__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_TagExcludeRenderer_Render__Monocle_Scene_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TagExcludeRenderer_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Entity_* local0__;
    Monocle_Entity* entity;
    Monocle_Entity* entity2;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_3__;
    Monocle_Entity* stack0_5__;
    Monocle_Commands* stack0_7__;
    Monocle_TagExcludeRenderer* stack1_1__;
    Monocle_Camera* stack1_2__;
    Monocle_TagExcludeRenderer* stack2_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_1__;
    Monocle_TagExcludeRenderer* stack3_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Monocle_TagExcludeRenderer* stack6_0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack6_1__;
    Monocle_TagExcludeRenderer* stack7_0__;
    Monocle_Camera* stack7_1__;
} Monocle_TagExcludeRenderer_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TagExcludeRenderer_Render__Monocle_Scene(Monocle_TagExcludeRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Matrix stack7_2__;
    System_Nullable_Matrix_ stack7_3__;
    Microsoft_Xna_Framework_Matrix stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TagExcludeRenderer_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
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
    frame__.stack0_3__ = Monocle_EntityList_GetEnumerator(frame__.stack0_2__);
    frame__.local0__ = frame__.stack0_3__;
    il2c_try(nest0, Monocle_TagExcludeRenderer_Render__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0073;
    IL_004f:
        frame__.stack0_3__ = frame__.local0__;
        frame__.stack0_5__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.entity = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.entity;
        stack0_4__ = frame__.stack0_5__->Visible;
        if (stack0_4__ == false) goto IL_0073;
        frame__.stack0_5__ = frame__.entity;
        stack0_6__ = Monocle_Entity_get_Tag(frame__.stack0_5__);
        frame__.stack1_1__ = this__;
        stack1_0__ = frame__.stack1_1__->ExcludeTag;
        stack0_6__ = stack0_6__ & stack1_0__;
        if (stack0_6__ != 0) goto IL_0073;
        frame__.stack0_5__ = frame__.entity;
        frame__.stack0_5__->vptr0__->Render(frame__.stack0_5__);
    IL_0073:
        frame__.stack0_3__ = frame__.local0__;
        stack0_4__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_4__ != false) goto IL_004f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local0__;
        if (frame__.stack0_3__ == NULL) goto IL_0086;
        frame__.stack0_3__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_0086:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0087);
    }
    il2c_end_try(nest0);
IL_0087:
    frame__.stack0_7__ = Monocle_Engine_get_Commands();
    stack0_4__ = frame__.stack0_7__->Open;
    if (stack0_4__ == false) goto IL_00d7;
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_EntityList_GetEnumerator(frame__.stack0_2__);
    frame__.local0__ = frame__.stack0_3__;
    il2c_try(nest0, Monocle_TagExcludeRenderer_Render__Monocle_Scene_ExceptionFilter1__)
    {
        goto IL_00c3;
    IL_00a1:
        frame__.stack0_3__ = frame__.local0__;
        frame__.stack0_5__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.entity2 = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.entity2;
        stack0_6__ = Monocle_Entity_get_Tag(frame__.stack0_5__);
        frame__.stack1_1__ = this__;
        stack1_0__ = frame__.stack1_1__->ExcludeTag;
        stack0_6__ = stack0_6__ & stack1_0__;
        if (stack0_6__ != 0) goto IL_00c3;
        frame__.stack0_5__ = frame__.entity2;
        frame__.stack1_1__ = this__;
        frame__.stack1_2__ = frame__.stack1_1__->Camera;
        frame__.stack0_5__->vptr0__->DebugRender__Monocle_Camera(frame__.stack0_5__, frame__.stack1_2__);
    IL_00c3:
        frame__.stack0_3__ = frame__.local0__;
        stack0_4__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_4__ != false) goto IL_00a1;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local0__;
        if (frame__.stack0_3__ == NULL) goto IL_00d6;
        frame__.stack0_3__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_00d6:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00d7);
    }
    il2c_end_try(nest0);
IL_00d7:
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.TagExcludeRenderer.AfterRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_TagExcludeRenderer_AfterRender__Monocle_Scene(Monocle_TagExcludeRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_TagExcludeRenderer_VTABLE_DECL__ Monocle_TagExcludeRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_TagExcludeRenderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_TagExcludeRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_TagExcludeRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_TagExcludeRenderer, "Monocle.TagExcludeRenderer", IL2C_TYPE_REFERENCE, sizeof(Monocle_TagExcludeRenderer), Monocle_Renderer, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TagExcludeRenderer, BlendState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TagExcludeRenderer, SamplerState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TagExcludeRenderer, Effect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TagExcludeRenderer, Camera)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
