// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BladeTrackSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BladeTrackSpinner_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_BladeTrackSpinner_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Trail;
} Celeste_BladeTrackSpinner_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BladeTrackSpinner__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BladeTrackSpinner_TYPE_INITIALIZER_INFORMATION__, &Celeste_BladeTrackSpinner_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_BladeTrackSpinner_P_Trail_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BladeTrackSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BladeTrackSpinner__TryIntialize__();
    }
    return &Celeste_BladeTrackSpinner_STATIC_FIELDS__.P_Trail;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BladeTrackSpinner

///////////////////////////////////////
// [3] Celeste.BladeTrackSpinner..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BladeTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_BladeTrackSpinner* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_BladeTrackSpinner* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Celeste_MirrorReflection* stack1_5__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_BladeTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BladeTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BladeTrackSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_3__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BladeTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_TrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_TrackSpinner*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1264__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->Sprite = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_3__, (bool)stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = -50;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BladeTrackSpinner.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BladeTrackSpinner_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BladeTrackSpinner* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    Monocle_ParticleType* stack1_1__;
    Celeste_BladeTrackSpinner* stack3_0__;
} Celeste_BladeTrackSpinner_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BladeTrackSpinner_Update(Celeste_BladeTrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BladeTrackSpinner_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TrackSpinner_Update((Celeste_TrackSpinner*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->trail;
    if (stack0_1__ == false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.04f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_1__ == false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = frame__.stack0_3__->ParticlesBG;
    frame__.stack1_1__ = *Celeste_BladeTrackSpinner_P_Trail_REF__;
    stack2_0__ = 2;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 3.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_0__);
IL_004b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BladeTrackSpinner.OnTrackStart()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BladeTrackSpinner_OnTrackStart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BladeTrackSpinner* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    System_String* stack1_0__;
    Celeste_BladeTrackSpinner* stack1_1__;
} Celeste_BladeTrackSpinner_OnTrackStart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BladeTrackSpinner_OnTrackStart(Celeste_BladeTrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BladeTrackSpinner_OnTrackStart_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string1154__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->hasStarted;
    if (stack0_2__ == false) goto IL_002b;
    frame__.stack0_3__ = Scan_string1265__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
IL_002b:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->hasStarted = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->trail = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BladeTrackSpinner.OnTrackEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BladeTrackSpinner_OnTrackEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BladeTrackSpinner* stack0_0__;
} Celeste_BladeTrackSpinner_OnTrackEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BladeTrackSpinner_OnTrackEnd(Celeste_BladeTrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BladeTrackSpinner_OnTrackEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->trail = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BladeTrackSpinner_VTABLE_DECL__ Celeste_BladeTrackSpinner_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TrackSpinner_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BladeTrackSpinner_Update,
    (void (*)(void*, Celeste_Player*))Celeste_TrackSpinner_OnPlayer__Celeste_Player,
    (void (*)(void*))Celeste_BladeTrackSpinner_OnTrackEnd,
    (void (*)(void*))Celeste_BladeTrackSpinner_OnTrackStart,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BladeTrackSpinner_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BladeTrackSpinner, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BladeTrackSpinner_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BladeTrackSpinner, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BladeTrackSpinner, "Celeste.BladeTrackSpinner", IL2C_TYPE_REFERENCE, sizeof(Celeste_BladeTrackSpinner), Celeste_TrackSpinner, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BladeTrackSpinner, Sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BladeTrackSpinner, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BladeTrackSpinner, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
