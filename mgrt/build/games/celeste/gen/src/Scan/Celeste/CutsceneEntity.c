// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CutsceneEntity

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CutsceneEntity

extern /* private */ void Celeste_CutsceneEntity_set_Running__System_Boolean(Celeste_CutsceneEntity* this__, bool value);
extern /* private */ void Celeste_CutsceneEntity_set_FadeInOnSkip__System_Boolean(Celeste_CutsceneEntity* this__, bool value);
extern /* private */ void Celeste_CutsceneEntity_SkipCutscene__Celeste_Level(Celeste_CutsceneEntity* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CutsceneEntity

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.get_Running()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_get_Running_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
} Celeste_CutsceneEntity_get_Running_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CutsceneEntity_get_Running(Celeste_CutsceneEntity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_get_Running_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Running_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.set_Running(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_set_Running__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
} Celeste_CutsceneEntity_set_Running__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity_set_Running__System_Boolean(Celeste_CutsceneEntity* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_set_Running__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Running_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.get_FadeInOnSkip()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_get_FadeInOnSkip_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
} Celeste_CutsceneEntity_get_FadeInOnSkip_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CutsceneEntity_get_FadeInOnSkip(Celeste_CutsceneEntity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_get_FadeInOnSkip_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_FadeInOnSkip_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.set_FadeInOnSkip(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_set_FadeInOnSkip__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
} Celeste_CutsceneEntity_set_FadeInOnSkip__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity_set_FadeInOnSkip__System_Boolean(Celeste_CutsceneEntity* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_set_FadeInOnSkip__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_FadeInOnSkip_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity..ctor(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
} Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean(Celeste_CutsceneEntity* this__, bool fadeInOnSkip, bool endingChapterAfter)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->RemoveOnSkipped = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = fadeInOnSkip;
    Celeste_CutsceneEntity_set_FadeInOnSkip__System_Boolean(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = endingChapterAfter;
    frame__.stack0_0__->EndingChapterAfter = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CutsceneEntity.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_CutsceneEntity_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity_Added__Monocle_Scene(Celeste_CutsceneEntity* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack0_0__->Level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Start(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_CutsceneEntity* stack1_1__;
    System_Action_Level_* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_CutsceneEntity* stack2_1__;
    Celeste_CutsceneEntity* stack3_0__;
} Celeste_CutsceneEntity_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity_Start(Celeste_CutsceneEntity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_0__;
    bool stack2_2__;
    bool stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_CutsceneEntity_set_Running__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack1_1__ = this__;
    stack2_0__ = (intptr_t)Celeste_CutsceneEntity_SkipCutscene__Celeste_Level;
    frame__.stack1_2__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_1__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_CutsceneEntity_get_FadeInOnSkip(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->EndingChapterAfter;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_2__, stack2_2__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Level;
    frame__.stack0_0__->vptr0__->OnBegin__Celeste_Level(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CutsceneEntity.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_PlayerDeadBody* stack0_2__;
} Celeste_CutsceneEntity_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity_Update(Celeste_CutsceneEntity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->RetryPlayerCorpse;
    if (frame__.stack0_2__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.SkipCutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_SkipCutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
    Celeste_Level* stack1_1__;
    Celeste_CutsceneEntity* stack2_0__;
} Celeste_CutsceneEntity_SkipCutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity_SkipCutscene__Celeste_Level(Celeste_CutsceneEntity* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_SkipCutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->WasSkipped = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = level;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->RemoveOnSkipped;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.EndCutscene(Celeste.Level,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Level* stack1_1__;
} Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean(Celeste_CutsceneEntity* this__, Celeste_Level* level, bool removeSelf)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_CutsceneEntity_set_Running__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = level;
    frame__.stack0_0__->vptr0__->OnEnd__Celeste_Level(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_1__ = level;
    Celeste_Level_EndCutscene(frame__.stack0_1__);
    stack0_2__ = removeSelf;
    if (stack0_2__ == false) goto IL_001d;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_001d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.CameraTo(Microsoft.Xna.Framework.Vector2,System.Single,Monocle.Ease.Easer,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity__CameraTo_d__20* stack0_1__;
    Celeste_CutsceneEntity__CameraTo_d__20* stack1_0__;
    Monocle_Ease_Easer* stack2_2__;
} Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(Microsoft_Xna_Framework_Vector2 target, float duration, Monocle_Ease_Easer* ease, float delay)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CutsceneEntity__CameraTo_d__20);
    Celeste_CutsceneEntity__CameraTo_d__20__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = target;
    frame__.stack1_0__->target = stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_2__ = ease;
    frame__.stack1_0__->ease = frame__.stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = delay;
    frame__.stack1_0__->delay = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CutsceneEntity__CameraTo_d__20, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CutsceneEntity_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CutsceneEntity, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CutsceneEntity_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CutsceneEntity, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(Celeste_CutsceneEntity, "Celeste.CutsceneEntity", sizeof(Celeste_CutsceneEntity), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CutsceneEntity, Level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CutsceneEntity, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CutsceneEntity, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CutsceneEntity

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CutsceneEntity.<CameraTo>d__20

extern /* public sealed */ void Celeste_CutsceneEntity__CameraTo_d__20__ctor__System_Int32(Celeste_CutsceneEntity__CameraTo_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CutsceneEntity__CameraTo_d__20_System_IDisposable_Dispose(Celeste_CutsceneEntity__CameraTo_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CutsceneEntity__CameraTo_d__20* this__);
extern /* private sealed */ void Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_Reset(Celeste_CutsceneEntity__CameraTo_d__20* this__);
extern /* private sealed */ System_Object* Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_get_Current(Celeste_CutsceneEntity__CameraTo_d__20* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CutsceneEntity.<CameraTo>d__20

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.<CameraTo>d__20..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity__CameraTo_d__20__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity__CameraTo_d__20* stack0_0__;
} Celeste_CutsceneEntity__CameraTo_d__20__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity__CameraTo_d__20__ctor__System_Int32(Celeste_CutsceneEntity__CameraTo_d__20* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity__CameraTo_d__20__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CutsceneEntity.<CameraTo>d__20.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity__CameraTo_d__20_System_IDisposable_Dispose(Celeste_CutsceneEntity__CameraTo_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.<CameraTo>d__20.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity__CameraTo_d__20_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity__CameraTo_d__20* stack0_0__;
    Monocle_Ease_Easer* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Monocle_Ease_Easer* stack1_1__;
    Celeste_CutsceneEntity__CameraTo_d__20* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Monocle_Scene* stack1_5__;
    Celeste_Level* stack1_6__;
    Monocle_Camera* stack1_7__;
    Celeste_CutsceneEntity__CameraTo_d__20* stack2_1__;
    Celeste_CutsceneEntity__CameraTo_d__20* stack3_0__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CutsceneEntity__CameraTo_d__20* stack4_0__;
} Celeste_CutsceneEntity__CameraTo_d__20_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CutsceneEntity__CameraTo_d__20_MoveNext(Celeste_CutsceneEntity__CameraTo_d__20* this__)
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
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    untyped_ptr stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity__CameraTo_d__20_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001b;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->ease;
    if (frame__.stack0_2__ != NULL) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack0_0__->ease = frame__.stack1_1__;
IL_0035:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->delay;
    stack1_2__ = 0.0f;
    if (!(stack0_3__ > stack1_2__)) goto IL_0063;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->delay;
    frame__.stack1_4__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0063:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Monocle_Engine_get_Scene();
    frame__.stack1_6__ = il2c_isinst(frame__.stack1_5__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->_level_5__2;
    frame__.stack1_7__ = frame__.stack1_6__->Camera;
    stack1_8__ = Monocle_Camera_get_Position(frame__.stack1_7__);
    frame__.stack0_0__->_from_5__3 = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_2__;
    goto IL_0108;
IL_0096:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.stack1_3__ = this__;
    stack1_8__ = frame__.stack1_3__->_from_5__3;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->target;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->_from_5__3;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->ease;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__4;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_2__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_p_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p_5__4 = stack1_2__;
IL_0108:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__4;
    stack1_2__ = 1.0f;
    if (stack0_3__ < stack1_2__) goto IL_0096;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.stack1_3__ = this__;
    stack1_8__ = frame__.stack1_3__->target;
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_8__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.<CameraTo>d__20.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity__CameraTo_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CutsceneEntity__CameraTo_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.<CameraTo>d__20.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_Reset(Celeste_CutsceneEntity__CameraTo_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneEntity.<CameraTo>d__20.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneEntity__CameraTo_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_get_Current(Celeste_CutsceneEntity__CameraTo_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CutsceneEntity__CameraTo_d__20_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CutsceneEntity__CameraTo_d__20, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CutsceneEntity__CameraTo_d__20_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CutsceneEntity__CameraTo_d__20, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CutsceneEntity__CameraTo_d__20_MoveNext,
    .Reset = (void (*)(void*))Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CutsceneEntity__CameraTo_d__20, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CutsceneEntity__CameraTo_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CutsceneEntity__CameraTo_d__20, "Celeste.CutsceneEntity+<CameraTo>d__20", IL2C_TYPE_REFERENCE, sizeof(Celeste_CutsceneEntity__CameraTo_d__20), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CutsceneEntity__CameraTo_d__20, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CutsceneEntity__CameraTo_d__20, ease)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CutsceneEntity__CameraTo_d__20, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CutsceneEntity__CameraTo_d__20, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CutsceneEntity__CameraTo_d__20, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CutsceneEntity__CameraTo_d__20, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CutsceneEntity__CameraTo_d__20, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CutsceneEntity__CameraTo_d__20, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
