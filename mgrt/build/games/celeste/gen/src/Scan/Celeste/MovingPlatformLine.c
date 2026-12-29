// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MovingPlatformLine

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MovingPlatformLine

///////////////////////////////////////
// [3] Celeste.MovingPlatformLine..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MovingPlatformLine* stack0_0__;
} Celeste_MovingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_MovingPlatformLine* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 end)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatformLine__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 9001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = end;
    frame__.stack0_0__->end = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MovingPlatformLine.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatformLine_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_MovingPlatformLine* stack0_5__;
    System_String* stack1_1__;
    Monocle_Scene* stack1_3__;
} Celeste_MovingPlatformLine_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatformLine_Added__Monocle_Scene(Celeste_MovingPlatformLine* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatformLine_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    stack0_3__ = &frame__.stack0_2__->Area;
    stack0_4__ = stack0_3__->ID;
    stack1_0__ = 4;
    if (stack0_4__ != stack1_0__) goto IL_003a;
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = Scan_string3651__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_5__->lineEdgeColor = stack1_2__;
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = Scan_string3652__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_5__->lineInnerColor = stack1_2__;
    goto IL_005a;
IL_003a:
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = Scan_string3653__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_5__->lineEdgeColor = stack1_2__;
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = Scan_string3654__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_5__->lineInnerColor = stack1_2__;
IL_005a:
    frame__.stack0_5__ = this__;
    frame__.stack1_3__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_5__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MovingPlatformLine.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MovingPlatformLine_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MovingPlatformLine* stack0_0__;
    Celeste_MovingPlatformLine* stack1_0__;
    Celeste_MovingPlatformLine* stack2_2__;
} Celeste_MovingPlatformLine_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MovingPlatformLine_Render(Celeste_MovingPlatformLine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MovingPlatformLine_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->end;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    stack0_2__ = &val2;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val2;
    stack1_2__ = 0.0f;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_2__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_1__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->end;
    stack2_0__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_0__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->lineEdgeColor;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_1__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->end;
    stack2_0__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->lineEdgeColor;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_1__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->end;
    stack2_0__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_0__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->lineEdgeColor;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->end;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->lineInnerColor;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MovingPlatformLine_VTABLE_DECL__ Celeste_MovingPlatformLine_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_MovingPlatformLine_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_MovingPlatformLine_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MovingPlatformLine_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MovingPlatformLine, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MovingPlatformLine_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MovingPlatformLine, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MovingPlatformLine, "Celeste.MovingPlatformLine", IL2C_TYPE_REFERENCE, sizeof(Celeste_MovingPlatformLine), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MovingPlatformLine, Microsoft_Xna_Framework_Color, lineEdgeColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MovingPlatformLine, Microsoft_Xna_Framework_Color, lineInnerColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MovingPlatformLine, Microsoft_Xna_Framework_Vector2, end)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MovingPlatformLine, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MovingPlatformLine, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
