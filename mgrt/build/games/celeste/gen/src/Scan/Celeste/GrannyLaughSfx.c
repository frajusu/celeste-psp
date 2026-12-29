// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GrannyLaughSfx

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GrannyLaughSfx

///////////////////////////////////////
// [3] Celeste.GrannyLaughSfx..ctor(Monocle.Sprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GrannyLaughSfx__ctor__Monocle_Sprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GrannyLaughSfx* stack0_0__;
    Monocle_Sprite* stack1_1__;
} Celeste_GrannyLaughSfx__ctor__Monocle_Sprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GrannyLaughSfx__ctor__Monocle_Sprite(Celeste_GrannyLaughSfx* this__, Monocle_Sprite* sprite)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GrannyLaughSfx__ctor__Monocle_Sprite_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ready = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = sprite;
    frame__.stack0_0__->sprite = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GrannyLaughSfx.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GrannyLaughSfx_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GrannyLaughSfx* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_5__;
    System_String* stack1_0__;
    Celeste_GrannyLaughSfx* stack1_1__;
    Monocle_Entity* stack1_2__;
} Celeste_GrannyLaughSfx_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GrannyLaughSfx_Update(Celeste_GrannyLaughSfx* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GrannyLaughSfx_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string1153__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_1__);
    if (stack0_4__ != 0) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->ready;
    if (stack0_3__ == false) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->FirstPlay;
    if (stack0_3__ == false) goto IL_004c;
    frame__.stack0_2__ = Scan_string2924__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
    goto IL_0062;
IL_004c:
    frame__.stack0_2__ = Scan_string2925__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->ready = (bool)stack1_4__;
IL_0069:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->FirstPlay;
    if (stack0_3__ != false) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string1153__;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ != false) goto IL_0096;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_1__);
    stack1_4__ = 0;
    if (stack0_4__ <= stack1_4__) goto IL_009d;
IL_0096:
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->ready = (bool)stack1_4__;
IL_009d:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GrannyLaughSfx_VTABLE_DECL__ Celeste_GrannyLaughSfx_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_GrannyLaughSfx_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GrannyLaughSfx, "Celeste.GrannyLaughSfx", IL2C_TYPE_REFERENCE, sizeof(Celeste_GrannyLaughSfx), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GrannyLaughSfx, sprite)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
