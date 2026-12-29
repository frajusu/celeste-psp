// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BackgroundFadeIn

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BackgroundFadeIn

///////////////////////////////////////
// [3] Celeste.BackgroundFadeIn..ctor(Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackgroundFadeIn__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackgroundFadeIn* stack0_0__;
    Monocle_BitTag* stack1_0__;
    Monocle_BitTag* stack2_0__;
} Celeste_BackgroundFadeIn__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackgroundFadeIn__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Single(Celeste_BackgroundFadeIn* this__, Microsoft_Xna_Framework_Color color, float delay, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack1_3__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackgroundFadeIn__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_Persistent_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    frame__.stack2_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_1__ = stack1_1__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 10100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = color;
    frame__.stack0_0__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = delay;
    frame__.stack0_0__->Delay = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = duration;
    frame__.stack0_0__->Duration = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->Percent = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BackgroundFadeIn.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackgroundFadeIn_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackgroundFadeIn* stack0_0__;
    Celeste_BackgroundFadeIn* stack1_1__;
    Celeste_BackgroundFadeIn* stack3_0__;
} Celeste_BackgroundFadeIn_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackgroundFadeIn_Update(Celeste_BackgroundFadeIn* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackgroundFadeIn_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Delay;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_003b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Percent;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_0020;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Percent;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->Percent = stack1_0__;
    goto IL_004d;
IL_003b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Delay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->Delay = stack1_0__;
IL_004d:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BackgroundFadeIn.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackgroundFadeIn_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackgroundFadeIn* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_BackgroundFadeIn* stack4_0__;
    Celeste_BackgroundFadeIn* stack6_0__;
} Celeste_BackgroundFadeIn_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackgroundFadeIn_Render(Celeste_BackgroundFadeIn* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackgroundFadeIn_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    position = stack0_4__;
    stack0_4__ = position;
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 10.0f;
    stack0_5__ = stack0_5__ - stack1_0__;
    stack1_1__ = position;
    stack1_0__ = stack1_1__.Y;
    stack2_0__ = 10.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 340.0f;
    stack3_0__ = 200.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Color;
    stack5_0__ = 1.0f;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->Percent;
    stack5_0__ = stack5_0__ - stack6_1__;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_0__, stack2_0__, stack3_0__, stack4_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BackgroundFadeIn_VTABLE_DECL__ Celeste_BackgroundFadeIn_VTABLE__ = {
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
    (void (*)(void*))Celeste_BackgroundFadeIn_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BackgroundFadeIn_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BackgroundFadeIn_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackgroundFadeIn, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BackgroundFadeIn_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackgroundFadeIn, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BackgroundFadeIn, "Celeste.BackgroundFadeIn", IL2C_TYPE_REFERENCE, sizeof(Celeste_BackgroundFadeIn), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BackgroundFadeIn, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackgroundFadeIn, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackgroundFadeIn, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
