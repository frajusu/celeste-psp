// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Platform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Platform

///////////////////////////////////////
// [3] Celeste.Platform.get_Shake()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_get_Shake_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_get_Shake_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Platform_get_Shake(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_get_Shake_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shakeAmount;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Platform.get_Hitbox()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_get_Hitbox_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Hitbox* stack0_2__;
} Celeste_Platform_get_Hitbox_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Hitbox* Celeste_Platform_get_Hitbox(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_get_Hitbox_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Monocle_Hitbox);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Platform.get_ExactPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_get_ExactPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack1_0__;
} Celeste_Platform_get_ExactPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Platform_get_ExactPosition(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_get_ExactPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->movementCounter;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Platform..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    System_Collections_Generic_List_StaticMover_* stack1_0__;
} Celeste_Platform__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 position, bool safe)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_StaticMover_);
    System_Collections_Generic_List_StaticMover___ctor(frame__.stack1_0__);
    frame__.stack0_0__->staticMovers = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->BlockWaterfalls = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 8;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = safe;
    frame__.stack0_0__->Safe = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -9000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.ClearRemainder()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_ClearRemainder_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_ClearRemainder_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_ClearRemainder(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_ClearRemainder_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->movementCounter = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Platform.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Monocle_Scene* stack0_2__;
    System_Random* stack1_2__;
    Celeste_Platform* stack1_3__;
} Celeste_Platform_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_Update(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->LiftSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shaking;
    if (stack0_1__ != false) goto IL_001a;
    il2c_return_unlink(&frame__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.04f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_1__);
    if (stack0_1__ == false) goto IL_0055;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->shakeAmount;
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_ShakeVector__System_Random(frame__.stack1_2__);
    frame__.stack0_0__->shakeAmount = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->shakeAmount;
    stack2_0__ = val;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    frame__.stack0_0__->vptr0__->OnShake__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
IL_0055:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->shakeTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ > stack1_1__)) goto IL_008e;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->shakeTimer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->shakeTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->shakeTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ <= stack1_1__)) goto IL_008e;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->shaking = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    Celeste_Platform_StopShaking(frame__.stack0_0__);
IL_008e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.StartShaking(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_StartShaking__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_StartShaking__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_StartShaking__System_Single(Celeste_Platform* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_StartShaking__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->shaking = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = time;
    frame__.stack0_0__->shakeTimer = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.StopShaking()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_StopShaking_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack1_2__;
} Celeste_Platform_StopShaking_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_StopShaking(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_StopShaking_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->shaking = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shakeAmount;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    if (stack0_2__ == false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->shakeAmount;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_0__->vptr0__->OnShake__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->shakeAmount = stack1_1__;
IL_0035:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Platform.OnShake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = amount;
    Celeste_Platform_ShakeStaticMovers__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.ShakeStaticMovers(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Platform_ShakeStaticMovers__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_ShakeStaticMovers__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    System_Collections_Generic_List_StaticMover_* stack0_1__;
    Celeste_StaticMover* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* stack0_2___value_ptr__;
} Celeste_Platform_ShakeStaticMovers__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_ShakeStaticMovers__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_StaticMover__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_StaticMover__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_StaticMover__Enumerator* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_ShakeStaticMovers__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->staticMovers;
    stack0_2__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Platform_ShakeStaticMovers__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_3__);
        stack1_0__ = amount;
        Celeste_StaticMover_Shake__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_0__);
    IL_001b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveStaticMovers(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    System_Collections_Generic_List_StaticMover_* stack0_1__;
    Celeste_StaticMover* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* stack0_2___value_ptr__;
} Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_StaticMover__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_StaticMover__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_StaticMover__Enumerator* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->staticMovers;
    stack0_2__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_3__);
        stack1_0__ = amount;
        Celeste_StaticMover_Move__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_0__);
    IL_001b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.DestroyStaticMovers()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Platform_DestroyStaticMovers_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_DestroyStaticMovers_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    System_Collections_Generic_List_StaticMover_* stack0_1__;
    Celeste_StaticMover* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* stack0_2___value_ptr__;
} Celeste_Platform_DestroyStaticMovers_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_DestroyStaticMovers(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_StaticMover__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_StaticMover__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_StaticMover__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_DestroyStaticMovers_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->staticMovers;
    stack0_2__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Platform_DestroyStaticMovers_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_3__);
        Celeste_StaticMover_Destroy(frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->staticMovers;
    System_Collections_Generic_List_StaticMover__Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.DisableStaticMovers()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Platform_DisableStaticMovers_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_DisableStaticMovers_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    System_Collections_Generic_List_StaticMover_* stack0_1__;
    Celeste_StaticMover* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* stack0_2___value_ptr__;
} Celeste_Platform_DisableStaticMovers_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_DisableStaticMovers(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_StaticMover__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_StaticMover__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_StaticMover__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_DisableStaticMovers_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->staticMovers;
    stack0_2__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Platform_DisableStaticMovers_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_3__);
        Celeste_StaticMover_Disable(frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.EnableStaticMovers()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Platform_EnableStaticMovers_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_EnableStaticMovers_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    System_Collections_Generic_List_StaticMover_* stack0_1__;
    Celeste_StaticMover* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* stack0_2___value_ptr__;
} Celeste_Platform_EnableStaticMovers_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_EnableStaticMovers(Celeste_Platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_StaticMover__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_StaticMover__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_StaticMover__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_EnableStaticMovers_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->staticMovers;
    stack0_2__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Platform_EnableStaticMovers_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_3__);
        Celeste_StaticMover_Enable(frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Platform.OnStaticMoverTrigger(Celeste.StaticMover)

//-------------------
// [3-2] Function body:

void Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_Platform* this__, Celeste_StaticMover* sm)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.Platform.GetLandSoundIndex(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Platform_GetLandSoundIndex__Monocle_Entity(Celeste_Platform* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->SurfaceSoundIndex;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Platform.GetWallSoundIndex(Celeste.Player,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32(Celeste_Platform* this__, Celeste_Player* player, int32_t side)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->SurfaceSoundIndex;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Platform.GetStepSoundIndex(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_GetStepSoundIndex__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_GetStepSoundIndex__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Platform_GetStepSoundIndex__Monocle_Entity(Celeste_Platform* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_GetStepSoundIndex__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->SurfaceSoundIndex;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveH(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveH__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
} Celeste_Platform_MoveH__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveH__System_Single(Celeste_Platform* this__, float moveH)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveH__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = 0.0f;
    stack0_2__->X = stack1_0__;
    goto IL_0030;
IL_001e:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = moveH;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__->X = stack1_0__;
IL_0030:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->X;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveH;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_0__ = stack0_2__->X;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_006e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->X;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_2__ = num;
    frame__.stack0_1__->vptr0__->MoveHExact__System_Int32(frame__.stack0_1__, stack1_2__);
IL_006e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveH(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveH__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_MoveH__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveH__System_Single_System_Single(Celeste_Platform* this__, float moveH, float liftSpeedH)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveH__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->LiftSpeed;
    stack1_0__ = liftSpeedH;
    stack0_1__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = &stack0_1__->X;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveH;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_2__ = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_3__ = stack0_1__->X;
    stack0_4__ = (double)stack0_3__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = &stack0_1__->X;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_2__ = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    frame__.stack0_0__->vptr0__->MoveHExact__System_Int32(frame__.stack0_0__, stack1_2__);
IL_004a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveV(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveV__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
} Celeste_Platform_MoveV__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveV__System_Single(Celeste_Platform* this__, float moveV)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveV__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = 0.0f;
    stack0_2__->Y = stack1_0__;
    goto IL_0030;
IL_001e:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = moveV;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__->Y = stack1_0__;
IL_0030:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->Y;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveV;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_0__ = stack0_2__->Y;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_006e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->Y;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_2__ = num;
    frame__.stack0_1__->vptr0__->MoveVExact__System_Int32(frame__.stack0_1__, stack1_2__);
IL_006e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveV(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveV__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_MoveV__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveV__System_Single_System_Single(Celeste_Platform* this__, float moveV, float liftSpeedV)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveV__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->LiftSpeed;
    stack1_0__ = liftSpeedV;
    stack0_1__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = &stack0_1__->Y;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveV;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_2__ = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_3__ = stack0_1__->Y;
    stack0_4__ = (double)stack0_3__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->movementCounter;
    stack0_2__ = &stack0_1__->Y;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_2__ = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    frame__.stack0_0__->vptr0__->MoveVExact__System_Int32(frame__.stack0_0__, stack1_2__);
IL_004a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveToX(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveToX__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack2_0__;
} Celeste_Platform_MoveToX__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveToX__System_Single(Celeste_Platform* this__, float x)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveToX__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_ExactPosition(frame__.stack2_0__);
    stack2_2__ = stack2_1__.X;
    stack1_0__ = stack1_0__ - stack2_2__;
    Celeste_Platform_MoveH__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveToX(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveToX__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack2_0__;
} Celeste_Platform_MoveToX__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveToX__System_Single_System_Single(Celeste_Platform* this__, float x, float liftSpeedX)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveToX__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_ExactPosition(frame__.stack2_0__);
    stack2_2__ = stack2_1__.X;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack2_2__ = liftSpeedX;
    Celeste_Platform_MoveH__System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveToY(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveToY__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack2_0__;
} Celeste_Platform_MoveToY__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveToY__System_Single(Celeste_Platform* this__, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveToY__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = y;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_ExactPosition(frame__.stack2_0__);
    stack2_2__ = stack2_1__.Y;
    stack1_0__ = stack1_0__ - stack2_2__;
    Celeste_Platform_MoveV__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveToY(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveToY__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack2_0__;
} Celeste_Platform_MoveToY__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveToY__System_Single_System_Single(Celeste_Platform* this__, float y, float liftSpeedY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveToY__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = y;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_ExactPosition(frame__.stack2_0__);
    stack2_2__ = stack2_1__.Y;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack2_2__ = liftSpeedY;
    Celeste_Platform_MoveV__System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveTo(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    Celeste_Platform_MoveToX__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    Celeste_Platform_MoveToY__System_Single(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveTo(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 liftSpeed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = liftSpeed;
    stack2_1__ = stack2_0__.X;
    Celeste_Platform_MoveToX__System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = liftSpeed;
    stack2_1__ = stack2_0__.Y;
    Celeste_Platform_MoveToY__System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveTowardsX(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveTowardsX__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_MoveTowardsX__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveTowardsX__System_Single_System_Single(Celeste_Platform* this__, float x, float amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float x2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveTowardsX__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Platform_get_ExactPosition(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    stack1_0__ = x;
    stack2_0__ = amount;
    stack0_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    x2 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x2;
    Celeste_Platform_MoveToX__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveTowardsY(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveTowardsY__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_MoveTowardsY__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveTowardsY__System_Single_System_Single(Celeste_Platform* this__, float y, float amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float y2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveTowardsY__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Platform_get_ExactPosition(frame__.stack0_0__);
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = y;
    stack2_0__ = amount;
    stack0_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    y2 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = y2;
    Celeste_Platform_MoveToY__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveToNaive(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveToNaive__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} Celeste_Platform_MoveToNaive__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveToNaive__Microsoft_Xna_Framework_Vector2(Celeste_Platform* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveToNaive__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    Celeste_Platform_MoveToXNaive__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    Celeste_Platform_MoveToYNaive__System_Single(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveToXNaive(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveToXNaive__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack2_0__;
} Celeste_Platform_MoveToXNaive__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveToXNaive__System_Single(Celeste_Platform* this__, float x)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveToXNaive__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_ExactPosition(frame__.stack2_0__);
    stack2_2__ = stack2_1__.X;
    stack1_0__ = stack1_0__ - stack2_2__;
    Celeste_Platform_MoveHNaive__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveToYNaive(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveToYNaive__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack2_0__;
} Celeste_Platform_MoveToYNaive__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveToYNaive__System_Single(Celeste_Platform* this__, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveToYNaive__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = y;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_ExactPosition(frame__.stack2_0__);
    stack2_2__ = stack2_1__.Y;
    stack1_0__ = stack1_0__ - stack2_2__;
    Celeste_Platform_MoveVNaive__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveHNaive(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveHNaive__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    Celeste_Platform* stack1_2__;
} Celeste_Platform_MoveHNaive__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveHNaive__System_Single(Celeste_Platform* this__, float moveH)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    float* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveHNaive__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = 0.0f;
    stack0_2__->X = stack1_0__;
    goto IL_0030;
IL_001e:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = moveH;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__->X = stack1_0__;
IL_0030:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->X;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveH;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_0__ = stack0_2__->X;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_0088;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->X;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_3__);
IL_0088:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveVNaive(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveVNaive__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    Celeste_Platform* stack1_2__;
} Celeste_Platform_MoveVNaive__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Platform_MoveVNaive__System_Single(Celeste_Platform* this__, float moveV)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    float* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveVNaive__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = 0.0f;
    stack0_2__->Y = stack1_0__;
    goto IL_0030;
IL_001e:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = moveV;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__->Y = stack1_0__;
IL_0030:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->Y;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveV;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_0__ = stack0_2__->Y;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_0088;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->Y;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_3__);
IL_0088:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveHCollideSolids(System.Single,System.Boolean,System.Action(Vector2,Vector2,Platform))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveHCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    System_Action_Vector2_Vector2_Platform_* stack3_0__;
} Celeste_Platform_MoveHCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Platform_MoveHCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, float moveH, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    bool stack0_6__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveHCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = 0.0f;
    stack0_2__->X = stack1_0__;
    goto IL_0030;
IL_001e:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = moveH;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__->X = stack1_0__;
IL_0030:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->X;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveH;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_0__ = stack0_2__->X;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_0071;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->X;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_2__ = num;
    stack2_2__ = thruDashBlocks;
    frame__.stack3_0__ = onCollide;
    stack0_6__ = Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform_(frame__.stack0_1__, stack1_2__, stack2_2__, frame__.stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
IL_0071:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveVCollideSolids(System.Single,System.Boolean,System.Action(Vector2,Vector2,Platform))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveVCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    System_Action_Vector2_Vector2_Platform_* stack3_0__;
} Celeste_Platform_MoveVCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Platform_MoveVCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, float moveV, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    bool stack0_6__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveVCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = 0.0f;
    stack0_2__->Y = stack1_0__;
    goto IL_0030;
IL_001e:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = moveV;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__->Y = stack1_0__;
IL_0030:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->Y;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveV;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_0__ = stack0_2__->Y;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_0071;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->Y;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_2__ = num;
    stack2_2__ = thruDashBlocks;
    frame__.stack3_0__ = onCollide;
    stack0_6__ = Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform_(frame__.stack0_1__, stack1_2__, stack2_2__, frame__.stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
IL_0071:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveHCollideSolidsAndBounds(Celeste.Level,System.Single,System.Boolean,System.Action(Vector2,Vector2,Platform))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveHCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    Celeste_Level* stack0_6__;
    Celeste_Level* stack1_3__;
    Celeste_Platform* stack1_6__;
    System_Action_Vector2_Vector2_Platform_* stack3_0__;
} Celeste_Platform_MoveHCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Platform_MoveHCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, Celeste_Level* level, float moveH, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    Microsoft_Xna_Framework_Rectangle* stack0_8__;
    bool stack0_9__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    bool stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveHCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = 0.0f;
    stack0_2__->X = stack1_0__;
    goto IL_0030;
IL_001e:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = moveH;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__->X = stack1_0__;
IL_0030:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->X;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveH;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_0__ = stack0_2__->X;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_00e3;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->X;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = num;
    stack1_0__ = (float)stack1_2__;
    stack0_0__ = stack0_0__ + stack1_0__;
    frame__.stack1_3__ = level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_5__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_0__ < stack1_0__)) goto IL_009f;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    frame__.stack0_6__ = level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_7__;
    stack0_8__ = &bounds;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_8__);
    frame__.stack1_6__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_6__);
    stack1_2__ = (int32_t)stack1_0__;
    stack0_5__ = stack0_5__ - stack1_2__;
    num = stack0_5__;
    goto IL_00d6;
IL_009f:
    frame__.stack0_1__ = this__;
    stack0_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = num;
    stack1_0__ = (float)stack1_2__;
    stack0_0__ = stack0_0__ + stack1_0__;
    frame__.stack1_3__ = level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_5__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_0__ > stack1_0__)) goto IL_00d4;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    frame__.stack0_6__ = level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_7__;
    stack0_8__ = &bounds;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_8__);
    frame__.stack1_6__ = this__;
    stack1_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_6__);
    stack1_2__ = (int32_t)stack1_0__;
    stack0_5__ = stack0_5__ - stack1_2__;
    num = stack0_5__;
    goto IL_00d6;
IL_00d4:
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
IL_00d6:
    frame__.stack0_1__ = this__;
    stack1_2__ = num;
    stack2_2__ = thruDashBlocks;
    frame__.stack3_0__ = onCollide;
    stack0_9__ = Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform_(frame__.stack0_1__, stack1_2__, stack2_2__, frame__.stack3_0__);
    stack1_7__ = flag;
    stack0_5__ = stack0_9__ | stack1_7__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_00e3:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveVCollideSolidsAndBounds(Celeste.Level,System.Single,System.Boolean,System.Action(Vector2,Vector2,Platform),System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveVCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    Celeste_Level* stack0_6__;
    Celeste_Level* stack1_3__;
    Celeste_Platform* stack1_6__;
    System_Action_Vector2_Vector2_Platform_* stack3_0__;
} Celeste_Platform_MoveVCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Platform_MoveVCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__System_Boolean(Celeste_Platform* this__, Celeste_Level* level, float moveV, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide, bool checkBottom)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    int32_t num2 = 0;
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    Microsoft_Xna_Framework_Rectangle* stack0_8__;
    bool stack0_9__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    bool stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveVCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001e;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = 0.0f;
    stack0_2__->Y = stack1_0__;
    goto IL_0030;
IL_001e:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->LiftSpeed;
    stack1_0__ = moveV;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__->Y = stack1_0__;
IL_0030:
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->Y;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = moveV;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_0__ = stack0_2__->Y;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Round__System_Double(stack0_4__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    if (stack0_5__ == 0) goto IL_00df;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->movementCounter;
    stack0_3__ = &stack0_2__->Y;
    stack1_1__ = stack0_3__;
    stack1_0__ = *stack1_1__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_6__ = level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_7__;
    stack0_8__ = &bounds;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_8__);
    stack1_2__ = 32;
    stack0_5__ = stack0_5__ + stack1_2__;
    num2 = stack0_5__;
    frame__.stack0_1__ = this__;
    stack0_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = num;
    stack1_0__ = (float)stack1_2__;
    stack0_0__ = stack0_0__ + stack1_0__;
    frame__.stack1_3__ = level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_5__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_0__ < stack1_0__)) goto IL_00b1;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    frame__.stack0_6__ = level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_7__;
    stack0_8__ = &bounds;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_8__);
    frame__.stack1_6__ = this__;
    stack1_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_6__);
    stack1_2__ = (int32_t)stack1_0__;
    stack0_5__ = stack0_5__ - stack1_2__;
    num = stack0_5__;
    goto IL_00d2;
IL_00b1:
    stack0_9__ = checkBottom;
    if (stack0_9__ == false) goto IL_00d0;
    frame__.stack0_1__ = this__;
    stack0_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = num;
    stack1_0__ = (float)stack1_2__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_2__ = num2;
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_0__ > stack1_0__)) goto IL_00d0;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    stack0_5__ = num2;
    frame__.stack1_6__ = this__;
    stack1_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_6__);
    stack1_2__ = (int32_t)stack1_0__;
    stack0_5__ = stack0_5__ - stack1_2__;
    num = stack0_5__;
    goto IL_00d2;
IL_00d0:
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
IL_00d2:
    frame__.stack0_1__ = this__;
    stack1_2__ = num;
    stack2_2__ = thruDashBlocks;
    frame__.stack3_0__ = onCollide;
    stack0_9__ = Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform_(frame__.stack0_1__, stack1_2__, stack2_2__, frame__.stack3_0__);
    stack1_7__ = flag;
    stack0_5__ = stack0_9__ | stack1_7__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_00df:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveHExactCollideSolids(System.Int32,System.Boolean,System.Action(Vector2,Vector2,Platform))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* solid;
    Celeste_DashBlock* entity;
    Celeste_Platform* stack0_1__;
    Celeste_Solid* stack0_5__;
    System_Action_Vector2_Vector2_Platform_* stack0_6__;
    Monocle_Scene* stack0_8__;
    Monocle_Tracker* stack0_9__;
    System_Collections_Generic_List_Entity_* stack0_10__;
    Monocle_Entity* stack0_12__;
    Celeste_DashBlock* stack0_13__;
    Celeste_Level* stack0_14__;
    Celeste_Platform* stack1_4__;
    Celeste_DashBlock* stack1_5__;
    Celeste_Platform* stack2_3__;
    Celeste_Solid* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_11___value_ptr__;
} Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, int32_t moveH, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float x = 0.0f;
    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_2__;
    untyped_ptr stack0_3__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_7__;
    System_Collections_Generic_List_Entity__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__ frame__ =
        { NULL, 15, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = moveH;
    local6__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    x = stack0_2__;
    stack0_0__ = local6__;
    stack0_0__ = System_Math_Sign__System_Int32(stack0_0__);
    num = stack0_0__;
    stack0_0__ = 0;
    num2 = stack0_0__;
    stack0_3__ = NULL;
    frame__.solid = (Celeste_Solid*)stack0_3__;
    goto IL_00ee;
IL_001b:
    stack0_7__ = thruDashBlocks;
    if (stack0_7__ == false) goto IL_00b4;
    frame__.stack0_1__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_9__ = Monocle_Scene_get_Tracker(frame__.stack0_8__);
    frame__.stack0_10__ = Monocle_Tracker_GetEntities_DashBlock_(frame__.stack0_9__);
    stack0_11__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_10__);
    local4__ = stack0_11__;
    il2c_try(nest0, Celeste_Platform_MoveHExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__ExceptionFilter0__)
    {
        goto IL_009b;
    IL_003a:
        stack0_4__ = &local4__;
        frame__.stack0_12__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_13__ = il2c_castclass(frame__.stack0_12__, Celeste_DashBlock);
        frame__.entity = frame__.stack0_13__;
        frame__.stack0_1__ = this__;
        frame__.stack1_5__ = frame__.entity;
        frame__.stack2_3__ = this__;
        stack2_2__ = frame__.stack2_3__->Position;
        stack3_3__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
        stack4_0__ = num;
        stack4_1__ = (float)stack4_0__;
        stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_1__);
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
        stack0_7__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_5__, stack2_2__);
        if (stack0_7__ == false) goto IL_009b;
        frame__.stack0_13__ = frame__.entity;
        frame__.stack1_4__ = this__;
        stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
        stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
        stack3_0__ = num;
        stack3_1__ = (float)stack3_0__;
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
        stack3_0__ = 1;
        stack4_0__ = 1;
        Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_13__, stack1_2__, stack2_2__, (bool)stack3_0__, (bool)stack4_0__);
        frame__.stack0_1__ = this__;
        frame__.stack0_14__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_1__);
        stack1_0__ = 0.2f;
        Celeste_Level_Shake__System_Single(frame__.stack0_14__, stack1_0__);
        stack0_0__ = 1;
        stack1_1__ = 1;
        Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_0__, (Celeste_RumbleLength)stack1_1__);
    IL_009b:
        stack0_4__ = &local4__;
        stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_7__ != false) goto IL_003a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b4);
    }
    il2c_end_try(nest0);
IL_00b4:
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->Position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_5__ = Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, stack1_2__);
    frame__.solid = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.solid;
    if (frame__.stack0_5__ != NULL) goto IL_00f5;
    stack0_0__ = num2;
    stack1_1__ = num;
    stack0_0__ = stack0_0__ + stack1_1__;
    num2 = stack0_0__;
    stack0_0__ = local6__;
    stack1_1__ = num;
    stack0_0__ = stack0_0__ - stack1_1__;
    local6__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
IL_00ee:
    stack0_0__ = local6__;
    if (stack0_0__ != 0) goto IL_001b;
IL_00f5:
    frame__.stack0_1__ = this__;
    stack1_0__ = x;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_1__ = num2;
    frame__.stack0_1__->vptr0__->MoveHExact__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_5__ = frame__.solid;
    if (frame__.stack0_5__ == NULL) goto IL_0128;
    frame__.stack0_6__ = onCollide;
    if (frame__.stack0_6__ == NULL) goto IL_0128;
    frame__.stack0_6__ = onCollide;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    frame__.stack3_2__ = frame__.solid;
    System_Action_Vector2_Vector2_Platform__Invoke__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_Platform(frame__.stack0_6__, stack1_2__, stack2_2__, (Celeste_Platform*)frame__.stack3_2__);
IL_0128:
    frame__.stack0_5__ = frame__.solid;
    stack1_3__ = NULL;
    stack0_0__ = (uintptr_t)frame__.stack0_5__ > (uintptr_t)stack1_3__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Platform.MoveVExactCollideSolids(System.Int32,System.Boolean,System.Action(Vector2,Vector2,Platform))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* platform;
    Celeste_DashBlock* entity;
    Celeste_Platform* stack0_1__;
    System_Action_Vector2_Vector2_Platform_* stack0_5__;
    Monocle_Scene* stack0_7__;
    Monocle_Tracker* stack0_8__;
    System_Collections_Generic_List_Entity_* stack0_9__;
    Celeste_Solid* stack0_11__;
    Celeste_JumpThru* stack0_12__;
    Monocle_Entity* stack0_13__;
    Celeste_DashBlock* stack0_14__;
    Celeste_Level* stack0_15__;
    Celeste_Platform* stack1_4__;
    Celeste_DashBlock* stack1_5__;
    Celeste_Platform* stack2_3__;
    Celeste_Platform* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_10___value_ptr__;
} Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform_(Celeste_Platform* this__, int32_t moveV, bool thruDashBlocks, System_Action_Vector2_Vector2_Platform_* onCollide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float y = 0.0f;
    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_2__;
    untyped_ptr stack0_3__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_6__;
    System_Collections_Generic_List_Entity__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = moveV;
    local6__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_1__);
    y = stack0_2__;
    stack0_0__ = local6__;
    stack0_0__ = System_Math_Sign__System_Int32(stack0_0__);
    num = stack0_0__;
    stack0_0__ = 0;
    num2 = stack0_0__;
    stack0_3__ = NULL;
    frame__.platform = (Celeste_Platform*)stack0_3__;
    goto IL_0114;
IL_001b:
    stack0_6__ = thruDashBlocks;
    if (stack0_6__ == false) goto IL_00b4;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_8__ = Monocle_Scene_get_Tracker(frame__.stack0_7__);
    frame__.stack0_9__ = Monocle_Tracker_GetEntities_DashBlock_(frame__.stack0_8__);
    stack0_10__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_9__);
    local4__ = stack0_10__;
    il2c_try(nest0, Celeste_Platform_MoveVExactCollideSolids__System_Int32_System_Boolean_System_Action_Vector2_Vector2_Platform__ExceptionFilter0__)
    {
        goto IL_009b;
    IL_003a:
        stack0_4__ = &local4__;
        frame__.stack0_13__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_14__ = il2c_castclass(frame__.stack0_13__, Celeste_DashBlock);
        frame__.entity = frame__.stack0_14__;
        frame__.stack0_1__ = this__;
        frame__.stack1_5__ = frame__.entity;
        frame__.stack2_3__ = this__;
        stack2_2__ = frame__.stack2_3__->Position;
        stack3_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack4_0__ = num;
        stack4_1__ = (float)stack4_0__;
        stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_1__);
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
        stack0_6__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_5__, stack2_2__);
        if (stack0_6__ == false) goto IL_009b;
        frame__.stack0_14__ = frame__.entity;
        frame__.stack1_4__ = this__;
        stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
        stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack3_0__ = num;
        stack3_1__ = (float)stack3_0__;
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
        stack3_0__ = 1;
        stack4_0__ = 1;
        Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_14__, stack1_2__, stack2_2__, (bool)stack3_0__, (bool)stack4_0__);
        frame__.stack0_1__ = this__;
        frame__.stack0_15__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_1__);
        stack1_0__ = 0.2f;
        Celeste_Level_Shake__System_Single(frame__.stack0_15__, stack1_0__);
        stack0_0__ = 1;
        stack1_1__ = 1;
        Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_0__, (Celeste_RumbleLength)stack1_1__);
    IL_009b:
        stack0_4__ = &local4__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_6__ != false) goto IL_003a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local4__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b4);
    }
    il2c_end_try(nest0);
IL_00b4:
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->Position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_11__ = Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, stack1_2__);
    frame__.platform = (Celeste_Platform*)frame__.stack0_11__;
    frame__.stack0_1__ = frame__.platform;
    if (frame__.stack0_1__ != NULL) goto IL_011b;
    stack0_0__ = local6__;
    stack1_1__ = 0;
    if (stack0_0__ <= stack1_1__) goto IL_00fb;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->Position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_12__ = Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, stack1_2__);
    frame__.platform = (Celeste_Platform*)frame__.stack0_12__;
    frame__.stack0_1__ = frame__.platform;
    if (frame__.stack0_1__ != NULL) goto IL_011b;
IL_00fb:
    stack0_0__ = num2;
    stack1_1__ = num;
    stack0_0__ = stack0_0__ + stack1_1__;
    num2 = stack0_0__;
    stack0_0__ = local6__;
    stack1_1__ = num;
    stack0_0__ = stack0_0__ - stack1_1__;
    local6__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
IL_0114:
    stack0_0__ = local6__;
    if (stack0_0__ != 0) goto IL_001b;
IL_011b:
    frame__.stack0_1__ = this__;
    stack1_0__ = y;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_1__ = num2;
    frame__.stack0_1__->vptr0__->MoveVExact__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_1__ = frame__.platform;
    if (frame__.stack0_1__ == NULL) goto IL_014e;
    frame__.stack0_5__ = onCollide;
    if (frame__.stack0_5__ == NULL) goto IL_014e;
    frame__.stack0_5__ = onCollide;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    frame__.stack3_2__ = frame__.platform;
    System_Action_Vector2_Vector2_Platform__Invoke__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_Platform(frame__.stack0_5__, stack1_2__, stack2_2__, frame__.stack3_2__);
IL_014e:
    frame__.stack0_1__ = frame__.platform;
    stack1_3__ = NULL;
    stack0_0__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_3__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Platform_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Platform, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Platform_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Platform, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(Celeste_Platform, "Celeste.Platform", sizeof(Celeste_Platform), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Platform, Microsoft_Xna_Framework_Vector2, movementCounter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Platform, Microsoft_Xna_Framework_Vector2, shakeAmount)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Platform, staticMovers)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Platform, Microsoft_Xna_Framework_Vector2, LiftSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Platform, OnDashCollide)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Platform, OnCollide)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Platform, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Platform, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
