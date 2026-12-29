// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Oui

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Oui

///////////////////////////////////////
// [3] Celeste.Oui.get_Overworld()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Oui_get_Overworld_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* stack0_0__;
    Celeste_Overworld* stack0_1__;
} Celeste_Oui_get_Overworld_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Overworld* Celeste_Oui_get_Overworld(Celeste_Oui* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Oui_get_Overworld_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Overworld_((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Oui.get_Selected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Oui_get_Selected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* stack0_0__;
    Celeste_Overworld* stack0_1__;
    Celeste_Oui* stack1_0__;
} Celeste_Oui_get_Selected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Oui_get_Selected(Celeste_Oui* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Oui_get_Selected_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Oui_get_Overworld(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Oui_get_Overworld(frame__.stack0_0__);
    frame__.stack0_0__ = frame__.stack0_1__->Current;
    frame__.stack1_0__ = this__;
    stack0_2__ = (intptr_t)frame__.stack0_0__ == (intptr_t)frame__.stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0017:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Oui..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Oui__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* stack0_0__;
    Monocle_BitTag* stack1_0__;
} Celeste_Oui__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Oui__ctor(Celeste_Oui* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Oui__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Oui.IsStart(Celeste.Overworld,Celeste.Overworld.StartMode)

//-------------------
// [3-2] Function body:

bool Celeste_Oui_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_Oui* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Oui_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Oui, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Oui_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Oui, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(Celeste_Oui, "Celeste.Oui", sizeof(Celeste_Oui), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Oui, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Oui, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
