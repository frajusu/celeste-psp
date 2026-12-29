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
// [9-1] Type: Celeste.DustEdges

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustEdges

extern /* private */ void Celeste_DustEdges_CreateTextures(Celeste_DustEdges* this__);
extern /* private */ void Celeste_DustEdges_Dispose(Celeste_DustEdges* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_DustEdges_FlooredCamera(Celeste_DustEdges* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DustEdges_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_DustEdges_DustGraphicEstabledCounter = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DustEdges__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DustEdges_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_DustEdges_DustGraphicEstabledCounter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DustEdges_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DustEdges__TryIntialize__();
    }
    return &Celeste_DustEdges_DustGraphicEstabledCounter;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustEdges

///////////////////////////////////////
// [3] Celeste.DustEdges..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustEdges* stack0_0__;
    Monocle_BitTag* stack1_0__;
    Celeste_DustEdges* stack1_2__;
    System_Action* stack1_3__;
    Celeste_BeforeRenderHook* stack1_4__;
    Monocle_BitTag* stack2_0__;
} Celeste_DustEdges__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges__ctor(Celeste_DustEdges* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_1__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    frame__.stack2_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_1__ = stack1_1__ | stack2_1__;
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -48;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_2__ = (intptr_t)Celeste_DustEdges_BeforeRender;
    frame__.stack1_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_2__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_4__, frame__.stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustEdges.CreateTextures()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_CreateTextures_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* array;
    Celeste_DustEdges* stack0_0__;
    Monocle_VirtualTexture* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_4__;
    System_String* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
    Celeste_DustEdges* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_4__;
    System_Random* stack2_1__;
} Celeste_DustEdges_CreateTextures_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges_CreateTextures(Celeste_DustEdges* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_3__;
    uintptr_t stack1_5__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges_CreateTextures_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string2567__;
    stack2_0__ = 128;
    stack3_0__ = 72;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_1__ = Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->DustNoiseFrom = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string2568__;
    stack2_0__ = 128;
    stack3_0__ = 72;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_1__ = Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->DustNoiseTo = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DustNoiseFrom;
    stack0_2__ = frame__.stack0_1__->Width;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->DustNoiseTo;
    stack1_3__ = frame__.stack1_1__->Height;
    stack0_2__ = stack0_2__ * stack1_3__;
    frame__.stack0_3__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_2__);
    frame__.stack0_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_3__;
    frame__.array = frame__.stack0_3__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0087;
IL_005e:
    frame__.stack0_3__ = frame__.array;
    stack1_3__ = i;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    stack3_1__ = 0.0f;
    stack4_1__ = 0.0f;
    stack5_0__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__, stack4_1__, stack5_0__);
    il2c_array_item(frame__.stack0_3__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_3__;
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_0087:
    stack0_2__ = i;
    frame__.stack1_4__ = frame__.array;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    if (stack0_2__ < stack1_3__) goto IL_005e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DustNoiseFrom;
    frame__.stack0_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_1__);
    frame__.stack1_4__ = frame__.array;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color(frame__.stack0_4__, frame__.stack1_4__);
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_00cb;
IL_00a2:
    frame__.stack0_3__ = frame__.array;
    stack1_3__ = j;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    stack3_1__ = 0.0f;
    stack4_1__ = 0.0f;
    stack5_0__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__, stack4_1__, stack5_0__);
    il2c_array_item(frame__.stack0_3__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_3__;
    stack0_2__ = j;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    j = stack0_2__;
IL_00cb:
    stack0_2__ = j;
    frame__.stack1_4__ = frame__.array;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    if (stack0_2__ < stack1_3__) goto IL_00a2;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DustNoiseTo;
    frame__.stack0_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_1__);
    frame__.stack1_4__ = frame__.array;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color(frame__.stack0_4__, frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustEdges.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* dustNoiseFrom;
    Celeste_DustEdges* stack0_0__;
    Monocle_VirtualTexture* stack0_2__;
    Celeste_DustEdges* stack1_0__;
    Monocle_VirtualTexture* stack1_2__;
    System_Random* stack1_4__;
    System_Random* stack2_1__;
} Celeste_DustEdges_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges_Update(Celeste_DustEdges* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_3__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->noiseEase;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->noiseEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->noiseEase;
    stack1_1__ = 1.0f;
    if (stack0_1__ != stack1_1__) goto IL_0078;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->DustNoiseFrom;
    frame__.dustNoiseFrom = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->DustNoiseTo;
    frame__.stack0_0__->DustNoiseFrom = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.dustNoiseFrom;
    frame__.stack0_0__->DustNoiseTo = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->noiseToPos;
    frame__.stack0_0__->noiseFromPos = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_4__);
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__);
    frame__.stack0_0__->noiseToPos = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->noiseEase = stack1_1__;
IL_0078:
    stack0_3__ = 0;
    *Celeste_DustEdges_DustGraphicEstabledCounter_REF__ = stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustEdges.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustEdges* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_DustEdges_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges_Removed__Monocle_Scene(Celeste_DustEdges* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_DustEdges_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustEdges.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustEdges* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_DustEdges_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges_SceneEnd__Monocle_Scene(Celeste_DustEdges* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_DustEdges_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustEdges.HandleGraphicsReset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_HandleGraphicsReset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustEdges* stack0_0__;
} Celeste_DustEdges_HandleGraphicsReset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges_HandleGraphicsReset(Celeste_DustEdges* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges_HandleGraphicsReset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_HandleGraphicsReset((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_DustEdges_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustEdges.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustEdges* stack0_0__;
    Monocle_VirtualTexture* stack0_1__;
} Celeste_DustEdges_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges_Dispose(Celeste_DustEdges* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DustNoiseFrom;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DustNoiseFrom;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DustNoiseTo;
    if (frame__.stack0_1__ == NULL) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DustNoiseTo;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0026:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustEdges.BeforeRender()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DustEdges_BeforeRender_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Component_* components;
    Celeste_DustEdge* dustEdge;
    Celeste_DustEdges* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Component_* stack0_3__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_6__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_7__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_8__;
    Monocle_Component* stack0_10__;
    Celeste_DustEdge* stack0_11__;
    Monocle_Entity* stack0_12__;
    System_Action* stack0_13__;
    Monocle_VirtualTexture* stack0_14__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_16__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_17__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_18__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_19__;
    System_Collections_Generic_List_Component_* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_3__;
    System_String* stack1_5__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_6__;
    Celeste_DustEdges* stack1_7__;
    Monocle_Scene* stack1_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack1_10__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_13__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_1__;
    Celeste_DustEdges* stack2_2__;
    Monocle_VirtualTexture* stack2_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_4__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_5__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack6_1__;
    Celeste_DustEdges* stack7_0__;
    Monocle_Scene* stack7_1__;
    Celeste_Level* stack7_2__;
    Monocle_Camera* stack7_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Component__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_9___type__;
    const Celeste_DustStyles_DustStyle* stack1_9___value_ptr__;
} Celeste_DustEdges_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges_BeforeRender(Celeste_DustEdges* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Component__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    System_Collections_Generic_List_Component__Enumerator* stack0_5__;
    System_Collections_Generic_List_Component__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    Microsoft_Xna_Framework_Vector2 stack0_15__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_4__;
    Celeste_DustStyles_DustStyle stack1_9__;
    memset(&stack1_9__, 0, sizeof stack1_9__);
    float stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack1_12__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    float stack2_7__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_1__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_4__;
    System_Nullable_Matrix_ stack7_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 40, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack1_9___value_ptr__ = &stack1_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetComponents_DustEdge_(frame__.stack0_2__);
    frame__.components = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.components;
    stack1_1__ = System_Collections_Generic_List_Component__get_Count(frame__.stack1_0__);
    stack2_0__ = 0;
    stack1_1__ = (int32_t)stack1_1__ > (int32_t)stack2_0__;
    frame__.stack0_0__->hasDust = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->hasDust;
    if (stack0_4__ != false) goto IL_0029;
    il2c_return_unlink(&frame__);
IL_0029:
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack0_7__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_6__);
    frame__.stack1_2__ = *Celeste_GameplayBuffers_TempA_REF__;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_2__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_7__, frame__.stack1_3__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack0_7__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_6__);
    stack1_4__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_4__);
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    frame__.stack2_1__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    frame__.stack7_0__ = this__;
    frame__.stack7_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack7_0__);
    frame__.stack7_2__ = il2c_isinst(frame__.stack7_1__, Celeste_Level);
    frame__.stack7_3__ = frame__.stack7_2__->Camera;
    stack7_4__ = Monocle_Camera_get_Matrix(frame__.stack7_3__);
    memset(&stack7_5__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_5__, stack7_4__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_8__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_1__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_5__);
    frame__.stack0_3__ = frame__.components;
    stack0_9__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_9__;
    il2c_try(nest0, Celeste_DustEdges_BeforeRender_ExceptionFilter0__)
    {
        goto IL_00c6;
    IL_0099:
        stack0_5__ = &local2__;
        frame__.stack0_10__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_5__);
        frame__.stack0_11__ = il2c_isinst(frame__.stack0_10__, Celeste_DustEdge);
        frame__.dustEdge = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.dustEdge;
        stack0_4__ = frame__.stack0_11__->Visible;
        if (stack0_4__ == false) goto IL_00c6;
        frame__.stack0_11__ = frame__.dustEdge;
        frame__.stack0_12__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_11__);
        stack0_4__ = frame__.stack0_12__->Visible;
        if (stack0_4__ == false) goto IL_00c6;
        frame__.stack0_11__ = frame__.dustEdge;
        frame__.stack0_13__ = frame__.stack0_11__->RenderDust;
        System_Action_Invoke(frame__.stack0_13__);
    IL_00c6:
        stack0_5__ = &local2__;
        stack0_4__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_5__);
        if (stack0_4__ != false) goto IL_0099;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local2__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00df);
    }
    il2c_end_try(nest0);
IL_00df:
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->DustNoiseFrom;
    if (frame__.stack0_14__ == NULL) goto IL_00fe;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->DustNoiseFrom;
    stack0_4__ = Monocle_VirtualTexture_get_IsDisposed(frame__.stack0_14__);
    if (stack0_4__ == false) goto IL_0104;
IL_00fe:
    frame__.stack0_0__ = this__;
    Celeste_DustEdges_CreateTextures(frame__.stack0_0__);
IL_0104:
    frame__.stack0_0__ = this__;
    stack0_15__ = Celeste_DustEdges_FlooredCamera(frame__.stack0_0__);
    val = stack0_15__;
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack0_7__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_6__);
    frame__.stack1_2__ = *Celeste_GameplayBuffers_ResortDust_REF__;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_2__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_7__, frame__.stack1_3__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack0_7__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_6__);
    stack1_4__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_4__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack0_7__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_6__);
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_7__);
    stack1_1__ = 1;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->DustNoiseFrom;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
    frame__.stack2_5__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_4__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_16__, stack1_1__, frame__.stack2_5__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack0_7__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_6__);
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_7__);
    stack1_1__ = 2;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->DustNoiseTo;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
    frame__.stack2_5__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_4__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_16__, stack1_1__, frame__.stack2_5__);
    frame__.stack0_17__ = *Celeste_GFX_FxDust_REF__;
    frame__.stack0_18__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_17__);
    frame__.stack1_5__ = Scan_string2569__;
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_18__, frame__.stack1_5__);
    frame__.stack1_6__ = frame__.stack0_19__;
    if (frame__.stack1_6__ != NULL) goto IL_019c;
    goto IL_01b1;
IL_019c:
    frame__.stack1_7__ = this__;
    frame__.stack1_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_7__);
    stack1_9__ = Celeste_DustStyles_Get__Monocle_Scene(frame__.stack1_8__);
    frame__.stack1_10__ = stack1_9__.EdgeColors;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Array__Microsoft_Xna_Framework_Vector3(frame__.stack0_19__, frame__.stack1_10__);
IL_01b1:
    frame__.stack0_17__ = *Celeste_GFX_FxDust_REF__;
    frame__.stack0_18__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_17__);
    frame__.stack1_5__ = Scan_string2570__;
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_18__, frame__.stack1_5__);
    frame__.stack1_6__ = frame__.stack0_19__;
    if (frame__.stack1_6__ != NULL) goto IL_01cb;
    goto IL_01d6;
IL_01cb:
    frame__.stack1_7__ = this__;
    stack1_11__ = frame__.stack1_7__->noiseEase;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_19__, stack1_11__);
IL_01d6:
    frame__.stack0_17__ = *Celeste_GFX_FxDust_REF__;
    frame__.stack0_18__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_17__);
    frame__.stack1_5__ = Scan_string2571__;
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_18__, frame__.stack1_5__);
    frame__.stack1_6__ = frame__.stack0_19__;
    if (frame__.stack1_6__ != NULL) goto IL_01f0;
    goto IL_021d;
IL_01f0:
    frame__.stack1_7__ = this__;
    stack1_12__ = frame__.stack1_7__->noiseFromPos;
    stack2_6__ = val;
    stack2_7__ = stack2_6__.X;
    stack3_1__ = 320.0f;
    stack2_7__ = stack2_7__ / stack3_1__;
    stack3_2__ = val;
    stack3_1__ = stack3_2__.Y;
    stack4_1__ = 180.0f;
    stack3_1__ = stack3_1__ / stack4_1__;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_7__, stack3_1__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_6__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_19__, stack1_12__);
IL_021d:
    frame__.stack0_17__ = *Celeste_GFX_FxDust_REF__;
    frame__.stack0_18__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_17__);
    frame__.stack1_5__ = Scan_string2572__;
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_18__, frame__.stack1_5__);
    frame__.stack1_6__ = frame__.stack0_19__;
    if (frame__.stack1_6__ != NULL) goto IL_0237;
    goto IL_0264;
IL_0237:
    frame__.stack1_7__ = this__;
    stack1_12__ = frame__.stack1_7__->noiseToPos;
    stack2_6__ = val;
    stack2_7__ = stack2_6__.X;
    stack3_1__ = 320.0f;
    stack2_7__ = stack2_7__ / stack3_1__;
    stack3_2__ = val;
    stack3_1__ = stack3_2__.Y;
    stack4_1__ = 180.0f;
    stack3_1__ = stack3_1__ / stack4_1__;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_7__, stack3_1__);
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_12__, stack2_6__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_19__, stack1_12__);
IL_0264:
    frame__.stack0_17__ = *Celeste_GFX_FxDust_REF__;
    frame__.stack0_18__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_17__);
    frame__.stack1_5__ = Scan_string2573__;
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_18__, frame__.stack1_5__);
    frame__.stack1_6__ = frame__.stack0_19__;
    if (frame__.stack1_6__ != NULL) goto IL_027e;
    goto IL_0292;
IL_027e:
    stack1_11__ = 0.003125f;
    stack2_7__ = 0.0055555557f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_11__, stack2_7__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_19__, stack1_12__);
IL_0292:
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    frame__.stack2_1__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    frame__.stack6_1__ = *Celeste_GFX_FxDust_REF__;
    stack7_4__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    memset(&stack7_5__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_5__, stack7_4__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_8__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_1__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, frame__.stack6_1__, stack7_5__);
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Celeste_GameplayBuffers_TempA_REF__;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_2__);
    frame__.stack1_13__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_3__;
    stack2_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, frame__.stack1_13__, stack2_6__, stack3_3__);
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustEdges.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustEdges* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    Monocle_VirtualRenderTarget* stack1_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
} Celeste_DustEdges_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustEdges_Render(Celeste_DustEdges* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustEdges_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hasDust;
    if (stack0_1__ == false) goto IL_002e;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_DustEdges_FlooredCamera(frame__.stack0_0__);
    val = stack0_2__;
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = *Celeste_GameplayBuffers_ResortDust_REF__;
    frame__.stack1_1__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_0__);
    frame__.stack1_2__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_1__;
    stack2_0__ = val;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, frame__.stack1_2__, stack2_0__, stack3_0__);
IL_002e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustEdges.FlooredCamera()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustEdges_FlooredCamera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustEdges* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
} Celeste_DustEdges_FlooredCamera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_DustEdges_FlooredCamera(Celeste_DustEdges* this__)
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

    Celeste_DustEdges_FlooredCamera_EXECUTION_FRAME__ frame__ =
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

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DustEdges_VTABLE_DECL__ Celeste_DustEdges_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Celeste_DustEdges_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_DustEdges_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_DustEdges_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DustEdges_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DustEdges_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DustEdges_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustEdges, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DustEdges_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustEdges, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustEdges, "Celeste.DustEdges", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustEdges), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustEdges, Microsoft_Xna_Framework_Vector2, noiseFromPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustEdges, Microsoft_Xna_Framework_Vector2, noiseToPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustEdges, DustNoiseFrom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustEdges, DustNoiseTo)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustEdges, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustEdges, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
