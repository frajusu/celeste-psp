// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OldSiteChaseMusicHandler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OldSiteChaseMusicHandler

///////////////////////////////////////
// [3] Celeste.OldSiteChaseMusicHandler..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OldSiteChaseMusicHandler__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OldSiteChaseMusicHandler* stack0_0__;
    Monocle_BitTag* stack1_1__;
    Monocle_BitTag* stack2_0__;
} Celeste_OldSiteChaseMusicHandler__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OldSiteChaseMusicHandler__ctor(Celeste_OldSiteChaseMusicHandler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OldSiteChaseMusicHandler__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1.0f;
    frame__.stack0_0__->lastEscape = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_Global_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_2__ = stack1_2__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OldSiteChaseMusicHandler.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OldSiteChaseMusicHandler_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_OldSiteChaseMusicHandler* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    System_String* stack0_5__;
    System_String* stack1_0__;
    Celeste_OldSiteChaseMusicHandler* stack1_3__;
} Celeste_OldSiteChaseMusicHandler_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OldSiteChaseMusicHandler_Update(Celeste_OldSiteChaseMusicHandler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    float value = 0.0f;
    float d = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_6__;
    float stack0_7__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OldSiteChaseMusicHandler_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = 1150;
    num = stack0_1__;
    stack0_1__ = 2832;
    num2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0074;
    frame__.stack0_5__ = *Celeste_Audio_CurrentMusic_REF__;
    frame__.stack1_0__ = Scan_string1191__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_0__);
    if (stack0_6__ == false) goto IL_0074;
    frame__.stack0_4__ = frame__.entity;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    stack1_1__ = num;
    stack1_2__ = (float)stack1_1__;
    stack0_7__ = stack0_7__ - stack1_2__;
    stack1_1__ = num2;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_2__ = (float)stack1_1__;
    stack0_7__ = stack0_7__ / stack1_2__;
    value = stack0_7__;
    stack0_7__ = value;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->lastEscape;
    stack0_7__ = stack0_7__ - stack1_2__;
    d = stack0_7__;
    stack0_7__ = d;
    stack1_2__ = 0.004f;
    if (stack0_7__ > stack1_2__) goto IL_0062;
    stack0_7__ = d;
    stack1_2__ = -0.004f;
    if (!(stack0_7__ < stack1_2__)) goto IL_0074;
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_2__ = value;
    frame__.stack0_0__->lastEscape = stack1_2__;
    frame__.stack0_5__ = Scan_string3423__;
    stack1_2__ = value;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_5__, stack1_2__);
IL_0074:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OldSiteChaseMusicHandler_VTABLE_DECL__ Celeste_OldSiteChaseMusicHandler_VTABLE__ = {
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
    (void (*)(void*))Celeste_OldSiteChaseMusicHandler_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OldSiteChaseMusicHandler_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OldSiteChaseMusicHandler, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OldSiteChaseMusicHandler_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OldSiteChaseMusicHandler, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OldSiteChaseMusicHandler, "Celeste.OldSiteChaseMusicHandler", IL2C_TYPE_REFERENCE, sizeof(Celeste_OldSiteChaseMusicHandler), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OldSiteChaseMusicHandler, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OldSiteChaseMusicHandler, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
