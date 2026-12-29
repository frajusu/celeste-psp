// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SoundEmitter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SoundEmitter

extern /* private */ void Celeste_SoundEmitter_set_Source__Celeste_SoundSource(Celeste_SoundEmitter* this__, Celeste_SoundSource* value);
extern /* private */ void Celeste_SoundEmitter__ctor__System_String(Celeste_SoundEmitter* this__, System_String* sfx);
extern /* private */ void Celeste_SoundEmitter__ctor__System_String_Monocle_Entity_Microsoft_Xna_Framework_Vector2(Celeste_SoundEmitter* this__, System_String* sfx, Monocle_Entity* follow, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ void Celeste_SoundEmitter_OnLevelEnding(Celeste_SoundEmitter* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SoundEmitter

///////////////////////////////////////
// [3] Celeste.SoundEmitter.get_Source()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundEmitter_get_Source_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundEmitter* stack0_0__;
    Celeste_SoundSource* stack0_1__;
} Celeste_SoundEmitter_get_Source_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SoundSource* Celeste_SoundEmitter_get_Source(Celeste_SoundEmitter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundEmitter_get_Source_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Source_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SoundEmitter.set_Source(Celeste.SoundSource)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundEmitter_set_Source__Celeste_SoundSource_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundEmitter* stack0_0__;
    Celeste_SoundSource* stack1_0__;
} Celeste_SoundEmitter_set_Source__Celeste_SoundSource_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundEmitter_set_Source__Celeste_SoundSource(Celeste_SoundEmitter* this__, Celeste_SoundSource* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundEmitter_set_Source__Celeste_SoundSource_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Source_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SoundEmitter.Play(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundEmitter_Play__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundEmitter* soundEmitter;
    System_String* stack0_0__;
    Celeste_SoundEmitter* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_SoundEmitter* stack1_0__;
} Celeste_SoundEmitter_Play__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SoundEmitter* Celeste_SoundEmitter_Play__System_String(System_String* sfx)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundEmitter_Play__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = sfx;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_SoundEmitter);
    Celeste_SoundEmitter__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    frame__.soundEmitter = frame__.stack0_1__;
    frame__.stack0_2__ = Monocle_Engine_get_Scene();
    frame__.stack1_0__ = frame__.soundEmitter;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_1__ = frame__.soundEmitter;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SoundEmitter.Play(System.String,Monocle.Entity,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundEmitter* soundEmitter;
    System_String* stack0_0__;
    Celeste_SoundEmitter* stack0_1__;
    Monocle_Scene* stack0_2__;
    Monocle_Entity* stack1_0__;
    Celeste_SoundEmitter* stack1_1__;
} Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SoundEmitter* Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2_(System_String* sfx, Monocle_Entity* follow, System_Nullable_Vector2_ offset)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack2_0__;
    bool stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = sfx;
    frame__.stack1_0__ = follow;
    stack2_0__ = &offset;
    stack2_1__ = System_Nullable_Vector2__get_HasValue(stack2_0__);
    if (stack2_1__ != false) goto IL_0012;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_0019;
IL_0012:
    stack2_0__ = &offset;
    stack2_2__ = System_Nullable_Vector2__get_Value(stack2_0__);
IL_0019:
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_SoundEmitter);
    Celeste_SoundEmitter__ctor__System_String_Monocle_Entity_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, frame__.stack0_0__, frame__.stack1_0__, stack2_2__);
    frame__.soundEmitter = frame__.stack0_1__;
    frame__.stack0_2__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = frame__.soundEmitter;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_1__ = frame__.soundEmitter;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SoundEmitter..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundEmitter__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_SoundEmitter* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Celeste_SoundEmitter* stack1_0__;
    Celeste_SoundSource* stack1_1__;
    System_String* stack1_2__;
    Monocle_BitTag* stack1_4__;
    System_Action* stack1_5__;
    Celeste_LevelEndingHook* stack1_6__;
    Celeste_SoundSource* stack2_0__;
    Monocle_BitTag* stack2_2__;
    Celeste_SoundSource* stack3_0__;
} Celeste_SoundEmitter__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundEmitter__ctor__System_String(Celeste_SoundEmitter* this__, System_String* sfx)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    untyped_ptr stack2_1__;
    int32_t stack2_3__;
    intptr_t stack2_4__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundEmitter__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    Celeste_SoundEmitter_set_Source__Celeste_SoundSource(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_SoundEmitter_get_Source(frame__.stack0_0__);
    frame__.stack1_2__ = sfx;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_2__, (System_String*)stack2_1__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_SoundEmitter_get_Source(frame__.stack0_0__);
    stack1_3__ = 0;
    frame__.stack0_1__->DisposeOnTransition = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_Persistent_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    frame__.stack2_2__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_2__);
    stack1_3__ = stack1_3__ | stack2_3__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_4__ = (intptr_t)Celeste_SoundEmitter_OnLevelEnding;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_0__, stack2_4__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_LevelEndingHook);
    Celeste_LevelEndingHook__ctor__System_Action(frame__.stack1_6__, frame__.stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SoundEmitter..ctor(System.String,Monocle.Entity,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundEmitter__ctor__System_String_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_SoundEmitter* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Celeste_SoundEmitter* stack1_0__;
    Celeste_SoundSource* stack1_1__;
    Monocle_Entity* stack1_2__;
    System_String* stack1_4__;
    Monocle_BitTag* stack1_6__;
    System_Action* stack1_7__;
    Celeste_LevelEndingHook* stack1_8__;
    Celeste_SoundSource* stack2_0__;
    Monocle_BitTag* stack2_3__;
    Celeste_SoundSource* stack3_0__;
} Celeste_SoundEmitter__ctor__System_String_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundEmitter__ctor__System_String_Monocle_Entity_Microsoft_Xna_Framework_Vector2(Celeste_SoundEmitter* this__, System_String* sfx, Monocle_Entity* follow, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_4__;
    intptr_t stack2_5__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundEmitter__ctor__System_String_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    Celeste_SoundEmitter_set_Source__Celeste_SoundSource(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = follow;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_1__ = offset;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_SoundEmitter_get_Source(frame__.stack0_0__);
    frame__.stack1_4__ = sfx;
    stack2_2__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_4__, (System_String*)stack2_2__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_SoundEmitter_get_Source(frame__.stack0_0__);
    stack1_5__ = 0;
    frame__.stack0_1__->DisposeOnTransition = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_Tags_Persistent_REF__;
    stack1_5__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_6__);
    frame__.stack2_3__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_3__);
    stack1_5__ = stack1_5__ | stack2_4__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_5__ = (intptr_t)Celeste_SoundEmitter_OnLevelEnding;
    frame__.stack1_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_0__, stack2_5__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_LevelEndingHook);
    Celeste_LevelEndingHook__ctor__System_Action(frame__.stack1_8__, frame__.stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SoundEmitter.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundEmitter_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundEmitter* stack0_0__;
    Celeste_SoundSource* stack0_1__;
} Celeste_SoundEmitter_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundEmitter_Update(Celeste_SoundEmitter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundEmitter_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_SoundEmitter_get_Source(frame__.stack0_0__);
    stack0_2__ = Celeste_SoundSource_get_Playing(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0019;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0019:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SoundEmitter.OnLevelEnding()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundEmitter_OnLevelEnding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundEmitter* stack0_0__;
    Celeste_SoundSource* stack0_1__;
} Celeste_SoundEmitter_OnLevelEnding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundEmitter_OnLevelEnding(Celeste_SoundEmitter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundEmitter_OnLevelEnding_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_SoundEmitter_get_Source(frame__.stack0_0__);
    stack1_0__ = 1;
    frame__.stack0_1__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SoundEmitter_VTABLE_DECL__ Celeste_SoundEmitter_VTABLE__ = {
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
    (void (*)(void*))Celeste_SoundEmitter_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SoundEmitter_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SoundEmitter, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SoundEmitter_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SoundEmitter, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SoundEmitter, "Celeste.SoundEmitter", IL2C_TYPE_REFERENCE, sizeof(Celeste_SoundEmitter), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SoundEmitter, _Source_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SoundEmitter, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SoundEmitter, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
