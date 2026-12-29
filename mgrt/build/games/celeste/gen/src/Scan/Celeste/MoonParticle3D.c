// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoonParticle3D

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoonParticle3D

///////////////////////////////////////
// [3] Celeste.MoonParticle3D..ctor(Celeste.MountainModel,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonParticle3D__ctor__Celeste_MountainModel_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* choices;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* choices2;
    Celeste_MoonParticle3D* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_4__;
    System_Collections_Generic_List_MoonParticle3D_Particle_* stack1_0__;
    Celeste_MountainModel* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_3__;
    Monocle_Atlas* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Celeste_MoonParticle3D_Particle* stack1_6__;
    System_String* stack2_1__;
    System_Random* stack2_2__;
    System_String* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_2__;
} Celeste_MoonParticle3D__ctor__Celeste_MountainModel_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonParticle3D__ctor__Celeste_MountainModel_Microsoft_Xna_Framework_Vector3(Celeste_MoonParticle3D* this__, Celeste_MountainModel* model, Microsoft_Xna_Framework_Vector3 center)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix matrix;
    memset(&matrix, 0x00, sizeof matrix);
    Microsoft_Xna_Framework_Matrix matrix2;
    memset(&matrix2, 0x00, sizeof matrix2);
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Matrix stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_2__;
    float stack1_7__;
    Microsoft_Xna_Framework_Matrix stack1_8__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack2_3__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector3 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Matrix stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonParticle3D__ctor__Celeste_MountainModel_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MoonParticle3D_Particle_);
    System_Collections_Generic_List_MoonParticle3D_Particle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = model;
    frame__.stack0_0__->model = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_2__;
    stack0_1__ = 0.4f;
    stack0_2__ = Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single(stack0_1__);
    matrix = stack0_2__;
    stack0_3__ = 2;
    frame__.stack0_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_3__);
    frame__.stack1_3__ = frame__.stack0_4__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string3589__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_3__ = frame__.stack0_4__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string3590__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_4__;
    frame__.choices = frame__.stack0_4__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_008f;
IL_005d:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_1__ = Scan_string3591__;
    frame__.stack1_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_2__ = frame__.choices;
    stack2_3__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack2_2__, frame__.stack3_2__);
    stack3_3__ = center;
    stack4_0__ = 1.0f;
    stack5_0__ = matrix;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_MoonParticle3D_Particle);
    Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix(frame__.stack1_6__, frame__.stack1_5__, stack2_3__, stack3_3__, stack4_0__, stack5_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_008f:
    stack0_3__ = i;
    stack1_2__ = 5;
    if (stack0_3__ < stack1_2__) goto IL_005d;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_00cb;
IL_0099:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_1__ = Scan_string1312__;
    frame__.stack1_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_2__ = frame__.choices;
    stack2_3__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack2_2__, frame__.stack3_2__);
    stack3_3__ = center;
    stack4_0__ = 0.3f;
    stack5_0__ = matrix;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_MoonParticle3D_Particle);
    Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix(frame__.stack1_6__, frame__.stack1_5__, stack2_3__, stack3_3__, stack4_0__, stack5_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    stack0_3__ = j;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    j = stack0_3__;
IL_00cb:
    stack0_3__ = j;
    stack1_2__ = 7;
    if (stack0_3__ < stack1_2__) goto IL_0099;
    stack0_1__ = 0.8f;
    stack0_2__ = Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single(stack0_1__);
    stack1_7__ = 0.4f;
    stack1_8__ = Microsoft_Xna_Framework_Matrix_CreateRotationX__System_Single(stack1_7__);
    stack0_2__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_2__, stack1_8__);
    matrix2 = stack0_2__;
    stack0_3__ = 2;
    frame__.stack0_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_3__);
    frame__.stack1_3__ = frame__.stack0_4__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string3592__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_3__ = frame__.stack0_4__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string3593__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_4__;
    frame__.choices2 = frame__.stack0_4__;
    stack0_3__ = 0;
    k = stack0_3__;
    goto IL_014f;
IL_011d:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_1__ = Scan_string3591__;
    frame__.stack1_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_2__ = frame__.choices2;
    stack2_3__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack2_2__, frame__.stack3_2__);
    stack3_3__ = center;
    stack4_0__ = 1.0f;
    stack5_0__ = matrix2;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_MoonParticle3D_Particle);
    Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix(frame__.stack1_6__, frame__.stack1_5__, stack2_3__, stack3_3__, stack4_0__, stack5_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    stack0_3__ = k;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    k = stack0_3__;
IL_014f:
    stack0_3__ = k;
    stack1_2__ = 5;
    if (stack0_3__ < stack1_2__) goto IL_011d;
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_018b;
IL_0159:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_1__ = Scan_string1312__;
    frame__.stack1_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_2__ = frame__.choices2;
    stack2_3__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack2_2__, frame__.stack3_2__);
    stack3_3__ = center;
    stack4_0__ = 0.3f;
    stack5_0__ = matrix2;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_MoonParticle3D_Particle);
    Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix(frame__.stack1_6__, frame__.stack1_5__, stack2_3__, stack3_3__, stack4_0__, stack5_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    stack0_3__ = l;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    l = stack0_3__;
IL_018b:
    stack0_3__ = l;
    stack1_2__ = 7;
    if (stack0_3__ < stack1_2__) goto IL_0159;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoonParticle3D.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonParticle3D_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonParticle3D* stack0_0__;
    Celeste_MoonParticle3D* stack1_0__;
    Celeste_MountainModel* stack1_1__;
} Celeste_MoonParticle3D_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonParticle3D_Update(Celeste_MoonParticle3D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonParticle3D_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->model;
    stack1_2__ = frame__.stack1_1__->StarEase;
    stack2_0__ = 0.0f;
    stack1_3__ = ((float)stack1_2__ > (float)stack2_0__);
    frame__.stack0_0__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
IL_0026:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MoonParticle3D_VTABLE_DECL__ Celeste_MoonParticle3D_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MoonParticle3D_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MoonParticle3D_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonParticle3D, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MoonParticle3D_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonParticle3D, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoonParticle3D, "Celeste.MoonParticle3D", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoonParticle3D), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoonParticle3D, model)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoonParticle3D, particles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonParticle3D, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonParticle3D, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoonParticle3D

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoonParticle3D.Particle

///////////////////////////////////////
// [3] Celeste.MoonParticle3D.Particle..ctor(Monocle.MTexture,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector3,System.Single,Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonParticle3D_Particle* stack0_0__;
    Monocle_MTexture* stack1_0__;
    System_Random* stack1_4__;
    System_Random* stack2_1__;
} Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix(Celeste_MoonParticle3D_Particle* this__, Monocle_MTexture* texture, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector3 center, float size, Microsoft_Xna_Framework_Matrix matrix)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_1__;
    Microsoft_Xna_Framework_Matrix stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
    float stack2_2__;
    System_Nullable_Vector2_* stack3_0__;
    System_Nullable_Vector2_ stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;
    System_Nullable_Color_ stack4_1__;
    float stack4_2__;
    System_Nullable_Vector2_* stack5_0__;
    System_Nullable_Vector2_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonParticle3D_Particle__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector3_System_Single_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    stack2_0__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    stack3_0__ = &local0__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack3_1__ = local0__;
    stack4_0__ = color;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack4_1__, stack4_0__);
    stack5_0__ = &local0__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack5_1__ = local0__;
    Celeste_Billboard__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector3_System_Nullable_Vector2__System_Nullable_Color__System_Nullable_Vector2_((Celeste_Billboard*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_1__, stack4_1__, stack5_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = center;
    frame__.stack0_0__->Center = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = matrix;
    frame__.stack0_0__->Matrix = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 0.05f;
    stack4_2__ = 0.15f;
    stack2_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_1__, stack3_2__, stack4_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
    stack2_2__ = size;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_0__->Size = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 1.8f;
    stack3_2__ = 1.9f;
    stack1_5__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_4__, stack2_2__, stack3_2__);
    frame__.stack0_0__->Distance = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 6.2831855f;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_4__, stack2_2__);
    frame__.stack0_0__->Rotation = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = -0.1f;
    stack3_2__ = 0.1f;
    stack1_5__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_4__, stack2_2__, stack3_2__);
    frame__.stack0_0__->YOff = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.8f;
    stack3_2__ = 1.2f;
    stack1_5__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_4__, stack2_2__, stack3_2__);
    frame__.stack0_0__->Spd = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoonParticle3D.Particle.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonParticle3D_Particle_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonParticle3D_Particle* stack0_0__;
    Celeste_MoonParticle3D_Particle* stack1_0__;
    Celeste_MoonParticle3D_Particle* stack2_1__;
    Celeste_MoonParticle3D_Particle* stack3_1__;
    Celeste_MoonParticle3D_Particle* stack4_0__;
} Celeste_MoonParticle3D_Particle_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonParticle3D_Particle_Update(Celeste_MoonParticle3D_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_1__;
    float stack1_1__;
    double stack1_2__;
    Microsoft_Xna_Framework_Vector3 stack1_3__;
    float stack2_0__;
    double stack2_2__;
    Microsoft_Xna_Framework_Vector3 stack2_3__;
    float stack3_0__;
    double stack3_2__;
    Microsoft_Xna_Framework_Matrix stack3_3__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonParticle3D_Particle_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Rotation;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.4f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Spd;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->Rotation = stack1_1__;
    stack0_1__ = &val;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    stack0_1__ = &val;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Rotation;
    stack1_2__ = (double)stack1_1__;
    stack1_2__ = System_Math_Cos__System_Double(stack1_2__);
    stack1_1__ = (float)stack1_2__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Distance;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Rotation;
    stack3_0__ = 3.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_2__ = (double)stack2_0__;
    stack2_2__ = System_Math_Sin__System_Double(stack2_2__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 0.25f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->YOff;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Rotation;
    stack3_2__ = (double)stack3_0__;
    stack3_2__ = System_Math_Sin__System_Double(stack3_2__);
    stack3_0__ = (float)stack3_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Distance;
    stack3_0__ = stack3_0__ * stack4_1__;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_1__, stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Center;
    stack2_3__ = val;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->Matrix;
    stack2_3__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Matrix(stack2_3__, stack3_3__);
    stack1_3__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_3__, stack2_3__);
    frame__.stack0_0__->Position = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MoonParticle3D_Particle_VTABLE_DECL__ Celeste_MoonParticle3D_Particle_VTABLE__ = {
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
    (void (*)(void*))Celeste_MoonParticle3D_Particle_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoonParticle3D_Particle, "Celeste.MoonParticle3D+Particle", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoonParticle3D_Particle), Celeste_Billboard, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonParticle3D_Particle, Microsoft_Xna_Framework_Vector3, Center)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonParticle3D_Particle, Microsoft_Xna_Framework_Matrix, Matrix)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
