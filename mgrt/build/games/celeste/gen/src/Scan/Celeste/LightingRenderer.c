// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightingRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LightingRenderer

extern int32_t* Celeste_LightingRenderer_Cells_HANDLER__(void);
/* private const */ #define Celeste_LightingRenderer_Cells_REF__ (Celeste_LightingRenderer_Cells_HANDLER__())

extern int32_t* Celeste_LightingRenderer_MaxLights_HANDLER__(void);
/* private const */ #define Celeste_LightingRenderer_MaxLights_REF__ (Celeste_LightingRenderer_MaxLights_HANDLER__())

extern int32_t* Celeste_LightingRenderer_Radius_HANDLER__(void);
/* private const */ #define Celeste_LightingRenderer_Radius_REF__ (Celeste_LightingRenderer_Radius_HANDLER__())

extern int32_t* Celeste_LightingRenderer_LightRadius_HANDLER__(void);
/* private const */ #define Celeste_LightingRenderer_LightRadius_REF__ (Celeste_LightingRenderer_LightRadius_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightingRenderer

extern /* private */ void Celeste_LightingRenderer_ClearDirtyLights__Microsoft_Xna_Framework_Matrix(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix);
extern /* private */ void Celeste_LightingRenderer_DrawLightGradients__Microsoft_Xna_Framework_Matrix(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix);
extern /* private */ void Celeste_LightingRenderer_DrawLightOccluders__Microsoft_Xna_Framework_Matrix_Celeste_Level(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix, Celeste_Level* level);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_LightingRenderer_GetMask__System_Int32_System_Single_System_Single(Celeste_LightingRenderer* this__, int32_t index, float maskOn, float maskOff);
extern /* private */ Microsoft_Xna_Framework_Vector3 Celeste_LightingRenderer_GetCenter__System_Int32(Celeste_LightingRenderer* this__, int32_t index);
extern /* private */ void Celeste_LightingRenderer_StartDrawingPrimitives(Celeste_LightingRenderer* this__);
extern /* private */ void Celeste_LightingRenderer_SetClear__System_Int32(Celeste_LightingRenderer* this__, int32_t index);
extern /* private */ void Celeste_LightingRenderer_SetGradient__System_Int32_System_Single_System_Single(Celeste_LightingRenderer* this__, int32_t index, float startFade, float endFade);
extern /* private */ void Celeste_LightingRenderer_SetOccluder__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Vector3 center, Microsoft_Xna_Framework_Color mask, Microsoft_Xna_Framework_Vector2 light, Microsoft_Xna_Framework_Vector2 edgeA, Microsoft_Xna_Framework_Vector2 edgeB);
extern /* private */ void Celeste_LightingRenderer_SetCutout__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Vector3 center, Microsoft_Xna_Framework_Color mask, Microsoft_Xna_Framework_Vector2 light, float x, float y, float width, float height);
extern /* private */ void Celeste_LightingRenderer_DrawLight__System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Celeste_LightingRenderer* this__, int32_t index, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float radius);
static void Celeste_LightingRenderer__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_LightingRenderer_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* GradientBlendState;
    Microsoft_Xna_Framework_Graphics_BlendState* OccludeBlendState;
} Celeste_LightingRenderer_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_LightingRenderer_TextureSize = 0;
static int32_t Celeste_LightingRenderer_TextureSplit = 0;
static int32_t Celeste_LightingRenderer_Channels = 0;
static int32_t Celeste_LightingRenderer_Padding = 0;
static int32_t Celeste_LightingRenderer_CircleSegments = 0;
static int32_t Celeste_LightingRenderer_Cells = 0;
static int32_t Celeste_LightingRenderer_MaxLights = 0;
static int32_t Celeste_LightingRenderer_Radius = 0;
static int32_t Celeste_LightingRenderer_LightRadius = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_LightingRenderer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__, &Celeste_LightingRenderer_STATIC_FIELDS__, Celeste_LightingRenderer__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_LightingRenderer_GradientBlendState_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_STATIC_FIELDS__.GradientBlendState;
}

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_LightingRenderer_OccludeBlendState_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_STATIC_FIELDS__.OccludeBlendState;
}

int32_t* Celeste_LightingRenderer_TextureSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_TextureSize;
}

int32_t* Celeste_LightingRenderer_TextureSplit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_TextureSplit;
}

int32_t* Celeste_LightingRenderer_Channels_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_Channels;
}

int32_t* Celeste_LightingRenderer_Padding_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_Padding;
}

int32_t* Celeste_LightingRenderer_CircleSegments_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_CircleSegments;
}

int32_t* Celeste_LightingRenderer_Cells_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_Cells;
}

int32_t* Celeste_LightingRenderer_MaxLights_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_MaxLights;
}

int32_t* Celeste_LightingRenderer_Radius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_Radius;
}

int32_t* Celeste_LightingRenderer_LightRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer__TryIntialize__();
    }
    return &Celeste_LightingRenderer_LightRadius;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightingRenderer

///////////////////////////////////////
// [3] Celeste.LightingRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightingRenderer* stack0_0__;
} Celeste_LightingRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer__ctor(Celeste_LightingRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_0__->BaseColor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->nonSpotlightAlphaMultiplier = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.SetSpotlight(Celeste.VertexLight)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_SetSpotlight__Celeste_VertexLight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightingRenderer* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Celeste_VertexLight* stack1_0__;
} Celeste_LightingRenderer_SetSpotlight__Celeste_VertexLight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_VertexLight* Celeste_LightingRenderer_SetSpotlight__Celeste_VertexLight(Celeste_LightingRenderer* this__, Celeste_VertexLight* light)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_SetSpotlight__Celeste_VertexLight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = light;
    frame__.stack0_0__->spotlight = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->inSpotlight = (bool)stack1_1__;
    frame__.stack0_1__ = light;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.UnsetSpotlight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_UnsetSpotlight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightingRenderer* stack0_0__;
} Celeste_LightingRenderer_UnsetSpotlight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_UnsetSpotlight(Celeste_LightingRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_UnsetSpotlight_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->inSpotlight = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightingRenderer.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightingRenderer* stack0_0__;
    Celeste_LightingRenderer* stack1_0__;
    Monocle_Scene* stack1_2__;
    Celeste_LightingRenderer* stack2_0__;
} Celeste_LightingRenderer_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_Update__Monocle_Scene(Celeste_LightingRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    bool stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nonSpotlightAlphaMultiplier;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->inSpotlight;
    if (stack2_1__ != false) goto IL_0016;
    stack2_2__ = 1.0f;
    goto IL_001b;
IL_0016:
    stack2_2__ = 0.0f;
IL_001b:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->nonSpotlightAlphaMultiplier = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = scene;
    Monocle_Renderer_Update__Monocle_Scene((Monocle_Renderer*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightingRenderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Camera* camera;
    Celeste_VertexLight* local5__;
    Celeste_VertexLight* local9__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Component__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_Solid__Enumerator* local7___value_ptr__;
} Celeste_LightingRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_BeforeRender__Monocle_Scene(Celeste_LightingRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix matrix;
    memset(&matrix, 0x00, sizeof matrix);
    int32_t local3__ = 0;
    System_Collections_Generic_List_Component__Enumerator local4__;
    memset(&local4__, 0x00, sizeof local4__);
    int32_t local6__ = 0;
    System_Collections_Generic_List_Solid__Enumerator local7__;
    memset(&local7__, 0x00, sizeof local7__);
    int32_t local8__ = 0;
    float local10__ = 0.0f;
    int32_t local11__ = 0;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Solid__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.local7___value_ptr__ = &local7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.ClearDirtyLights(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_ClearDirtyLights__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_ClearDirtyLights__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_ClearDirtyLights__Microsoft_Xna_Framework_Matrix(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_ClearDirtyLights__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3382__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.DrawLightGradients(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_DrawLightGradients__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_DrawLightGradients__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_DrawLightGradients__Microsoft_Xna_Framework_Matrix(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_DrawLightGradients__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3383__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.DrawLightOccluders(Microsoft.Xna.Framework.Matrix,Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_DrawLightOccluders__Microsoft_Xna_Framework_Matrix_Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_DrawLightOccluders__Microsoft_Xna_Framework_Matrix_Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_DrawLightOccluders__Microsoft_Xna_Framework_Matrix_Celeste_Level(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_DrawLightOccluders__Microsoft_Xna_Framework_Matrix_Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3384__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.GetMask(System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_GetMask__System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_GetMask__System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_LightingRenderer_GetMask__System_Int32_System_Single_System_Single(Celeste_LightingRenderer* this__, int32_t index, float maskOn, float maskOff)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_GetMask__System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3385__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.GetCenter(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_GetCenter__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_GetCenter__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Celeste_LightingRenderer_GetCenter__System_Int32(Celeste_LightingRenderer* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_GetCenter__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3386__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.StartDrawingPrimitives()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_StartDrawingPrimitives_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_StartDrawingPrimitives_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_StartDrawingPrimitives(Celeste_LightingRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_StartDrawingPrimitives_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3387__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.SetClear(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_SetClear__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_SetClear__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_SetClear__System_Int32(Celeste_LightingRenderer* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_SetClear__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3388__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.SetGradient(System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_SetGradient__System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_SetGradient__System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_SetGradient__System_Int32_System_Single_System_Single(Celeste_LightingRenderer* this__, int32_t index, float startFade, float endFade)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_SetGradient__System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3389__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.SetOccluder(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_SetOccluder__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_SetOccluder__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_SetOccluder__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Vector3 center, Microsoft_Xna_Framework_Color mask, Microsoft_Xna_Framework_Vector2 light, Microsoft_Xna_Framework_Vector2 edgeA, Microsoft_Xna_Framework_Vector2 edgeB)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_SetOccluder__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3390__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.SetCutout(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_SetCutout__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_SetCutout__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_SetCutout__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Vector3 center, Microsoft_Xna_Framework_Color mask, Microsoft_Xna_Framework_Vector2 light, float x, float y, float width, float height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_SetCutout__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3391__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.DrawLight(System.Int32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_DrawLight__System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LightingRenderer_DrawLight__System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_DrawLight__System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Celeste_LightingRenderer* this__, int32_t index, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float radius)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_DrawLight__System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3392__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightingRenderer.Render(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_Render__Monocle_Scene(Celeste_LightingRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
} Celeste_LightingRenderer__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 4;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 4;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    Celeste_LightingRenderer_STATIC_FIELDS__.GradientBlendState = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 3;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 3;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    Celeste_LightingRenderer_STATIC_FIELDS__.OccludeBlendState = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LightingRenderer_VTABLE_DECL__ Celeste_LightingRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_LightingRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_LightingRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_LightingRenderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightingRenderer, "Celeste.LightingRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightingRenderer), Monocle_Renderer, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightingRenderer, Microsoft_Xna_Framework_Color, BaseColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightingRenderer, verts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightingRenderer, resultVerts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightingRenderer, indices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightingRenderer, lights)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightingRenderer, spotlight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightingRenderer, angles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightingRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LightingRenderer.VertexPositionColorMaskTexture

extern Microsoft_Xna_Framework_Graphics_VertexDeclaration** Celeste_LightingRenderer_VertexPositionColorMaskTexture_VertexDeclaration_HANDLER__(void);
/* public static readonly */ #define Celeste_LightingRenderer_VertexPositionColorMaskTexture_VertexDeclaration_REF__ (Celeste_LightingRenderer_VertexPositionColorMaskTexture_VertexDeclaration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightingRenderer.VertexPositionColorMaskTexture

extern /* private sealed */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(Celeste_LightingRenderer_VertexPositionColorMaskTexture* this__);
static void Celeste_LightingRenderer_VertexPositionColorMaskTexture__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_LightingRenderer_VertexPositionColorMaskTexture_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_LightingRenderer_VertexPositionColorMaskTexture_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* VertexDeclaration;
} Celeste_LightingRenderer_VertexPositionColorMaskTexture_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_LightingRenderer_VertexPositionColorMaskTexture__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_LightingRenderer_VertexPositionColorMaskTexture_TYPE_INITIALIZER_INFORMATION__, &Celeste_LightingRenderer_VertexPositionColorMaskTexture_STATIC_FIELDS__, Celeste_LightingRenderer_VertexPositionColorMaskTexture__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_VertexDeclaration** Celeste_LightingRenderer_VertexPositionColorMaskTexture_VertexDeclaration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightingRenderer_VertexPositionColorMaskTexture_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightingRenderer_VertexPositionColorMaskTexture__TryIntialize__();
    }
    return &Celeste_LightingRenderer_VertexPositionColorMaskTexture_STATIC_FIELDS__.VertexDeclaration;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightingRenderer.VertexPositionColorMaskTexture

///////////////////////////////////////
// [3] Celeste.LightingRenderer.VertexPositionColorMaskTexture.Microsoft.Xna.Framework.Graphics.IVertexType.get_VertexDeclaration()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_0__;
} Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexDeclaration* Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(Celeste_LightingRenderer_VertexPositionColorMaskTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_LightingRenderer_VertexPositionColorMaskTexture_VertexDeclaration_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LightingRenderer.VertexPositionColorMaskTexture..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightingRenderer_VertexPositionColorMaskTexture__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack1_0__;
} Celeste_LightingRenderer_VertexPositionColorMaskTexture__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightingRenderer_VertexPositionColorMaskTexture__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Graphics_VertexElement stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightingRenderer_VertexPositionColorMaskTexture__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexElement, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack4_0__ = 2;
    stack5_0__ = 0;
    stack6_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement));
    Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(&stack3_1__, stack3_0__, (Microsoft_Xna_Framework_Graphics_VertexElementFormat)stack4_0__, (Microsoft_Xna_Framework_Graphics_VertexElementUsage)stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_VertexElement, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_0__ = 12;
    stack4_0__ = 4;
    stack5_0__ = 1;
    stack6_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement));
    Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(&stack3_1__, stack3_0__, (Microsoft_Xna_Framework_Graphics_VertexElementFormat)stack4_0__, (Microsoft_Xna_Framework_Graphics_VertexElementUsage)stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_VertexElement, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    stack3_0__ = 16;
    stack4_0__ = 4;
    stack5_0__ = 1;
    stack6_0__ = 1;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement));
    Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(&stack3_1__, stack3_0__, (Microsoft_Xna_Framework_Graphics_VertexElementFormat)stack4_0__, (Microsoft_Xna_Framework_Graphics_VertexElementUsage)stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_VertexElement, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_0__ = 20;
    stack4_0__ = 1;
    stack5_0__ = 2;
    stack6_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement));
    Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(&stack3_1__, stack3_0__, (Microsoft_Xna_Framework_Graphics_VertexElementFormat)stack4_0__, (Microsoft_Xna_Framework_Graphics_VertexElementUsage)stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_VertexElement, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)*)frame__.stack0_1__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_VertexDeclaration);
    Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(frame__.stack0_2__, frame__.stack0_1__);
    Celeste_LightingRenderer_VertexPositionColorMaskTexture_STATIC_FIELDS__.VertexDeclaration = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.LightingRenderer.VertexPositionColorMaskTexture.Microsoft.Xna.Framework.Graphics.IVertexType.get_VertexDeclaration()
static Microsoft_Xna_Framework_Graphics_VertexDeclaration* Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_LightingRenderer_VertexPositionColorMaskTexture* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_LightingRenderer_VertexPositionColorMaskTexture);
    return Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IVertexType
Microsoft_Xna_Framework_Graphics_IVertexType_VTABLE_DECL__ Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Celeste_LightingRenderer_VertexPositionColorMaskTexture) + 0 * sizeof(void*),
    .get_VertexDeclaration = (Microsoft_Xna_Framework_Graphics_VertexDeclaration* (*)(void*))Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightingRenderer_VertexPositionColorMaskTexture, "Celeste.LightingRenderer+VertexPositionColorMaskTexture", IL2C_TYPE_VALUE, sizeof(Celeste_LightingRenderer_VertexPositionColorMaskTexture), System_ValueType, 4, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightingRenderer_VertexPositionColorMaskTexture, Microsoft_Xna_Framework_Vector3, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightingRenderer_VertexPositionColorMaskTexture, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightingRenderer_VertexPositionColorMaskTexture, Microsoft_Xna_Framework_Color, Mask)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightingRenderer_VertexPositionColorMaskTexture, Microsoft_Xna_Framework_Vector2, Texcoord)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightingRenderer_VertexPositionColorMaskTexture, Microsoft_Xna_Framework_Graphics_IVertexType)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
