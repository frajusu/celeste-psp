// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindWipe

///////////////////////////////////////
// [3] Celeste.WindWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_WindWipe* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_3__;
    Celeste_WindWipe* stack2_1__;
    System_Action* stack3_0__;
} Celeste_WindWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_WindWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_3__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    bool stack2_0__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, frame__.stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 40;
    frame__.stack0_0__->t = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1920;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->t;
    stack1_1__ = stack1_1__ / stack2_2__;
    stack2_2__ = 1;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_0__->columns = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1080;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->t;
    stack1_1__ = stack1_1__ / stack2_2__;
    stack2_2__ = 1;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_0__->rows = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->columns;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->rows;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack2_2__ = 6;
    stack1_1__ = stack1_1__ * stack2_2__;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_3__;
    frame__.stack0_0__->vertexBuffer = frame__.stack1_3__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0076;
IL_005c:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->vertexBuffer;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    stack0_3__->Color = stack1_5__;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0076:
    stack0_1__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->vertexBuffer;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_1__) goto IL_005c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WindWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_3__;
    Celeste_WindWipe* stack1_0__;
    Celeste_WindWipe* stack2_1__;
    Celeste_WindWipe* stack3_1__;
} Celeste_WindWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindWipe_Render__Monocle_Scene(Celeste_WindWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t num3 = 0;
    float num4 = 0.0f;
    float num5 = 0.0f;
    float num6 = 0.0f;
    float num7 = 0.0f;
    float num8 = 0.0f;
    float num9 = 0.0f;
    float num10 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_5__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector3 stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    bool stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->columns;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rows;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack0_2__ = (float)stack0_1__;
    num = stack0_2__;
    stack0_1__ = 0;
    num2 = stack0_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_01da;
IL_0018:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_01ca;
IL_001f:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->WipeIn;
    if (stack0_4__ != false) goto IL_002a;
    stack0_1__ = i;
    goto IL_0034;
IL_002a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->columns;
    stack1_1__ = i;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ - stack1_1__;
IL_0034:
    num3 = stack0_1__;
    stack0_1__ = j;
    stack1_1__ = num3;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ % stack2_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_1__ = 2;
    stack0_1__ = stack0_1__ % stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rows;
    stack2_0__ = j;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_1__ = j;
    stack2_0__ = num3;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ % stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ % stack2_0__;
    stack2_0__ = j;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_1__ = num3;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->rows;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack0_2__ = (float)stack0_1__;
    stack1_2__ = num;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack1_2__ = 0.5f;
    stack0_2__ = stack0_2__ * stack1_2__;
    num4 = stack0_2__;
    stack0_2__ = num4;
    stack1_2__ = 300.0f;
    stack2_2__ = num;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack0_2__ = stack0_2__ + stack1_2__;
    num5 = stack0_2__;
    stack0_2__ = num4;
    stack1_2__ = num5;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->WipeIn;
    if (stack2_3__ != false) goto IL_008d;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Percent;
    goto IL_0099;
IL_008d:
    stack2_2__ = 1.0f;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Percent;
    stack2_2__ = stack2_2__ - stack3_2__;
IL_0099:
    stack1_2__ = System_Math_Min__System_Single_System_Single(stack1_2__, stack2_2__);
    stack0_2__ = System_Math_Max__System_Single_System_Single(stack0_2__, stack1_2__);
    stack1_2__ = num4;
    stack0_2__ = stack0_2__ - stack1_2__;
    stack1_2__ = num5;
    stack2_2__ = num4;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack0_2__ = stack0_2__ / stack1_2__;
    num6 = stack0_2__;
    stack0_1__ = i;
    stack0_2__ = (float)stack0_1__;
    stack1_2__ = 0.5f;
    stack0_2__ = stack0_2__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->t;
    stack1_2__ = (float)stack1_1__;
    stack0_2__ = stack0_2__ * stack1_2__;
    num7 = stack0_2__;
    stack0_1__ = j;
    stack0_2__ = (float)stack0_1__;
    stack1_2__ = 0.5f;
    stack0_2__ = stack0_2__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->t;
    stack1_2__ = (float)stack1_1__;
    stack0_2__ = stack0_2__ * stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->t;
    stack1_2__ = (float)stack1_1__;
    stack2_2__ = 0.5f;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack2_2__ = num6;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_2__ = stack0_2__ - stack1_2__;
    num8 = stack0_2__;
    stack0_2__ = num7;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->t;
    stack1_2__ = (float)stack1_1__;
    stack0_2__ = stack0_2__ + stack1_2__;
    num9 = stack0_2__;
    stack0_2__ = num8;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->t;
    stack1_2__ = (float)stack1_1__;
    stack2_2__ = num6;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_2__ = stack0_2__ + stack1_2__;
    num10 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->vertexBuffer;
    stack1_1__ = num2;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_2__ = num7;
    stack2_2__ = num8;
    stack3_2__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__, stack3_2__);
    stack0_5__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->vertexBuffer;
    stack1_1__ = num2;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_2__ = num9;
    stack2_2__ = num8;
    stack3_2__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__, stack3_2__);
    stack0_5__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->vertexBuffer;
    stack1_1__ = num2;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_2__ = num7;
    stack2_2__ = num10;
    stack3_2__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__, stack3_2__);
    stack0_5__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->vertexBuffer;
    stack1_1__ = num2;
    stack2_0__ = 3;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_2__ = num9;
    stack2_2__ = num8;
    stack3_2__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__, stack3_2__);
    stack0_5__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->vertexBuffer;
    stack1_1__ = num2;
    stack2_0__ = 4;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_2__ = num9;
    stack2_2__ = num10;
    stack3_2__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__, stack3_2__);
    stack0_5__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->vertexBuffer;
    stack1_1__ = num2;
    stack2_0__ = 5;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_2__ = num7;
    stack2_2__ = num10;
    stack3_2__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__, stack3_2__);
    stack0_5__->Position = stack1_3__;
    stack0_1__ = num2;
    stack1_1__ = 6;
    stack0_1__ = stack0_1__ + stack1_1__;
    num2 = stack0_1__;
    stack0_1__ = j;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    j = stack0_1__;
IL_01ca:
    stack0_1__ = j;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rows;
    if (stack0_1__ < stack1_1__) goto IL_001f;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_01da:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->columns;
    if (stack0_1__ < stack1_1__) goto IL_0018;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->vertexBuffer;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WindWipe_VTABLE_DECL__ Celeste_WindWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_WindWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindWipe, "Celeste.WindWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindWipe), Celeste_ScreenWipe, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WindWipe, vertexBuffer)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
