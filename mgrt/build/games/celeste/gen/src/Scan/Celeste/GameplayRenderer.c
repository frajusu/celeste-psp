// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GameplayRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GameplayRenderer

extern Celeste_GameplayRenderer** Celeste_GameplayRenderer_instance_HANDLER__(void);
/* private static */ #define Celeste_GameplayRenderer_instance_REF__ (Celeste_GameplayRenderer_instance_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_GameplayRenderer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_GameplayRenderer_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameplayRenderer* instance;
} Celeste_GameplayRenderer_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_GameplayRenderer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_GameplayRenderer_TYPE_INITIALIZER_INFORMATION__, &Celeste_GameplayRenderer_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_GameplayRenderer** Celeste_GameplayRenderer_instance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayRenderer__TryIntialize__();
    }
    return &Celeste_GameplayRenderer_STATIC_FIELDS__.instance;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GameplayRenderer

///////////////////////////////////////
// [3] Celeste.GameplayRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameplayRenderer* stack0_0__;
    Monocle_Camera* stack1_1__;
} Celeste_GameplayRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayRenderer__ctor(Celeste_GameplayRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    *Celeste_GameplayRenderer_instance_REF__ = frame__.stack0_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 320;
    stack2_0__ = 180;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Monocle_Camera);
    Monocle_Camera__ctor__System_Int32_System_Int32(frame__.stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->Camera = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GameplayRenderer.Begin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayRenderer_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Celeste_GameplayRenderer* stack7_0__;
    Monocle_Camera* stack7_1__;
} Celeste_GameplayRenderer_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayRenderer_Begin(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_2__;
    System_Nullable_Matrix_ stack7_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayRenderer_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointWrap_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    frame__.stack7_0__ = *Celeste_GameplayRenderer_instance_REF__;
    frame__.stack7_1__ = frame__.stack7_0__->Camera;
    stack7_2__ = Monocle_Camera_get_Matrix(frame__.stack7_1__);
    memset(&stack7_3__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_3__, stack7_2__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GameplayRenderer.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayRenderer_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_3__;
    Monocle_EntityList* stack0_4__;
    Monocle_Commands* stack0_5__;
    System_String* stack0_6__;
    Monocle_BitTag* stack1_0__;
    Celeste_GameplayRenderer* stack1_2__;
    Monocle_Camera* stack1_3__;
} Celeste_GameplayRenderer_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayRenderer_Render__Monocle_Scene(Celeste_GameplayRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __p0 = 0LL;
    int64_t __p1 = 0LL;
    int64_t __p2 = 0LL;
    int64_t __p3 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack0_2__;
    int32_t stack1_1__;
    int64_t stack1_4__;
    int64_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayRenderer_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_000b;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0010;
IL_000b:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0010:
    __p0 = stack0_2__;
    Celeste_GameplayRenderer_Begin();
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0021;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0026;
IL_0021:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0026:
    __p1 = stack0_2__;
    frame__.stack0_3__ = scene;
    frame__.stack0_4__ = Monocle_Scene_get_Entities(frame__.stack0_3__);
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_EntityList_RenderExcept__System_Int32(frame__.stack0_4__, stack1_1__);
    frame__.stack0_5__ = Monocle_Engine_get_Commands();
    stack0_0__ = frame__.stack0_5__->Open;
    if (stack0_0__ == false) goto IL_0059;
    frame__.stack0_3__ = scene;
    frame__.stack0_4__ = Monocle_Scene_get_Entities(frame__.stack0_3__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    Monocle_EntityList_DebugRender__Monocle_Camera(frame__.stack0_4__, frame__.stack1_3__);
IL_0059:
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0064;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0069;
IL_0064:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0069:
    __p2 = stack0_2__;
    Celeste_GameplayRenderer_End();
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_007a;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_007f;
IL_007a:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_007f:
    __p3 = stack0_2__;
    frame__.stack0_6__ = Scan_string2868__;
    stack1_4__ = __p1;
    stack2_0__ = __p0;
    stack1_4__ = stack1_4__ - stack2_0__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_6__, stack1_4__);
    frame__.stack0_6__ = Scan_string2869__;
    stack1_4__ = __p2;
    stack2_0__ = __p1;
    stack1_4__ = stack1_4__ - stack2_0__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_6__, stack1_4__);
    frame__.stack0_6__ = Scan_string2870__;
    stack1_4__ = __p3;
    stack2_0__ = __p2;
    stack1_4__ = stack1_4__ - stack2_0__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_6__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GameplayRenderer.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayRenderer_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
} Celeste_GameplayRenderer_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayRenderer_End(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayRenderer_End_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GameplayRenderer_VTABLE_DECL__ Celeste_GameplayRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_GameplayRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GameplayRenderer, "Celeste.GameplayRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_GameplayRenderer), Monocle_Renderer, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameplayRenderer, Camera)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
