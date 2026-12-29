// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Plateau

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Plateau

///////////////////////////////////////
// [3] Celeste.Plateau..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Plateau__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_LightOcclude* local1__;
    Celeste_Plateau* stack0_0__;
    Monocle_Collider* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Monocle_Collider* stack1_2__;
    Celeste_Plateau* stack1_4__;
    Monocle_Image* stack1_5__;
    Celeste_LightOcclude* stack1_6__;
    Monocle_Atlas* stack2_2__;
    Monocle_MTexture* stack2_3__;
    Monocle_Image* stack2_4__;
    Celeste_LightOcclude* stack2_5__;
    System_String* stack3_1__;
    Monocle_Image* stack3_2__;
    Celeste_LightOcclude* stack3_3__;
} Celeste_Plateau__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Plateau__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Plateau* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Plateau__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 104.0f;
    stack3_0__ = 4.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = frame__.stack0_1__;
    stack1_3__ = frame__.stack1_2__->vptr0__->get_Left(frame__.stack1_2__);
    stack2_1__ = 8.0f;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_1__->vptr0__->set_Left__System_Single(frame__.stack0_1__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string4134__;
    frame__.stack2_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_4__, frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_4__->sprite = frame__.stack2_4__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = 1.0f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack2_5__, stack2_1__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_4__->Occluder = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 23;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_7__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.Solid)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Plateau_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Plateau, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Plateau_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Plateau, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Plateau, "Celeste.Plateau", IL2C_TYPE_REFERENCE, sizeof(Celeste_Plateau), Celeste_Solid, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Plateau, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Plateau, Occluder)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Plateau, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Plateau, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
