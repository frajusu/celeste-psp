// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.IntroCarBarrier

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IntroCarBarrier

///////////////////////////////////////
// [3] Celeste.IntroCarBarrier..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCarBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Celeste_IntroCarBarrier* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Image* stack0_3__;
    System_String* stack1_2__;
    Monocle_Image* stack1_5__;
    Monocle_Image* stack2_0__;
} Celeste_IntroCarBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCarBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Color(Celeste_IntroCarBarrier* this__, Microsoft_Xna_Framework_Vector2 position, int32_t depth, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCarBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = depth;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string2995__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_2__);
    frame__.image = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image;
    stack1_3__ = 0.0f;
    frame__.stack2_0__ = frame__.image;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Height(frame__.stack2_0__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_3__, stack2_1__);
    frame__.stack0_3__->Origin = stack1_0__;
    frame__.stack0_3__ = frame__.image;
    stack1_4__ = color;
    frame__.stack0_3__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_IntroCarBarrier_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCarBarrier, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_IntroCarBarrier_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCarBarrier, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IntroCarBarrier, "Celeste.IntroCarBarrier", IL2C_TYPE_REFERENCE, sizeof(Celeste_IntroCarBarrier), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCarBarrier, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCarBarrier, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
