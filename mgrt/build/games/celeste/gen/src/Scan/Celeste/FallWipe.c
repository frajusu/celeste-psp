// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FallWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FallWipe

///////////////////////////////////////
// [3] Celeste.FallWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_FallWipe* stack1_3__;
    System_Action* stack3_0__;
} Celeste_FallWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_FallWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_3__;
    int32_t stack1_0__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    bool stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_1__;
    frame__.stack0_0__->vertexBuffer = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_2__, stack2_0__, frame__.stack3_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0039;
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->vertexBuffer;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    stack0_3__->Color = stack1_5__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0039:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->vertexBuffer;
    stack1_4__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_0__) goto IL_001f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FallWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_4__;
    Celeste_FallWipe* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_5__;
    Celeste_FallWipe* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_3__;
} Celeste_FallWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallWipe_Render__Monocle_Scene(Celeste_FallWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float percent = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector3* stack0_7__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    uintptr_t stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_4__;
    Microsoft_Xna_Framework_Vector3* stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Percent;
    percent = stack0_1__;
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val;
    stack1_0__ = 960.0f;
    stack2_0__ = 1080.0f;
    stack3_0__ = 2160.0f;
    stack4_0__ = percent;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    stack0_2__ = &val2;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val2;
    stack1_0__ = -10.0f;
    stack2_0__ = 2160.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = percent;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    stack0_2__ = &val3;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val3;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_ScreenWipe_get_Right((Celeste_ScreenWipe*)frame__.stack1_1__);
    stack1_0__ = (float)stack1_2__;
    stack2_0__ = 2160.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = percent;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->WipeIn;
    if (stack0_3__ != false) goto IL_01bd;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 0;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 1;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 2;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 3;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 4;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 5;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack1_0__ = stack1_3__.X;
    stack2_1__ = val2;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 1080.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 10.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 6;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 8;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack1_0__ = stack1_3__.X;
    stack2_1__ = val3;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 1080.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 10.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 7;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack1_0__ = stack1_3__.X;
    stack2_1__ = val2;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 1080.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 10.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_4__;
    goto IL_0315;
IL_01bd:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 0;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack1_0__ = stack1_3__.X;
    stack2_1__ = val;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 1080.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 10.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 1;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack1_0__ = stack1_3__.X;
    stack2_1__ = val;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 1080.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 10.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 2;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 3;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack1_0__ = stack1_3__.X;
    stack2_1__ = val;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 1080.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 10.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 4;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 5;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val2;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 6;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack1_0__ = stack1_3__.X;
    stack2_1__ = val;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 1080.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 10.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 7;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val3;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = 8;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = val;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    stack0_5__->Position = stack1_4__;
IL_0315:
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0354;
IL_031a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    stack1_2__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack0_7__ = &stack0_5__->Position;
    stack1_0__ = 1080.0f;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->vertexBuffer;
    stack3_1__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack3_1__);
    stack2_5__ = &stack2_4__->Position;
    stack2_0__ = stack2_5__->Y;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_7__->Y = stack1_0__;
    stack0_6__ = i;
    stack1_2__ = 1;
    stack0_6__ = stack0_6__ + stack1_2__;
    i = stack0_6__;
IL_0354:
    stack0_6__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->vertexBuffer;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_2__ = (int32_t)stack1_6__;
    if (stack0_6__ < stack1_2__) goto IL_031a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->vertexBuffer;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FallWipe_VTABLE_DECL__ Celeste_FallWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FallWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FallWipe, "Celeste.FallWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_FallWipe), Celeste_ScreenWipe, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallWipe, vertexBuffer)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
