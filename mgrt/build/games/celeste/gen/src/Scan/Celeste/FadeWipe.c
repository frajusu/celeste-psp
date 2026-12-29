// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FadeWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FadeWipe

///////////////////////////////////////
// [3] Celeste.FadeWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FadeWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    Monocle_Scene* stack1_2__;
    System_Action* stack3_0__;
} Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_FadeWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_1__;
    frame__.stack0_0__->vertexBuffer = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_2__, stack2_0__, frame__.stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FadeWipe.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FadeWipe_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FadeWipe* stack0_0__;
    System_Action_Single_* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_FadeWipe* stack1_1__;
} Celeste_FadeWipe_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FadeWipe_Update__Monocle_Scene(Celeste_FadeWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FadeWipe_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_ScreenWipe_Update__Monocle_Scene((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnUpdate;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnUpdate;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Percent;
    System_Action_Single__Invoke__System_Single(frame__.stack0_1__, stack1_2__);
IL_0020:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FadeWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FadeWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FadeWipe* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    Celeste_FadeWipe* stack1_0__;
    Monocle_Ease_Easer* stack1_2__;
    Celeste_FadeWipe* stack2_0__;
    Monocle_Ease_Easer* stack2_2__;
    Celeste_FadeWipe* stack3_0__;
} Celeste_FadeWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FadeWipe_Render__Monocle_Scene(Celeste_FadeWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_3__;
    bool stack1_1__;
    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    Microsoft_Xna_Framework_Vector3 stack1_6__;
    float stack2_1__;
    int32_t stack2_3__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FadeWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_ScreenWipe_WipeColor_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->WipeIn;
    if (stack1_1__ != false) goto IL_001f;
    frame__.stack1_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Percent;
    stack1_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_2__, stack2_1__);
    goto IL_0035;
IL_001f:
    stack1_3__ = 1.0f;
    frame__.stack2_2__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Percent;
    stack2_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_2__, stack3_1__);
    stack1_3__ = stack1_3__ - stack2_1__;
IL_0035:
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_3__);
    color = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 0;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_5__ = color;
    stack0_3__->Color = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 0;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_3__ = -10.0f;
    stack2_1__ = -10.0f;
    stack3_1__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_3__, stack2_1__, stack3_1__);
    stack0_3__->Position = stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 1;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_5__ = color;
    stack0_3__->Color = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 1;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    frame__.stack1_0__ = this__;
    stack1_4__ = Celeste_ScreenWipe_get_Right((Celeste_ScreenWipe*)frame__.stack1_0__);
    stack1_3__ = (float)stack1_4__;
    stack2_1__ = -10.0f;
    stack3_1__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_3__, stack2_1__, stack3_1__);
    stack0_3__->Position = stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 2;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_5__ = color;
    stack0_3__->Color = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 2;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_3__ = -10.0f;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_ScreenWipe_get_Bottom((Celeste_ScreenWipe*)frame__.stack2_0__);
    stack2_1__ = (float)stack2_3__;
    stack3_1__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_3__, stack2_1__, stack3_1__);
    stack0_3__->Position = stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 3;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_5__ = color;
    stack0_3__->Color = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 3;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    frame__.stack1_0__ = this__;
    stack1_4__ = Celeste_ScreenWipe_get_Right((Celeste_ScreenWipe*)frame__.stack1_0__);
    stack1_3__ = (float)stack1_4__;
    stack2_1__ = -10.0f;
    stack3_1__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_3__, stack2_1__, stack3_1__);
    stack0_3__->Position = stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 4;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_5__ = color;
    stack0_3__->Color = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 4;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    frame__.stack1_0__ = this__;
    stack1_4__ = Celeste_ScreenWipe_get_Right((Celeste_ScreenWipe*)frame__.stack1_0__);
    stack1_3__ = (float)stack1_4__;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_ScreenWipe_get_Bottom((Celeste_ScreenWipe*)frame__.stack2_0__);
    stack2_1__ = (float)stack2_3__;
    stack3_1__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_3__, stack2_1__, stack3_1__);
    stack0_3__->Position = stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 5;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_5__ = color;
    stack0_3__->Color = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    stack1_4__ = 5;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__);
    stack1_3__ = -10.0f;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_ScreenWipe_get_Bottom((Celeste_ScreenWipe*)frame__.stack2_0__);
    stack2_1__ = (float)stack2_3__;
    stack3_1__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_6__, stack1_3__, stack2_1__, stack3_1__);
    stack0_3__->Position = stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->vertexBuffer;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FadeWipe_VTABLE_DECL__ Celeste_FadeWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FadeWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FadeWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FadeWipe, "Celeste.FadeWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_FadeWipe), Celeste_ScreenWipe, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FadeWipe, vertexBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FadeWipe, OnUpdate)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
