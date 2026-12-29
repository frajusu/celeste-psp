// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BridgeFixed

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BridgeFixed

///////////////////////////////////////
// [3] Celeste.BridgeFixed..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BridgeFixed__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_BridgeFixed* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Celeste_EntityData* stack1_0__;
    System_String* stack1_2__;
    Celeste_BridgeFixed* stack1_3__;
    Monocle_MTexture* stack1_7__;
    Monocle_Image* stack1_8__;
    Celeste_EntityData* stack2_1__;
    Monocle_Image* stack2_4__;
    Monocle_MTexture* stack3_1__;
    Monocle_MTexture* stack4_1__;
} Celeste_BridgeFixed__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BridgeFixed__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BridgeFixed* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_3__;
    int32_t stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BridgeFixed__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    stack3_0__ = 8.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_3__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string1330__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.mTexture = frame__.stack0_2__;
    stack0_3__ = &val;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0098;
IL_003b:
    stack0_3__ = &val;
    stack1_5__ = 0;
    stack2_2__ = 0;
    frame__.stack3_1__ = frame__.mTexture;
    stack3_2__ = Monocle_MTexture_get_Width(frame__.stack3_1__);
    frame__.stack4_1__ = frame__.mTexture;
    stack4_0__ = Monocle_MTexture_get_Height(frame__.stack4_1__);
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_3__, stack1_5__, stack2_2__, stack3_2__, stack4_0__);
    stack0_4__ = i;
    stack1_6__ = val;
    stack1_5__ = stack1_6__.Width;
    stack0_4__ = stack0_4__ + stack1_5__;
    stack0_5__ = (float)stack0_4__;
    frame__.stack1_3__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_3__);
    if (!(stack0_5__ > stack1_4__)) goto IL_0071;
    stack0_3__ = &val;
    frame__.stack1_3__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_3__);
    stack1_5__ = (int32_t)stack1_4__;
    stack2_2__ = i;
    stack1_5__ = stack1_5__ - stack2_2__;
    stack0_3__->Width = stack1_5__;
IL_0071:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.mTexture;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack2_4__ = frame__.stack1_8__;
    stack3_2__ = i;
    stack3_0__ = (float)stack3_2__;
    stack4_2__ = -8.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_0__, stack4_2__);
    frame__.stack2_4__->Position = stack3_3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    stack0_4__ = i;
    frame__.stack1_7__ = frame__.mTexture;
    stack1_5__ = Monocle_MTexture_get_Width(frame__.stack1_7__);
    stack0_4__ = stack0_4__ + stack1_5__;
    i = stack0_4__;
IL_0098:
    stack0_4__ = i;
    stack0_5__ = (float)stack0_4__;
    frame__.stack1_3__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_3__);
    if (stack0_5__ < stack1_4__) goto IL_003b;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.Solid)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BridgeFixed_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BridgeFixed, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BridgeFixed_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BridgeFixed, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BridgeFixed, "Celeste.BridgeFixed", IL2C_TYPE_REFERENCE, sizeof(Celeste_BridgeFixed), Celeste_Solid, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BridgeFixed, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BridgeFixed, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
