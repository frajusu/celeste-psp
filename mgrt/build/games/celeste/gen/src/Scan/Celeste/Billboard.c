// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Billboard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Billboard

///////////////////////////////////////
// [3] Celeste.Billboard..ctor(Monocle.MTexture,Microsoft.Xna.Framework.Vector3,System.Nullable(Vector2),System.Nullable(Color),System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Billboard__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector3_System_Nullable_Vector2__System_Nullable_Color__System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Billboard* stack0_0__;
    Monocle_MTexture* stack1_3__;
} Celeste_Billboard__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector3_System_Nullable_Vector2__System_Nullable_Color__System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Billboard__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector3_System_Nullable_Vector2__System_Nullable_Color__System_Nullable_Vector2_(Celeste_Billboard* this__, Monocle_MTexture* texture, Microsoft_Xna_Framework_Vector3 position, System_Nullable_Vector2_ size, System_Nullable_Color_ color, System_Nullable_Vector2_ scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    System_Nullable_Vector2_* stack1_5__;
    bool stack1_6__;
    System_Nullable_Color_* stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Billboard__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector3_System_Nullable_Vector2__System_Nullable_Color__System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->Size = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = texture;
    frame__.stack0_0__->Texture = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = position;
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = &size;
    stack1_6__ = System_Nullable_Vector2__get_HasValue(stack1_5__);
    if (stack1_6__ != false) goto IL_0048;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    goto IL_004f;
IL_0048:
    stack1_5__ = &size;
    stack1_1__ = System_Nullable_Vector2__get_Value(stack1_5__);
IL_004f:
    frame__.stack0_0__->Size = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_7__ = &color;
    stack1_6__ = System_Nullable_Color__get_HasValue(stack1_7__);
    if (stack1_6__ != false) goto IL_0065;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_006c;
IL_0065:
    stack1_7__ = &color;
    stack1_0__ = System_Nullable_Color__get_Value(stack1_7__);
IL_006c:
    frame__.stack0_0__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = &scale;
    stack1_6__ = System_Nullable_Vector2__get_HasValue(stack1_5__);
    if (stack1_6__ != false) goto IL_0082;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    goto IL_0089;
IL_0082:
    stack1_5__ = &scale;
    stack1_1__ = System_Nullable_Vector2__get_Value(stack1_5__);
IL_0089:
    frame__.stack0_0__->Scale = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Billboard, "Celeste.Billboard", IL2C_TYPE_REFERENCE, sizeof(Celeste_Billboard), Monocle_Component, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Billboard, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Billboard, Microsoft_Xna_Framework_Vector3, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Billboard, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Billboard, Microsoft_Xna_Framework_Vector2, Size)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Billboard, Microsoft_Xna_Framework_Vector2, Scale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Billboard, BeforeRender)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
