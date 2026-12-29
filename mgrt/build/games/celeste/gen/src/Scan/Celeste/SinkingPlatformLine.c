// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SinkingPlatformLine

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SinkingPlatformLine

///////////////////////////////////////
// [3] Celeste.SinkingPlatformLine..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SinkingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SinkingPlatformLine* stack0_0__;
    System_String* stack1_0__;
} Celeste_SinkingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SinkingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2(Celeste_SinkingPlatformLine* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SinkingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string3653__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->lineEdgeColor = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string3654__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->lineInnerColor = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 9001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SinkingPlatformLine.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SinkingPlatformLine_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SinkingPlatformLine* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_SinkingPlatformLine* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_SinkingPlatformLine* stack2_0__;
    Celeste_SinkingPlatformLine* stack3_0__;
    Celeste_Level* stack3_1__;
} Celeste_SinkingPlatformLine_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SinkingPlatformLine_Added__Monocle_Scene(Celeste_SinkingPlatformLine* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack3_2__;
    int32_t stack3_3__;
    float stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SinkingPlatformLine_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    stack1_4__ = stack1_3__.Height;
    stack1_5__ = (float)stack1_4__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack3_0__);
    stack3_2__ = Celeste_Level_get_Bounds(frame__.stack3_1__);
    stack3_3__ = stack3_2__.Y;
    stack3_4__ = (float)stack3_3__;
    stack2_1__ = stack2_1__ - stack3_4__;
    stack1_5__ = stack1_5__ - stack2_1__;
    frame__.stack0_0__->height = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SinkingPlatformLine.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SinkingPlatformLine_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SinkingPlatformLine* stack0_0__;
    Celeste_SinkingPlatformLine* stack1_1__;
    Celeste_SinkingPlatformLine* stack3_0__;
    Celeste_SinkingPlatformLine* stack4_0__;
} Celeste_SinkingPlatformLine_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SinkingPlatformLine_Render(Celeste_SinkingPlatformLine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SinkingPlatformLine_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 1.0f;
    stack0_1__ = stack0_1__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 3.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->lineEdgeColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->lineInnerColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SinkingPlatformLine_VTABLE_DECL__ Celeste_SinkingPlatformLine_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_SinkingPlatformLine_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_SinkingPlatformLine_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SinkingPlatformLine_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SinkingPlatformLine, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SinkingPlatformLine_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SinkingPlatformLine, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SinkingPlatformLine, "Celeste.SinkingPlatformLine", IL2C_TYPE_REFERENCE, sizeof(Celeste_SinkingPlatformLine), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SinkingPlatformLine, Microsoft_Xna_Framework_Color, lineEdgeColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SinkingPlatformLine, Microsoft_Xna_Framework_Color, lineInnerColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SinkingPlatformLine, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SinkingPlatformLine, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
