// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DreamWipe

extern int32_t* Celeste_DreamWipe_circleSegments_HANDLER__(void);
/* private const */ #define Celeste_DreamWipe_circleSegments_REF__ (Celeste_DreamWipe_circleSegments_HANDLER__())

extern float* Celeste_DreamWipe_circleFillSpeed_HANDLER__(void);
/* private const */ #define Celeste_DreamWipe_circleFillSpeed_REF__ (Celeste_DreamWipe_circleFillSpeed_HANDLER__())

extern il2c_arraytype(Celeste_DreamWipe_Circle)** Celeste_DreamWipe_circles_HANDLER__(void);
/* private static */ #define Celeste_DreamWipe_circles_REF__ (Celeste_DreamWipe_circles_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** Celeste_DreamWipe_vertexBuffer_HANDLER__(void);
/* private static */ #define Celeste_DreamWipe_vertexBuffer_REF__ (Celeste_DreamWipe_vertexBuffer_HANDLER__())

extern int32_t* Celeste_DreamWipe_live_HANDLER__(void);
/* private static */ #define Celeste_DreamWipe_live_REF__ (Celeste_DreamWipe_live_HANDLER__())

extern bool* Celeste_DreamWipe_releaseRequested_HANDLER__(void);
/* private static */ #define Celeste_DreamWipe_releaseRequested_REF__ (Celeste_DreamWipe_releaseRequested_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamWipe

extern /* private static */ void Celeste_DreamWipe_FreeStatic(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DreamWipe_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_DreamWipe_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_DreamWipe_Circle)* circles;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexBuffer;
} Celeste_DreamWipe_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_DreamWipe_circleSegments = 0;
static float Celeste_DreamWipe_circleFillSpeed = 0.0f;
static int32_t Celeste_DreamWipe_live = 0;
static bool Celeste_DreamWipe_releaseRequested = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DreamWipe__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DreamWipe_TYPE_INITIALIZER_INFORMATION__, &Celeste_DreamWipe_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_DreamWipe_circleSegments_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamWipe__TryIntialize__();
    }
    return &Celeste_DreamWipe_circleSegments;
}

float* Celeste_DreamWipe_circleFillSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamWipe__TryIntialize__();
    }
    return &Celeste_DreamWipe_circleFillSpeed;
}

il2c_arraytype(Celeste_DreamWipe_Circle)** Celeste_DreamWipe_circles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamWipe__TryIntialize__();
    }
    return &Celeste_DreamWipe_STATIC_FIELDS__.circles;
}

il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** Celeste_DreamWipe_vertexBuffer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamWipe__TryIntialize__();
    }
    return &Celeste_DreamWipe_STATIC_FIELDS__.vertexBuffer;
}

int32_t* Celeste_DreamWipe_live_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamWipe__TryIntialize__();
    }
    return &Celeste_DreamWipe_live;
}

bool* Celeste_DreamWipe_releaseRequested_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamWipe__TryIntialize__();
    }
    return &Celeste_DreamWipe_releaseRequested;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamWipe

///////////////////////////////////////
// [3] Celeste.DreamWipe.Unload()

//-------------------
// [3-2] Function body:

void Celeste_DreamWipe_Unload(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    *Celeste_DreamWipe_releaseRequested_REF__ = (bool)stack0_0__;
    stack0_0__ = *Celeste_DreamWipe_live_REF__;
    stack1_0__ = 0;
    if (stack0_0__ > stack1_0__) goto IL_0013;
    Celeste_DreamWipe_FreeStatic();
IL_0013:
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.DreamWipe.FreeStatic()

//-------------------
// [3-2] Function body:

void Celeste_DreamWipe_FreeStatic(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    *Celeste_DreamWipe_vertexBuffer_REF__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)stack0_0__;
    stack0_0__ = NULL;
    *Celeste_DreamWipe_circles_REF__ = (il2c_arraytype(Celeste_DreamWipe_Circle)*)stack0_0__;
    stack0_1__ = 0;
    *Celeste_DreamWipe_releaseRequested_REF__ = (bool)stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamWipe.OnFinished()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamWipe_OnFinished_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamWipe* stack0_0__;
} Celeste_DreamWipe_OnFinished_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamWipe_OnFinished(Celeste_DreamWipe* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamWipe_OnFinished_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->finished;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->finished = (bool)stack1_0__;
    stack0_2__ = *Celeste_DreamWipe_live_REF__;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0024;
    stack0_2__ = *Celeste_DreamWipe_live_REF__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    *Celeste_DreamWipe_live_REF__ = stack0_2__;
IL_0024:
    stack0_2__ = *Celeste_DreamWipe_live_REF__;
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_0032;
    Celeste_DreamWipe_FreeStatic();
    il2c_return_unlink(&frame__);
IL_0032:
    stack0_2__ = 1;
    *Celeste_DreamWipe_releaseRequested_REF__ = (bool)stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamWipe.Cancel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamWipe_Cancel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamWipe* stack0_0__;
} Celeste_DreamWipe_Cancel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamWipe_Cancel(Celeste_DreamWipe* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamWipe_Cancel_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->finished;
    if (stack0_1__ != false) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->finished = (bool)stack1_0__;
    stack0_2__ = *Celeste_DreamWipe_live_REF__;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0023;
    stack0_2__ = *Celeste_DreamWipe_live_REF__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    *Celeste_DreamWipe_live_REF__ = stack0_2__;
IL_0023:
    stack0_2__ = *Celeste_DreamWipe_live_REF__;
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_0037;
    stack0_1__ = *Celeste_DreamWipe_releaseRequested_REF__;
    if (stack0_1__ == false) goto IL_0037;
    Celeste_DreamWipe_FreeStatic();
IL_0037:
    frame__.stack0_0__ = this__;
    Celeste_ScreenWipe_Cancel((Celeste_ScreenWipe*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamWipe* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_1__;
    il2c_arraytype(Celeste_DreamWipe_Circle)* stack0_3__;
    Monocle_Scene* stack1_1__;
    Celeste_DreamWipe* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_3__;
    System_Random* stack1_8__;
    System_Random* stack2_3__;
    Celeste_DreamWipe* stack2_4__;
    System_Action* stack3_0__;
    System_Random* stack3_3__;
    il2c_arraytype(Celeste_DreamWipe_Circle)* stack3_4__;
} Celeste_DreamWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_DreamWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t j = 0;
    int32_t num3 = 0;
    int32_t i = 0;
    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_4__;
    Celeste_DreamWipe_Circle* stack0_5__;
    int32_t stack1_0__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    bool stack1_9__;
    bool stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_1__;
    int32_t stack3_2__;
    Celeste_DreamWipe_Circle* stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->circleColumns = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->circleRows = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    stack2_0__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_1__, stack2_0__, frame__.stack3_0__);
    frame__.stack0_1__ = *Celeste_DreamWipe_vertexBuffer_REF__;
    if (frame__.stack0_1__ != NULL) goto IL_0044;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->circleColumns;
    stack1_0__ = 2;
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->circleRows;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_2__ = stack0_2__ * stack1_0__;
    stack1_0__ = 32;
    stack0_2__ = stack0_2__ * stack1_0__;
    stack1_0__ = 3;
    stack0_2__ = stack0_2__ * stack1_0__;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack0_2__);
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack0_1__;
    *Celeste_DreamWipe_vertexBuffer_REF__ = frame__.stack0_1__;
IL_0044:
    frame__.stack0_3__ = *Celeste_DreamWipe_circles_REF__;
    if (frame__.stack0_3__ != NULL) goto IL_0066;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->circleColumns;
    stack1_0__ = 2;
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->circleRows;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_2__ = stack0_2__ * stack1_0__;
    frame__.stack0_3__ = il2c_new_array(Celeste_DreamWipe_Circle, stack0_2__);
    *Celeste_DreamWipe_circles_REF__ = frame__.stack0_3__;
IL_0066:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0087;
IL_006b:
    frame__.stack0_1__ = *Celeste_DreamWipe_vertexBuffer_REF__;
    stack1_0__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    stack1_5__ = *Celeste_ScreenWipe_WipeColor_REF__;
    stack0_4__->Color = stack1_5__;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0087:
    stack0_2__ = i;
    frame__.stack1_3__ = *Celeste_DreamWipe_vertexBuffer_REF__;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_2__ < stack1_0__) goto IL_006b;
    stack0_2__ = 1920;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->circleColumns;
    stack0_2__ = stack0_2__ / stack1_0__;
    num = stack0_2__;
    stack0_2__ = 1080;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->circleRows;
    stack0_2__ = stack0_2__ / stack1_0__;
    num2 = stack0_2__;
    stack0_2__ = 0;
    j = stack0_2__;
    stack0_2__ = 0;
    num3 = stack0_2__;
    goto IL_01a0;
IL_00b5:
    stack0_2__ = 0;
    k = stack0_2__;
    goto IL_018d;
IL_00bd:
    frame__.stack0_3__ = *Celeste_DreamWipe_circles_REF__;
    stack1_0__ = num3;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_DreamWipe_Circle, stack1_0__);
    stack1_0__ = j;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack1_6__ = (float)stack1_0__;
    stack2_2__ = 0.2f;
    stack1_6__ = stack1_6__ + stack2_2__;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 0.6f;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_3__, stack3_1__);
    stack1_6__ = stack1_6__ + stack2_2__;
    stack2_1__ = num;
    stack2_2__ = (float)stack2_1__;
    stack1_6__ = stack1_6__ * stack2_2__;
    stack2_1__ = k;
    stack3_2__ = 1;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = 0.2f;
    stack2_2__ = stack2_2__ + stack3_1__;
    frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 0.6f;
    stack3_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_3__, stack4_0__);
    stack2_2__ = stack2_2__ + stack3_1__;
    stack3_2__ = num2;
    stack3_1__ = (float)stack3_2__;
    stack2_2__ = stack2_2__ * stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_2__);
    stack0_5__->Position = stack1_7__;
    frame__.stack0_3__ = *Celeste_DreamWipe_circles_REF__;
    stack1_0__ = num3;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_DreamWipe_Circle, stack1_0__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.05f;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_8__, stack2_2__);
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->WipeIn;
    if (stack2_0__ != false) goto IL_0132;
    stack2_1__ = j;
    goto IL_013a;
IL_0132:
    frame__.stack2_4__ = this__;
    stack2_1__ = frame__.stack2_4__->circleColumns;
    stack3_2__ = j;
    stack2_1__ = stack2_1__ - stack3_2__;
IL_013a:
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = 0.018f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_6__ = stack1_6__ + stack2_2__;
    stack0_5__->Delay = stack1_6__;
    frame__.stack0_3__ = *Celeste_DreamWipe_circles_REF__;
    stack1_0__ = num3;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_DreamWipe_Circle, stack1_0__);
    frame__.stack1_2__ = this__;
    stack1_9__ = frame__.stack1_2__->WipeIn;
    if (stack1_9__ != false) goto IL_0161;
    stack1_6__ = 0.0f;
    goto IL_017e;
IL_0161:
    stack1_6__ = 400.0f;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->Duration;
    frame__.stack3_4__ = *Celeste_DreamWipe_circles_REF__;
    stack4_1__ = num3;
    stack3_5__ = il2c_array_itemptr(frame__.stack3_4__, Celeste_DreamWipe_Circle, stack4_1__);
    stack3_1__ = stack3_5__->Delay;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack1_6__ = stack1_6__ * stack2_2__;
IL_017e:
    stack0_5__->Radius = stack1_6__;
    stack0_2__ = num3;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    num3 = stack0_2__;
    stack0_2__ = k;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    k = stack0_2__;
IL_018d:
    stack0_2__ = k;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->circleRows;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    if (stack0_2__ < stack1_0__) goto IL_00bd;
    stack0_2__ = j;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    j = stack0_2__;
IL_01a0:
    stack0_2__ = j;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->circleColumns;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    if (stack0_2__ < stack1_0__) goto IL_00b5;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->finished = (bool)stack1_0__;
    stack0_2__ = *Celeste_DreamWipe_live_REF__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    *Celeste_DreamWipe_live_REF__ = stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamWipe.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamWipe_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamWipe* stack0_0__;
    il2c_arraytype(Celeste_DreamWipe_Circle)* stack0_1__;
    Monocle_Scene* stack1_0__;
    il2c_arraytype(Celeste_DreamWipe_Circle)* stack1_1__;
} Celeste_DreamWipe_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamWipe_Update__Monocle_Scene(Celeste_DreamWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    Celeste_DreamWipe_Circle* stack0_4__;
    float* stack0_5__;
    float stack0_6__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float* stack1_4__;
    float stack1_5__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamWipe_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_ScreenWipe_Update__Monocle_Scene((Celeste_ScreenWipe*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_DreamWipe_circles_REF__;
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00c0;
IL_0016:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->WipeIn;
    if (stack0_3__ != false) goto IL_006f;
    frame__.stack0_1__ = *Celeste_DreamWipe_circles_REF__;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_DreamWipe_Circle, stack1_3__);
    stack0_5__ = &stack0_4__->Delay;
    stack1_4__ = stack0_5__;
    stack1_5__ = *stack1_4__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ - stack2_0__;
    *stack0_5__ = stack1_5__;
    frame__.stack0_1__ = *Celeste_DreamWipe_circles_REF__;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_DreamWipe_Circle, stack1_3__);
    stack0_6__ = stack0_4__->Delay;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ <= stack1_5__)) goto IL_00bc;
    frame__.stack0_1__ = *Celeste_DreamWipe_circles_REF__;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_DreamWipe_Circle, stack1_3__);
    stack0_5__ = &stack0_4__->Radius;
    stack1_4__ = stack0_5__;
    stack1_5__ = *stack1_4__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 400.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    *stack0_5__ = stack1_5__;
    goto IL_00bc;
IL_006f:
    frame__.stack0_1__ = *Celeste_DreamWipe_circles_REF__;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_DreamWipe_Circle, stack1_3__);
    stack0_6__ = stack0_4__->Radius;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ > stack1_5__)) goto IL_00a7;
    frame__.stack0_1__ = *Celeste_DreamWipe_circles_REF__;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_DreamWipe_Circle, stack1_3__);
    stack0_5__ = &stack0_4__->Radius;
    stack1_4__ = stack0_5__;
    stack1_5__ = *stack1_4__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 400.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ - stack2_0__;
    *stack0_5__ = stack1_5__;
    goto IL_00bc;
IL_00a7:
    frame__.stack0_1__ = *Celeste_DreamWipe_circles_REF__;
    stack1_3__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_DreamWipe_Circle, stack1_3__);
    stack1_5__ = 0.0f;
    stack0_4__->Radius = stack1_5__;
IL_00bc:
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_00c0:
    stack0_2__ = i;
    frame__.stack1_1__ = *Celeste_DreamWipe_circles_REF__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_3__) goto IL_0016;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamWipe.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamWipe_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_DreamWipe_Circle)* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_1__;
    Celeste_DreamWipe* stack0_4__;
    il2c_arraytype(Celeste_DreamWipe_Circle)* stack1_0__;
} Celeste_DreamWipe_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamWipe_Render__Monocle_Scene(Celeste_DreamWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Celeste_DreamWipe_Circle circle;
    memset(&circle, 0x00, sizeof circle);
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    bool stack0_5__;
    Celeste_DreamWipe_Circle stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_9__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Celeste_DreamWipe_Circle stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector3 stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    Celeste_DreamWipe_Circle stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamWipe_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_DreamWipe_circles_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_000e;
    frame__.stack0_1__ = *Celeste_DreamWipe_vertexBuffer_REF__;
    if (frame__.stack0_1__ != NULL) goto IL_000f;
IL_000e:
    il2c_return_unlink(&frame__);
IL_000f:
    stack0_2__ = 0;
    num = stack0_2__;
    stack0_3__ = &val;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0115;
IL_0020:
    frame__.stack0_0__ = *Celeste_DreamWipe_circles_REF__;
    stack1_2__ = i;
    stack0_6__ = il2c_array_item(frame__.stack0_0__, Celeste_DreamWipe_Circle, stack1_2__);
    circle = stack0_6__;
    stack0_3__ = &val;
    stack1_3__ = 1.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_3__, stack2_0__);
    stack0_7__ = 0.0f;
    num2 = stack0_7__;
    goto IL_0105;
IL_0049:
    stack0_7__ = num2;
    stack1_3__ = 1.0f;
    stack0_7__ = stack0_7__ + stack1_3__;
    stack1_3__ = 32.0f;
    stack0_7__ = stack0_7__ / stack1_3__;
    stack1_3__ = 6.2831855f;
    stack0_7__ = stack0_7__ * stack1_3__;
    stack1_3__ = 1.0f;
    stack0_8__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_7__, stack1_3__);
    val2 = stack0_8__;
    frame__.stack0_1__ = *Celeste_DreamWipe_vertexBuffer_REF__;
    stack1_2__ = num;
    stack2_1__ = stack1_2__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_4__ = circle;
    stack1_5__ = stack1_4__.Position;
    stack2_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_0__);
    stack0_9__->Position = stack1_6__;
    frame__.stack0_1__ = *Celeste_DreamWipe_vertexBuffer_REF__;
    stack1_2__ = num;
    stack2_1__ = stack1_2__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_4__ = circle;
    stack1_5__ = stack1_4__.Position;
    stack2_2__ = val;
    stack3_1__ = circle;
    stack3_2__ = stack3_1__.Radius;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_2__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_0__);
    stack0_9__->Position = stack1_6__;
    frame__.stack0_1__ = *Celeste_DreamWipe_vertexBuffer_REF__;
    stack1_2__ = num;
    stack2_1__ = stack1_2__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    num = stack2_1__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_4__ = circle;
    stack1_5__ = stack1_4__.Position;
    stack2_2__ = val2;
    stack3_1__ = circle;
    stack3_2__ = stack3_1__.Radius;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_2__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_0__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_6__, stack1_5__, stack2_0__);
    stack0_9__->Position = stack1_6__;
    stack0_8__ = val2;
    val = stack0_8__;
    stack0_7__ = num2;
    stack1_3__ = 1.0f;
    stack0_7__ = stack0_7__ + stack1_3__;
    num2 = stack0_7__;
IL_0105:
    stack0_7__ = num2;
    stack1_3__ = 32.0f;
    if (stack0_7__ < stack1_3__) goto IL_0049;
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_0115:
    stack0_2__ = i;
    frame__.stack1_0__ = *Celeste_DreamWipe_circles_REF__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_0020;
    frame__.stack0_1__ = *Celeste_DreamWipe_vertexBuffer_REF__;
    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_1__);
    frame__.stack0_4__ = this__;
    stack0_5__ = frame__.stack0_4__->Completed;
    if (stack0_5__ == false) goto IL_0141;
    stack0_2__ = *Celeste_DreamWipe_live_REF__;
    stack1_2__ = 0;
    if (stack0_2__ > stack1_2__) goto IL_0141;
    Celeste_DreamWipe_FreeStatic();
IL_0141:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DreamWipe_VTABLE_DECL__ Celeste_DreamWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DreamWipe_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DreamWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_DreamWipe_Cancel,
    (void (*)(void*))Celeste_DreamWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamWipe, "Celeste.DreamWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamWipe), Celeste_ScreenWipe, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamWipe.Circle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamWipe_Circle, "Celeste.DreamWipe+Circle", IL2C_TYPE_VALUE, sizeof(Celeste_DreamWipe_Circle), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamWipe_Circle, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
