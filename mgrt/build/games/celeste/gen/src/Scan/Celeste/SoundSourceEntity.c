// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SoundSourceEntity

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SoundSourceEntity

///////////////////////////////////////
// [3] Celeste.SoundSourceEntity..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSourceEntity__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_SoundSourceEntity* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Monocle_BitTag* stack1_2__;
    Celeste_SoundSourceEntity* stack1_4__;
    Celeste_SoundSource* stack1_5__;
    System_String* stack1_6__;
    Celeste_SoundSource* stack2_1__;
    System_String* stack2_2__;
    Celeste_SoundSource* stack3_0__;
    System_String* stack3_1__;
} Celeste_SoundSourceEntity__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSourceEntity__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SoundSourceEntity* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSourceEntity__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_4__->sfx = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_2__ = Scan_string5398__;
    frame__.stack3_1__ = Scan_string18__;
    frame__.stack1_6__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack1_6__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack1_6__);
    frame__.stack0_0__->eventName = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SoundSourceEntity.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSourceEntity_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSourceEntity* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_SoundSourceEntity* stack1_1__;
    System_String* stack1_2__;
} Celeste_SoundSourceEntity_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSourceEntity_Awake__Monocle_Scene(Celeste_SoundSourceEntity* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSourceEntity_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->eventName;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_2__, (System_String*)stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SoundSourceEntity_VTABLE_DECL__ Celeste_SoundSourceEntity_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_SoundSourceEntity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SoundSourceEntity_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SoundSourceEntity, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SoundSourceEntity_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SoundSourceEntity, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SoundSourceEntity, "Celeste.SoundSourceEntity", IL2C_TYPE_REFERENCE, sizeof(Celeste_SoundSourceEntity), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SoundSourceEntity, eventName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SoundSourceEntity, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SoundSourceEntity, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SoundSourceEntity, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
