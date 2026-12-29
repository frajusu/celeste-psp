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
// [9-1] Type: Celeste.GlassBlockBg

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GlassBlockBg

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_GlassBlockBg_starColors_HANDLER__(void);
/* private static readonly */ #define Celeste_GlassBlockBg_starColors_REF__ (Celeste_GlassBlockBg_starColors_HANDLER__())

extern int32_t* Celeste_GlassBlockBg_StarCount_HANDLER__(void);
/* private const */ #define Celeste_GlassBlockBg_StarCount_REF__ (Celeste_GlassBlockBg_StarCount_HANDLER__())

extern int32_t* Celeste_GlassBlockBg_RayCount_HANDLER__(void);
/* private const */ #define Celeste_GlassBlockBg_RayCount_REF__ (Celeste_GlassBlockBg_RayCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GlassBlockBg

extern /* private */ void Celeste_GlassBlockBg_BeforeRender(Celeste_GlassBlockBg* this__);
extern /* private */ void Celeste_GlassBlockBg_OnDisplacementRender(Celeste_GlassBlockBg* this__);
extern /* private */ void Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF(Celeste_GlassBlockBg* this__, Microsoft_Xna_Framework_Vector2 position, int32_t* vertex, Celeste_GlassBlockBg_Ray* ray);
extern /* private */ void Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Celeste_GlassBlockBg* this__, int32_t* vertex, Microsoft_Xna_Framework_Vector2 v0, Microsoft_Xna_Framework_Vector2 v1, Microsoft_Xna_Framework_Vector2 v2, Microsoft_Xna_Framework_Vector2 v3, Microsoft_Xna_Framework_Color c0, Microsoft_Xna_Framework_Color c1, Microsoft_Xna_Framework_Color c2, Microsoft_Xna_Framework_Color c3);
extern /* private */ float Celeste_GlassBlockBg_Mod__System_Single_System_Single(Celeste_GlassBlockBg* this__, float x, float m);
static void Celeste_GlassBlockBg__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_GlassBlockBg_TYPE_INITIALIZER_INFORMATION__ = {
    0, 0 };

static struct Celeste_GlassBlockBg_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* starColors;
} Celeste_GlassBlockBg_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_GlassBlockBg_StarCount = 0;
static int32_t Celeste_GlassBlockBg_RayCount = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_GlassBlockBg__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_GlassBlockBg_TYPE_INITIALIZER_INFORMATION__, &Celeste_GlassBlockBg_STATIC_FIELDS__, Celeste_GlassBlockBg__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_GlassBlockBg_starColors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GlassBlockBg_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GlassBlockBg__TryIntialize__();
    }
    return &Celeste_GlassBlockBg_STATIC_FIELDS__.starColors;
}

int32_t* Celeste_GlassBlockBg_StarCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GlassBlockBg_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GlassBlockBg__TryIntialize__();
    }
    return &Celeste_GlassBlockBg_StarCount;
}

int32_t* Celeste_GlassBlockBg_RayCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GlassBlockBg_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GlassBlockBg__TryIntialize__();
    }
    return &Celeste_GlassBlockBg_RayCount;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GlassBlockBg

///////////////////////////////////////
// [3] Celeste.GlassBlockBg..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Celeste_GlassBlockBg* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    il2c_arraytype(Celeste_GlassBlockBg_Star)* stack0_4__;
    il2c_arraytype(Celeste_GlassBlockBg_Ray)* stack0_7__;
    il2c_arraytype(Celeste_GlassBlockBg_Star)* stack1_1__;
    il2c_arraytype(Celeste_GlassBlockBg_Ray)* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_3__;
    System_String* stack1_6__;
    Monocle_BitTag* stack1_8__;
    Celeste_GlassBlockBg* stack1_9__;
    System_Action* stack1_10__;
    Celeste_BeforeRenderHook* stack1_11__;
    Celeste_DisplacementRenderHook* stack1_12__;
    System_Random* stack1_14__;
    Monocle_MTexture* stack1_15__;
    System_Collections_Generic_List_MTexture_* stack2_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_4__;
    System_Random* stack2_5__;
} Celeste_GlassBlockBg__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg__ctor(Celeste_GlassBlockBg* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_GlassBlockBg_Star* stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Celeste_GlassBlockBg_Ray* stack0_8__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Color stack1_7__;
    uintptr_t stack1_13__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 100;
    frame__.stack1_1__ = il2c_new_array(Celeste_GlassBlockBg_Star, stack1_0__);
    frame__.stack0_0__->stars = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 50;
    frame__.stack1_2__ = il2c_new_array(Celeste_GlassBlockBg_Ray, stack1_0__);
    frame__.stack0_0__->rays = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2700;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_3__;
    frame__.stack0_0__->verts = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = -5.0f;
    stack2_0__ = -8.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack1_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_5__);
    frame__.stack0_0__->rayNormal = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string2880__;
    stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_6__);
    frame__.stack0_0__->bgColor = stack1_7__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_8__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack2_1__ = (intptr_t)Celeste_GlassBlockBg_BeforeRender;
    frame__.stack1_10__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_9__, stack2_1__);
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_11__, frame__.stack1_10__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack2_1__ = (intptr_t)Celeste_GlassBlockBg_OnDisplacementRender;
    frame__.stack1_10__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_9__, stack2_1__);
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderHook);
    Celeste_DisplacementRenderHook__ctor__System_Action(frame__.stack1_12__, frame__.stack1_10__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -9990;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string2881__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_6__);
    frame__.atlasSubtextures = frame__.stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0175;
IL_00bf:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_GlassBlockBg_Star, stack1_0__);
    stack0_6__ = &stack0_5__->Position;
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 320;
    stack1_0__ = frame__.stack1_14__->vptr0__->Next__System_Int32(frame__.stack1_14__, stack2_2__);
    stack1_4__ = (float)stack1_0__;
    stack0_6__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_GlassBlockBg_Star, stack1_0__);
    stack0_6__ = &stack0_5__->Position;
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 180;
    stack1_0__ = frame__.stack1_14__->vptr0__->Next__System_Int32(frame__.stack1_14__, stack2_2__);
    stack1_4__ = (float)stack1_0__;
    stack0_6__->Y = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_GlassBlockBg_Star, stack1_0__);
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = frame__.atlasSubtextures;
    frame__.stack1_15__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_14__, frame__.stack2_3__);
    stack0_5__->Texture = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_GlassBlockBg_Star, stack1_0__);
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = *Celeste_GlassBlockBg_starColors_REF__;
    stack1_7__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack1_14__, frame__.stack2_4__);
    stack0_5__->Color = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_GlassBlockBg_Star, stack1_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.05f;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_5__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_0__);
    stack0_5__->Scroll = stack1_5__;
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0175:
    stack0_3__ = i;
    frame__.stack1_9__ = this__;
    frame__.stack1_1__ = frame__.stack1_9__->stars;
    stack1_13__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_13__;
    if (stack0_3__ < stack1_0__) goto IL_00bf;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0253;
IL_018a:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->rays;
    stack1_0__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_GlassBlockBg_Ray, stack1_0__);
    stack0_6__ = &stack0_8__->Position;
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 320;
    stack1_0__ = frame__.stack1_14__->vptr0__->Next__System_Int32(frame__.stack1_14__, stack2_2__);
    stack1_4__ = (float)stack1_0__;
    stack0_6__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->rays;
    stack1_0__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_GlassBlockBg_Ray, stack1_0__);
    stack0_6__ = &stack0_8__->Position;
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 180;
    stack1_0__ = frame__.stack1_14__->vptr0__->Next__System_Int32(frame__.stack1_14__, stack2_2__);
    stack1_4__ = (float)stack1_0__;
    stack0_6__->Y = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->rays;
    stack1_0__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_GlassBlockBg_Ray, stack1_0__);
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 4.0f;
    stack3_0__ = 16.0f;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_14__, stack2_0__, stack3_0__);
    stack0_8__->Width = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->rays;
    stack1_0__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_GlassBlockBg_Ray, stack1_0__);
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 48;
    stack3_1__ = 96;
    stack4_0__ = 128;
    stack1_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32(frame__.stack1_14__, stack2_2__, stack3_1__, stack4_0__);
    stack1_4__ = (float)stack1_0__;
    stack0_8__->Length = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->rays;
    stack1_0__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_GlassBlockBg_Ray, stack1_0__);
    stack1_7__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.2f;
    stack4_1__ = 0.4f;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_5__, stack3_0__, stack4_1__);
    stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_0__);
    stack0_8__->Color = stack1_7__;
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_0253:
    stack0_3__ = j;
    frame__.stack1_9__ = this__;
    frame__.stack1_2__ = frame__.stack1_9__->rays;
    stack1_13__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_13__;
    if (stack0_3__ < stack1_0__) goto IL_018a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlockBg.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* entities;
    Monocle_Camera* camera;
    Monocle_MTexture* texture;
    Celeste_GlassBlockBg* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Celeste_Level* stack0_5__;
    Monocle_Camera* stack0_6__;
    Monocle_VirtualRenderTarget* stack0_8__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_9__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_10__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_11__;
    il2c_arraytype(Celeste_GlassBlockBg_Star)* stack0_13__;
    Monocle_MTexture* stack0_15__;
    System_Collections_Generic_List_Entity_* stack1_0__;
    System_String* stack1_2__;
    Monocle_VirtualRenderTarget* stack1_3__;
    Celeste_GlassBlockBg* stack1_4__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_5__;
    il2c_arraytype(Celeste_GlassBlockBg_Star)* stack1_8__;
    il2c_arraytype(Celeste_GlassBlockBg_Ray)* stack1_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_12__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_1__;
    Celeste_GlassBlockBg* stack2_3__;
    il2c_arraytype(Celeste_GlassBlockBg_Star)* stack2_4__;
    il2c_arraytype(Celeste_GlassBlockBg_Ray)* stack2_8__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    Monocle_Camera* stack3_2__;
    Celeste_GlassBlockBg* stack3_6__;
    il2c_arraytype(Celeste_GlassBlockBg_Ray)* stack3_7__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_1__;
} Celeste_GlassBlockBg_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg_BeforeRender(Celeste_GlassBlockBg* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t vertex = 0;
    bool local6__ = false;
    int32_t i = 0;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Vector2 scroll;
    memset(&scroll, 0x00, sizeof scroll);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_12__;
    Celeste_GlassBlockBg_Star* stack0_14__;
    Microsoft_Xna_Framework_Color stack0_16__;
    Microsoft_Xna_Framework_Vector2 stack0_17__;
    float stack0_18__;
    Microsoft_Xna_Framework_Matrix stack0_19__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_6__;
    float stack1_7__;
    uintptr_t stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    int32_t stack2_0__;
    float stack2_2__;
    Celeste_GlassBlockBg_Star* stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    Celeste_GlassBlockBg_Ray* stack2_9__;
    int32_t* stack2_10__;
    int32_t stack3_0__;
    float stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    untyped_ptr stack3_5__;
    Celeste_GlassBlockBg_Ray* stack3_8__;
    int32_t stack4_0__;
    float stack4_2__;
    untyped_ptr stack4_3__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_2__;
    float stack5_3__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 33 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_GlassBlock_(frame__.stack0_2__);
    frame__.entities = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.entities;
    stack1_1__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_0__);
    stack2_0__ = 0;
    stack1_1__ = (int32_t)stack1_1__ > (int32_t)stack2_0__;
    stack2_0__ = stack1_1__;
    local6__ = (bool)stack2_0__;
    frame__.stack0_0__->hasBlocks = (bool)stack1_1__;
    stack0_4__ = local6__;
    if (stack0_4__ != false) goto IL_0028;
    il2c_return_unlink(&frame__);
IL_0028:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->Camera;
    frame__.camera = frame__.stack0_6__;
    stack0_7__ = 320;
    num = stack0_7__;
    stack0_7__ = 180;
    num2 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->starsTarget;
    if (frame__.stack0_8__ != NULL) goto IL_006a;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string2882__;
    stack2_0__ = 320;
    stack3_0__ = 180;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_3__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_2__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->starsTarget = frame__.stack1_3__;
IL_006a:
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->starsTarget;
    frame__.stack1_5__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_3__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_10__, frame__.stack1_5__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_6__);
    frame__.stack0_11__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    frame__.stack2_1__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_1__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_1__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_1__ = NULL;
    stack7_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_11__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_1__, frame__.stack3_1__, frame__.stack4_1__, frame__.stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    stack0_12__ = &val;
    memset(stack0_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_12__ = &val;
    stack1_7__ = 8.0f;
    stack2_2__ = 8.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_12__, stack1_7__, stack2_2__);
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0272;
IL_00e3:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->stars;
    stack1_1__ = i;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_13__, Celeste_GlassBlockBg_Star, stack1_1__);
    frame__.stack0_15__ = stack0_14__->Texture;
    frame__.texture = frame__.stack0_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->stars;
    stack1_1__ = i;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_13__, Celeste_GlassBlockBg_Star, stack1_1__);
    stack0_16__ = stack0_14__->Color;
    color = stack0_16__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->stars;
    stack1_1__ = i;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_13__, Celeste_GlassBlockBg_Star, stack1_1__);
    stack0_17__ = stack0_14__->Scroll;
    scroll = stack0_17__;
    stack0_12__ = &val2;
    memset(stack0_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_12__ = &val2;
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->stars;
    stack3_0__ = i;
    stack2_5__ = il2c_array_itemptr(frame__.stack2_4__, Celeste_GlassBlockBg_Star, stack3_0__);
    stack2_6__ = &stack2_5__->Position;
    stack2_2__ = stack2_6__->X;
    frame__.stack3_2__ = frame__.camera;
    stack3_3__ = Monocle_Camera_get_X(frame__.stack3_2__);
    stack4_2__ = 1.0f;
    stack5_2__ = scroll;
    stack5_3__ = stack5_2__.X;
    stack4_2__ = stack4_2__ - stack5_3__;
    stack3_3__ = stack3_3__ * stack4_2__;
    stack2_2__ = stack2_2__ - stack3_3__;
    stack3_0__ = num;
    stack3_3__ = (float)stack3_0__;
    stack1_7__ = Celeste_GlassBlockBg_Mod__System_Single_System_Single(frame__.stack1_4__, stack2_2__, stack3_3__);
    stack0_12__->X = stack1_7__;
    stack0_12__ = &val2;
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->stars;
    stack3_0__ = i;
    stack2_5__ = il2c_array_itemptr(frame__.stack2_4__, Celeste_GlassBlockBg_Star, stack3_0__);
    stack2_6__ = &stack2_5__->Position;
    stack2_2__ = stack2_6__->Y;
    frame__.stack3_2__ = frame__.camera;
    stack3_3__ = Monocle_Camera_get_Y(frame__.stack3_2__);
    stack4_2__ = 1.0f;
    stack5_2__ = scroll;
    stack5_3__ = stack5_2__.Y;
    stack4_2__ = stack4_2__ - stack5_3__;
    stack3_3__ = stack3_3__ * stack4_2__;
    stack2_2__ = stack2_2__ - stack3_3__;
    stack3_0__ = num2;
    stack3_3__ = (float)stack3_0__;
    stack1_7__ = Celeste_GlassBlockBg_Mod__System_Single_System_Single(frame__.stack1_4__, stack2_2__, stack3_3__);
    stack0_12__->Y = stack1_7__;
    frame__.stack0_15__ = frame__.texture;
    stack1_10__ = val2;
    stack2_7__ = val;
    stack3_4__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_15__, stack1_10__, stack2_7__, stack3_4__);
    stack0_17__ = val2;
    stack0_18__ = stack0_17__.X;
    stack1_10__ = val;
    stack1_7__ = stack1_10__.X;
    if (!(stack0_18__ < stack1_7__)) goto IL_01da;
    frame__.stack0_15__ = frame__.texture;
    stack1_10__ = val2;
    stack2_0__ = num;
    stack2_2__ = (float)stack2_0__;
    stack3_3__ = 0.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_2__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    stack2_7__ = val;
    stack3_4__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_15__, stack1_10__, stack2_7__, stack3_4__);
    goto IL_020b;
IL_01da:
    stack0_17__ = val2;
    stack0_18__ = stack0_17__.X;
    stack1_1__ = num;
    stack1_7__ = (float)stack1_1__;
    stack2_7__ = val;
    stack2_2__ = stack2_7__.X;
    stack1_7__ = stack1_7__ - stack2_2__;
    if (!(stack0_18__ > stack1_7__)) goto IL_020b;
    frame__.stack0_15__ = frame__.texture;
    stack1_10__ = val2;
    stack2_0__ = num;
    stack2_2__ = (float)stack2_0__;
    stack3_3__ = 0.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_2__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    stack2_7__ = val;
    stack3_4__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_15__, stack1_10__, stack2_7__, stack3_4__);
IL_020b:
    stack0_17__ = val2;
    stack0_18__ = stack0_17__.Y;
    stack1_10__ = val;
    stack1_7__ = stack1_10__.Y;
    if (!(stack0_18__ < stack1_7__)) goto IL_023b;
    frame__.stack0_15__ = frame__.texture;
    stack1_10__ = val2;
    stack2_2__ = 0.0f;
    stack3_0__ = num2;
    stack3_3__ = (float)stack3_0__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_2__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    stack2_7__ = val;
    stack3_4__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_15__, stack1_10__, stack2_7__, stack3_4__);
    goto IL_026c;
IL_023b:
    stack0_17__ = val2;
    stack0_18__ = stack0_17__.Y;
    stack1_1__ = num2;
    stack1_7__ = (float)stack1_1__;
    stack2_7__ = val;
    stack2_2__ = stack2_7__.Y;
    stack1_7__ = stack1_7__ - stack2_2__;
    if (!(stack0_18__ > stack1_7__)) goto IL_026c;
    frame__.stack0_15__ = frame__.texture;
    stack1_10__ = val2;
    stack2_2__ = 0.0f;
    stack3_0__ = num2;
    stack3_3__ = (float)stack3_0__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_2__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    stack2_7__ = val;
    stack3_4__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_15__, stack1_10__, stack2_7__, stack3_4__);
IL_026c:
    stack0_7__ = i;
    stack1_1__ = 1;
    stack0_7__ = stack0_7__ + stack1_1__;
    i = stack0_7__;
IL_0272:
    stack0_7__ = i;
    frame__.stack1_4__ = this__;
    frame__.stack1_8__ = frame__.stack1_4__->stars;
    stack1_9__ = (uintptr_t)frame__.stack1_8__->Length;
    stack1_1__ = (int32_t)stack1_9__;
    if (stack0_7__ < stack1_1__) goto IL_00e3;
    frame__.stack0_11__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_11__);
    stack0_7__ = 0;
    vertex = stack0_7__;
    stack0_7__ = 0;
    j = stack0_7__;
    goto IL_03fd;
IL_0296:
    stack0_12__ = &val3;
    memset(stack0_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_12__ = &val3;
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack2_8__ = frame__.stack2_3__->rays;
    stack3_0__ = j;
    stack2_9__ = il2c_array_itemptr(frame__.stack2_8__, Celeste_GlassBlockBg_Ray, stack3_0__);
    stack2_6__ = &stack2_9__->Position;
    stack2_2__ = stack2_6__->X;
    frame__.stack3_2__ = frame__.camera;
    stack3_3__ = Monocle_Camera_get_X(frame__.stack3_2__);
    stack4_2__ = 0.9f;
    stack3_3__ = stack3_3__ * stack4_2__;
    stack2_2__ = stack2_2__ - stack3_3__;
    stack3_0__ = num;
    stack3_3__ = (float)stack3_0__;
    stack1_7__ = Celeste_GlassBlockBg_Mod__System_Single_System_Single(frame__.stack1_4__, stack2_2__, stack3_3__);
    stack0_12__->X = stack1_7__;
    stack0_12__ = &val3;
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack2_8__ = frame__.stack2_3__->rays;
    stack3_0__ = j;
    stack2_9__ = il2c_array_itemptr(frame__.stack2_8__, Celeste_GlassBlockBg_Ray, stack3_0__);
    stack2_6__ = &stack2_9__->Position;
    stack2_2__ = stack2_6__->Y;
    frame__.stack3_2__ = frame__.camera;
    stack3_3__ = Monocle_Camera_get_Y(frame__.stack3_2__);
    stack4_2__ = 0.9f;
    stack3_3__ = stack3_3__ * stack4_2__;
    stack2_2__ = stack2_2__ - stack3_3__;
    stack3_0__ = num2;
    stack3_3__ = (float)stack3_0__;
    stack1_7__ = Celeste_GlassBlockBg_Mod__System_Single_System_Single(frame__.stack1_4__, stack2_2__, stack3_3__);
    stack0_12__->Y = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_10__ = val3;
    stack2_10__ = &vertex;
    frame__.stack3_6__ = this__;
    frame__.stack3_7__ = frame__.stack3_6__->rays;
    stack4_0__ = j;
    stack3_8__ = il2c_array_itemptr(frame__.stack3_7__, Celeste_GlassBlockBg_Ray, stack4_0__);
    Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF(frame__.stack0_0__, stack1_10__, stack2_10__, stack3_8__);
    stack0_17__ = val3;
    stack0_18__ = stack0_17__.X;
    stack1_7__ = 64.0f;
    if (!(stack0_18__ < stack1_7__)) goto IL_0353;
    frame__.stack0_0__ = this__;
    stack1_10__ = val3;
    stack2_0__ = num;
    stack2_2__ = (float)stack2_0__;
    stack3_3__ = 0.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_2__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    stack2_10__ = &vertex;
    frame__.stack3_6__ = this__;
    frame__.stack3_7__ = frame__.stack3_6__->rays;
    stack4_0__ = j;
    stack3_8__ = il2c_array_itemptr(frame__.stack3_7__, Celeste_GlassBlockBg_Ray, stack4_0__);
    Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF(frame__.stack0_0__, stack1_10__, stack2_10__, stack3_8__);
    goto IL_0389;
IL_0353:
    stack0_17__ = val3;
    stack0_18__ = stack0_17__.X;
    stack1_1__ = num;
    stack2_0__ = 64;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_7__ = (float)stack1_1__;
    if (!(stack0_18__ > stack1_7__)) goto IL_0389;
    frame__.stack0_0__ = this__;
    stack1_10__ = val3;
    stack2_0__ = num;
    stack2_2__ = (float)stack2_0__;
    stack3_3__ = 0.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_2__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    stack2_10__ = &vertex;
    frame__.stack3_6__ = this__;
    frame__.stack3_7__ = frame__.stack3_6__->rays;
    stack4_0__ = j;
    stack3_8__ = il2c_array_itemptr(frame__.stack3_7__, Celeste_GlassBlockBg_Ray, stack4_0__);
    Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF(frame__.stack0_0__, stack1_10__, stack2_10__, stack3_8__);
IL_0389:
    stack0_17__ = val3;
    stack0_18__ = stack0_17__.Y;
    stack1_7__ = 64.0f;
    if (!(stack0_18__ < stack1_7__)) goto IL_03c1;
    frame__.stack0_0__ = this__;
    stack1_10__ = val3;
    stack2_2__ = 0.0f;
    stack3_0__ = num2;
    stack3_3__ = (float)stack3_0__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_2__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    stack2_10__ = &vertex;
    frame__.stack3_6__ = this__;
    frame__.stack3_7__ = frame__.stack3_6__->rays;
    stack4_0__ = j;
    stack3_8__ = il2c_array_itemptr(frame__.stack3_7__, Celeste_GlassBlockBg_Ray, stack4_0__);
    Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF(frame__.stack0_0__, stack1_10__, stack2_10__, stack3_8__);
    goto IL_03f7;
IL_03c1:
    stack0_17__ = val3;
    stack0_18__ = stack0_17__.Y;
    stack1_1__ = num2;
    stack2_0__ = 64;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_7__ = (float)stack1_1__;
    if (!(stack0_18__ > stack1_7__)) goto IL_03f7;
    frame__.stack0_0__ = this__;
    stack1_10__ = val3;
    stack2_2__ = 0.0f;
    stack3_0__ = num2;
    stack3_3__ = (float)stack3_0__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_2__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    stack2_10__ = &vertex;
    frame__.stack3_6__ = this__;
    frame__.stack3_7__ = frame__.stack3_6__->rays;
    stack4_0__ = j;
    stack3_8__ = il2c_array_itemptr(frame__.stack3_7__, Celeste_GlassBlockBg_Ray, stack4_0__);
    Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF(frame__.stack0_0__, stack1_10__, stack2_10__, stack3_8__);
IL_03f7:
    stack0_7__ = j;
    stack1_1__ = 1;
    stack0_7__ = stack0_7__ + stack1_1__;
    j = stack0_7__;
IL_03fd:
    stack0_7__ = j;
    frame__.stack1_4__ = this__;
    frame__.stack1_11__ = frame__.stack1_4__->rays;
    stack1_9__ = (uintptr_t)frame__.stack1_11__->Length;
    stack1_1__ = (int32_t)stack1_9__;
    if (stack0_7__ < stack1_1__) goto IL_0296;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->beamsTarget;
    if (frame__.stack0_8__ != NULL) goto IL_0431;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string2883__;
    stack2_0__ = 320;
    stack3_0__ = 180;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_3__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_2__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->beamsTarget = frame__.stack1_3__;
IL_0431:
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->beamsTarget;
    frame__.stack1_5__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_3__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_10__, frame__.stack1_5__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_6__);
    stack0_19__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_4__ = this__;
    frame__.stack1_12__ = frame__.stack1_4__->verts;
    stack2_0__ = vertex;
    stack3_5__ = NULL;
    stack4_3__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_19__, frame__.stack1_12__, stack2_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_5__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlockBg.OnDisplacementRender()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_GlassBlockBg_OnDisplacementRender_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg_OnDisplacementRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Celeste_GlassBlockBg* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Monocle_Entity* stack1_0__;
    Monocle_Entity* stack2_0__;
    Monocle_Entity* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_GlassBlockBg_OnDisplacementRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg_OnDisplacementRender(Celeste_GlassBlockBg* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    float stack0_8__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg_OnDisplacementRender_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_GlassBlock_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_GlassBlockBg_OnDisplacementRender_ExceptionFilter0__)
    {
        goto IL_0056;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.entity = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.entity;
        stack0_8__ = Monocle_Entity_get_X(frame__.stack0_7__);
        frame__.stack1_0__ = frame__.entity;
        stack1_1__ = Monocle_Entity_get_Y(frame__.stack1_0__);
        frame__.stack2_0__ = frame__.entity;
        stack2_1__ = Monocle_Entity_get_Width(frame__.stack2_0__);
        frame__.stack3_0__ = frame__.entity;
        stack3_1__ = Monocle_Entity_get_Height(frame__.stack3_0__);
        stack4_0__ = 0.5f;
        stack5_0__ = 0.5f;
        stack6_0__ = 0.2f;
        stack7_0__ = 1.0f;
        memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
        Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    IL_0056:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_006f);
    }
    il2c_end_try(nest0);
IL_006f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlockBg.DrawRay(Microsoft.Xna.Framework.Vector2,System.Int32&,Celeste.GlassBlockBg.Ray&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlockBg* stack0_4__;
    Celeste_GlassBlockBg* stack1_0__;
} Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF(Celeste_GlassBlockBg* this__, Microsoft_Xna_Framework_Vector2 position, int32_t* vertex, Celeste_GlassBlockBg_Ray* ray)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 v;
    memset(&v, 0x00, sizeof v);
    Microsoft_Xna_Framework_Vector2 v2;
    memset(&v2, 0x00, sizeof v2);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);
    Microsoft_Xna_Framework_Vector2 v3;
    memset(&v3, 0x00, sizeof v3);
    Microsoft_Xna_Framework_Vector2 v4;
    memset(&v4, 0x00, sizeof v4);
    Microsoft_Xna_Framework_Color transparent;
    memset(&transparent, 0x00, sizeof transparent);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    Celeste_GlassBlockBg_Ray* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Celeste_GlassBlockBg_Ray* stack1_4__;
    int32_t* stack1_5__;
    Celeste_GlassBlockBg_Ray* stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;
    Microsoft_Xna_Framework_Color stack7_0__;
    Microsoft_Xna_Framework_Color stack8_0__;
    Microsoft_Xna_Framework_Color stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg_DrawRay__Microsoft_Xna_Framework_Vector2_System_Int32_REF_Celeste_GlassBlockBg_Ray_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->rayNormal;
    stack1_2__ = stack1_1__->Y;
    stack0_0__ = stack0_0__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->rayNormal;
    stack1_2__ = stack1_1__->X;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->rayNormal;
    stack2_0__ = ray;
    stack2_1__ = stack2_0__->Width;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    stack2_1__ = 0.5f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    val2 = stack1_3__;
    stack1_3__ = stack0_1__;
    stack2_0__ = ray;
    stack2_1__ = stack2_0__->Length;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    stack2_1__ = 0.25f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    stack2_1__ = 0.5f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    val3 = stack1_3__;
    stack1_4__ = ray;
    stack1_2__ = stack1_4__->Length;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    val4 = stack0_1__;
    stack0_1__ = position;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val4;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    v = stack0_1__;
    stack0_1__ = position;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val4;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    v2 = stack0_1__;
    stack0_1__ = position;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val5 = stack0_1__;
    stack0_1__ = position;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val6 = stack0_1__;
    stack0_1__ = position;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val7 = stack0_1__;
    stack0_1__ = position;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val8 = stack0_1__;
    stack0_1__ = position;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val4;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    v3 = stack0_1__;
    stack0_1__ = position;
    stack1_3__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val4;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    v4 = stack0_1__;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_Transparent();
    transparent = stack0_2__;
    stack0_3__ = ray;
    stack0_2__ = stack0_3__->Color;
    color = stack0_2__;
    frame__.stack0_4__ = this__;
    stack1_5__ = vertex;
    stack2_2__ = v;
    stack3_0__ = val5;
    stack4_0__ = val6;
    stack5_0__ = v2;
    stack6_0__ = transparent;
    stack7_0__ = color;
    stack8_0__ = color;
    stack9_0__ = transparent;
    Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__);
    frame__.stack0_4__ = this__;
    stack1_5__ = vertex;
    stack2_2__ = val5;
    stack3_0__ = val7;
    stack4_0__ = val8;
    stack5_0__ = val6;
    stack6_0__ = color;
    stack7_0__ = color;
    stack8_0__ = color;
    stack9_0__ = color;
    Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__);
    frame__.stack0_4__ = this__;
    stack1_5__ = vertex;
    stack2_2__ = val7;
    stack3_0__ = v3;
    stack4_0__ = v4;
    stack5_0__ = val8;
    stack6_0__ = color;
    stack7_0__ = transparent;
    stack8_0__ = transparent;
    stack9_0__ = color;
    Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlockBg.Quad(System.Int32&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlockBg* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_1__;
} Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Celeste_GlassBlockBg* this__, int32_t* vertex, Microsoft_Xna_Framework_Vector2 v0, Microsoft_Xna_Framework_Vector2 v1, Microsoft_Xna_Framework_Vector2 v2, Microsoft_Xna_Framework_Vector2 v3, Microsoft_Xna_Framework_Color c0, Microsoft_Xna_Framework_Color c1, Microsoft_Xna_Framework_Color c2, Microsoft_Xna_Framework_Color c3)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_2__;
    Microsoft_Xna_Framework_Vector3* stack0_3__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v0;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v0;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack2_0__ = vertex;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = c0;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v1;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v1;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack2_0__ = vertex;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = c1;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v2;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v2;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack2_0__ = vertex;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = c2;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v0;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v0;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack2_0__ = vertex;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = c0;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v2;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v2;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack2_0__ = vertex;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = c2;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v3;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = v3;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vertex;
    stack2_0__ = vertex;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = c3;
    stack0_2__->Color = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GlassBlockBg.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_GlassBlockBg_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_GlassBlockBg_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_GlassBlockBg_Render_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* entities;
    Monocle_Entity* item;
    Monocle_Entity* item2;
    Monocle_Entity* item3;
    Celeste_GlassBlockBg* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Monocle_Tracker* stack0_7__;
    System_Collections_Generic_List_Entity_* stack0_8__;
    Monocle_Entity* stack0_10__;
    Monocle_VirtualRenderTarget* stack0_12__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_16__;
    Monocle_Entity* stack1_0__;
    Celeste_GlassBlockBg* stack1_4__;
    Monocle_VirtualRenderTarget* stack1_5__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_7__;
    Monocle_Entity* stack2_0__;
    Monocle_Entity* stack3_0__;
    Celeste_GlassBlockBg* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_9___value_ptr__;
} Celeste_GlassBlockBg_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg_Render(Celeste_GlassBlockBg* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile Microsoft_Xna_Framework_Rectangle value2;
    memset((void*)&value2, 0x00, sizeof value2);
    volatile System_Collections_Generic_List_Entity__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Microsoft_Xna_Framework_Rectangle value;
    memset((void*)&value, 0x00, sizeof value);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    System_Collections_Generic_List_Entity__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    float stack0_11__;
    Microsoft_Xna_Framework_Rectangle* stack0_13__;
    int32_t stack0_14__;
    Microsoft_Xna_Framework_Rectangle stack0_15__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_3__;
    System_Nullable_Rectangle_ stack3_4__;
    Microsoft_Xna_Framework_Color stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 21, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hasBlocks;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    stack0_6__ = Monocle_Camera_get_Position(frame__.stack0_5__);
    position = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntities_GlassBlock_(frame__.stack0_7__);
    frame__.entities = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.entities;
    stack0_9__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_8__);
    local3__ = stack0_9__;
    il2c_try(nest0, Celeste_GlassBlockBg_Render_ExceptionFilter0__)
    {
        goto IL_0069;
    IL_0039:
        stack0_2__ = &local3__;
        frame__.stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.item = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.item;
        stack0_11__ = Monocle_Entity_get_X(frame__.stack0_10__);
        frame__.stack1_0__ = frame__.item;
        stack1_1__ = Monocle_Entity_get_Y(frame__.stack1_0__);
        frame__.stack2_0__ = frame__.item;
        stack2_1__ = Monocle_Entity_get_Width(frame__.stack2_0__);
        frame__.stack3_0__ = frame__.item;
        stack3_1__ = Monocle_Entity_get_Height(frame__.stack3_0__);
        frame__.stack4_0__ = this__;
        stack4_1__ = frame__.stack4_0__->bgColor;
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_11__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    IL_0069:
        stack0_2__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_0039;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0082);
    }
    il2c_end_try(nest0);
IL_0082:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->starsTarget;
    if (frame__.stack0_12__ == NULL) goto IL_0132;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->starsTarget;
    stack0_1__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_12__);
    if (stack0_1__ != false) goto IL_0132;
    stack0_13__ = &value;
    memset(stack0_13__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    frame__.stack0_8__ = frame__.entities;
    stack0_9__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_8__);
    local3__ = stack0_9__;
    il2c_try(nest0, Celeste_GlassBlockBg_Render_ExceptionFilter1__)
    {
        goto IL_0119;
    IL_00ae:
        stack0_2__ = &local3__;
        frame__.stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.item2 = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.item2;
        stack0_11__ = Monocle_Entity_get_X(frame__.stack0_10__);
        stack1_2__ = position;
        stack1_1__ = stack1_2__.X;
        stack0_11__ = stack0_11__ - stack1_1__;
        stack0_14__ = (int32_t)stack0_11__;
        frame__.stack1_0__ = frame__.item2;
        stack1_1__ = Monocle_Entity_get_Y(frame__.stack1_0__);
        stack2_2__ = position;
        stack2_1__ = stack2_2__.Y;
        stack1_1__ = stack1_1__ - stack2_1__;
        stack1_3__ = (int32_t)stack1_1__;
        frame__.stack2_0__ = frame__.item2;
        stack2_1__ = Monocle_Entity_get_Width(frame__.stack2_0__);
        stack2_3__ = (int32_t)stack2_1__;
        frame__.stack3_0__ = frame__.item2;
        stack3_1__ = Monocle_Entity_get_Height(frame__.stack3_0__);
        stack3_2__ = (int32_t)stack3_1__;
        memset(&stack0_15__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_15__, stack0_14__, stack1_3__, stack2_3__, stack3_2__);
        value = stack0_15__;
        frame__.stack0_16__ = Monocle_Draw_get_SpriteBatch();
        frame__.stack1_4__ = this__;
        frame__.stack1_5__ = frame__.stack1_4__->starsTarget;
        frame__.stack1_6__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_5__);
        frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_6__;
        frame__.stack2_0__ = frame__.item2;
        stack2_2__ = frame__.stack2_0__->Position;
        stack3_3__ = value;
        memset(&stack3_4__, 0x00, sizeof(System_Nullable_Rectangle_));
        System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_4__, stack3_3__);
        stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
        Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_16__, frame__.stack1_7__, stack2_2__, stack3_4__, stack4_1__);
    IL_0119:
        stack0_2__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_00ae;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0132);
    }
    il2c_end_try(nest0);
IL_0132:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->beamsTarget;
    if (frame__.stack0_12__ == NULL) goto IL_0147;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->beamsTarget;
    stack0_1__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_12__);
    if (stack0_1__ == false) goto IL_0148;
IL_0147:
    il2c_return_unlink(&frame__);
IL_0148:
    stack0_13__ = &value2;
    memset(stack0_13__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    frame__.stack0_8__ = frame__.entities;
    stack0_9__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_8__);
    local3__ = stack0_9__;
    il2c_try(nest0, Celeste_GlassBlockBg_Render_ExceptionFilter2__)
    {
        goto IL_01c2;
    IL_0159:
        stack0_2__ = &local3__;
        frame__.stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.item3 = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.item3;
        stack0_11__ = Monocle_Entity_get_X(frame__.stack0_10__);
        stack1_2__ = position;
        stack1_1__ = stack1_2__.X;
        stack0_11__ = stack0_11__ - stack1_1__;
        stack0_14__ = (int32_t)stack0_11__;
        frame__.stack1_0__ = frame__.item3;
        stack1_1__ = Monocle_Entity_get_Y(frame__.stack1_0__);
        stack2_2__ = position;
        stack2_1__ = stack2_2__.Y;
        stack1_1__ = stack1_1__ - stack2_1__;
        stack1_3__ = (int32_t)stack1_1__;
        frame__.stack2_0__ = frame__.item3;
        stack2_1__ = Monocle_Entity_get_Width(frame__.stack2_0__);
        stack2_3__ = (int32_t)stack2_1__;
        frame__.stack3_0__ = frame__.item3;
        stack3_1__ = Monocle_Entity_get_Height(frame__.stack3_0__);
        stack3_2__ = (int32_t)stack3_1__;
        memset(&stack0_15__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_15__, stack0_14__, stack1_3__, stack2_3__, stack3_2__);
        value2 = stack0_15__;
        frame__.stack0_16__ = Monocle_Draw_get_SpriteBatch();
        frame__.stack1_4__ = this__;
        frame__.stack1_5__ = frame__.stack1_4__->beamsTarget;
        frame__.stack1_6__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_5__);
        frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_6__;
        frame__.stack2_0__ = frame__.item3;
        stack2_2__ = frame__.stack2_0__->Position;
        stack3_3__ = value2;
        memset(&stack3_4__, 0x00, sizeof(System_Nullable_Rectangle_));
        System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_4__, stack3_3__);
        stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
        Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_16__, frame__.stack1_7__, stack2_2__, stack3_4__, stack4_1__);
    IL_01c2:
        stack0_2__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_0159;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_01db);
    }
    il2c_end_try(nest0);
IL_01db:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GlassBlockBg.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlockBg* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_GlassBlockBg_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg_Removed__Monocle_Scene(Celeste_GlassBlockBg* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_GlassBlockBg_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GlassBlockBg.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlockBg* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_GlassBlockBg_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg_SceneEnd__Monocle_Scene(Celeste_GlassBlockBg* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_GlassBlockBg_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlockBg.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlockBg* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_GlassBlockBg_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg_Dispose(Celeste_GlassBlockBg* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->starsTarget;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->starsTarget;
    stack0_2__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->starsTarget;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->beamsTarget;
    if (frame__.stack0_1__ == NULL) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->beamsTarget;
    stack0_2__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->beamsTarget;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0040:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->starsTarget = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->beamsTarget = (Monocle_VirtualRenderTarget*)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlockBg.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_GlassBlockBg_Mod__System_Single_System_Single(Celeste_GlassBlockBg* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = m;
    stack0_1__ = (double)stack0_1__ + (double)stack1_0__;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_0__);
    il2c_return_with_value((float)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlockBg..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlockBg__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_GlassBlockBg__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlockBg__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlockBg__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2884__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2885__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2886__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_GlassBlockBg_STATIC_FIELDS__.starColors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GlassBlockBg_VTABLE_DECL__ Celeste_GlassBlockBg_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_GlassBlockBg_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_GlassBlockBg_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_GlassBlockBg_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_GlassBlockBg_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GlassBlockBg, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_GlassBlockBg_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GlassBlockBg, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GlassBlockBg, "Celeste.GlassBlockBg", IL2C_TYPE_REFERENCE, sizeof(Celeste_GlassBlockBg), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GlassBlockBg, stars)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GlassBlockBg, rays)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GlassBlockBg, verts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlockBg, Microsoft_Xna_Framework_Vector2, rayNormal)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlockBg, Microsoft_Xna_Framework_Color, bgColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GlassBlockBg, beamsTarget)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GlassBlockBg, starsTarget)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GlassBlockBg, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GlassBlockBg, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GlassBlockBg

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GlassBlockBg.Star

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GlassBlockBg_Star, "Celeste.GlassBlockBg+Star", IL2C_TYPE_VALUE, sizeof(Celeste_GlassBlockBg_Star), System_ValueType, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlockBg_Star, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GlassBlockBg_Star, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlockBg_Star, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlockBg_Star, Microsoft_Xna_Framework_Vector2, Scroll)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GlassBlockBg

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GlassBlockBg.Ray

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GlassBlockBg_Ray, "Celeste.GlassBlockBg+Ray", IL2C_TYPE_VALUE, sizeof(Celeste_GlassBlockBg_Ray), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlockBg_Ray, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlockBg_Ray, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
