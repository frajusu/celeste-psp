// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterBlock.Colors

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterBlock_Colors, "Celeste.ClutterBlock+Colors", IL2C_TYPE_INTEGER, sizeof(Celeste_ClutterBlock_Colors), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Red",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Green",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Yellow",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Lightning",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlock

extern /* private */ float Celeste_ClutterBlock_get_WaveTarget(Celeste_ClutterBlock* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterBlock

///////////////////////////////////////
// [3] Celeste.ClutterBlock.get_WaveTarget()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlock_get_WaveTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlock* stack1_0__;
    Celeste_ClutterBlock* stack2_2__;
} Celeste_ClutterBlock_get_WaveTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ClutterBlock_get_WaveTarget(Celeste_ClutterBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    double stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlock_get_WaveTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Position;
    stack1_2__ = stack1_1__->X;
    stack1_3__ = (int32_t)stack1_2__;
    stack2_0__ = 16;
    stack1_3__ = stack1_3__ / stack2_0__;
    stack1_2__ = (float)stack1_3__;
    stack2_1__ = 0.25f;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->floatTimer;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_4__ = (double)stack1_2__;
    stack1_4__ = System_Math_Sin__System_Double(stack1_4__);
    stack1_2__ = (float)stack1_4__;
    stack2_1__ = 1.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack0_0__ = stack0_0__ - stack1_2__;
    stack1_2__ = 1.0f;
    stack0_0__ = stack0_0__ - stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlock..ctor(Microsoft.Xna.Framework.Vector2,Monocle.MTexture,Celeste.ClutterBlock.Colors)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlock__ctor__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_Celeste_ClutterBlock_Colors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_ClutterBlock* stack0_0__;
    System_Collections_Generic_HashSet_ClutterBlock_* stack1_0__;
    System_Collections_Generic_List_ClutterBlock_* stack1_1__;
    Celeste_ClutterBlock* stack1_4__;
    Monocle_Image* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Monocle_Hitbox* stack1_9__;
    Monocle_MTexture* stack2_0__;
    Monocle_Image* stack2_1__;
    Monocle_Image* stack3_0__;
} Celeste_ClutterBlock__ctor__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlock__ctor__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_Celeste_ClutterBlock_Colors(Celeste_ClutterBlock* this__, Microsoft_Xna_Framework_Vector2 position, Monocle_MTexture* texture, Celeste_ClutterBlock_Colors color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Celeste_ClutterBlock_Colors stack1_3__;
    int32_t stack1_7__;
    float stack1_8__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlock__ctor__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_ClutterBlock_);
    System_Collections_Generic_HashSet_ClutterBlock___ctor(frame__.stack1_0__);
    frame__.stack0_0__->HasBelow = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ClutterBlock_);
    System_Collections_Generic_List_ClutterBlock___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Below = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ClutterBlock_);
    System_Collections_Generic_List_ClutterBlock___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Above = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = color;
    frame__.stack0_0__->BlockColor = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = texture;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_1__, frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_4__->Image = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = texture;
    stack1_7__ = Monocle_MTexture_get_Width(frame__.stack1_6__);
    stack1_8__ = (float)stack1_7__;
    frame__.stack2_0__ = texture;
    stack2_2__ = Monocle_MTexture_get_Height(frame__.stack2_0__);
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_9__, stack1_8__, stack2_3__, stack3_1__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_7__ = -9998;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlock.WeightDown()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClutterBlock_WeightDown_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlock_WeightDown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlock* stack0_0__;
    System_Collections_Generic_List_ClutterBlock_* stack0_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_ClutterBlock__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_ClutterBlock__Enumerator* stack0_2___value_ptr__;
} Celeste_ClutterBlock_WeightDown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlock_WeightDown(Celeste_ClutterBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_ClutterBlock__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ClutterBlock__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_ClutterBlock__Enumerator* stack0_3__;
    bool stack0_4__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlock_WeightDown_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlock__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Below;
    stack0_2__ = System_Collections_Generic_List_ClutterBlock__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_ClutterBlock_WeightDown_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_ClutterBlock__Enumerator_get_Current(stack0_3__);
        Celeste_ClutterBlock_WeightDown(frame__.stack0_0__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_ClutterBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_ClutterBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->floatTarget = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->floatDelay = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ClutterBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_ClutterBlock* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Image* stack0_7__;
    Celeste_ClutterBlock* stack1_1__;
    Celeste_Player* stack1_3__;
    Monocle_StateMachine* stack1_4__;
    Celeste_ClutterBlock* stack2_1__;
} Celeste_ClutterBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlock_Update(Celeste_ClutterBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_2__;
    bool stack1_5__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->OnTheGround;
    if (stack0_1__ == false) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->floatDelay;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_014c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_014c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TopSideOpen;
    if (stack0_1__ == false) goto IL_0087;
    frame__.stack0_5__ = frame__.entity;
    stack0_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    if (!(stack0_2__ > stack1_0__)) goto IL_0087;
    frame__.stack0_5__ = frame__.entity;
    stack0_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    if (!(stack0_2__ < stack1_0__)) goto IL_0087;
    frame__.stack0_5__ = frame__.entity;
    stack0_2__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (!(stack0_2__ >= stack1_0__)) goto IL_0087;
    frame__.stack0_5__ = frame__.entity;
    stack0_2__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_6__ = !((float)stack0_2__ <= (float)stack1_0__);
    stack1_2__ = 0;
    stack0_6__ = (int32_t)stack0_6__ == (int32_t)stack1_2__;
    goto IL_0088;
IL_0087:
    stack0_6__ = 0;
IL_0088:
    frame__.stack1_3__ = frame__.entity;
    frame__.stack1_4__ = frame__.stack1_3__->StateMachine;
    stack1_2__ = Monocle_StateMachine_get_State(frame__.stack1_4__);
    stack2_2__ = 1;
    if (stack1_2__ != stack2_2__) goto IL_00e4;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->LeftSideOpen;
    if (stack1_5__ == false) goto IL_00e4;
    frame__.stack1_3__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    if (!(stack1_0__ >= stack2_0__)) goto IL_00e4;
    frame__.stack1_3__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    if (!(stack1_0__ < stack2_0__)) goto IL_00e4;
    frame__.stack1_3__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    if (!(stack1_0__ > stack2_0__)) goto IL_00e4;
    frame__.stack1_3__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = ((float)stack1_0__ < (float)stack2_0__);
    goto IL_00e5;
IL_00e4:
    stack1_2__ = 0;
IL_00e5:
    stack0_6__ = stack0_6__ | stack1_2__;
    frame__.stack1_3__ = frame__.entity;
    frame__.stack1_4__ = frame__.stack1_3__->StateMachine;
    stack1_2__ = Monocle_StateMachine_get_State(frame__.stack1_4__);
    stack2_2__ = 1;
    if (stack1_2__ != stack2_2__) goto IL_0142;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->RightSideOpen;
    if (stack1_5__ == false) goto IL_0142;
    frame__.stack1_3__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    if (!(stack1_0__ <= stack2_0__)) goto IL_0142;
    frame__.stack1_3__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    if (!(stack1_0__ > stack2_0__)) goto IL_0142;
    frame__.stack1_3__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    if (!(stack1_0__ > stack2_0__)) goto IL_0142;
    frame__.stack1_3__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = ((float)stack1_0__ < (float)stack2_0__);
    goto IL_0143;
IL_0142:
    stack1_2__ = 0;
IL_0143:
    stack0_6__ = stack0_6__ | stack1_2__;
    if (stack0_6__ == 0) goto IL_014c;
    frame__.stack0_0__ = this__;
    Celeste_ClutterBlock_WeightDown(frame__.stack0_0__);
IL_014c:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->floatTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->floatTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->floatDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->floatDelay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->floatDelay;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_019f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->floatTarget;
    frame__.stack2_1__ = this__;
    stack2_0__ = Celeste_ClutterBlock_get_WaveTarget(frame__.stack2_1__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->floatTarget = stack1_0__;
IL_019f:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Image;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->floatTarget;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_7__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlock.Absorb(Celeste.ClutterAbsorbEffect)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlock_Absorb__Celeste_ClutterAbsorbEffect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect* stack0_0__;
    Celeste_ClutterBlock* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_ClutterBlock* stack1_0__;
    Celeste_ClutterBlock* stack2_0__;
    Monocle_Image* stack2_1__;
    Monocle_MTexture* stack2_4__;
    Celeste_ClutterBlock* stack3_1__;
    Monocle_Image* stack3_2__;
    Celeste_ClutterBlock* stack4_1__;
    System_Random* stack4_2__;
} Celeste_ClutterBlock_Absorb__Celeste_ClutterAbsorbEffect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlock_Absorb__Celeste_ClutterAbsorbEffect(Celeste_ClutterBlock* this__, Celeste_ClutterAbsorbEffect* effect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    int32_t stack3_3__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlock_Absorb__Celeste_ClutterAbsorbEffect_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = effect;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Image;
    stack2_2__ = frame__.stack2_1__->vptr0__->get_Width(frame__.stack2_1__);
    stack3_0__ = 0.5f;
    stack2_2__ = stack2_2__ * stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->Image;
    stack3_0__ = frame__.stack3_2__->vptr0__->get_Height(frame__.stack3_2__);
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->floatTarget;
    stack3_0__ = stack3_0__ + stack4_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Image;
    frame__.stack2_4__ = frame__.stack2_1__->Texture;
    stack3_3__ = 1;
    frame__.stack4_2__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 0.5f;
    stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_2__, stack5_0__);
    Celeste_ClutterAbsorbEffect_FlyClutter__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_System_Boolean_System_Single(frame__.stack0_0__, stack1_1__, frame__.stack2_4__, (bool)stack3_3__, stack4_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ClutterBlock_VTABLE_DECL__ Celeste_ClutterBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ClutterBlock_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ClutterBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ClutterBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterBlock, "Celeste.ClutterBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterBlock), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterBlock, Celeste_ClutterBlock_Colors, BlockColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterBlock, Image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterBlock, HasBelow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterBlock, Below)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterBlock, Above)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
