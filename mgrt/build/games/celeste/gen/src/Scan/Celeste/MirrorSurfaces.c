// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MirrorSurfaces

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MirrorSurfaces

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_MirrorSurfaces_FlooredCamera(Celeste_MirrorSurfaces* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MirrorSurfaces_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_MirrorSurfaces_MaxMirrorOffset = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MirrorSurfaces__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MirrorSurfaces_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_MirrorSurfaces_MaxMirrorOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MirrorSurfaces_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MirrorSurfaces__TryIntialize__();
    }
    return &Celeste_MirrorSurfaces_MaxMirrorOffset;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MirrorSurfaces

///////////////////////////////////////
// [3] Celeste.MirrorSurfaces..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces* stack0_0__;
    Monocle_BitTag* stack1_1__;
    Celeste_MirrorSurfaces* stack1_2__;
    System_Action* stack1_3__;
    Celeste_BeforeRenderHook* stack1_4__;
} Celeste_MirrorSurfaces__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurfaces__ctor(Celeste_MirrorSurfaces* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9490;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_0__ = (intptr_t)Celeste_MirrorSurfaces_BeforeRender;
    frame__.stack1_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_0__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_4__, frame__.stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurfaces.BeforeRender()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MirrorSurfaces_BeforeRender_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MirrorSurfaces_BeforeRender_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    System_Collections_Generic_List_Component_* components;
    System_Collections_Generic_List_Component_* components2;
    Celeste_MirrorReflection* item;
    Celeste_MirrorSurface* item2;
    Celeste_MirrorSurfaces* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Tracker* stack0_3__;
    System_Collections_Generic_List_Component_* stack0_4__;
    Monocle_VirtualRenderTarget* stack0_7__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_10__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_11__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_12__;
    Monocle_Component* stack0_14__;
    Celeste_MirrorReflection* stack0_15__;
    Monocle_Entity* stack0_16__;
    Celeste_MirrorSurface* stack0_17__;
    System_Action* stack0_18__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_19__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_20__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_21__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_22__;
    System_Collections_Generic_List_Component_* stack1_0__;
    System_String* stack1_2__;
    Monocle_VirtualRenderTarget* stack1_3__;
    Celeste_Level* stack1_5__;
    Monocle_Camera* stack1_6__;
    System_Comparison_Component_* stack1_8__;
    Celeste_MirrorSurfaces___c* stack1_9__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_10__;
    Celeste_MirrorSurfaces* stack1_12__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_13__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_15__;
    System_Comparison_Component_* stack2_2__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_4__;
    Monocle_VirtualRenderTarget* stack2_5__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack2_6__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_7__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    Monocle_VirtualRenderTarget* stack3_2__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_1__;
    Microsoft_Xna_Framework_Graphics_Effect* stack6_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Component__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_13___value_ptr__;
} Celeste_MirrorSurfaces_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurfaces_BeforeRender(Celeste_MirrorSurfaces* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Matrix val;
    memset((void*)&val, 0x00, sizeof val);
    volatile bool local4__ = false;
    volatile System_Collections_Generic_List_Component__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component__Enumerator* stack0_5__;
    bool stack0_6__;
    float stack0_8__;
    Microsoft_Xna_Framework_Matrix stack0_9__;
    System_Collections_Generic_List_Component__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    int32_t stack1_1__;
    float stack1_4__;
    Microsoft_Xna_Framework_Matrix stack1_7__;
    Microsoft_Xna_Framework_Color stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack1_14__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    int32_t stack3_0__;
    float stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    int32_t stack4_0__;
    untyped_ptr stack4_2__;
    int32_t stack5_0__;
    untyped_ptr stack5_2__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 44, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_4__ = Monocle_Tracker_GetComponents_MirrorReflection_(frame__.stack0_3__);
    frame__.components = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_4__ = Monocle_Tracker_GetComponents_MirrorSurface_(frame__.stack0_3__);
    frame__.components2 = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.components2;
    stack1_1__ = System_Collections_Generic_List_Component__get_Count(frame__.stack1_0__);
    stack2_0__ = 0;
    if (stack1_1__ <= stack2_0__) goto IL_0043;
    frame__.stack1_0__ = frame__.components;
    stack1_1__ = System_Collections_Generic_List_Component__get_Count(frame__.stack1_0__);
    stack2_0__ = 0;
    stack1_1__ = (int32_t)stack1_1__ > (int32_t)stack2_0__;
    goto IL_0044;
IL_0043:
    stack1_1__ = 0;
IL_0044:
    stack2_0__ = stack1_1__;
    local4__ = (bool)stack2_0__;
    frame__.stack0_0__->hasReflections = (bool)stack1_1__;
    stack0_6__ = local4__;
    if (stack0_6__ != false) goto IL_0051;
    il2c_return_unlink(&frame__);
IL_0051:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->target;
    if (frame__.stack0_7__ != NULL) goto IL_0076;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string3576__;
    stack2_0__ = 320;
    stack3_0__ = 180;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_3__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_2__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->target = frame__.stack1_3__;
IL_0076:
    stack0_8__ = 32.0f;
    stack1_4__ = 32.0f;
    stack2_1__ = 0.0f;
    stack0_9__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack0_8__, stack1_4__, stack2_1__);
    frame__.stack1_5__ = frame__.level;
    frame__.stack1_6__ = frame__.stack1_5__->Camera;
    stack1_7__ = Monocle_Camera_get_Matrix(frame__.stack1_6__);
    stack0_9__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_9__, stack1_7__);
    val = stack0_9__;
    frame__.stack0_4__ = frame__.components;
    frame__.stack1_8__ = *Celeste_MirrorSurfaces___c___9__4_0_REF__;
    frame__.stack2_2__ = frame__.stack1_8__;
    if (frame__.stack2_2__ != NULL) goto IL_00bb;
    frame__.stack1_9__ = *Celeste_MirrorSurfaces___c___9_REF__;
    stack2_3__ = (intptr_t)Celeste_MirrorSurfaces___c__BeforeRender_b__4_0__Monocle_Component_Monocle_Component;
    frame__.stack1_8__ = il2c_new_delegate(System_Comparison_Component_, (System_Object*)frame__.stack1_9__, stack2_3__);
    frame__.stack2_2__ = frame__.stack1_8__;
    *Celeste_MirrorSurfaces___c___9__4_0_REF__ = frame__.stack2_2__;
IL_00bb:
    System_Collections_Generic_List_Component__Sort__System_Comparison_Component_(frame__.stack0_4__, frame__.stack1_8__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    frame__.stack1_3__ = *Celeste_GameplayBuffers_MirrorSources_REF__;
    frame__.stack1_10__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_3__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_11__, frame__.stack1_10__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    stack1_11__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_11__, stack1_11__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    frame__.stack2_4__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_1__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_1__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_1__ = NULL;
    stack7_0__ = val;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_12__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_4__, frame__.stack3_1__, frame__.stack4_1__, frame__.stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_4__ = frame__.components;
    stack0_13__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_4__);
    local5__ = stack0_13__;
    il2c_try(nest0, Celeste_MirrorSurfaces_BeforeRender_ExceptionFilter0__)
    {
        goto IL_0167;
    IL_011d:
        stack0_5__ = &local5__;
        frame__.stack0_14__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_5__);
        frame__.stack0_15__ = il2c_castclass(frame__.stack0_14__, Celeste_MirrorReflection);
        frame__.item = frame__.stack0_15__;
        frame__.stack0_15__ = frame__.item;
        frame__.stack0_16__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_15__);
        stack0_6__ = frame__.stack0_16__->Visible;
        if (stack0_6__ != false) goto IL_0142;
        frame__.stack0_15__ = frame__.item;
        stack0_6__ = frame__.stack0_15__->IgnoreEntityVisible;
        if (stack0_6__ == false) goto IL_0167;
    IL_0142:
        frame__.stack0_15__ = frame__.item;
        stack0_6__ = frame__.stack0_15__->Visible;
        if (stack0_6__ == false) goto IL_0167;
        frame__.stack0_15__ = frame__.item;
        stack1_1__ = 1;
        frame__.stack0_15__->IsRendering = (bool)stack1_1__;
        frame__.stack0_15__ = frame__.item;
        frame__.stack0_16__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_15__);
        frame__.stack0_16__->vptr0__->Render(frame__.stack0_16__);
        frame__.stack0_15__ = frame__.item;
        stack1_1__ = 0;
        frame__.stack0_15__->IsRendering = (bool)stack1_1__;
    IL_0167:
        stack0_5__ = &local5__;
        stack0_6__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_011d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local5__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0180);
    }
    il2c_end_try(nest0);
IL_0180:
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_12__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    frame__.stack1_3__ = *Celeste_GameplayBuffers_MirrorMasks_REF__;
    frame__.stack1_10__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_3__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_11__, frame__.stack1_10__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    stack1_11__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_11__, stack1_11__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    frame__.stack2_4__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    stack4_2__ = NULL;
    frame__.stack5_1__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_1__ = NULL;
    stack7_0__ = val;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_12__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_4__, frame__.stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_2__, frame__.stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_4__ = frame__.components2;
    stack0_13__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_4__);
    local5__ = stack0_13__;
    il2c_try(nest0, Celeste_MirrorSurfaces_BeforeRender_ExceptionFilter1__)
    {
        goto IL_020f;
    IL_01e3:
        stack0_5__ = &local5__;
        frame__.stack0_14__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_5__);
        frame__.stack0_17__ = il2c_castclass(frame__.stack0_14__, Celeste_MirrorSurface);
        frame__.item2 = frame__.stack0_17__;
        frame__.stack0_17__ = frame__.item2;
        stack0_6__ = frame__.stack0_17__->Visible;
        if (stack0_6__ == false) goto IL_020f;
        frame__.stack0_17__ = frame__.item2;
        frame__.stack0_18__ = frame__.stack0_17__->OnRender;
        if (frame__.stack0_18__ == NULL) goto IL_020f;
        frame__.stack0_17__ = frame__.item2;
        frame__.stack0_18__ = frame__.stack0_17__->OnRender;
        System_Action_Invoke(frame__.stack0_18__);
    IL_020f:
        stack0_5__ = &local5__;
        stack0_6__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_01e3;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local5__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0228);
    }
    il2c_end_try(nest0);
IL_0228:
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_12__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    frame__.stack1_12__ = this__;
    frame__.stack1_3__ = frame__.stack1_12__->target;
    frame__.stack1_10__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_3__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_11__, frame__.stack1_10__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    stack1_11__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_11__, stack1_11__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_11__);
    stack1_1__ = 1;
    frame__.stack2_5__ = *Celeste_GameplayBuffers_MirrorSources_REF__;
    frame__.stack2_6__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack2_5__);
    frame__.stack2_7__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_6__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_19__, stack1_1__, frame__.stack2_7__);
    frame__.stack0_20__ = *Celeste_GFX_FxMirrors_REF__;
    frame__.stack0_21__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_20__);
    frame__.stack1_2__ = Scan_string2573__;
    frame__.stack0_22__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_21__, frame__.stack1_2__);
    frame__.stack1_13__ = frame__.stack0_22__;
    if (frame__.stack1_13__ != NULL) goto IL_029e;
    goto IL_02ca;
IL_029e:
    stack1_4__ = 1.0f;
    frame__.stack2_5__ = *Celeste_GameplayBuffers_MirrorMasks_REF__;
    stack2_0__ = frame__.stack2_5__->Width;
    stack2_1__ = (float)stack2_0__;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack2_1__ = 1.0f;
    frame__.stack3_2__ = *Celeste_GameplayBuffers_MirrorMasks_REF__;
    stack3_0__ = frame__.stack3_2__->Height;
    stack3_3__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ / stack3_3__;
    memset(&stack1_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_14__, stack1_4__, stack2_1__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_22__, stack1_14__);
IL_02ca:
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    frame__.stack2_4__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    stack4_2__ = NULL;
    stack5_2__ = NULL;
    frame__.stack6_2__ = *Celeste_GFX_FxMirrors_REF__;
    stack7_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_12__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_4__, frame__.stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_2__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_2__, frame__.stack6_2__, stack7_1__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_3__ = *Celeste_GameplayBuffers_MirrorMasks_REF__;
    frame__.stack1_10__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_3__);
    frame__.stack1_15__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_10__;
    stack2_1__ = -32.0f;
    stack3_3__ = -32.0f;
    memset(&stack2_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_8__, stack2_1__, stack3_3__);
    stack3_4__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_12__, frame__.stack1_15__, stack2_8__, stack3_4__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MirrorSurfaces.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    Celeste_MirrorSurfaces* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
} Celeste_MirrorSurfaces_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurfaces_Render(Celeste_MirrorSurfaces* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hasReflections;
    if (stack0_1__ == false) goto IL_0039;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_MirrorSurfaces_FlooredCamera(frame__.stack0_0__);
    val = stack0_2__;
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->target;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_3__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_2__;
    stack2_0__ = val;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 0.5f;
    stack3_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_0__, stack4_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, frame__.stack1_3__, stack2_0__, stack3_0__);
IL_0039:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurfaces.FlooredCamera()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces_FlooredCamera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
} Celeste_MirrorSurfaces_FlooredCamera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_MirrorSurfaces_FlooredCamera(Celeste_MirrorSurfaces* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    double stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces_FlooredCamera_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    position = stack0_4__;
    stack0_5__ = &position;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    stack1_2__ = (double)stack1_1__;
    stack1_2__ = System_Math_Floor__System_Double(stack1_2__);
    stack1_3__ = (int32_t)stack1_2__;
    stack1_1__ = (float)stack1_3__;
    stack0_5__->X = stack1_1__;
    stack0_5__ = &position;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack1_2__ = (double)stack1_1__;
    stack1_2__ = System_Math_Floor__System_Double(stack1_2__);
    stack1_3__ = (int32_t)stack1_2__;
    stack1_1__ = (float)stack1_3__;
    stack0_5__->Y = stack1_1__;
    stack0_4__ = position;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MirrorSurfaces.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_MirrorSurfaces_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurfaces_Removed__Monocle_Scene(Celeste_MirrorSurfaces* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_MirrorSurfaces_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MirrorSurfaces.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_MirrorSurfaces_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurfaces_SceneEnd__Monocle_Scene(Celeste_MirrorSurfaces* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_MirrorSurfaces_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurfaces.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_MirrorSurfaces_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurfaces_Dispose(Celeste_MirrorSurfaces* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    stack0_2__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->target = (Monocle_VirtualRenderTarget*)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MirrorSurfaces_VTABLE_DECL__ Celeste_MirrorSurfaces_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_MirrorSurfaces_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_MirrorSurfaces_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_MirrorSurfaces_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MirrorSurfaces_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MirrorSurfaces, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MirrorSurfaces_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MirrorSurfaces, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MirrorSurfaces, "Celeste.MirrorSurfaces", IL2C_TYPE_REFERENCE, sizeof(Celeste_MirrorSurfaces), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MirrorSurfaces, target)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MirrorSurfaces, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MirrorSurfaces, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MirrorSurfaces

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MirrorSurfaces.<>c

extern Celeste_MirrorSurfaces___c** Celeste_MirrorSurfaces___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_MirrorSurfaces___c___9_REF__ (Celeste_MirrorSurfaces___c___9_HANDLER__())

extern System_Comparison_Component_** Celeste_MirrorSurfaces___c___9__4_0_HANDLER__(void);
/* public static */ #define Celeste_MirrorSurfaces___c___9__4_0_REF__ (Celeste_MirrorSurfaces___c___9__4_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MirrorSurfaces.<>c

static void Celeste_MirrorSurfaces___c__cctor(void);
extern /* public sealed */ void Celeste_MirrorSurfaces___c__ctor(Celeste_MirrorSurfaces___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MirrorSurfaces___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_MirrorSurfaces___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces___c* __9;
    System_Comparison_Component_* __9__4_0;
} Celeste_MirrorSurfaces___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MirrorSurfaces___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MirrorSurfaces___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_MirrorSurfaces___c_STATIC_FIELDS__, Celeste_MirrorSurfaces___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_MirrorSurfaces___c** Celeste_MirrorSurfaces___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MirrorSurfaces___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MirrorSurfaces___c__TryIntialize__();
    }
    return &Celeste_MirrorSurfaces___c_STATIC_FIELDS__.__9;
}

System_Comparison_Component_** Celeste_MirrorSurfaces___c___9__4_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MirrorSurfaces___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MirrorSurfaces___c__TryIntialize__();
    }
    return &Celeste_MirrorSurfaces___c_STATIC_FIELDS__.__9__4_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MirrorSurfaces.<>c

///////////////////////////////////////
// [3] Celeste.MirrorSurfaces.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces___c* stack0_0__;
} Celeste_MirrorSurfaces___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurfaces___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_MirrorSurfaces___c);
    Celeste_MirrorSurfaces___c__ctor(frame__.stack0_0__);
    Celeste_MirrorSurfaces___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurfaces.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurfaces___c* stack0_0__;
} Celeste_MirrorSurfaces___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurfaces___c__ctor(Celeste_MirrorSurfaces___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurfaces.<>c.<BeforeRender>b__4_0(Monocle.Component,Monocle.Component)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurfaces___c__BeforeRender_b__4_0__Monocle_Component_Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Component* stack1_0__;
    Monocle_Entity* stack1_1__;
} Celeste_MirrorSurfaces___c__BeforeRender_b__4_0__Monocle_Component_Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_MirrorSurfaces___c__BeforeRender_b__4_0__Monocle_Component_Monocle_Component(Celeste_MirrorSurfaces___c* this__, Monocle_Component* a, Monocle_Component* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurfaces___c__BeforeRender_b__4_0__Monocle_Component_Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    frame__.stack0_1__ = Monocle_Component_get_Entity(frame__.stack0_0__);
    stack0_2__ = Monocle_Entity_get_Depth(frame__.stack0_1__);
    frame__.stack1_0__ = a;
    frame__.stack1_1__ = Monocle_Component_get_Entity(frame__.stack1_0__);
    stack1_2__ = Monocle_Entity_get_Depth(frame__.stack1_1__);
    stack0_2__ = stack0_2__ - stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MirrorSurfaces___c, "Celeste.MirrorSurfaces+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_MirrorSurfaces___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
