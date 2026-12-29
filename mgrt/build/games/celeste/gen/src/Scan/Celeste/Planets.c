// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Planets

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Planets

extern /* private */ float Celeste_Planets_Mod__System_Single_System_Single(Celeste_Planets* this__, float x, float m);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Planets_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Planets_MapWidth = 0;
static int32_t Celeste_Planets_MapHeight = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Planets__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Planets_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Planets_MapWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Planets_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Planets__TryIntialize__();
    }
    return &Celeste_Planets_MapWidth;
}

int32_t* Celeste_Planets_MapHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Planets_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Planets__TryIntialize__();
    }
    return &Celeste_Planets_MapHeight;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Planets

///////////////////////////////////////
// [3] Celeste.Planets..ctor(System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Planets__ctor__System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Celeste_Planets* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    il2c_arraytype(Celeste_Planets_Planet)* stack0_4__;
    System_String* stack1_0__;
    il2c_arraytype(Celeste_Planets_Planet)* stack1_2__;
    Celeste_Planets* stack1_3__;
    System_Random* stack1_5__;
    Monocle_MTexture* stack1_6__;
    System_String* stack2_0__;
    System_Collections_Generic_List_MTexture_* stack2_1__;
    System_Random* stack2_2__;
} Celeste_Planets__ctor__System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Planets__ctor__System_Int32_System_String(Celeste_Planets* this__, int32_t count, System_String* size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_Planets_Planet* stack0_5__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Planets__ctor__System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string4133__;
    frame__.stack2_0__ = size;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.atlasSubtextures = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = count;
    frame__.stack1_2__ = il2c_new_array(Celeste_Planets_Planet, stack1_1__);
    frame__.stack0_0__->planets = frame__.stack1_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0092;
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->planets;
    stack1_1__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Planets_Planet, stack1_1__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = frame__.atlasSubtextures;
    frame__.stack1_6__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_5__, frame__.stack2_1__);
    stack0_5__->Texture = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->planets;
    stack1_1__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Planets_Planet, stack1_1__);
    stack1_7__ = &local2__;
    memset(stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack1_7__ = &local2__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 640.0f;
    stack2_3__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_2__, stack3_0__);
    stack1_7__->X = stack2_3__;
    stack1_7__ = &local2__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 360.0f;
    stack2_3__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_2__, stack3_0__);
    stack1_7__->Y = stack2_3__;
    stack1_8__ = local2__;
    stack0_5__->Position = stack1_8__;
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_0092:
    stack0_3__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->planets;
    stack1_4__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_1__) goto IL_002c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Planets.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Planets_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Celeste_Planets* stack0_4__;
    il2c_arraytype(Celeste_Planets_Planet)* stack0_8__;
    Monocle_MTexture* stack0_10__;
    Celeste_Planets* stack1_0__;
    il2c_arraytype(Celeste_Planets_Planet)* stack1_2__;
    Celeste_Planets* stack2_0__;
    Celeste_Planets* stack3_0__;
    il2c_arraytype(Celeste_Planets_Planet)* stack3_1__;
    Celeste_Planets* stack5_0__;
} Celeste_Planets_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Planets_Render__Monocle_Scene(Celeste_Planets* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Color stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Celeste_Planets_Planet* stack0_9__;
    float stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    Celeste_Planets_Planet* stack3_2__;
    Microsoft_Xna_Framework_Vector2* stack3_3__;
    float stack3_4__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2* stack5_1__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Planets_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    stack0_3__ = Monocle_Camera_get_Position(frame__.stack0_2__);
    position = stack0_3__;
    frame__.stack0_4__ = this__;
    stack0_5__ = frame__.stack0_4__->Color;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->FadeAlphaMultiplier;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    color = stack0_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_00d4;
IL_002a:
    stack0_7__ = &val;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val;
    stack1_1__ = -32.0f;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->planets;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_Planets_Planet, stack4_0__);
    stack3_3__ = &stack3_2__->Position;
    stack3_4__ = stack3_3__->X;
    stack4_1__ = position;
    stack4_2__ = stack4_1__.X;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->Scroll;
    stack5_2__ = stack5_1__->X;
    stack4_2__ = stack4_2__ * stack5_2__;
    stack3_4__ = stack3_4__ - stack4_2__;
    stack4_2__ = 640.0f;
    stack2_1__ = Celeste_Planets_Mod__System_Single_System_Single(frame__.stack2_0__, stack3_4__, stack4_2__);
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_7__->X = stack1_1__;
    stack0_7__ = &val;
    stack1_1__ = -32.0f;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->planets;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_Planets_Planet, stack4_0__);
    stack3_3__ = &stack3_2__->Position;
    stack3_4__ = stack3_3__->Y;
    stack4_1__ = position;
    stack4_2__ = stack4_1__.Y;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->Scroll;
    stack5_2__ = stack5_1__->Y;
    stack4_2__ = stack4_2__ * stack5_2__;
    stack3_4__ = stack3_4__ - stack4_2__;
    stack4_2__ = 360.0f;
    stack2_1__ = Celeste_Planets_Mod__System_Single_System_Single(frame__.stack2_0__, stack3_4__, stack4_2__);
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_7__->Y = stack1_1__;
    stack0_3__ = val;
    position2 = stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack0_8__ = frame__.stack0_4__->planets;
    stack1_4__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_Planets_Planet, stack1_4__);
    frame__.stack0_10__ = stack0_9__->Texture;
    stack1_5__ = position2;
    stack2_2__ = color;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_5__, stack2_2__);
    stack0_6__ = i;
    stack1_4__ = 1;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_00d4:
    stack0_6__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->planets;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_6__ < stack1_4__) goto IL_002a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Planets.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Planets_Mod__System_Single_System_Single(Celeste_Planets* this__, float x, float m)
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
Celeste_Planets_VTABLE_DECL__ Celeste_Planets_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Planets_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Planets, "Celeste.Planets", IL2C_TYPE_REFERENCE, sizeof(Celeste_Planets), Celeste_Backdrop, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Planets, planets)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Planets

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Planets.Planet

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Planets_Planet, "Celeste.Planets+Planet", IL2C_TYPE_VALUE, sizeof(Celeste_Planets_Planet), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Planets_Planet, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Planets_Planet, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
