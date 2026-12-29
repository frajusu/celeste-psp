// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lamp

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lamp

///////////////////////////////////////
// [3] Celeste.Lamp..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lamp__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_Lamp* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_Lamp* stack1_2__;
    Monocle_Image* stack1_3__;
    Celeste_BloomPoint* stack1_5__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    Celeste_Lamp* stack2_4__;
    System_String* stack3_0__;
    Monocle_Image* stack3_3__;
} Celeste_Lamp__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lamp__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Lamp* this__, Microsoft_Xna_Framework_Vector2 position, bool broken)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_4__;
    float stack2_3__;
    bool stack3_1__;
    int32_t stack3_2__;
    float stack3_4__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lamp__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 5;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string3017__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    stack3_1__ = broken;
    if (stack3_1__ != false) goto IL_002b;
    stack3_2__ = 0;
    goto IL_002d;
IL_002b:
    stack3_2__ = 16;
IL_002d:
    stack4_0__ = 0;
    stack5_0__ = 16;
    stack6_0__ = 80;
    stack7_0__ = NULL;
    frame__.stack2_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_1__, stack3_2__, stack4_0__, stack5_0__, stack6_0__, (Monocle_MTexture*)stack7_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_2__->sprite = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->sprite;
    stack1_4__ = frame__.stack1_3__->vptr0__->get_Width(frame__.stack1_3__);
    stack2_3__ = 2.0f;
    stack1_4__ = stack1_4__ / stack2_3__;
    frame__.stack2_4__ = this__;
    frame__.stack2_2__ = frame__.stack2_4__->sprite;
    stack2_3__ = frame__.stack2_2__->vptr0__->get_Height(frame__.stack2_2__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_4__, stack2_3__);
    frame__.stack0_1__->Origin = stack1_0__;
    stack0_2__ = broken;
    if (stack0_2__ != false) goto IL_009d;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    stack2_3__ = -66.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_4__, stack2_3__);
    stack2_3__ = 1.0f;
    stack3_4__ = 16.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_5__, stack1_0__, stack2_3__, stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
IL_009d:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Lamp_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lamp, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Lamp_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lamp, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lamp, "Celeste.Lamp", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lamp), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lamp, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lamp, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lamp, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
