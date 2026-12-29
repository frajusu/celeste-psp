// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AngledWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AngledWipe

extern int32_t* Celeste_AngledWipe_rows_HANDLER__(void);
/* private const */ #define Celeste_AngledWipe_rows_REF__ (Celeste_AngledWipe_rows_HANDLER__())

extern float* Celeste_AngledWipe_angleSize_HANDLER__(void);
/* private const */ #define Celeste_AngledWipe_angleSize_REF__ (Celeste_AngledWipe_angleSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AngledWipe_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_AngledWipe_rows = 0;
static float Celeste_AngledWipe_angleSize = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AngledWipe__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AngledWipe_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_AngledWipe_rows_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngledWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngledWipe__TryIntialize__();
    }
    return &Celeste_AngledWipe_rows;
}

float* Celeste_AngledWipe_angleSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AngledWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AngledWipe__TryIntialize__();
    }
    return &Celeste_AngledWipe_angleSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AngledWipe

///////////////////////////////////////
// [3] Celeste.AngledWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngledWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngledWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_AngledWipe* stack1_3__;
    System_Action* stack3_0__;
} Celeste_AngledWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngledWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_AngledWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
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

    Celeste_AngledWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 36;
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
// [3] Virtual: Celeste.AngledWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AngledWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AngledWipe* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_4__;
    Celeste_AngledWipe* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_3__;
    Celeste_AngledWipe* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_3__;
} Celeste_AngledWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AngledWipe_Render__Monocle_Scene(Celeste_AngledWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    int32_t i = 0;
    int32_t num4 = 0;
    float num5 = 0.0f;
    float num6 = 0.0f;
    float num7 = 0.0f;
    float num8 = 0.0f;
    float num9 = 0.0f;
    float num10 = 0.0f;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_5__;
    Microsoft_Xna_Framework_Vector3* stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Vector3 stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_4__;
    Microsoft_Xna_Framework_Vector3* stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AngledWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 183.33333f;
    num = stack0_0__;
    stack0_0__ = -64.0f;
    num2 = stack0_0__;
    stack0_0__ = 1984.0f;
    num3 = stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_017a;
IL_0019:
    stack0_1__ = i;
    stack1_0__ = 6;
    stack0_1__ = stack0_1__ * stack1_0__;
    num4 = stack0_1__;
    stack0_0__ = num2;
    num5 = stack0_0__;
    stack0_0__ = -10.0f;
    stack1_0__ = i;
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_1__;
    num6 = stack0_0__;
    stack0_0__ = 0.0f;
    num7 = stack0_0__;
    stack0_1__ = i;
    stack0_0__ = (float)stack0_1__;
    stack1_1__ = 6.0f;
    stack0_0__ = stack0_0__ / stack1_1__;
    num8 = stack0_0__;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->WipeIn;
    if (stack0_3__ != false) goto IL_004a;
    stack0_0__ = num8;
    goto IL_0052;
IL_004a:
    stack0_0__ = 1.0f;
    stack1_1__ = num8;
    stack0_0__ = stack0_0__ - stack1_1__;
IL_0052:
    stack1_1__ = 0.3f;
    stack0_0__ = stack0_0__ * stack1_1__;
    num9 = stack0_0__;
    frame__.stack0_2__ = this__;
    stack0_0__ = frame__.stack0_2__->Percent;
    stack1_1__ = num9;
    if (!(stack0_0__ > stack1_1__)) goto IL_007f;
    stack0_0__ = 1.0f;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Percent;
    stack2_0__ = num9;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 0.7f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_0__ = System_Math_Min__System_Single_System_Single(stack0_0__, stack1_1__);
    num7 = stack0_0__;
IL_007f:
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->WipeIn;
    if (stack0_3__ == false) goto IL_0091;
    stack0_0__ = 1.0f;
    stack1_1__ = num7;
    stack0_0__ = stack0_0__ - stack1_1__;
    num7 = stack0_0__;
IL_0091:
    stack0_0__ = num3;
    stack1_1__ = num7;
    stack0_0__ = stack0_0__ * stack1_1__;
    num10 = stack0_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    stack1_0__ = num4;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_1__ = num5;
    stack2_0__ = num6;
    stack3_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    stack1_0__ = num4;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_1__ = num5;
    stack2_0__ = num10;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = num6;
    stack3_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    stack1_0__ = num4;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_1__ = num5;
    stack2_0__ = num6;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    stack1_0__ = num4;
    stack2_1__ = 3;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_1__ = num5;
    stack2_0__ = num10;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = num6;
    stack3_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    stack1_0__ = num4;
    stack2_1__ = 4;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_1__ = num5;
    stack2_0__ = num10;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 64.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = num6;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    stack1_0__ = num4;
    stack2_1__ = 5;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_1__ = num5;
    stack2_0__ = num6;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__, stack3_0__);
    stack0_5__->Position = stack1_5__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_017a:
    stack0_1__ = i;
    stack1_0__ = 6;
    if (stack0_1__ < stack1_0__) goto IL_0019;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->WipeIn;
    if (stack0_3__ == false) goto IL_020b;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_01ff;
IL_0191:
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    stack1_0__ = j;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack0_6__ = &stack0_5__->Position;
    stack1_1__ = 1920.0f;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->vertexBuffer;
    stack3_1__ = j;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack3_1__);
    stack2_5__ = &stack2_4__->Position;
    stack2_0__ = stack2_5__->X;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_6__->X = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    stack1_0__ = j;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack0_6__ = &stack0_5__->Position;
    stack1_1__ = 1080.0f;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->vertexBuffer;
    stack3_1__ = j;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack3_1__);
    stack2_5__ = &stack2_4__->Position;
    stack2_0__ = stack2_5__->Y;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_6__->Y = stack1_1__;
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_01ff:
    stack0_1__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->vertexBuffer;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_0__) goto IL_0191;
IL_020b:
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->vertexBuffer;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AngledWipe_VTABLE_DECL__ Celeste_AngledWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_AngledWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AngledWipe, "Celeste.AngledWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_AngledWipe), Celeste_ScreenWipe, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AngledWipe, vertexBuffer)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
