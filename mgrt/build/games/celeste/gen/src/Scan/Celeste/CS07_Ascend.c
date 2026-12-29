// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Ascend

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Ascend

extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Ascend_Cutscene(Celeste_CS07_Ascend* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Ascend_SpinCharacters(Celeste_CS07_Ascend* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Ascend

///////////////////////////////////////
// [3] Celeste.CS07_Ascend..ctor(System.Int32,System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__ctor__System_Int32_System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend* stack0_0__;
    System_String* stack1_1__;
} Celeste_CS07_Ascend__ctor__System_Int32_System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend__ctor__System_Int32_System_String_System_Boolean(Celeste_CS07_Ascend* this__, int32_t index, System_String* cutscene, bool dark)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__ctor__System_Int32_System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack0_0__->index = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = cutscene;
    frame__.stack0_0__->cutscene = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = dark;
    frame__.stack0_0__->dark = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS07_Ascend.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend* stack0_0__;
    Celeste_CS07_Ascend* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_CS07_Ascend_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend_OnBegin__Celeste_Level(Celeste_CS07_Ascend* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_CS07_Ascend_Cutscene(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.Cutscene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend_Cutscene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend__Cutscene_d__9* stack0_1__;
    Celeste_CS07_Ascend__Cutscene_d__9* stack1_0__;
    Celeste_CS07_Ascend* stack2_0__;
} Celeste_CS07_Ascend_Cutscene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Ascend_Cutscene(Celeste_CS07_Ascend* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend_Cutscene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Ascend__Cutscene_d__9);
    Celeste_CS07_Ascend__Cutscene_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Ascend__Cutscene_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.SpinCharacters()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend_SpinCharacters_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend__SpinCharacters_d__10* stack0_1__;
    Celeste_CS07_Ascend__SpinCharacters_d__10* stack1_0__;
    Celeste_CS07_Ascend* stack2_0__;
} Celeste_CS07_Ascend_SpinCharacters_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Ascend_SpinCharacters(Celeste_CS07_Ascend* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend_SpinCharacters_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Ascend__SpinCharacters_d__10);
    Celeste_CS07_Ascend__SpinCharacters_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Ascend__SpinCharacters_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS07_Ascend.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend* stack0_0__;
    Celeste_BadelineDummy* stack0_1__;
    Celeste_Player* stack0_2__;
    Celeste_Level* stack0_4__;
    Celeste_CS07_Ascend* stack1_1__;
    Celeste_HeightDisplay* stack1_3__;
} Celeste_CS07_Ascend_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend_OnEnd__Celeste_Level(Celeste_CS07_Ascend* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->badeline;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack1_0__ = 2;
    frame__.stack0_2__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->origin;
    frame__.stack0_2__->Position = stack1_2__;
IL_0038:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->dark;
    if (stack0_3__ != false) goto IL_0051;
    frame__.stack0_4__ = level;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_HeightDisplay);
    Celeste_HeightDisplay__ctor__System_Int32(frame__.stack1_3__, stack1_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_3__);
IL_0051:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS07_Ascend_VTABLE_DECL__ Celeste_CS07_Ascend_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS07_Ascend_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS07_Ascend_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS07_Ascend_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Ascend, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS07_Ascend_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Ascend, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Ascend, "Celeste.CS07_Ascend", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Ascend), Celeste_CutsceneEntity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Ascend, cutscene)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Ascend, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Ascend, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Ascend, Microsoft_Xna_Framework_Vector2, origin)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Ascend, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Ascend, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Ascend

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Ascend.<Cutscene>d__9

extern /* public sealed */ void Celeste_CS07_Ascend__Cutscene_d__9__ctor__System_Int32(Celeste_CS07_Ascend__Cutscene_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Ascend__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS07_Ascend__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Ascend__Cutscene_d__9* this__);
extern /* private sealed */ void Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS07_Ascend__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS07_Ascend__Cutscene_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Ascend.<Cutscene>d__9

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<Cutscene>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend__Cutscene_d__9* stack0_0__;
} Celeste_CS07_Ascend__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend__Cutscene_d__9__ctor__System_Int32(Celeste_CS07_Ascend__Cutscene_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Ascend.<Cutscene>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS07_Ascend__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<Cutscene>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__Cutscene_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend* local1__;
    Celeste_Player* local2__;
    Celeste_BadelineDummy* local3__;
    Celeste_CS07_Ascend__Cutscene_d__9* stack0_0__;
    Celeste_CS07_Ascend* stack0_2__;
    Celeste_Player* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_DisplacementRenderer* stack0_7__;
    Celeste_DisplacementRenderer_Burst* stack0_8__;
    Monocle_Scene* stack0_9__;
    Celeste_BadelineDummy* stack0_10__;
    Celeste_BadelineAutoAnimator* stack0_11__;
    Celeste_CS07_Ascend* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    Celeste_BadelineDummy* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_Level* stack1_12__;
    Celeste_Player* stack2_0__;
    Celeste_CS07_Ascend* stack2_2__;
    Celeste_BadelineDummy* stack2_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_6__;
    Celeste_BadelineDummy* stack3_1__;
} Celeste_CS07_Ascend__Cutscene_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Ascend__Cutscene_d__9_MoveNext(Celeste_CS07_Ascend__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_10__;
    untyped_ptr stack1_13__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_5__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__Cutscene_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 29 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_003f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0146;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0178;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0046;
IL_002f:
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0046:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack2_0__ = frame__.stack1_4__;
    frame__.local2__ = frame__.stack2_0__;
    frame__.stack0_2__->player = frame__.stack1_4__;
    frame__.stack0_3__ = frame__.local2__;
    if (frame__.stack0_3__ == NULL) goto IL_002f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->player;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_2__->origin = stack1_5__;
    frame__.stack0_4__ = Scan_string1593__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    Celeste_Player_CreateSplitParticles(frame__.stack0_3__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    frame__.stack0_7__ = frame__.stack0_6__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->player;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_1__ = 0.4f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_8__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_7__, stack1_5__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_0__ = frame__.stack2_2__->player;
    stack2_3__ = frame__.stack2_0__->Position;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_4__, stack2_3__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_1__->badeline = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack0_11__ = frame__.stack0_10__->AutoAnimator;
    stack1_0__ = 0;
    frame__.stack0_11__->Enabled = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->spinning = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = Celeste_CS07_Ascend_SpinCharacters(frame__.stack1_1__);
    stack2_5__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_1__->cutscene;
    frame__.stack2_6__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_7__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_9__, frame__.stack2_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0146:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_4__ = Scan_string1621__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->spinning = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_10__ = 0.25f;
    frame__.stack1_11__ = il2c_box(&stack1_10__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0178:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_10__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 2;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    Celeste_Player_CreateSplitParticles(frame__.stack0_3__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    frame__.stack0_7__ = frame__.stack0_6__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->player;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_1__ = 0.4f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_8__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_7__, stack1_5__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_1__->Level;
    stack2_5__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_12__, (bool)stack2_5__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<Cutscene>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend__Cutscene_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Ascend__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<Cutscene>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS07_Ascend__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<Cutscene>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend__Cutscene_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS07_Ascend__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Ascend__Cutscene_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Ascend__Cutscene_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Ascend__Cutscene_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Ascend__Cutscene_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Ascend__Cutscene_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Ascend__Cutscene_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Ascend__Cutscene_d__9, "Celeste.CS07_Ascend+<Cutscene>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Ascend__Cutscene_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Ascend__Cutscene_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Ascend__Cutscene_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Ascend__Cutscene_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Ascend__Cutscene_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Ascend__Cutscene_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Ascend

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Ascend.<SpinCharacters>d__10

extern /* public sealed */ void Celeste_CS07_Ascend__SpinCharacters_d__10__ctor__System_Int32(Celeste_CS07_Ascend__SpinCharacters_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Ascend__SpinCharacters_d__10_System_IDisposable_Dispose(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);
extern /* private sealed */ void Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_Reset(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Ascend.<SpinCharacters>d__10

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<SpinCharacters>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__SpinCharacters_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend__SpinCharacters_d__10* stack0_0__;
} Celeste_CS07_Ascend__SpinCharacters_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend__SpinCharacters_d__10__ctor__System_Int32(Celeste_CS07_Ascend__SpinCharacters_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__SpinCharacters_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Ascend.<SpinCharacters>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend__SpinCharacters_d__10_System_IDisposable_Dispose(Celeste_CS07_Ascend__SpinCharacters_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<SpinCharacters>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__SpinCharacters_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend* local1__;
    Celeste_CS07_Ascend__SpinCharacters_d__10* stack0_0__;
    Celeste_CS07_Ascend* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    Celeste_BadelineDummy* stack0_5__;
    Monocle_Ease_Easer* stack0_10__;
    Celeste_CS07_Ascend* stack1_2__;
    Celeste_Player* stack1_3__;
    System_String* stack1_5__;
    Celeste_CS07_Ascend__SpinCharacters_d__10* stack1_6__;
    Celeste_CS07_Ascend* stack2_1__;
    Celeste_CS07_Ascend__SpinCharacters_d__10* stack4_1__;
} Celeste_CS07_Ascend__SpinCharacters_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Ascend__SpinCharacters_d__10_MoveNext(Celeste_CS07_Ascend__SpinCharacters_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t num = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    bool stack0_7__;
    float stack0_8__;
    double stack0_9__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_7__;
    int32_t stack2_0__;
    bool stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__SpinCharacters_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_01db;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_dist_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->player;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->_center_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.5707964f;
    frame__.stack0_0__->_timer_5__4 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_5__ = Scan_string1154__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    frame__.stack1_5__ = Scan_string1154__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_5__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    stack0_6__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.0f;
    stack0_6__->X = stack1_1__;
    goto IL_01e2;
IL_0095:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_dist_5__2;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->spinning;
    if (stack2_2__ != false) goto IL_00ab;
    stack2_3__ = 0.0f;
    goto IL_00b0;
IL_00ab:
    stack2_3__ = 1.0f;
IL_00b0:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_1__);
    frame__.stack0_0__->_dist_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_timer_5__4;
    stack1_1__ = 6.2831855f;
    stack0_8__ = stack0_8__ / stack1_1__;
    stack1_1__ = 14.0f;
    stack0_8__ = stack0_8__ * stack1_1__;
    stack1_1__ = 10.0f;
    stack0_8__ = stack0_8__ + stack1_1__;
    stack0_1__ = (int32_t)stack0_8__;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_timer_5__4;
    stack0_9__ = (double)stack0_8__;
    stack0_9__ = System_Math_Sin__System_Double(stack0_9__);
    stack0_8__ = (float)stack0_9__;
    num2 = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_timer_5__4;
    stack0_9__ = (double)stack0_8__;
    stack0_9__ = System_Math_Cos__System_Double(stack0_9__);
    stack0_8__ = (float)stack0_9__;
    num3 = stack0_8__;
    frame__.stack0_10__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_dist_5__2;
    stack0_8__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_10__, stack1_1__);
    stack1_1__ = 32.0f;
    stack0_8__ = stack0_8__ * stack1_1__;
    num4 = stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack1_0__ = num;
    Monocle_Sprite_SetAnimationFrame__System_Int32((Monocle_Sprite*)frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    stack1_0__ = num;
    stack2_0__ = 7;
    stack1_0__ = stack1_0__ + stack2_0__;
    Monocle_Sprite_SetAnimationFrame__System_Int32((Monocle_Sprite*)frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_6__ = this__;
    stack1_4__ = frame__.stack1_6__->_center_5__3;
    stack2_3__ = num2;
    stack3_1__ = num4;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack3_1__ = num3;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_dist_5__2;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    frame__.stack0_3__->Position = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    frame__.stack1_6__ = this__;
    stack1_4__ = frame__.stack1_6__->_center_5__3;
    stack2_3__ = num2;
    stack3_1__ = num4;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack3_1__ = num3;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_dist_5__2;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    frame__.stack0_5__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_timer_5__4;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 2.0f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_3__;
    frame__.stack0_0__->_timer_5__4 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_timer_5__4;
    stack1_1__ = 0.0f;
    if (!(stack0_8__ <= stack1_1__)) goto IL_01cb;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_timer_5__4;
    stack2_3__ = 6.2831855f;
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack0_0__->_timer_5__4 = stack1_1__;
IL_01cb:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01db:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01e2:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->spinning;
    if (stack0_7__ != false) goto IL_0095;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_dist_5__2;
    stack1_1__ = 0.0f;
    if (stack0_8__ > stack1_1__) goto IL_0095;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<SpinCharacters>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend__SpinCharacters_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Ascend__SpinCharacters_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<SpinCharacters>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_Reset(Celeste_CS07_Ascend__SpinCharacters_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Ascend.<SpinCharacters>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Ascend__SpinCharacters_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS07_Ascend__SpinCharacters_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Ascend__SpinCharacters_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Ascend__SpinCharacters_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Ascend__SpinCharacters_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Ascend__SpinCharacters_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Ascend__SpinCharacters_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Ascend__SpinCharacters_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Ascend__SpinCharacters_d__10, "Celeste.CS07_Ascend+<SpinCharacters>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Ascend__SpinCharacters_d__10), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Ascend__SpinCharacters_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Ascend__SpinCharacters_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Ascend__SpinCharacters_d__10, Microsoft_Xna_Framework_Vector2, _center_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Ascend__SpinCharacters_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Ascend__SpinCharacters_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Ascend__SpinCharacters_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
