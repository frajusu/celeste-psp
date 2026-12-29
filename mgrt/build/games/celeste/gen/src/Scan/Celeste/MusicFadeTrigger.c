// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MusicFadeTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MusicFadeTrigger

///////////////////////////////////////
// [3] Celeste.MusicFadeTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MusicFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MusicFadeTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack1_1__;
    System_String* stack2_1__;
    System_String* stack3_0__;
} Celeste_MusicFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MusicFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MusicFadeTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MusicFadeTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string773__;
    frame__.stack3_0__ = Scan_string3655__;
    frame__.stack1_1__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_1__ = Scan_string3655__;
    stack1_2__ = System_String_op_Equality__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack0_0__->LeftToRight = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3656__;
    stack3_1__ = 0.0f;
    stack1_3__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_0__, frame__.stack2_1__, stack3_1__);
    frame__.stack0_0__->FadeA = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3657__;
    stack3_1__ = 1.0f;
    stack1_3__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_0__, frame__.stack2_1__, stack3_1__);
    frame__.stack0_0__->FadeB = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string770__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_1__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_0__->Parameter = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MusicFadeTrigger.OnStay(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MusicFadeTrigger_OnStay__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MusicFadeTrigger* stack0_0__;
    Celeste_Player* stack0_2__;
    System_String* stack0_5__;
    Celeste_MusicFadeTrigger* stack1_0__;
    Celeste_MusicFadeTrigger* stack2_0__;
    Celeste_MusicFadeTrigger* stack3_0__;
    Celeste_MusicFadeTrigger* stack4_0__;
} Celeste_MusicFadeTrigger_OnStay__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MusicFadeTrigger_OnStay__Celeste_Player(Celeste_MusicFadeTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float value = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MusicFadeTrigger_OnStay__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->LeftToRight;
    if (stack0_1__ == false) goto IL_0032;
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_2__);
    stack0_4__ = stack0_3__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->FadeA;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->FadeB;
    stack0_4__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    goto IL_005a;
IL_0032:
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_2__);
    stack0_4__ = stack0_3__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->FadeA;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->FadeB;
    stack0_4__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
IL_005a:
    value = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Parameter;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_5__);
    if (stack0_1__ == false) goto IL_0074;
    frame__.stack0_5__ = Scan_string1488__;
    stack1_1__ = value;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_5__, stack1_1__);
    il2c_return_unlink(&frame__);
IL_0074:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Parameter;
    stack1_1__ = value;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_5__, stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MusicFadeTrigger_VTABLE_DECL__ Celeste_MusicFadeTrigger_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Update,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_MusicFadeTrigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MusicFadeTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MusicFadeTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MusicFadeTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MusicFadeTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MusicFadeTrigger, "Celeste.MusicFadeTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_MusicFadeTrigger), Celeste_Trigger, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MusicFadeTrigger, Parameter)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MusicFadeTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MusicFadeTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
