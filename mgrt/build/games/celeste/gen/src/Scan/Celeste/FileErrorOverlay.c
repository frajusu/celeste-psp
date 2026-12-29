// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FileErrorOverlay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FileErrorOverlay.Error

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FileErrorOverlay_Error, "Celeste.FileErrorOverlay+Error", IL2C_TYPE_INTEGER, sizeof(Celeste_FileErrorOverlay_Error), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Load",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Save",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FileErrorOverlay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FileErrorOverlay

extern /* private */ void Celeste_FileErrorOverlay_set_Open__System_Boolean(Celeste_FileErrorOverlay* this__, bool value);
extern /* private */ void Celeste_FileErrorOverlay_set_TryAgain__System_Boolean(Celeste_FileErrorOverlay* this__, bool value);
extern /* private */ void Celeste_FileErrorOverlay_set_Ignore__System_Boolean(Celeste_FileErrorOverlay* this__, bool value);
extern /* private */ System_Collections_IEnumerator* Celeste_FileErrorOverlay_Routine(Celeste_FileErrorOverlay* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FileErrorOverlay

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.get_Open()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_get_Open_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
} Celeste_FileErrorOverlay_get_Open_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FileErrorOverlay_get_Open(Celeste_FileErrorOverlay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_get_Open_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Open_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.set_Open(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_set_Open__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
} Celeste_FileErrorOverlay_set_Open__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay_set_Open__System_Boolean(Celeste_FileErrorOverlay* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_set_Open__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Open_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.get_TryAgain()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_get_TryAgain_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
} Celeste_FileErrorOverlay_get_TryAgain_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FileErrorOverlay_get_TryAgain(Celeste_FileErrorOverlay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_get_TryAgain_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TryAgain_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.set_TryAgain(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_set_TryAgain__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
} Celeste_FileErrorOverlay_set_TryAgain__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay_set_TryAgain__System_Boolean(Celeste_FileErrorOverlay* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_set_TryAgain__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_TryAgain_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.get_Ignore()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_get_Ignore_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
} Celeste_FileErrorOverlay_get_Ignore_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FileErrorOverlay_get_Ignore(Celeste_FileErrorOverlay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_get_Ignore_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Ignore_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.set_Ignore(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_set_Ignore__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
} Celeste_FileErrorOverlay_set_Ignore__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay_set_Ignore__System_Boolean(Celeste_FileErrorOverlay* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_set_Ignore__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Ignore_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay..ctor(Celeste.FileErrorOverlay.Error)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay__ctor__Celeste_FileErrorOverlay_Error_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_FileErrorOverlay* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
} Celeste_FileErrorOverlay__ctor__Celeste_FileErrorOverlay_Error_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay__ctor__Celeste_FileErrorOverlay_Error(Celeste_FileErrorOverlay* this__, Celeste_FileErrorOverlay_Error mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Celeste_FileErrorOverlay_Error stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay__ctor__Celeste_FileErrorOverlay_Error_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Overlay__ctor((Celeste_Overlay*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_FileErrorOverlay_set_Open__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = mode;
    frame__.stack0_0__->mode = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Celeste_FileErrorOverlay_Routine(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack1_2__ = this__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay__Routine_d__16* stack0_1__;
    Celeste_FileErrorOverlay__Routine_d__16* stack1_0__;
    Celeste_FileErrorOverlay* stack2_0__;
} Celeste_FileErrorOverlay_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FileErrorOverlay_Routine(Celeste_FileErrorOverlay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FileErrorOverlay__Routine_d__16);
    Celeste_FileErrorOverlay__Routine_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FileErrorOverlay__Routine_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.FileErrorOverlay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    Celeste_SaveLoadIcon* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_FileErrorOverlay* stack1_0__;
    Monocle_Scene* stack1_1__;
} Celeste_FileErrorOverlay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay_Update(Celeste_FileErrorOverlay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    frame__.stack0_1__->vptr0__->Update((Monocle_Entity*)frame__.stack0_1__);
IL_0019:
    frame__.stack0_2__ = *Celeste_SaveLoadIcon_Instance_REF__;
    if (frame__.stack0_2__ == NULL) goto IL_003c;
    frame__.stack0_2__ = *Celeste_SaveLoadIcon_Instance_REF__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    if (frame__.stack0_3__ != frame__.stack1_1__) goto IL_003c;
    frame__.stack0_2__ = *Celeste_SaveLoadIcon_Instance_REF__;
    frame__.stack0_2__->vptr0__->Update((Monocle_Entity*)frame__.stack0_2__);
IL_003c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FileErrorOverlay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* stack0_0__;
    Celeste_TextMenu* stack0_1__;
} Celeste_FileErrorOverlay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay_Render(Celeste_FileErrorOverlay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Overlay_RenderFade((Celeste_Overlay*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    frame__.stack0_1__->vptr0__->Render((Monocle_Entity*)frame__.stack0_1__);
IL_0019:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FileErrorOverlay_VTABLE_DECL__ Celeste_FileErrorOverlay_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Overlay_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_Overlay_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FileErrorOverlay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FileErrorOverlay_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FileErrorOverlay_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FileErrorOverlay, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FileErrorOverlay_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FileErrorOverlay, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FileErrorOverlay, "Celeste.FileErrorOverlay", IL2C_TYPE_REFERENCE, sizeof(Celeste_FileErrorOverlay), Celeste_Overlay, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FileErrorOverlay, Celeste_FileErrorOverlay_Error, mode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FileErrorOverlay, menu)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FileErrorOverlay, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FileErrorOverlay, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FileErrorOverlay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FileErrorOverlay.<>c__DisplayClass16_0

extern /* public sealed */ void Celeste_FileErrorOverlay___c__DisplayClass16_0__ctor(Celeste_FileErrorOverlay___c__DisplayClass16_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FileErrorOverlay.<>c__DisplayClass16_0

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.<>c__DisplayClass16_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay___c__DisplayClass16_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay___c__DisplayClass16_0* stack0_0__;
} Celeste_FileErrorOverlay___c__DisplayClass16_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay___c__DisplayClass16_0__ctor(Celeste_FileErrorOverlay___c__DisplayClass16_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay___c__DisplayClass16_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.<>c__DisplayClass16_0.<Routine>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay___c__DisplayClass16_0* stack0_0__;
} Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__0(Celeste_FileErrorOverlay___c__DisplayClass16_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->option = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->waiting = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.<>c__DisplayClass16_0.<Routine>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay___c__DisplayClass16_0* stack0_0__;
} Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__1(Celeste_FileErrorOverlay___c__DisplayClass16_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->option = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->waiting = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FileErrorOverlay___c__DisplayClass16_0, "Celeste.FileErrorOverlay+<>c__DisplayClass16_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_FileErrorOverlay___c__DisplayClass16_0), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FileErrorOverlay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FileErrorOverlay.<Routine>d__16

extern /* public sealed */ void Celeste_FileErrorOverlay__Routine_d__16__ctor__System_Int32(Celeste_FileErrorOverlay__Routine_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FileErrorOverlay__Routine_d__16_System_IDisposable_Dispose(Celeste_FileErrorOverlay__Routine_d__16* this__);
extern /* private sealed */ System_Object* Celeste_FileErrorOverlay__Routine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FileErrorOverlay__Routine_d__16* this__);
extern /* private sealed */ void Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_Reset(Celeste_FileErrorOverlay__Routine_d__16* this__);
extern /* private sealed */ System_Object* Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_get_Current(Celeste_FileErrorOverlay__Routine_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FileErrorOverlay.<Routine>d__16

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.<Routine>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay__Routine_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay__Routine_d__16* stack0_0__;
} Celeste_FileErrorOverlay__Routine_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay__Routine_d__16__ctor__System_Int32(Celeste_FileErrorOverlay__Routine_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay__Routine_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FileErrorOverlay.<Routine>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay__Routine_d__16_System_IDisposable_Dispose(Celeste_FileErrorOverlay__Routine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.<Routine>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay__Routine_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay* local1__;
    Celeste_FileErrorOverlay__Routine_d__16* stack0_0__;
    Celeste_FileErrorOverlay* stack0_2__;
    Celeste_FileErrorOverlay___c__DisplayClass16_0* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_TextMenu* stack0_6__;
    Celeste_FileErrorOverlay___c__DisplayClass16_0* stack1_1__;
    Celeste_FileErrorOverlay* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_TextMenu* stack1_4__;
    System_String* stack1_5__;
    Celeste_TextMenu_Header* stack1_6__;
    Celeste_FileErrorOverlay__Routine_d__16* stack1_9__;
    Celeste_TextMenu_Button* stack1_10__;
    Celeste_TextMenu_Item* stack1_11__;
    Celeste_FileErrorOverlay__Routine_d__16* stack2_2__;
    Celeste_FileErrorOverlay___c__DisplayClass16_0* stack2_3__;
    System_Action* stack2_4__;
} Celeste_FileErrorOverlay__Routine_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FileErrorOverlay__Routine_d__16_MoveNext(Celeste_FileErrorOverlay__Routine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_7__;
    int32_t stack1_0__;
    Celeste_FileErrorOverlay_Error stack1_7__;
    untyped_ptr stack1_8__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay__Routine_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_004d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0124;
    if ((uint32_t)stack0_1__ == 3u) goto IL_017c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_FileErrorOverlay___c__DisplayClass16_0);
    Celeste_FileErrorOverlay___c__DisplayClass16_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_Overlay_FadeIn((Celeste_Overlay*)frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack1_0__ = 1;
    frame__.stack0_3__->waiting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack1_0__ = 0;
    frame__.stack0_3__->option = stack1_0__;
    frame__.stack0_4__ = Scan_string2674__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu);
    Celeste_TextMenu__ctor(frame__.stack1_4__);
    frame__.stack0_2__->menu = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->menu;
    frame__.stack1_5__ = Scan_string2675__;
    stack2_0__ = NULL;
    frame__.stack1_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_5__, (Celeste_Language*)stack2_0__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_Header);
    Celeste_TextMenu_Header__ctor__System_String(frame__.stack1_6__, frame__.stack1_5__);
    frame__.stack0_6__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_6__, (Celeste_TextMenu_Item*)frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->menu;
    frame__.stack1_2__ = frame__.local1__;
    stack1_7__ = frame__.stack1_2__->mode;
    stack2_1__ = 1;
    if (stack1_7__ == stack2_1__) goto IL_00b4;
    frame__.stack1_5__ = Scan_string2676__;
    goto IL_00b9;
IL_00b4:
    frame__.stack1_5__ = Scan_string2677__;
IL_00b9:
    stack2_0__ = NULL;
    frame__.stack1_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_5__, (Celeste_Language*)stack2_0__);
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_10__, frame__.stack1_5__);
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->__8__1;
    stack3_0__ = (intptr_t)Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__0;
    frame__.stack2_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_3__, stack3_0__);
    frame__.stack1_11__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_10__, frame__.stack2_4__);
    frame__.stack0_6__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_6__, frame__.stack1_11__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->menu;
    frame__.stack1_5__ = Scan_string2678__;
    stack2_0__ = NULL;
    frame__.stack1_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_5__, (Celeste_Language*)stack2_0__);
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_10__, frame__.stack1_5__);
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->__8__1;
    stack3_0__ = (intptr_t)Celeste_FileErrorOverlay___c__DisplayClass16_0__Routine_b__1;
    frame__.stack2_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_3__, stack3_0__);
    frame__.stack1_11__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_10__, frame__.stack2_4__);
    frame__.stack0_6__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_6__, frame__.stack1_11__);
    goto IL_012b;
IL_0114:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0124:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_012b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack0_7__ = frame__.stack0_3__->waiting;
    if (stack0_7__ != false) goto IL_0114;
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = NULL;
    frame__.stack0_2__->menu = (Celeste_TextMenu*)stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_1__ = frame__.stack1_9__->__8__1;
    stack1_0__ = frame__.stack1_1__->option;
    stack2_1__ = 1;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_1__;
    Celeste_FileErrorOverlay_set_Ignore__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_1__ = frame__.stack1_9__->__8__1;
    stack1_0__ = frame__.stack1_1__->option;
    stack2_1__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_1__;
    Celeste_FileErrorOverlay_set_TryAgain__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_Overlay_FadeOut((Celeste_Overlay*)frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_FileErrorOverlay_set_Open__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.<Routine>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay__Routine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay__Routine_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FileErrorOverlay__Routine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FileErrorOverlay__Routine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FileErrorOverlay__Routine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay__Routine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.<Routine>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_Reset(Celeste_FileErrorOverlay__Routine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FileErrorOverlay.<Routine>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FileErrorOverlay__Routine_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_get_Current(Celeste_FileErrorOverlay__Routine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FileErrorOverlay__Routine_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FileErrorOverlay__Routine_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FileErrorOverlay__Routine_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FileErrorOverlay__Routine_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FileErrorOverlay__Routine_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_FileErrorOverlay__Routine_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FileErrorOverlay__Routine_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FileErrorOverlay__Routine_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FileErrorOverlay__Routine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FileErrorOverlay__Routine_d__16, "Celeste.FileErrorOverlay+<Routine>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_FileErrorOverlay__Routine_d__16), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FileErrorOverlay__Routine_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FileErrorOverlay__Routine_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FileErrorOverlay__Routine_d__16, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FileErrorOverlay__Routine_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FileErrorOverlay__Routine_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FileErrorOverlay__Routine_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
