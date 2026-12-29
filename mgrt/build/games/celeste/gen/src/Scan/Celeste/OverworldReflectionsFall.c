// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OverworldReflectionsFall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldReflectionsFall

extern /* private */ System_Collections_IEnumerator* Celeste_OverworldReflectionsFall_Routine(Celeste_OverworldReflectionsFall* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OverworldReflectionsFall_MaddyFall__System_Single(Celeste_OverworldReflectionsFall* this__, float duration);
extern /* private */ void Celeste_OverworldReflectionsFall_Return(Celeste_OverworldReflectionsFall* this__);
extern /* private */ void Celeste_OverworldReflectionsFall__Return_b__9_0(Celeste_OverworldReflectionsFall* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OverworldReflectionsFall

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall..ctor(Celeste.Level,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__ctor__Celeste_Level_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* local0__;
    Celeste_Maddy3D* local1__;
    Celeste_OverworldReflectionsFall* stack0_0__;
    Celeste_MountainRenderer* stack0_1__;
    Celeste_Maddy3D* stack0_2__;
    Celeste_Level* stack1_3__;
    System_Action* stack1_4__;
    Celeste_OverworldReflectionsFall* stack1_5__;
    Celeste_MountainRenderer* stack1_6__;
    Celeste_HiresSnow* stack1_8__;
    Celeste_MountainModel* stack1_9__;
    Celeste_Snow3D* stack1_10__;
    Celeste_Maddy3D* stack1_11__;
    Monocle_Entity* stack1_12__;
    Celeste_MountainRenderer* stack2_2__;
    Celeste_OverworldReflectionsFall* stack2_3__;
    Celeste_HiresSnow* stack2_6__;
    Celeste_Maddy3D* stack2_7__;
    Monocle_Entity* stack2_8__;
    Celeste_MountainRenderer* stack3_1__;
    Celeste_OverworldReflectionsFall* stack3_2__;
    Celeste_Maddy3D* stack3_6__;
    System_Collections_IEnumerator* stack3_7__;
    Monocle_Coroutine* stack3_8__;
    Celeste_OverworldReflectionsFall* stack4_1__;
} Celeste_OverworldReflectionsFall__ctor__Celeste_Level_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall__ctor__Celeste_Level_System_Action(Celeste_OverworldReflectionsFall* this__, Celeste_Level* returnTo, System_Action* returnCallback)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    Celeste_MountainCamera stack1_2__;
    int32_t stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    Celeste_MountainCamera* stack2_4__;
    Celeste_MountainCamera stack2_5__;
    float stack3_0__;
    Celeste_MountainCamera* stack3_3__;
    Microsoft_Xna_Framework_Vector3 stack3_4__;
    int32_t stack3_5__;
    float stack4_0__;
    Celeste_MountainCamera* stack4_2__;
    Microsoft_Xna_Framework_Vector3 stack4_3__;
    int32_t stack4_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__ctor__Celeste_Level_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -8.0f;
    stack2_0__ = 12.0f;
    stack3_0__ = -0.4f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    stack2_0__ = -2.0f;
    stack3_0__ = 9.0f;
    stack4_0__ = -0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    memset(&stack1_2__, 0x00, sizeof(Celeste_MountainCamera));
    Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack0_0__->startCamera = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -10.0f;
    stack2_0__ = 6.0f;
    stack3_0__ = -0.4f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    stack2_0__ = -4.25f;
    stack3_0__ = 1.5f;
    stack4_0__ = -1.25f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    memset(&stack1_2__, 0x00, sizeof(Celeste_MountainCamera));
    Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack0_0__->fallCamera = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = returnTo;
    frame__.stack0_0__->returnTo = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = returnCallback;
    frame__.stack0_0__->returnCallback = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_MountainRenderer);
    Celeste_MountainRenderer__ctor(frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->mountain = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mountain;
    stack1_7__ = -1;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->startCamera;
    stack2_1__ = stack2_4__->Position;
    frame__.stack3_2__ = this__;
    stack3_3__ = &frame__.stack3_2__->startCamera;
    stack3_4__ = stack3_3__->Target;
    frame__.stack4_1__ = this__;
    stack4_2__ = &frame__.stack4_1__->startCamera;
    stack4_3__ = stack4_2__->Position;
    stack3_4__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack3_4__, stack4_3__);
    stack3_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector3(stack3_4__);
    stack4_0__ = 2.0f;
    stack3_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack3_4__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack2_1__, stack3_4__);
    frame__.stack3_2__ = this__;
    stack3_3__ = &frame__.stack3_2__->startCamera;
    stack3_4__ = stack3_3__->Target;
    memset(&stack2_5__, 0x00, sizeof(Celeste_MountainCamera));
    Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(&stack2_5__, stack2_1__, stack3_4__);
    stack3_5__ = 0;
    Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean(frame__.stack0_1__, stack1_7__, stack2_5__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.45f;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack1_8__, stack1_0__);
    frame__.stack2_6__ = frame__.stack1_8__;
    stack3_0__ = 0.0f;
    frame__.stack2_6__->ParticleAlpha = stack3_0__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->mountain;
    frame__.stack1_9__ = frame__.stack1_6__->Model;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_Snow3D);
    Celeste_Snow3D__ctor__Celeste_MountainModel(frame__.stack1_10__, frame__.stack1_9__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack2_2__ = frame__.stack2_3__->mountain;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_Maddy3D);
    Celeste_Maddy3D__ctor__Celeste_MountainRenderer(frame__.stack2_7__, frame__.stack2_2__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_6__;
    frame__.stack1_5__->maddy = frame__.stack2_7__;
    frame__.stack1_11__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->maddy;
    Celeste_Maddy3D_Falling(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor(frame__.stack1_12__);
    frame__.stack2_8__ = frame__.stack1_12__;
    frame__.stack3_2__ = this__;
    frame__.stack3_7__ = Celeste_OverworldReflectionsFall_Routine(frame__.stack3_2__);
    stack4_4__ = 1;
    frame__.stack3_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack3_8__, frame__.stack3_7__, (bool)stack4_4__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack2_8__, (Monocle_Component*)frame__.stack3_8__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall__Routine_d__7* stack0_1__;
    Celeste_OverworldReflectionsFall__Routine_d__7* stack1_0__;
    Celeste_OverworldReflectionsFall* stack2_0__;
} Celeste_OverworldReflectionsFall_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OverworldReflectionsFall_Routine(Celeste_OverworldReflectionsFall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OverworldReflectionsFall__Routine_d__7);
    Celeste_OverworldReflectionsFall__Routine_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OverworldReflectionsFall__Routine_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.MaddyFall(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall_MaddyFall__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall__MaddyFall_d__8* stack0_1__;
    Celeste_OverworldReflectionsFall__MaddyFall_d__8* stack1_0__;
    Celeste_OverworldReflectionsFall* stack2_0__;
} Celeste_OverworldReflectionsFall_MaddyFall__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OverworldReflectionsFall_MaddyFall__System_Single(Celeste_OverworldReflectionsFall* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall_MaddyFall__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OverworldReflectionsFall__MaddyFall_d__8);
    Celeste_OverworldReflectionsFall__MaddyFall_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OverworldReflectionsFall__MaddyFall_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.Return()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall_Return_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall* stack0_0__;
    Celeste_FadeWipe* stack0_1__;
    Celeste_OverworldReflectionsFall* stack2_0__;
    System_Action* stack2_1__;
} Celeste_OverworldReflectionsFall_Return_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall_Return(Celeste_OverworldReflectionsFall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall_Return_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_OverworldReflectionsFall__Return_b__9_0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_0__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<Return>b__9_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__Return_b__9_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall* stack0_0__;
    Celeste_MountainRenderer* stack0_1__;
    Celeste_Level* stack0_2__;
    System_Action* stack0_3__;
} Celeste_OverworldReflectionsFall__Return_b__9_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall__Return_b__9_0(Celeste_OverworldReflectionsFall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__Return_b__9_0_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mountain;
    Celeste_MountainRenderer_Dispose(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->returnTo;
    if (frame__.stack0_2__ == NULL) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->returnTo;
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_2__);
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->returnCallback;
    System_Action_Invoke(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Scene)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OverworldReflectionsFall_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldReflectionsFall, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_OverworldReflectionsFall_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldReflectionsFall, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OverworldReflectionsFall, "Celeste.OverworldReflectionsFall", IL2C_TYPE_REFERENCE, sizeof(Celeste_OverworldReflectionsFall), Monocle_Scene, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldReflectionsFall, returnTo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldReflectionsFall, returnCallback)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldReflectionsFall, maddy)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldReflectionsFall, mountain)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OverworldReflectionsFall, Celeste_MountainCamera, startCamera)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OverworldReflectionsFall, Celeste_MountainCamera, fallCamera)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldReflectionsFall, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldReflectionsFall, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OverworldReflectionsFall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldReflectionsFall.<MaddyFall>d__8

extern /* public sealed */ void Celeste_OverworldReflectionsFall__MaddyFall_d__8__ctor__System_Int32(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_IDisposable_Dispose(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);
extern /* private sealed */ System_Object* Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);
extern /* private sealed */ void Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_Reset(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);
extern /* private sealed */ System_Object* Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_get_Current(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OverworldReflectionsFall.<MaddyFall>d__8

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<MaddyFall>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__MaddyFall_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall__MaddyFall_d__8* stack0_0__;
} Celeste_OverworldReflectionsFall__MaddyFall_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall__MaddyFall_d__8__ctor__System_Int32(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__MaddyFall_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<MaddyFall>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_IDisposable_Dispose(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<MaddyFall>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__MaddyFall_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall* local1__;
    Celeste_OverworldReflectionsFall__MaddyFall_d__8* stack0_0__;
    Celeste_OverworldReflectionsFall* stack0_2__;
    Celeste_Maddy3D* stack0_4__;
    Celeste_OverworldReflectionsFall__MaddyFall_d__8* stack1_2__;
    Celeste_OverworldReflectionsFall* stack1_3__;
    Celeste_OverworldReflectionsFall* stack2_1__;
    Celeste_OverworldReflectionsFall__MaddyFall_d__8* stack3_0__;
} Celeste_OverworldReflectionsFall__MaddyFall_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OverworldReflectionsFall__MaddyFall_d__8_MoveNext(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Celeste_MountainCamera* stack1_4__;
    Microsoft_Xna_Framework_Vector3 stack1_5__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    Celeste_MountainCamera* stack2_2__;
    Microsoft_Xna_Framework_Vector3 stack2_3__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__MaddyFall_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0067;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_0087;
IL_002b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->maddy;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = &frame__.stack1_3__->startCamera;
    stack1_5__ = stack1_4__->Target;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = &frame__.stack2_1__->fallCamera;
    stack2_3__ = stack2_2__->Target;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_p_5__2;
    stack1_5__ = Microsoft_Xna_Framework_Vector3_Lerp__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(stack1_5__, stack2_3__, stack3_1__);
    frame__.stack0_4__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0067:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
IL_0087:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_002b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<MaddyFall>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall__MaddyFall_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<MaddyFall>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_Reset(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<MaddyFall>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall__MaddyFall_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_get_Current(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldReflectionsFall__MaddyFall_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldReflectionsFall__MaddyFall_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OverworldReflectionsFall__MaddyFall_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldReflectionsFall__MaddyFall_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OverworldReflectionsFall__MaddyFall_d__8, "Celeste.OverworldReflectionsFall+<MaddyFall>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_OverworldReflectionsFall__MaddyFall_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldReflectionsFall__MaddyFall_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldReflectionsFall__MaddyFall_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldReflectionsFall__MaddyFall_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldReflectionsFall__MaddyFall_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldReflectionsFall__MaddyFall_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OverworldReflectionsFall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldReflectionsFall.<Routine>d__7

extern /* public sealed */ void Celeste_OverworldReflectionsFall__Routine_d__7__ctor__System_Int32(Celeste_OverworldReflectionsFall__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OverworldReflectionsFall__Routine_d__7_System_IDisposable_Dispose(Celeste_OverworldReflectionsFall__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldReflectionsFall__Routine_d__7* this__);
extern /* private sealed */ void Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_OverworldReflectionsFall__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_OverworldReflectionsFall__Routine_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OverworldReflectionsFall.<Routine>d__7

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<Routine>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall__Routine_d__7* stack0_0__;
} Celeste_OverworldReflectionsFall__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall__Routine_d__7__ctor__System_Int32(Celeste_OverworldReflectionsFall__Routine_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<Routine>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall__Routine_d__7_System_IDisposable_Dispose(Celeste_OverworldReflectionsFall__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<Routine>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__Routine_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall* local1__;
    Celeste_OverworldReflectionsFall__Routine_d__7* stack0_0__;
    Celeste_OverworldReflectionsFall* stack0_2__;
    Celeste_MountainRenderer* stack0_3__;
    Celeste_Maddy3D* stack0_5__;
    Celeste_OverworldReflectionsFall* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_OverworldReflectionsFall__Routine_d__7* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Celeste_OverworldReflectionsFall* stack2_0__;
    Celeste_OverworldReflectionsFall__Routine_d__7* stack2_3__;
    Celeste_MountainRenderer* stack2_5__;
    Celeste_MountainModel* stack2_6__;
    System_Random* stack2_9__;
    Celeste_OverworldReflectionsFall__Routine_d__7* stack3_2__;
    System_Random* stack3_3__;
    System_Random* stack4_2__;
} Celeste_OverworldReflectionsFall__Routine_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OverworldReflectionsFall__Routine_d__7_MoveNext(Celeste_OverworldReflectionsFall__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Celeste_MountainCamera transform;
    memset(&transform, 0x00, sizeof transform);
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    Celeste_MountainCamera* stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Celeste_MountainCamera* stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    Celeste_MountainCamera stack2_1__;
    int32_t stack2_2__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector3 stack2_7__;
    Celeste_MountainCamera* stack2_8__;
    float stack3_0__;
    System_Nullable_Single_ stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__Routine_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00f6;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0133;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0176;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01c3;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01e3;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->mountain;
    stack1_0__ = -1;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->startCamera;
    stack3_0__ = 0.4f;
    memset(&stack3_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_1__, stack3_0__);
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_4__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_3__, stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 4.0f;
    frame__.stack0_0__->_duration_5__2 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->maddy;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = &frame__.stack1_2__->startCamera;
    stack1_4__ = stack1_3__->Target;
    frame__.stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__3 = stack1_0__;
    goto IL_010d;
IL_0081:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->maddy;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = &frame__.stack1_2__->startCamera;
    stack1_4__ = stack1_3__->Target;
    frame__.stack2_9__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -0.05f;
    stack4_1__ = 0.05f;
    stack2_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_9__, stack3_0__, stack4_1__);
    frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = -0.05f;
    stack5_1__ = 0.05f;
    stack3_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack3_3__, stack4_1__, stack5_1__);
    frame__.stack4_2__ = *Monocle_Calc_Random_REF__;
    stack5_1__ = -0.05f;
    stack6_0__ = 0.05f;
    stack4_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack4_2__, stack5_1__, stack6_0__);
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_7__, stack2_4__, stack3_0__, stack4_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_4__, stack2_7__);
    frame__.stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.01f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__3;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_0__->_i_5__3 = stack1_0__;
IL_010d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__3;
    stack1_0__ = 30;
    if (stack0_1__ < stack1_0__) goto IL_0081;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0133:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->maddy;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->_duration_5__2;
    stack3_0__ = 0.1f;
    stack2_4__ = stack2_4__ + stack3_0__;
    frame__.stack1_6__ = Celeste_OverworldReflectionsFall_MaddyFall__System_Single(frame__.stack1_2__, stack2_4__);
    stack2_2__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_5__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0176:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->mountain;
    stack1_0__ = -1;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->fallCamera;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_duration_5__2;
    memset(&stack3_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_1__, stack3_0__);
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_4__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_3__, stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->mountain;
    stack1_0__ = 1;
    frame__.stack0_3__->ForceNearFog = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_duration_5__2;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_6__ = &transform;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = &frame__.stack1_2__->fallCamera;
    stack1_4__ = stack1_3__->Position;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_5__ = frame__.stack2_0__->mountain;
    frame__.stack2_6__ = frame__.stack2_5__->Model;
    stack2_7__ = frame__.stack2_6__->Forward;
    stack3_0__ = 3.0f;
    stack2_7__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_7__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_4__, stack2_7__);
    frame__.stack2_0__ = frame__.local1__;
    stack2_8__ = &frame__.stack2_0__->fallCamera;
    stack2_7__ = stack2_8__->Target;
    Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_6__, stack1_4__, stack2_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->mountain;
    stack1_0__ = -1;
    stack2_1__ = transform;
    stack3_0__ = 0.5f;
    memset(&stack3_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_1__, stack3_0__);
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_4__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_3__, stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_OverworldReflectionsFall_Return(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<Routine>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldReflectionsFall__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<Routine>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_OverworldReflectionsFall__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OverworldReflectionsFall.<Routine>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldReflectionsFall__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_OverworldReflectionsFall__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_OverworldReflectionsFall__Routine_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldReflectionsFall__Routine_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OverworldReflectionsFall__Routine_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldReflectionsFall__Routine_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OverworldReflectionsFall__Routine_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldReflectionsFall__Routine_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OverworldReflectionsFall__Routine_d__7, "Celeste.OverworldReflectionsFall+<Routine>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_OverworldReflectionsFall__Routine_d__7), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldReflectionsFall__Routine_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldReflectionsFall__Routine_d__7, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldReflectionsFall__Routine_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldReflectionsFall__Routine_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldReflectionsFall__Routine_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
