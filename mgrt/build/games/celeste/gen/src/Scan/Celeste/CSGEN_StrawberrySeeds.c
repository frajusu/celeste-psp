// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CSGEN_StrawberrySeeds

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CSGEN_StrawberrySeeds

extern /* private */ System_Collections_IEnumerator* Celeste_CSGEN_StrawberrySeeds_Cutscene__Celeste_Level(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Level* level);
extern /* private */ void Celeste_CSGEN_StrawberrySeeds_EndSfx(Celeste_CSGEN_StrawberrySeeds* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CSGEN_StrawberrySeeds

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds..ctor(Celeste.Strawberry)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds__ctor__Celeste_Strawberry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds* stack0_0__;
    Celeste_Strawberry* stack1_1__;
} Celeste_CSGEN_StrawberrySeeds__ctor__Celeste_Strawberry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds__ctor__Celeste_Strawberry(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Strawberry* strawberry)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds__ctor__Celeste_Strawberry_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = strawberry;
    frame__.stack0_0__->strawberry = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CSGEN_StrawberrySeeds.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds* stack0_0__;
    Celeste_Level* stack1_0__;
    Monocle_Camera* stack1_1__;
    Celeste_CSGEN_StrawberrySeeds* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_Level* stack2_0__;
} Celeste_CSGEN_StrawberrySeeds_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds_OnBegin__Celeste_Level(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = level;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_Position(frame__.stack1_1__);
    frame__.stack0_0__->cameraStart = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_4__ = Celeste_CSGEN_StrawberrySeeds_Cutscene__Celeste_Level(frame__.stack1_3__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* stack0_1__;
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* stack1_0__;
    Celeste_CSGEN_StrawberrySeeds* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CSGEN_StrawberrySeeds_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CSGEN_StrawberrySeeds_Cutscene__Celeste_Level(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7);
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CSGEN_StrawberrySeeds.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* CS___8__locals0;
    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* stack0_0__;
    Celeste_CSGEN_StrawberrySeeds* stack0_1__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_CSGEN_StrawberrySeeds* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* stack1_3__;
    System_Action* stack1_4__;
} Celeste_CSGEN_StrawberrySeeds_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds_OnEnd__Celeste_Level(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_2__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0);
    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = level;
    frame__.stack0_0__->level = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->WasSkipped;
    if (stack0_2__ == false) goto IL_0028;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->sfx;
    stack1_2__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_3__, (bool)stack1_2__);
IL_0028:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack2_0__ = (intptr_t)Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__OnEnd_b__0;
    frame__.stack1_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_3__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_1__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.EndSfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds_EndSfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_CSGEN_StrawberrySeeds* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
} Celeste_CSGEN_StrawberrySeeds_EndSfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds_EndSfx(Celeste_CSGEN_StrawberrySeeds* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    System_Nullable_Boolean_ stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds_EndSfx_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1736__;
    stack1_0__ = 0;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_1__, (bool)stack1_0__);
    stack0_1__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = Scan_string1737__;
    stack1_0__ = 0;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_1__, (bool)stack1_0__);
    stack0_1__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = Scan_string1738__;
    stack1_0__ = 0;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_1__, (bool)stack1_0__);
    stack0_1__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = Scan_string1739__;
    stack1_0__ = 0;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_1__, (bool)stack1_0__);
    stack0_1__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CSGEN_StrawberrySeeds.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_CSGEN_StrawberrySeeds_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds_Removed__Monocle_Scene(Celeste_CSGEN_StrawberrySeeds* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CSGEN_StrawberrySeeds_EndSfx(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CSGEN_StrawberrySeeds.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_CSGEN_StrawberrySeeds_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds_SceneEnd__Monocle_Scene(Celeste_CSGEN_StrawberrySeeds* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CSGEN_StrawberrySeeds_EndSfx(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CSGEN_StrawberrySeeds_VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_CSGEN_StrawberrySeeds_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CSGEN_StrawberrySeeds_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CSGEN_StrawberrySeeds_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CSGEN_StrawberrySeeds_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CSGEN_StrawberrySeeds, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CSGEN_StrawberrySeeds, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CSGEN_StrawberrySeeds, "Celeste.CSGEN_StrawberrySeeds", IL2C_TYPE_REFERENCE, sizeof(Celeste_CSGEN_StrawberrySeeds), Celeste_CutsceneEntity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds, strawberry)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CSGEN_StrawberrySeeds, Microsoft_Xna_Framework_Vector2, cameraStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds, system)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds, snapshot)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CSGEN_StrawberrySeeds, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CSGEN_StrawberrySeeds, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CSGEN_StrawberrySeeds

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CSGEN_StrawberrySeeds.<>c__DisplayClass8_0

extern /* public sealed */ void Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__ctor(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CSGEN_StrawberrySeeds.<>c__DisplayClass8_0

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.<>c__DisplayClass8_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* stack0_0__;
} Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__ctor(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.<>c__DisplayClass8_0.<OnEnd>b__0()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__OnEnd_b__0_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__OnEnd_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* stack0_0__;
    Celeste_CSGEN_StrawberrySeeds* stack0_1__;
    Celeste_Strawberry* stack0_3__;
    System_Collections_Generic_List_StrawberrySeed_* stack0_4__;
    Celeste_Level* stack0_7__;
    Celeste_FormationBackdrop* stack0_8__;
    Celeste_DisplacementRenderer* stack0_9__;
    Celeste_StrawberrySeed* stack0_10__;
    Monocle_Camera* stack0_11__;
    Monocle_BitTag* stack1_1__;
    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* stack1_2__;
    Celeste_CSGEN_StrawberrySeeds* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_StrawberrySeed__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_StrawberrySeed__Enumerator* stack0_5___value_ptr__;
} Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__OnEnd_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__OnEnd_b__0(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_StrawberrySeed__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_List_StrawberrySeed__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_StrawberrySeed__Enumerator* stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__OnEnd_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StrawberrySeed__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StrawberrySeed__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_2__ = frame__.stack0_1__->WasSkipped;
    if (stack0_2__ == false) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = frame__.stack0_1__->strawberry;
    frame__.stack0_4__ = frame__.stack0_3__->Seeds;
    stack0_5__ = System_Collections_Generic_List_StrawberrySeed__GetEnumerator(frame__.stack0_4__);
    local0__ = stack0_5__;
    il2c_try(nest0, Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__OnEnd_b__0_ExceptionFilter0__)
    {
        goto IL_0031;
    IL_0025:
        stack0_6__ = &local0__;
        frame__.stack0_10__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_get_Current(stack0_6__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_10__);
    IL_0031:
        stack0_6__ = &local0__;
        stack0_2__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_MoveNext(stack0_6__);
        if (stack0_2__ != false) goto IL_0025;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local0__;
        System_Collections_Generic_List_StrawberrySeed__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004a);
    }
    il2c_end_try(nest0);
IL_004a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = frame__.stack0_1__->strawberry;
    Celeste_Strawberry_CollectedSeeds(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_11__ = frame__.stack0_7__->Camera;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    stack1_4__ = frame__.stack1_3__->cameraStart;
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_4__);
IL_0075:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = frame__.stack0_1__->strawberry;
    stack1_0__ = -100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_3__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = frame__.stack0_1__->strawberry;
    frame__.stack1_1__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_RemoveTag__System_Int32((Monocle_Entity*)frame__.stack0_3__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    stack1_0__ = 0;
    frame__.stack0_7__->Frozen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_7__->FormationBackdrop;
    stack1_0__ = 0;
    frame__.stack0_8__->Display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_7__->Displacement;
    stack1_0__ = 1;
    frame__.stack0_9__->Enabled = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0, "Celeste.CSGEN_StrawberrySeeds+<>c__DisplayClass8_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CSGEN_StrawberrySeeds

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7

extern /* public sealed */ void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7__ctor__System_Int32(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* stack0_0__;
} Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7__ctor__System_Int32(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds* local1__;
    Celeste_Player* entity;
    Celeste_StrawberrySeed* seed2;
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* stack0_0__;
    Celeste_CSGEN_StrawberrySeeds* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_Strawberry* stack0_7__;
    System_Collections_Generic_List_StrawberrySeed_* stack0_8__;
    Celeste_Level* stack0_10__;
    Celeste_FormationBackdrop* stack0_11__;
    Celeste_DisplacementRenderer* stack0_12__;
    System_String* stack0_13__;
    Monocle_ParticleSystem* stack0_15__;
    FMOD_Studio_EventInstance* stack0_18__;
    Monocle_Camera* stack0_19__;
    Celeste_StrawberrySeed* stack0_20__;
    System_String* stack1_1__;
    FMOD_Studio_EventInstance* stack1_2__;
    Celeste_Player* stack1_3__;
    Monocle_BitTag* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Monocle_ParticleSystem* stack1_9__;
    Celeste_CSGEN_StrawberrySeeds* stack1_10__;
    Celeste_Strawberry* stack1_11__;
    System_Collections_Generic_List_StrawberrySeed_* stack1_12__;
    System_Collections_IEnumerator* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* stack1_16__;
    Celeste_Level* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Celeste_StrawberrySeed* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    Monocle_Coroutine* stack1_24__;
    il2c_boxedtype(System_Single)* stack1_25__;
    Celeste_CSGEN_StrawberrySeeds* stack2_0__;
    Monocle_BitTag* stack2_3__;
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* stack2_4__;
    Celeste_Strawberry* stack2_6__;
    Celeste_CSGEN_StrawberrySeeds* stack3_2__;
    Monocle_ParticleSystem* stack3_3__;
    Monocle_Ease_Easer* stack3_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local12___type__;
    const System_Collections_Generic_List_StrawberrySeed__Enumerator* local12___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_StrawberrySeed__Enumerator* stack0_9___value_ptr__;
} Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile float num = 0.0f;
    volatile float num2 = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float minX = 0.0f;
    volatile float minY = 0.0f;
    volatile float maxX = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile System_Collections_Generic_List_StrawberrySeed__Enumerator local12__;
    memset((void*)&local12__, 0x00, sizeof local12__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_StrawberrySeed__Enumerator* stack0_3__;
    System_Collections_Generic_List_StrawberrySeed__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    bool stack0_14__;
    float stack0_16__;
    Microsoft_Xna_Framework_Vector2 stack0_17__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_6__;
    System_Nullable_Boolean_ stack1_7__;
    Microsoft_Xna_Framework_Vector2* stack1_13__;
    Microsoft_Xna_Framework_Rectangle stack1_22__;
    Microsoft_Xna_Framework_Rectangle* stack1_23__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_5__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 44, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StrawberrySeed__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StrawberrySeed__Enumerator), NULL };
    frame__.local12___value_ptr__ = &local12__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0036;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00fb;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01cd;
    if ((uint32_t)stack0_1__ == 3u) goto IL_03b6;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0442;
    if ((uint32_t)stack0_1__ == 5u) goto IL_04ad;
    if ((uint32_t)stack0_1__ == 6u) goto IL_050a;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0537;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string1740__;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack1_2__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_1__);
    frame__.stack0_2__->sfx = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string1116__;
    stack2_2__ = 1;
    frame__.stack1_2__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack1_1__, (bool)stack2_2__);
    frame__.stack0_2__->snapshot = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0084;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.entity;
    stack1_4__ = Celeste_Player_get_CameraTarget(frame__.stack1_3__);
    frame__.stack0_2__->cameraStart = stack1_4__;
IL_0084:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    frame__.stack0_8__ = frame__.stack0_7__->Seeds;
    stack0_9__ = System_Collections_Generic_List_StrawberrySeed__GetEnumerator(frame__.stack0_8__);
    local12__ = stack0_9__;
    il2c_try(nest0, Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter0__)
    {
        goto IL_00a4;
    IL_0098:
        stack0_3__ = &local12__;
        frame__.stack0_20__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_get_Current(stack0_3__);
        Celeste_StrawberrySeed_OnAllCollected(frame__.stack0_20__);
    IL_00a4:
        stack0_3__ = &local12__;
        stack0_14__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_MoveNext(stack0_3__);
        if (stack0_14__ != false) goto IL_0098;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local12__;
        System_Collections_Generic_List_StrawberrySeed__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00bd);
    }
    il2c_end_try(nest0);
IL_00bd:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    stack1_0__ = -2000002;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_7__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    frame__.stack1_5__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_7__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.35f;
    frame__.stack1_18__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
    frame__.stack2_3__ = *Celeste_Tags_HUD_REF__;
    stack2_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_3__);
    stack1_0__ = stack1_0__ | stack2_2__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    stack1_0__ = 1;
    frame__.stack0_10__->Frozen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    frame__.stack0_11__ = frame__.stack0_10__->FormationBackdrop;
    stack1_0__ = 1;
    frame__.stack0_11__->Display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    frame__.stack0_11__ = frame__.stack0_10__->FormationBackdrop;
    stack1_6__ = 0.5f;
    frame__.stack0_11__->Alpha = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    frame__.stack0_12__ = frame__.stack0_10__->Displacement;
    Celeste_DisplacementRenderer_Clear(frame__.stack0_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    frame__.stack0_12__ = frame__.stack0_10__->Displacement;
    stack1_0__ = 0;
    frame__.stack0_12__->Enabled = (bool)stack1_0__;
    frame__.stack0_13__ = Scan_string1736__;
    stack1_0__ = 1;
    memset(&stack1_7__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_7__, (bool)stack1_0__);
    stack0_14__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_13__, stack1_7__);
    frame__.stack0_13__ = Scan_string1737__;
    stack1_0__ = 1;
    memset(&stack1_7__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_7__, (bool)stack1_0__);
    stack0_14__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_13__, stack1_7__);
    frame__.stack0_13__ = Scan_string1738__;
    stack1_0__ = 1;
    memset(&stack1_7__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_7__, (bool)stack1_0__);
    stack0_14__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_13__, stack1_7__);
    frame__.stack0_13__ = Scan_string1739__;
    stack1_0__ = 1;
    memset(&stack1_7__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_7__, (bool)stack1_0__);
    stack0_14__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_13__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.1f;
    frame__.stack1_8__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01cd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -2000002;
    stack2_2__ = 50;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_ParticleSystem);
    Monocle_ParticleSystem__ctor__System_Int32_System_Int32(frame__.stack1_9__, stack1_0__, stack2_2__);
    frame__.stack0_2__->system = frame__.stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->system;
    frame__.stack1_5__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_15__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_10__->system;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_9__);
    stack0_16__ = 6.2831855f;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_10__->strawberry;
    frame__.stack1_12__ = frame__.stack1_11__->Seeds;
    stack1_0__ = System_Collections_Generic_List_StrawberrySeed__get_Count(frame__.stack1_12__);
    stack1_6__ = (float)stack1_0__;
    stack0_16__ = stack0_16__ / stack1_6__;
    num = stack0_16__;
    stack0_16__ = 1.5707964f;
    num2 = stack0_16__;
    stack0_17__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    val = stack0_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    frame__.stack0_8__ = frame__.stack0_7__->Seeds;
    stack0_9__ = System_Collections_Generic_List_StrawberrySeed__GetEnumerator(frame__.stack0_8__);
    local12__ = stack0_9__;
    il2c_try(nest0, Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter1__)
    {
        goto IL_025f;
    IL_0246:
        stack0_3__ = &local12__;
        frame__.stack0_20__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_get_Current(stack0_3__);
        frame__.seed2 = frame__.stack0_20__;
        stack0_17__ = val;
        frame__.stack1_19__ = frame__.seed2;
        stack1_4__ = frame__.stack1_19__->Position;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_4__);
        val = stack0_17__;
    IL_025f:
        stack0_3__ = &local12__;
        stack0_14__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_MoveNext(stack0_3__);
        if (stack0_14__ != false) goto IL_0246;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local12__;
        System_Collections_Generic_List_StrawberrySeed__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0278);
    }
    il2c_end_try(nest0);
IL_0278:
    stack0_17__ = val;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_10__->strawberry;
    frame__.stack1_12__ = frame__.stack1_11__->Seeds;
    stack1_0__ = System_Collections_Generic_List_StrawberrySeed__get_Count(frame__.stack1_12__);
    stack1_6__ = (float)stack1_0__;
    stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_17__, stack1_6__);
    val = stack0_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    frame__.stack0_8__ = frame__.stack0_7__->Seeds;
    stack0_9__ = System_Collections_Generic_List_StrawberrySeed__GetEnumerator(frame__.stack0_8__);
    local12__ = stack0_9__;
    il2c_try(nest0, Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter2__)
    {
        goto IL_02cc;
    IL_02a6:
        stack0_3__ = &local12__;
        frame__.stack0_20__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_get_Current(stack0_3__);
        stack1_4__ = val;
        frame__.stack2_0__ = frame__.local1__;
        frame__.stack2_6__ = frame__.stack2_0__->strawberry;
        stack2_1__ = frame__.stack2_6__->Position;
        stack3_0__ = num2;
        stack4_0__ = 4.0f;
        Celeste_StrawberrySeed_StartSpinAnimation__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_20__, stack1_4__, stack2_1__, stack3_0__, stack4_0__);
        stack0_16__ = num2;
        stack1_6__ = num;
        stack0_16__ = stack0_16__ - stack1_6__;
        num2 = stack0_16__;
    IL_02cc:
        stack0_3__ = &local12__;
        stack0_14__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_MoveNext(stack0_3__);
        if (stack0_14__ != false) goto IL_02a6;
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local12__;
        System_Collections_Generic_List_StrawberrySeed__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_02e5);
    }
    il2c_end_try(nest0);
IL_02e5:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    stack0_17__ = frame__.stack0_7__->Position;
    stack1_6__ = 160.0f;
    stack2_5__ = 90.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_6__, stack2_5__);
    stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_4__);
    val2 = stack0_17__;
    stack0_17__ = val2;
    frame__.stack1_16__ = this__;
    frame__.stack1_17__ = frame__.stack1_16__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_17__);
    bounds = stack1_22__;
    stack1_23__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_23__);
    stack1_6__ = (float)stack1_0__;
    minX = stack1_6__;
    frame__.stack1_16__ = this__;
    frame__.stack1_17__ = frame__.stack1_16__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_17__);
    bounds = stack1_22__;
    stack1_23__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_23__);
    stack1_6__ = (float)stack1_0__;
    minY = stack1_6__;
    frame__.stack1_16__ = this__;
    frame__.stack1_17__ = frame__.stack1_16__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_17__);
    bounds = stack1_22__;
    stack1_23__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_23__);
    stack2_2__ = 320;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack1_6__ = (float)stack1_0__;
    maxX = stack1_6__;
    frame__.stack1_16__ = this__;
    frame__.stack1_17__ = frame__.stack1_16__->level;
    stack1_22__ = Celeste_Level_get_Bounds(frame__.stack1_17__);
    bounds = stack1_22__;
    stack1_6__ = minX;
    stack2_5__ = minY;
    stack3_0__ = maxX;
    stack4_1__ = &bounds;
    stack4_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack4_1__);
    stack5_0__ = 180;
    stack4_2__ = stack4_2__ - stack5_0__;
    stack4_0__ = (float)stack4_2__;
    stack0_17__ = Monocle_Calc_Clamp__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(stack0_17__, stack1_6__, stack2_5__, stack3_0__, stack4_0__);
    val2 = stack0_17__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = val2;
    stack2_5__ = 3.5f;
    frame__.stack3_4__ = *Monocle_Ease_CubeInOut_REF__;
    stack4_0__ = 0.0f;
    frame__.stack1_14__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_4__, stack2_5__, frame__.stack3_4__, stack4_0__);
    stack2_2__ = 1;
    frame__.stack1_24__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_24__, frame__.stack1_14__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_24__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 4.0f;
    frame__.stack1_25__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03b6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_13__ = Scan_string1741__;
    frame__.stack1_10__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_10__->strawberry;
    stack1_4__ = frame__.stack1_11__->Position;
    frame__.stack0_18__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    frame__.stack0_8__ = frame__.stack0_7__->Seeds;
    stack0_9__ = System_Collections_Generic_List_StrawberrySeed__GetEnumerator(frame__.stack0_8__);
    local12__ = stack0_9__;
    il2c_try(nest0, Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter3__)
    {
        goto IL_0410;
    IL_03ee:
        stack0_3__ = &local12__;
        frame__.stack0_20__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_get_Current(stack0_3__);
        frame__.stack1_10__ = frame__.local1__;
        frame__.stack1_11__ = frame__.stack1_10__->strawberry;
        stack1_4__ = frame__.stack1_11__->Position;
        stack2_5__ = 0.6f;
        frame__.stack3_2__ = frame__.local1__;
        frame__.stack3_3__ = frame__.stack3_2__->system;
        Celeste_StrawberrySeed_StartCombineAnimation__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_ParticleSystem(frame__.stack0_20__, stack1_4__, stack2_5__, frame__.stack3_3__);
    IL_0410:
        stack0_3__ = &local12__;
        stack0_14__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_MoveNext(stack0_3__);
        if (stack0_14__ != false) goto IL_03ee;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local12__;
        System_Collections_Generic_List_StrawberrySeed__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0429);
    }
    il2c_end_try(nest0);
IL_0429:
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.6f;
    frame__.stack1_20__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0442:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    frame__.stack0_8__ = frame__.stack0_7__->Seeds;
    stack0_9__ = System_Collections_Generic_List_StrawberrySeed__GetEnumerator(frame__.stack0_8__);
    local12__ = stack0_9__;
    il2c_try(nest0, Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext_ExceptionFilter4__)
    {
        goto IL_0470;
    IL_0464:
        stack0_3__ = &local12__;
        frame__.stack0_20__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_20__);
    IL_0470:
        stack0_3__ = &local12__;
        stack0_14__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_MoveNext(stack0_3__);
        if (stack0_14__ != false) goto IL_0464;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local12__;
        System_Collections_Generic_List_StrawberrySeed__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_0489);
    }
    il2c_end_try(nest0);
IL_0489:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberry;
    Celeste_Strawberry_CollectedSeeds(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_21__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04ad:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    frame__.stack0_19__ = frame__.stack0_10__->Camera;
    stack0_17__ = Monocle_Camera_get_Position(frame__.stack0_19__);
    frame__.stack1_10__ = frame__.local1__;
    stack1_4__ = frame__.stack1_10__->cameraStart;
    stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_4__);
    val4 = stack0_17__;
    frame__.stack0_0__ = this__;
    stack1_13__ = &val4;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_Length(stack1_13__);
    frame__.stack0_0__->_dist_5__2 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local1__;
    stack1_4__ = frame__.stack1_10__->cameraStart;
    frame__.stack2_4__ = this__;
    stack2_5__ = frame__.stack2_4__->_dist_5__2;
    stack3_0__ = 180.0f;
    stack2_5__ = stack2_5__ / stack3_0__;
    stack3_1__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_14__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_4__, stack2_5__, (Monocle_Ease_Easer*)stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_050a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_16__ = frame__.stack0_0__->_dist_5__2;
    stack1_6__ = 80.0f;
    if (!(stack0_16__ > stack1_6__)) goto IL_053e;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.25f;
    frame__.stack1_15__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0537:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_053e:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    Celeste_Level_EndCutscene(frame__.stack0_10__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_16__ = this__;
    frame__.stack1_17__ = frame__.stack1_16__->level;
    frame__.stack0_2__->vptr0__->OnEnd__Celeste_Level((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_17__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, "Celeste.CSGEN_StrawberrySeeds+<Cutscene>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
