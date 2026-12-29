// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamStars

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamStars

extern /* private */ float Celeste_DreamStars_mod__System_Single_System_Single(Celeste_DreamStars* this__, float x, float m);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamStars

///////////////////////////////////////
// [3] Celeste.DreamStars..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamStars__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamStars* stack0_0__;
    il2c_arraytype(Celeste_DreamStars_Stars)* stack0_2__;
    il2c_arraytype(Celeste_DreamStars_Stars)* stack1_1__;
    Celeste_DreamStars* stack1_4__;
    System_Random* stack1_6__;
    System_Random* stack2_1__;
} Celeste_DreamStars__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamStars__ctor(Celeste_DreamStars* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_DreamStars_Stars* stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    uintptr_t stack1_5__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamStars__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 50;
    frame__.stack1_1__ = il2c_new_array(Celeste_DreamStars_Stars, stack1_0__);
    frame__.stack0_0__->stars = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -2.0f;
    stack2_0__ = -7.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Normalize__Microsoft_Xna_Framework_Vector2(stack1_3__);
    frame__.stack0_0__->angle = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->lastCamera = stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00c3;
IL_003f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamStars_Stars, stack1_0__);
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 320.0f;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_6__, stack2_0__);
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 180.0f;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_0__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_3__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamStars_Stars, stack1_0__);
    stack1_2__ = 24.0f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 24.0f;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_0__);
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_3__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->stars;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamStars_Stars, stack1_0__);
    stack1_2__ = 2.0f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 6.0f;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_0__);
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_3__->Size = stack1_2__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_00c3:
    stack0_1__ = i;
    frame__.stack1_4__ = this__;
    frame__.stack1_1__ = frame__.stack1_4__->stars;
    stack1_5__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_5__;
    if (stack0_1__ < stack1_0__) goto IL_003f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamStars.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamStars_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamStars* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    il2c_arraytype(Celeste_DreamStars_Stars)* stack0_6__;
    Monocle_Scene* stack1_0__;
    Celeste_DreamStars* stack1_1__;
    il2c_arraytype(Celeste_DreamStars_Stars)* stack1_3__;
    Celeste_DreamStars* stack2_0__;
    Celeste_DreamStars* stack3_0__;
    il2c_arraytype(Celeste_DreamStars_Stars)* stack3_1__;
} Celeste_DreamStars_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamStars_Update__Monocle_Scene(Celeste_DreamStars* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack0_5__;
    Celeste_DreamStars_Stars* stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Celeste_DreamStars_Stars* stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamStars_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    position = stack0_4__;
    stack0_4__ = position;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->lastCamera;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val = stack0_4__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0084;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->stars;
    stack1_5__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_DreamStars_Stars, stack1_5__);
    stack0_8__ = &stack0_7__->Position;
    stack1_6__ = stack0_8__;
    stack1_2__ = *stack1_6__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->angle;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->stars;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_DreamStars_Stars, stack4_0__);
    stack3_3__ = stack3_2__->Speed;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_3__);
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_3__);
    stack3_4__ = val;
    stack4_1__ = 0.5f;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_4__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    *stack0_8__ = stack1_2__;
    stack0_5__ = i;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    i = stack0_5__;
IL_0084:
    stack0_5__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->stars;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_5__ < stack1_5__) goto IL_0029;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->lastCamera = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamStars.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamStars_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamStars* stack0_1__;
    Celeste_DreamStars* stack1_0__;
    il2c_arraytype(Celeste_DreamStars_Stars)* stack1_1__;
    Celeste_DreamStars* stack2_2__;
    il2c_arraytype(Celeste_DreamStars_Stars)* stack2_3__;
} Celeste_DreamStars_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamStars_Render__Monocle_Scene(Celeste_DreamStars* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Celeste_DreamStars_Stars* stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    float stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_DreamStars_Stars* stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamStars_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_007b;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->stars;
    stack2_0__ = i;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_1__, Celeste_DreamStars_Stars, stack2_0__);
    stack1_5__ = &stack1_4__->Position;
    stack1_6__ = stack1_5__->X;
    stack2_1__ = 320.0f;
    stack0_2__ = Celeste_DreamStars_mod__System_Single_System_Single(frame__.stack0_1__, stack1_6__, stack2_1__);
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->stars;
    stack3_0__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_DreamStars_Stars, stack3_0__);
    stack2_5__ = &stack2_4__->Position;
    stack2_1__ = stack2_5__->Y;
    stack3_1__ = 180.0f;
    stack1_6__ = Celeste_DreamStars_mod__System_Single_System_Single(frame__.stack1_0__, stack2_1__, stack3_1__);
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_6__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->stars;
    stack2_0__ = i;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_1__, Celeste_DreamStars_Stars, stack2_0__);
    stack1_6__ = stack1_4__->Size;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->stars;
    stack3_0__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_DreamStars_Stars, stack3_0__);
    stack2_1__ = stack2_4__->Size;
    stack3_2__ = Microsoft_Xna_Framework_Color_get_Teal();
    Monocle_Draw_HollowRect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_6__, stack2_1__, stack3_2__);
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_007b:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->stars;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamStars.mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_DreamStars_mod__System_Single_System_Single(Celeste_DreamStars* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = m;
    stack0_1__ = (double)stack0_1__ + (double)stack1_0__;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_0__);
    il2c_return_with_value((float)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DreamStars_VTABLE_DECL__ Celeste_DreamStars_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DreamStars_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DreamStars_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamStars, "Celeste.DreamStars", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamStars), Celeste_Backdrop, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamStars, stars)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamStars, Microsoft_Xna_Framework_Vector2, angle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamStars, Microsoft_Xna_Framework_Vector2, lastCamera)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamStars

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamStars.Stars

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamStars_Stars, "Celeste.DreamStars+Stars", IL2C_TYPE_VALUE, sizeof(Celeste_DreamStars_Stars), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamStars_Stars, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
