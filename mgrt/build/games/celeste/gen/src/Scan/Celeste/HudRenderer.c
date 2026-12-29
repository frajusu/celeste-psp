// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HudRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HudRenderer

///////////////////////////////////////
// [3] Virtual: Celeste.HudRenderer.RenderContent(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HudRenderer_RenderContent__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
    Celeste_HudRenderer* stack0_3__;
    System_String* stack0_8__;
    Monocle_BitTag* stack1_0__;
    Celeste_HudRenderer* stack5_0__;
} Celeste_HudRenderer_RenderContent__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HudRenderer_RenderContent__Monocle_Scene(Celeste_HudRenderer* this__, Monocle_Scene* scene)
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

    bool stack0_2__;
    float stack0_4__;
    int32_t stack0_5__;
    int64_t stack0_6__;
    untyped_ptr stack0_7__;
    int32_t stack1_1__;
    float stack1_2__;
    untyped_ptr stack1_3__;
    int64_t stack1_4__;
    float stack2_0__;
    int64_t stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HudRenderer_RenderContent__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    stack0_2__ = Monocle_EntityList_HasVisibleEntities__System_Int32(frame__.stack0_1__, stack1_1__);
    if (stack0_2__ != false) goto IL_0027;
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->BackgroundFade;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ > stack1_2__)) goto IL_00f3;
IL_0027:
    stack0_2__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_2__ != false) goto IL_0032;
    stack0_5__ = 0;
    stack0_6__ = (int64_t)stack0_5__;
    goto IL_0037;
IL_0032:
    stack0_6__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0037:
    __p0 = stack0_6__;
    stack0_7__ = NULL;
    stack1_3__ = NULL;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState((Microsoft_Xna_Framework_Graphics_BlendState*)stack0_7__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack1_3__);
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->BackgroundFade;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ > stack1_2__)) goto IL_007f;
    stack0_4__ = -1.0f;
    stack1_2__ = -1.0f;
    stack2_0__ = 1922.0f;
    stack3_0__ = 1082.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->BackgroundFade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.7f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
IL_007f:
    stack0_2__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_2__ != false) goto IL_008a;
    stack0_5__ = 0;
    stack0_6__ = (int64_t)stack0_5__;
    goto IL_008f;
IL_008a:
    stack0_6__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_008f:
    __p1 = stack0_6__;
    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_EntityList_RenderOnly__System_Int32(frame__.stack0_1__, stack1_1__);
    stack0_2__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_2__ != false) goto IL_00b0;
    stack0_5__ = 0;
    stack0_6__ = (int64_t)stack0_5__;
    goto IL_00b5;
IL_00b0:
    stack0_6__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_00b5:
    __p2 = stack0_6__;
    Celeste_HiresRenderer_EndRender();
    stack0_2__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_2__ != false) goto IL_00c6;
    stack0_5__ = 0;
    stack0_6__ = (int64_t)stack0_5__;
    goto IL_00cb;
IL_00c6:
    stack0_6__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_00cb:
    __p3 = stack0_6__;
    frame__.stack0_8__ = Scan_string2972__;
    stack1_4__ = __p1;
    stack2_1__ = __p0;
    stack1_4__ = stack1_4__ - stack2_1__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_8__, stack1_4__);
    frame__.stack0_8__ = Scan_string2973__;
    stack1_4__ = __p2;
    stack2_1__ = __p1;
    stack1_4__ = stack1_4__ - stack2_1__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_8__, stack1_4__);
    frame__.stack0_8__ = Scan_string2974__;
    stack1_4__ = __p3;
    stack2_1__ = __p2;
    stack1_4__ = stack1_4__ - stack2_1__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_8__, stack1_4__);
IL_00f3:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HudRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HudRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HudRenderer* stack0_0__;
} Celeste_HudRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HudRenderer__ctor(Celeste_HudRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HudRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_HiresRenderer__ctor((Celeste_HiresRenderer*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HudRenderer_VTABLE_DECL__ Celeste_HudRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Update__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HudRenderer_RenderContent__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HudRenderer, "Celeste.HudRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_HudRenderer), Celeste_HiresRenderer, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
