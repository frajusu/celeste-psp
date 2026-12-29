// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.SingleTagRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.SingleTagRenderer

///////////////////////////////////////
// [3] Monocle.SingleTagRenderer..ctor(Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SingleTagRenderer__ctor__Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SingleTagRenderer__ctor__Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SingleTagRenderer__ctor__Monocle_BitTag(Monocle_SingleTagRenderer* this__, Monocle_BitTag* tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SingleTagRenderer__ctor__Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string622__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.SingleTagRenderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_SingleTagRenderer_BeforeRender__Monocle_Scene(Monocle_SingleTagRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.SingleTagRenderer.Render(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_SingleTagRenderer_Render__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_SingleTagRenderer_Render__Monocle_Scene_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SingleTagRenderer_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* item;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Monocle_Commands* stack0_7__;
    Monocle_SingleTagRenderer* stack1_1__;
    Monocle_BitTag* stack1_2__;
    Monocle_Camera* stack1_3__;
    Monocle_SingleTagRenderer* stack2_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_1__;
    Monocle_SingleTagRenderer* stack3_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Monocle_SingleTagRenderer* stack6_0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack6_1__;
    Monocle_SingleTagRenderer* stack7_0__;
    Monocle_Camera* stack7_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_SingleTagRenderer_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SingleTagRenderer_Render__Monocle_Scene(Monocle_SingleTagRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Matrix stack7_2__;
    System_Nullable_Matrix_ stack7_3__;
    Microsoft_Xna_Framework_Matrix stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SingleTagRenderer_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 19, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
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
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Tag;
    frame__.stack0_2__ = Monocle_Scene_get_Item__Monocle_BitTag(frame__.stack0_1__, frame__.stack1_2__);
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_SingleTagRenderer_Render__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_006b;
    IL_0055:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item;
        stack0_5__ = frame__.stack0_6__->Visible;
        if (stack0_5__ == false) goto IL_006b;
        frame__.stack0_6__ = frame__.item;
        frame__.stack0_6__->vptr0__->Render(frame__.stack0_6__);
    IL_006b:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0055;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0084);
    }
    il2c_end_try(nest0);
IL_0084:
    frame__.stack0_7__ = Monocle_Engine_get_Commands();
    stack0_5__ = frame__.stack0_7__->Open;
    if (stack0_5__ == false) goto IL_00cf;
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Tag;
    frame__.stack0_2__ = Monocle_Scene_get_Item__Monocle_BitTag(frame__.stack0_1__, frame__.stack1_2__);
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_SingleTagRenderer_Render__Monocle_Scene_ExceptionFilter1__)
    {
        goto IL_00b6;
    IL_00a4:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack1_1__ = this__;
        frame__.stack1_3__ = frame__.stack1_1__->Camera;
        frame__.stack0_6__->vptr0__->DebugRender__Monocle_Camera(frame__.stack0_6__, frame__.stack1_3__);
    IL_00b6:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_00a4;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00cf);
    }
    il2c_end_try(nest0);
IL_00cf:
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.SingleTagRenderer.AfterRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_SingleTagRenderer_AfterRender__Monocle_Scene(Monocle_SingleTagRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_SingleTagRenderer_VTABLE_DECL__ Monocle_SingleTagRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_SingleTagRenderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_SingleTagRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_SingleTagRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_SingleTagRenderer, "Monocle.SingleTagRenderer", IL2C_TYPE_REFERENCE, sizeof(Monocle_SingleTagRenderer), Monocle_Renderer, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SingleTagRenderer, Tag)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SingleTagRenderer, BlendState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SingleTagRenderer, SamplerState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SingleTagRenderer, Effect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SingleTagRenderer, Camera)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
