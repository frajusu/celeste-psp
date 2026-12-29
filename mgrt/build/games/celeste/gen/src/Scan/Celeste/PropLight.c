// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PropLight

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PropLight

///////////////////////////////////////
// [3] Celeste.PropLight..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PropLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PropLight* stack0_0__;
    Celeste_VertexLight* stack1_2__;
} Celeste_PropLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PropLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Celeste_PropLight* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float alpha)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PropLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = color;
    stack2_0__ = alpha;
    stack3_0__ = 128;
    stack4_0__ = 256;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PropLight..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PropLight__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PropLight* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_2__;
} Celeste_PropLight__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PropLight__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PropLight* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color* stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PropLight__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string3473__;
    stack4_0__ = &local0__;
    memset(stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    stack4_1__ = local0__;
    stack2_2__ = Celeste_EntityData_HexColor__System_String_Microsoft_Xna_Framework_Color(frame__.stack2_1__, frame__.stack3_0__, stack4_1__);
    frame__.stack3_1__ = data;
    frame__.stack4_2__ = Scan_string2105__;
    stack5_0__ = 0.0f;
    stack3_2__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack3_1__, frame__.stack4_2__, stack5_0__);
    Celeste_PropLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PropLight_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PropLight, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PropLight_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PropLight, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PropLight, "Celeste.PropLight", IL2C_TYPE_REFERENCE, sizeof(Celeste_PropLight), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PropLight, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PropLight, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
