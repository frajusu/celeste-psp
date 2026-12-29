// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LavaRect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LavaRect.OnlyModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LavaRect_OnlyModes, "Celeste.LavaRect+OnlyModes", IL2C_TYPE_INTEGER, sizeof(Celeste_LavaRect_OnlyModes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"None",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"OnlyTop",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"OnlyBottom",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LavaRect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LavaRect

extern /* private */ void Celeste_LavaRect_set_SurfaceStep__System_Int32(Celeste_LavaRect* this__, int32_t value);
extern /* private */ void Celeste_LavaRect_set_Width__System_Single(Celeste_LavaRect* this__, float value);
extern /* private */ void Celeste_LavaRect_set_Height__System_Single(Celeste_LavaRect* this__, float value);
extern /* private */ float Celeste_LavaRect_Sin__System_Single(Celeste_LavaRect* this__, float value);
extern /* private */ float Celeste_LavaRect_Wave__System_Int32_System_Single(Celeste_LavaRect* this__, int32_t step, float length);
extern /* private */ void Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 va, Microsoft_Xna_Framework_Vector2 vb, Microsoft_Xna_Framework_Vector2 vc, Microsoft_Xna_Framework_Vector2 vd, Microsoft_Xna_Framework_Color color);
extern /* private */ void Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 va, Microsoft_Xna_Framework_Color ca, Microsoft_Xna_Framework_Vector2 vb, Microsoft_Xna_Framework_Color cb, Microsoft_Xna_Framework_Vector2 vc, Microsoft_Xna_Framework_Color cc, Microsoft_Xna_Framework_Vector2 vd, Microsoft_Xna_Framework_Color cd);
extern /* private */ void Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float fade, float insetFade);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LavaRect

///////////////////////////////////////
// [3] Celeste.LavaRect.get_SurfaceStep()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_get_SurfaceStep_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
} Celeste_LavaRect_get_SurfaceStep_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_LavaRect_get_SurfaceStep(Celeste_LavaRect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_get_SurfaceStep_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_SurfaceStep_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.set_SurfaceStep(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_set_SurfaceStep__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
} Celeste_LavaRect_set_SurfaceStep__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_set_SurfaceStep__System_Int32(Celeste_LavaRect* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_set_SurfaceStep__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_SurfaceStep_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
} Celeste_LavaRect_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_LavaRect_get_Width(Celeste_LavaRect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Width_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.set_Width(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_set_Width__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
} Celeste_LavaRect_set_Width__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_set_Width__System_Single(Celeste_LavaRect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_set_Width__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Width_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
} Celeste_LavaRect_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_LavaRect_get_Height(Celeste_LavaRect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Height_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.set_Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_set_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
} Celeste_LavaRect_set_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_set_Height__System_Single(Celeste_LavaRect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_set_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Height_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect..ctor(System.Single,System.Single,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
    System_Random* stack1_2__;
} Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32(Celeste_LavaRect* this__, float width, float height, int32_t step)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 16.0f;
    frame__.stack0_0__->Fade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->SmallWaveAmplitude = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4.0f;
    frame__.stack0_0__->BigWaveAmplitude = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12.0f;
    frame__.stack0_0__->CurveAmplitude = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->UpdateMultiplier = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->SurfaceColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_LightGray();
    frame__.stack0_0__->EdgeColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_DarkGray();
    frame__.stack0_0__->CenterColor = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 100.0f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__->timer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    stack2_1__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_3__, (bool)stack2_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    stack2_0__ = height;
    stack3_0__ = step;
    Celeste_LavaRect_Resize__System_Single_System_Single_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.Resize(System.Single,System.Single,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_Resize__System_Single_System_Single_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack0_3__;
    System_Collections_Generic_List_List_MTexture__* stack0_5__;
    il2c_arraytype(Celeste_LavaRect_SurfaceBubble)* stack0_6__;
    Celeste_LavaRect* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_3__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack1_4__;
    il2c_arraytype(Celeste_LavaRect_SurfaceBubble)* stack1_5__;
    System_Random* stack1_8__;
    System_Collections_Generic_List_List_MTexture__* stack1_9__;
    Monocle_Atlas* stack1_10__;
    System_Collections_Generic_List_MTexture_* stack1_11__;
    Celeste_LavaRect* stack2_0__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack2_3__;
    System_Random* stack2_5__;
    System_String* stack2_6__;
    Celeste_LavaRect* stack3_1__;
} Celeste_LavaRect_Resize__System_Single_System_Single_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_Resize__System_Single_System_Single_System_Int32(Celeste_LavaRect* this__, float width, float height, int32_t step)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Celeste_LavaRect_Bubble* stack0_4__;
    Celeste_LavaRect_SurfaceBubble* stack0_7__;
    float stack1_0__;
    int32_t stack1_1__;
    uintptr_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_1__;
    float stack2_2__;
    uintptr_t stack2_4__;
    float stack3_0__;
    int32_t stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_Resize__System_Single_System_Single_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    Celeste_LavaRect_set_Width__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = height;
    Celeste_LavaRect_set_Height__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = step;
    Celeste_LavaRect_set_SurfaceStep__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->dirty = (bool)stack1_1__;
    stack0_1__ = width;
    frame__.stack1_2__ = this__;
    stack1_1__ = Celeste_LavaRect_get_SurfaceStep(frame__.stack1_2__);
    stack1_0__ = (float)stack1_1__;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack1_0__ = 2.0f;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_0__ = height;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_LavaRect_get_SurfaceStep(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ / stack2_2__;
    stack2_2__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 4.0f;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack0_2__ = (int32_t)stack0_1__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = num;
    stack2_1__ = 3;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = 6;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = 6;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_3__;
    frame__.stack0_0__->verts = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    stack2_2__ = height;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack2_2__ = 0.005f;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack1_1__ = (int32_t)stack1_0__;
    frame__.stack1_4__ = il2c_new_array(Celeste_LavaRect_Bubble, stack1_1__);
    frame__.stack0_0__->bubbles = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->bubbles;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_1__ = (int32_t)stack2_4__;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = 0.25f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_0__ = System_Math_Max__System_Single_System_Single(stack1_0__, stack2_2__);
    stack1_1__ = (int32_t)stack1_0__;
    frame__.stack1_5__ = il2c_new_array(Celeste_LavaRect_SurfaceBubble, stack1_1__);
    frame__.stack0_0__->surfaceBubbles = frame__.stack1_5__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0125;
IL_009b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bubbles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_LavaRect_Bubble, stack1_1__);
    stack1_0__ = 1.0f;
    frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Celeste_LavaRect_get_Width(frame__.stack3_1__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_5__, stack3_0__);
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Celeste_LavaRect_get_Height(frame__.stack3_1__);
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_5__, stack3_0__);
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_0__, stack2_2__);
    stack0_4__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bubbles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_LavaRect_Bubble, stack1_1__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 4;
    stack3_2__ = 12;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_8__, stack2_1__, stack3_2__);
    stack1_0__ = (float)stack1_1__;
    stack0_4__->Speed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bubbles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_LavaRect_Bubble, stack1_1__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.4f;
    stack3_0__ = 0.8f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_8__, stack2_2__, stack3_0__);
    stack0_4__->Alpha = stack1_0__;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0125:
    stack0_2__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->bubbles;
    stack1_6__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    if (stack0_2__ < stack1_1__) goto IL_009b;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_0151;
IL_0137:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->surfaceBubbles;
    stack1_1__ = j;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_LavaRect_SurfaceBubble, stack1_1__);
    stack1_0__ = -1.0f;
    stack0_7__->X = stack1_0__;
    stack0_2__ = j;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    j = stack0_2__;
IL_0151:
    stack0_2__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->surfaceBubbles;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    if (stack0_2__ < stack1_1__) goto IL_0137;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_List_MTexture__);
    System_Collections_Generic_List_List_MTexture____ctor(frame__.stack1_9__);
    frame__.stack0_0__->surfaceBubbleAnimations = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->surfaceBubbleAnimations;
    frame__.stack1_10__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_6__ = Scan_string3037__;
    frame__.stack1_11__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_10__, frame__.stack2_6__);
    System_Collections_Generic_List_List_MTexture___Add__System_Collections_Generic_List_MTexture_(frame__.stack0_5__, frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LavaRect.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack0_3__;
    System_Random* stack0_7__;
    il2c_arraytype(Celeste_LavaRect_SurfaceBubble)* stack0_9__;
    Celeste_LavaRect* stack1_0__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack1_3__;
    System_Random* stack1_8__;
    il2c_arraytype(Celeste_LavaRect_SurfaceBubble)* stack1_10__;
    System_Collections_Generic_List_List_MTexture__* stack1_11__;
    System_Collections_Generic_List_MTexture_* stack1_12__;
    Celeste_LavaRect* stack2_0__;
    System_Collections_Generic_List_List_MTexture__* stack2_3__;
    il2c_arraytype(Celeste_LavaRect_SurfaceBubble)* stack2_4__;
    Celeste_LavaRect* stack3_1__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack3_2__;
    Celeste_LavaRect* stack4_1__;
} Celeste_LavaRect_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_Update(Celeste_LavaRect* this__)
{
    if (mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Celeste_LavaRect_Bubble* stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    bool stack0_8__;
    Celeste_LavaRect_SurfaceBubble* stack0_10__;
    float stack1_1__;
    int32_t stack1_2__;
    uintptr_t stack1_4__;
    float* stack1_5__;
    Celeste_LavaRect_Bubble* stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    uint8_t stack1_9__;
    float stack2_1__;
    int32_t stack2_2__;
    uintptr_t stack2_5__;
    Celeste_LavaRect_SurfaceBubble* stack2_6__;
    uint8_t stack2_7__;
    float stack3_0__;
    Celeste_LavaRect_Bubble* stack3_3__;
    Microsoft_Xna_Framework_Vector2* stack3_4__;
    int32_t stack3_5__;
    int32_t stack4_0__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->UpdateMultiplier;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->UpdateMultiplier;
    stack1_1__ = 0.0f;
    if (stack0_1__ == stack1_1__) goto IL_002d;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->dirty = (bool)stack1_2__;
IL_002d:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_017c;
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bubbles;
    stack1_2__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_LavaRect_Bubble, stack1_2__);
    stack0_5__ = &stack0_4__->Position;
    stack0_6__ = &stack0_5__->Y;
    stack1_5__ = stack0_6__;
    stack1_1__ = *stack1_5__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->UpdateMultiplier;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->bubbles;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_LavaRect_Bubble, stack4_0__);
    stack3_0__ = stack3_3__->Speed;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_1__;
    *stack0_6__ = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bubbles;
    stack1_2__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_LavaRect_Bubble, stack1_2__);
    stack0_5__ = &stack0_4__->Position;
    stack0_1__ = stack0_5__->Y;
    stack1_1__ = 2.0f;
    frame__.stack2_0__ = this__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->bubbles;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_LavaRect_Bubble, stack4_0__);
    stack3_4__ = &stack3_3__->Position;
    stack3_0__ = stack3_4__->X;
    frame__.stack4_1__ = this__;
    stack4_0__ = Celeste_LavaRect_get_SurfaceStep(frame__.stack4_1__);
    stack4_2__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ / stack4_2__;
    stack3_5__ = (int32_t)stack3_0__;
    frame__.stack4_1__ = this__;
    stack4_2__ = Celeste_LavaRect_get_Width(frame__.stack4_1__);
    stack2_1__ = Celeste_LavaRect_Wave__System_Int32_System_Single(frame__.stack2_0__, stack3_5__, stack4_2__);
    stack1_1__ = stack1_1__ - stack2_1__;
    if (!(stack0_1__ < stack1_1__)) goto IL_0178;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bubbles;
    stack1_2__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_LavaRect_Bubble, stack1_2__);
    stack0_5__ = &stack0_4__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_LavaRect_get_Height(frame__.stack1_0__);
    stack2_1__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_5__->Y = stack1_1__;
    frame__.stack0_7__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = 0.75f;
    stack0_8__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack0_7__, stack1_1__);
    if (stack0_8__ == false) goto IL_0178;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->surfaceBubbles;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->surfaceBubbleIndex;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_LavaRect_SurfaceBubble, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->bubbles;
    stack2_2__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_3__, Celeste_LavaRect_Bubble, stack2_2__);
    stack1_7__ = &stack1_6__->Position;
    stack1_1__ = stack1_7__->X;
    stack0_10__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->surfaceBubbles;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->surfaceBubbleIndex;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_LavaRect_SurfaceBubble, stack1_2__);
    stack1_1__ = 0.0f;
    stack0_10__->Frame = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->surfaceBubbles;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->surfaceBubbleIndex;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_LavaRect_SurfaceBubble, stack1_2__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->surfaceBubbleAnimations;
    stack2_2__ = System_Collections_Generic_List_List_MTexture___get_Count(frame__.stack2_3__);
    stack1_2__ = frame__.stack1_8__->vptr0__->Next__System_Int32(frame__.stack1_8__, stack2_2__);
    stack1_9__ = (uint8_t)(uint32_t)stack1_2__;
    stack0_10__->Animation = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->surfaceBubbleIndex;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->surfaceBubbles;
    stack2_5__ = (uintptr_t)frame__.stack2_4__->Length;
    stack2_2__ = (int32_t)stack2_5__;
    stack1_2__ = stack1_2__ % stack2_2__;
    frame__.stack0_0__->surfaceBubbleIndex = stack1_2__;
IL_0178:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_017c:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->bubbles;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    if (stack0_2__ < stack1_2__) goto IL_0034;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_0218;
IL_0191:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->surfaceBubbles;
    stack1_2__ = j;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_LavaRect_SurfaceBubble, stack1_2__);
    stack0_1__ = stack0_10__->X;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0214;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->surfaceBubbles;
    stack1_2__ = j;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_LavaRect_SurfaceBubble, stack1_2__);
    stack0_6__ = &stack0_10__->Frame;
    stack1_5__ = stack0_6__;
    stack1_1__ = *stack1_5__;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 6.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_6__ = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->surfaceBubbles;
    stack1_2__ = j;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_LavaRect_SurfaceBubble, stack1_2__);
    stack0_1__ = stack0_10__->Frame;
    frame__.stack1_0__ = this__;
    frame__.stack1_11__ = frame__.stack1_0__->surfaceBubbleAnimations;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->surfaceBubbles;
    stack3_5__ = j;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_4__, Celeste_LavaRect_SurfaceBubble, stack3_5__);
    stack2_7__ = stack2_6__->Animation;
    frame__.stack1_12__ = System_Collections_Generic_List_List_MTexture___get_Item__System_Int32(frame__.stack1_11__, (int32_t)stack2_7__);
    stack1_2__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_12__);
    stack1_1__ = (float)stack1_2__;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0214;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->surfaceBubbles;
    stack1_2__ = j;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_LavaRect_SurfaceBubble, stack1_2__);
    stack1_1__ = -1.0f;
    stack0_10__->X = stack1_1__;
IL_0214:
    stack0_2__ = j;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    j = stack0_2__;
IL_0218:
    stack0_2__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_10__ = frame__.stack1_0__->surfaceBubbles;
    stack1_4__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    if (stack0_2__ < stack1_2__) goto IL_0191;
    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.Sin(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_LavaRect_Sin__System_Single(Celeste_LavaRect* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    double stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = value;
    stack1_1__ = (double)stack1_0__;
    stack1_1__ = System_Math_Sin__System_Double(stack1_1__);
    stack1_0__ = (float)stack1_1__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.Wave(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_Wave__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_1__;
    Celeste_LavaRect* stack1_0__;
    Celeste_LavaRect* stack2_1__;
    Celeste_LavaRect* stack3_1__;
} Celeste_LavaRect_Wave__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_LavaRect_Wave__System_Int32_System_Single(Celeste_LavaRect* this__, int32_t step, float length)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_LavaRect_OnlyModes stack0_2__;
    float stack0_3__;
    int32_t stack1_1__;
    float stack1_2__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_Wave__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = step;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_LavaRect_get_SurfaceStep(frame__.stack1_0__);
    stack0_0__ = stack0_0__ * stack1_1__;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->OnlyMode;
    if (stack0_2__ != 0) goto IL_004a;
    stack0_0__ = num;
    stack0_3__ = (float)stack0_0__;
    stack1_2__ = 0.0f;
    stack2_0__ = length;
    stack3_0__ = 0.1f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    stack1_1__ = num;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = length;
    stack3_0__ = 0.9f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = length;
    stack4_0__ = 1.0f;
    stack5_0__ = 0.0f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_3__ = stack0_3__ * stack1_2__;
    goto IL_004f;
IL_004a:
    stack0_3__ = 1.0f;
IL_004f:
    num2 = stack0_3__;
    frame__.stack0_1__ = this__;
    stack1_1__ = num;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 0.25f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->timer;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_3__ = Celeste_LavaRect_Sin__System_Single(frame__.stack0_1__, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->SmallWaveAmplitude;
    stack0_3__ = stack0_3__ * stack1_2__;
    num3 = stack0_3__;
    stack0_3__ = num3;
    frame__.stack1_0__ = this__;
    stack2_2__ = num;
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 0.05f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->timer;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = Celeste_LavaRect_Sin__System_Single(frame__.stack1_0__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->BigWaveAmplitude;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_2__;
    num3 = stack0_3__;
    stack0_0__ = step;
    stack1_1__ = 2;
    stack0_0__ = stack0_0__ % stack1_1__;
    if (stack0_0__ != 0) goto IL_00a6;
    stack0_3__ = num3;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Spikey;
    stack0_3__ = stack0_3__ + stack1_2__;
    num3 = stack0_3__;
IL_00a6:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->OnlyMode;
    if (stack0_2__ == 0) goto IL_00c7;
    stack0_3__ = num3;
    stack1_2__ = 1.0f;
    stack2_2__ = num;
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = length;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_0__ = Monocle_Calc_YoYo__System_Single(stack2_0__);
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->CurveAmplitude;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_2__;
    num3 = stack0_3__;
IL_00c7:
    stack0_3__ = num3;
    stack1_2__ = num2;
    stack0_3__ = stack0_3__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.Quad(System.Int32&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
} Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 va, Microsoft_Xna_Framework_Vector2 vb, Microsoft_Xna_Framework_Vector2 vc, Microsoft_Xna_Framework_Vector2 vd, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    Microsoft_Xna_Framework_Color stack7_0__;
    Microsoft_Xna_Framework_Vector2 stack8_0__;
    Microsoft_Xna_Framework_Color stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = vert;
    stack2_0__ = va;
    stack3_0__ = color;
    stack4_0__ = vb;
    stack5_0__ = color;
    stack6_0__ = vc;
    stack7_0__ = color;
    stack8_0__ = vd;
    stack9_0__ = color;
    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.Quad(System.Int32&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_1__;
} Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 va, Microsoft_Xna_Framework_Color ca, Microsoft_Xna_Framework_Vector2 vb, Microsoft_Xna_Framework_Color cb, Microsoft_Xna_Framework_Vector2 vc, Microsoft_Xna_Framework_Color cc, Microsoft_Xna_Framework_Vector2 vd, Microsoft_Xna_Framework_Color cd)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_2__;
    Microsoft_Xna_Framework_Vector3* stack0_3__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = va;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = va;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack2_0__ = vert;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = ca;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = vb;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = vb;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack2_0__ = vert;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = cb;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = vc;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = vc;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack2_0__ = vert;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = cc;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = va;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = va;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack2_0__ = vert;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = ca;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = vc;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = vc;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack2_0__ = vert;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = cc;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = vd;
    stack1_3__ = stack1_2__.X;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = vd;
    stack1_3__ = stack1_2__.Y;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack2_0__ = vert;
    stack2_1__ = *stack2_0__;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = cd;
    stack0_2__->Color = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LavaRect.Edge(System.Int32&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* stack0_3__;
    Celeste_LavaRect* stack1_2__;
    Celeste_LavaRect* stack3_3__;
    Celeste_LavaRect* stack5_2__;
    Celeste_LavaRect* stack6_2__;
    Celeste_LavaRect* stack7_2__;
    Celeste_LavaRect* stack9_2__;
} Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_LavaRect* this__, int32_t* vert, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float fade, float insetFade)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    float num5 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    Celeste_LavaRect_OnlyModes stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_3__;
    int32_t* stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    Microsoft_Xna_Framework_Color stack5_3__;
    float stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Color stack6_3__;
    float stack7_0__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    Microsoft_Xna_Framework_Color stack7_3__;
    float stack8_0__;
    Microsoft_Xna_Framework_Vector2 stack8_1__;
    float stack9_0__;
    Microsoft_Xna_Framework_Vector2 stack9_1__;
    Microsoft_Xna_Framework_Color stack9_3__;
    float stack10_0__;
    float stack11_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack1_0__ = b;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_1__ = &val;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Length(stack0_1__);
    num = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->OnlyMode;
    if (stack0_4__ == 0) goto IL_001f;
    stack0_2__ = 0.0f;
    goto IL_0023;
IL_001f:
    stack0_2__ = insetFade;
    stack1_1__ = num;
    stack0_2__ = stack0_2__ / stack1_1__;
IL_0023:
    num2 = stack0_2__;
    stack0_2__ = num;
    frame__.stack1_2__ = this__;
    stack1_3__ = Celeste_LavaRect_get_SurfaceStep(frame__.stack1_2__);
    stack1_1__ = (float)stack1_3__;
    stack0_2__ = stack0_2__ / stack1_1__;
    num3 = stack0_2__;
    stack0_0__ = b;
    stack1_0__ = a;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack0_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_0__);
    stack0_0__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_0__);
    val2 = stack0_0__;
    stack0_5__ = 1;
    i = stack0_5__;
    goto IL_01ce;
IL_0049:
    stack0_0__ = a;
    stack1_0__ = b;
    stack2_0__ = i;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = num3;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__, stack2_1__);
    frame__.stack1_2__ = this__;
    stack2_0__ = i;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_1__ = num;
    stack1_1__ = Celeste_LavaRect_Wave__System_Int32_System_Single(frame__.stack1_2__, stack2_0__, stack3_1__);
    num4 = stack1_1__;
    stack1_0__ = val2;
    stack2_1__ = num4;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    val4 = stack0_0__;
    stack0_0__ = a;
    stack1_0__ = b;
    stack2_0__ = i;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = num3;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__, stack2_1__);
    frame__.stack1_2__ = this__;
    stack2_0__ = i;
    stack3_1__ = num;
    stack1_1__ = Celeste_LavaRect_Wave__System_Int32_System_Single(frame__.stack1_2__, stack2_0__, stack3_1__);
    num5 = stack1_1__;
    stack1_0__ = val2;
    stack2_1__ = num5;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    val6 = stack0_0__;
    stack0_0__ = a;
    stack1_0__ = b;
    stack2_0__ = i;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = num3;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack3_1__ = 0.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = num2;
    stack6_0__ = 1.0f;
    stack7_0__ = num2;
    stack6_0__ = stack6_0__ - stack7_0__;
    stack2_1__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__, stack2_1__);
    val7 = stack0_0__;
    stack0_0__ = a;
    stack1_0__ = b;
    stack2_0__ = i;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = num3;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack3_1__ = 0.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = num2;
    stack6_0__ = 1.0f;
    stack7_0__ = num2;
    stack6_0__ = stack6_0__ - stack7_0__;
    stack2_1__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__, stack2_1__);
    val8 = stack0_0__;
    frame__.stack0_3__ = this__;
    stack1_4__ = vert;
    stack2_2__ = val4;
    stack3_2__ = val2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->EdgeColor;
    stack4_1__ = val6;
    stack5_1__ = val2;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_1__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack5_3__ = frame__.stack5_2__->EdgeColor;
    stack6_1__ = val8;
    stack7_1__ = val2;
    stack8_0__ = fade;
    stack9_0__ = num5;
    stack8_0__ = stack8_0__ - stack9_0__;
    stack7_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack7_1__, stack8_0__);
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_1__);
    frame__.stack7_2__ = this__;
    stack7_3__ = frame__.stack7_2__->CenterColor;
    stack8_1__ = val7;
    stack9_1__ = val2;
    stack10_0__ = fade;
    stack11_0__ = num4;
    stack10_0__ = stack10_0__ - stack11_0__;
    stack9_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack9_1__, stack10_0__);
    stack8_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack8_1__, stack9_1__);
    frame__.stack9_2__ = this__;
    stack9_3__ = frame__.stack9_2__->CenterColor;
    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_4__, stack2_2__, stack3_4__, stack4_1__, stack5_3__, stack6_1__, stack7_3__, stack8_1__, stack9_3__);
    frame__.stack0_3__ = this__;
    stack1_4__ = vert;
    stack2_2__ = val7;
    stack3_2__ = val2;
    stack4_0__ = fade;
    stack5_0__ = num4;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_2__ = val8;
    stack4_1__ = val2;
    stack5_0__ = fade;
    stack6_0__ = num5;
    stack5_0__ = stack5_0__ - stack6_0__;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_1__ = val8;
    stack5_1__ = val2;
    stack6_0__ = fade;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_1__, stack5_1__);
    stack5_1__ = val7;
    stack6_1__ = val2;
    stack7_0__ = fade;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack6_1__, stack7_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_1__);
    frame__.stack6_2__ = this__;
    stack6_3__ = frame__.stack6_2__->CenterColor;
    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_4__, stack2_2__, stack3_2__, stack4_1__, stack5_1__, stack6_3__);
    frame__.stack0_3__ = this__;
    stack1_4__ = vert;
    stack2_2__ = val4;
    stack3_2__ = val6;
    stack4_1__ = val6;
    stack5_1__ = val2;
    stack6_0__ = 1.0f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_1__, stack5_1__);
    stack5_1__ = val4;
    stack6_1__ = val2;
    stack7_0__ = 1.0f;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack6_1__, stack7_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_1__);
    frame__.stack6_2__ = this__;
    stack6_3__ = frame__.stack6_2__->SurfaceColor;
    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_4__, stack2_2__, stack3_2__, stack4_1__, stack5_1__, stack6_3__);
    stack0_5__ = i;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    i = stack0_5__;
IL_01ce:
    stack0_5__ = i;
    stack0_2__ = (float)stack0_5__;
    stack1_1__ = num3;
    if (stack0_2__ <= stack1_1__) goto IL_0049;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LavaRect.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LavaRect_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Monocle_MTexture* mTexture;
    Celeste_LavaRect* stack0_0__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Monocle_Camera* stack0_7__;
    Monocle_Entity* stack0_8__;
    Monocle_Atlas* stack0_11__;
    Monocle_MTexture* stack0_12__;
    il2c_arraytype(Celeste_LavaRect_SurfaceBubble)* stack0_14__;
    System_Collections_Generic_List_List_MTexture__* stack0_17__;
    System_Collections_Generic_List_MTexture_* stack0_18__;
    Celeste_LavaRect* stack1_2__;
    Monocle_Camera* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_7__;
    System_String* stack1_8__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack1_9__;
    il2c_arraytype(Celeste_LavaRect_SurfaceBubble)* stack1_11__;
    Celeste_LavaRect* stack2_0__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack2_4__;
    Celeste_LavaRect* stack3_0__;
    il2c_arraytype(Celeste_LavaRect_Bubble)* stack3_5__;
    Celeste_LavaRect* stack4_4__;
    Celeste_LavaRect* stack6_2__;
} Celeste_LavaRect_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LavaRect_Render(Celeste_LavaRect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    Microsoft_Xna_Framework_Vector2 zero;
    memset(&zero, 0x00, sizeof zero);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    int32_t i = 0;
    int32_t j = 0;
    int32_t num = 0;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Celeste_LavaRect_OnlyModes stack0_4__;
    Microsoft_Xna_Framework_Vector3 stack0_9__;
    Microsoft_Xna_Framework_Matrix stack0_10__;
    int32_t stack0_13__;
    Celeste_LavaRect_SurfaceBubble* stack0_15__;
    float stack0_16__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_3__;
    int32_t* stack1_4__;
    Microsoft_Xna_Framework_Matrix stack1_6__;
    uintptr_t stack1_10__;
    Celeste_LavaRect_SurfaceBubble* stack1_12__;
    uint8_t stack1_13__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    Celeste_LavaRect_Bubble* stack2_5__;
    Microsoft_Xna_Framework_Color stack2_6__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack3_3__;
    int32_t stack3_4__;
    Celeste_LavaRect_Bubble* stack3_6__;
    Microsoft_Xna_Framework_Color stack3_7__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    untyped_ptr stack4_2__;
    int32_t stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack6_1__;
    Microsoft_Xna_Framework_Color stack6_3__;
    float stack7_0__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    Microsoft_Xna_Framework_Vector2 stack8_0__;
    float stack8_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LavaRect_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    Celeste_GameplayRenderer_End();
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dirty;
    if (stack0_1__ == false) goto IL_0291;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    zero = stack0_2__;
    stack0_2__ = zero;
    val = stack0_2__;
    stack0_3__ = &val2;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val2;
    stack1_0__ = zero;
    stack1_1__ = stack1_0__.X;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_LavaRect_get_Width(frame__.stack2_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_2__ = zero;
    stack2_1__ = stack2_2__.Y;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_1__);
    stack0_3__ = &val3;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val3;
    stack1_0__ = zero;
    stack1_1__ = stack1_0__.X;
    stack2_2__ = zero;
    stack2_1__ = stack2_2__.Y;
    frame__.stack3_0__ = this__;
    stack3_1__ = Celeste_LavaRect_get_Height(frame__.stack3_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_1__);
    stack0_2__ = zero;
    frame__.stack1_2__ = this__;
    stack1_1__ = Celeste_LavaRect_get_Width(frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_LavaRect_get_Height(frame__.stack2_0__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_1__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    val4 = stack0_2__;
    stack0_3__ = &val5;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val5;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Fade;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_LavaRect_get_Width(frame__.stack2_0__);
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Fade;
    frame__.stack3_0__ = this__;
    stack3_1__ = Celeste_LavaRect_get_Height(frame__.stack3_0__);
    stack4_0__ = 2.0f;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack2_1__ = System_Math_Min__System_Single_System_Single(stack2_1__, stack3_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->vertCount = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->OnlyMode;
    if (stack0_4__ != 0) goto IL_01a6;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val;
    stack3_2__ = val2;
    stack4_1__ = val5;
    stack4_0__ = stack4_1__.Y;
    stack5_0__ = val5;
    stack5_1__ = stack5_0__.X;
    Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val2;
    stack3_2__ = val4;
    stack4_1__ = val5;
    stack4_0__ = stack4_1__.X;
    stack5_0__ = val5;
    stack5_1__ = stack5_0__.Y;
    Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val4;
    stack3_2__ = val3;
    stack4_1__ = val5;
    stack4_0__ = stack4_1__.Y;
    stack5_0__ = val5;
    stack5_1__ = stack5_0__.X;
    Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val3;
    stack3_2__ = val;
    stack4_1__ = val5;
    stack4_0__ = stack4_1__.X;
    stack5_0__ = val5;
    stack5_1__ = stack5_0__.Y;
    Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val;
    stack3_2__ = val5;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_2__ = val2;
    stack4_0__ = 0.0f;
    stack5_0__ = val5;
    stack5_1__ = stack5_0__.X;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack5_0__ = val5;
    stack5_1__ = stack5_0__.Y;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_1__ = val4;
    stack5_0__ = val5;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_1__, stack5_0__);
    stack5_0__ = val3;
    stack6_0__ = val5;
    stack6_1__ = stack6_0__.X;
    stack7_0__ = 0.0f;
    stack8_0__ = val5;
    stack8_1__ = stack8_0__.Y;
    stack7_0__ = stack7_0__ - stack8_1__;
    memset(&stack6_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack6_0__, stack6_1__, stack7_0__);
    stack5_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_0__, stack6_0__);
    frame__.stack6_2__ = this__;
    stack6_3__ = frame__.stack6_2__->CenterColor;
    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_1__, stack5_0__, stack6_3__);
    goto IL_028a;
IL_01a6:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->OnlyMode;
    stack1_3__ = 1;
    if (stack0_4__ != stack1_3__) goto IL_0213;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val;
    stack3_2__ = val2;
    stack4_1__ = val5;
    stack4_0__ = stack4_1__.Y;
    stack5_1__ = 0.0f;
    Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val;
    stack3_1__ = 0.0f;
    stack4_1__ = val5;
    stack4_0__ = stack4_1__.Y;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_2__ = val2;
    stack4_0__ = 0.0f;
    stack5_0__ = val5;
    stack5_1__ = stack5_0__.Y;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_1__ = val4;
    stack5_0__ = val3;
    frame__.stack6_2__ = this__;
    stack6_3__ = frame__.stack6_2__->CenterColor;
    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_1__, stack5_0__, stack6_3__);
    goto IL_028a;
IL_0213:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->OnlyMode;
    stack1_3__ = 2;
    if (stack0_4__ != stack1_3__) goto IL_028a;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val4;
    stack3_2__ = val3;
    stack4_1__ = val5;
    stack4_0__ = stack4_1__.Y;
    stack5_1__ = 0.0f;
    Celeste_LavaRect_Edge__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = &frame__.stack1_2__->vertCount;
    stack2_2__ = val;
    stack3_2__ = val2;
    stack4_1__ = val4;
    stack5_1__ = 0.0f;
    stack6_1__ = 0.0f;
    stack7_1__ = val5;
    stack7_0__ = stack7_1__.Y;
    stack6_1__ = stack6_1__ - stack7_0__;
    memset(&stack5_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_0__, stack5_1__, stack6_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_1__, stack5_0__);
    stack5_0__ = val3;
    stack6_1__ = 0.0f;
    stack7_0__ = 0.0f;
    stack8_0__ = val5;
    stack8_1__ = stack8_0__.Y;
    stack7_0__ = stack7_0__ - stack8_1__;
    memset(&stack6_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack6_0__, stack6_1__, stack7_0__);
    stack5_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_0__, stack6_0__);
    frame__.stack6_2__ = this__;
    stack6_3__ = frame__.stack6_2__->CenterColor;
    Celeste_LavaRect_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_4__, stack2_2__, stack3_2__, stack4_1__, stack5_0__, stack6_3__);
IL_028a:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->dirty = (bool)stack1_3__;
IL_0291:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack0_7__ = frame__.stack0_6__->Camera;
    frame__.camera = frame__.stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_8__->Position;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    stack1_1__ = 0.0f;
    memset(&stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack0_9__, stack0_2__, stack1_1__);
    stack0_10__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3(stack0_9__);
    frame__.stack1_5__ = frame__.camera;
    stack1_6__ = Monocle_Camera_get_Matrix(frame__.stack1_5__);
    stack0_10__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_10__, stack1_6__);
    frame__.stack1_2__ = this__;
    frame__.stack1_7__ = frame__.stack1_2__->verts;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->vertCount;
    stack3_3__ = NULL;
    stack4_2__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_10__, frame__.stack1_7__, stack2_3__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_3__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_2__);
    Celeste_GameplayRenderer_Begin();
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_8__->Position;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    val6 = stack0_2__;
    frame__.stack0_11__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_8__ = Scan_string3038__;
    frame__.stack0_12__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_11__, frame__.stack1_8__);
    frame__.mTexture = frame__.stack0_12__;
    stack0_13__ = 0;
    i = stack0_13__;
    goto IL_0357;
IL_0316:
    frame__.stack0_12__ = frame__.mTexture;
    stack1_0__ = val6;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->bubbles;
    stack3_4__ = i;
    stack2_5__ = il2c_array_itemptr(frame__.stack2_4__, Celeste_LavaRect_Bubble, stack3_4__);
    stack2_2__ = stack2_5__->Position;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    frame__.stack2_0__ = this__;
    stack2_6__ = frame__.stack2_0__->SurfaceColor;
    frame__.stack3_0__ = this__;
    frame__.stack3_5__ = frame__.stack3_0__->bubbles;
    stack4_3__ = i;
    stack3_6__ = il2c_array_itemptr(frame__.stack3_5__, Celeste_LavaRect_Bubble, stack4_3__);
    stack3_1__ = stack3_6__->Alpha;
    stack2_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_6__, stack3_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_12__, stack1_0__, stack2_6__);
    stack0_13__ = i;
    stack1_3__ = 1;
    stack0_13__ = stack0_13__ + stack1_3__;
    i = stack0_13__;
IL_0357:
    stack0_13__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_9__ = frame__.stack1_2__->bubbles;
    stack1_10__ = (uintptr_t)frame__.stack1_9__->Length;
    stack1_3__ = (int32_t)stack1_10__;
    if (stack0_13__ < stack1_3__) goto IL_0316;
    stack0_13__ = 0;
    j = stack0_13__;
    goto IL_0426;
IL_036b:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->surfaceBubbles;
    stack1_3__ = j;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Celeste_LavaRect_SurfaceBubble, stack1_3__);
    stack0_16__ = stack0_15__->X;
    stack1_1__ = 0.0f;
    if (!(stack0_16__ >= stack1_1__)) goto IL_0420;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->surfaceBubbleAnimations;
    frame__.stack1_2__ = this__;
    frame__.stack1_11__ = frame__.stack1_2__->surfaceBubbles;
    stack2_3__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_11__, Celeste_LavaRect_SurfaceBubble, stack2_3__);
    stack1_13__ = stack1_12__->Animation;
    frame__.stack0_18__ = System_Collections_Generic_List_List_MTexture___get_Item__System_Int32(frame__.stack0_17__, (int32_t)stack1_13__);
    frame__.stack1_2__ = this__;
    frame__.stack1_11__ = frame__.stack1_2__->surfaceBubbles;
    stack2_3__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_11__, Celeste_LavaRect_SurfaceBubble, stack2_3__);
    stack1_1__ = stack1_12__->Frame;
    stack1_3__ = (int32_t)stack1_1__;
    frame__.stack0_12__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_18__, stack1_3__);
    frame__.stack1_2__ = this__;
    frame__.stack1_11__ = frame__.stack1_2__->surfaceBubbles;
    stack2_3__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_11__, Celeste_LavaRect_SurfaceBubble, stack2_3__);
    stack1_1__ = stack1_12__->X;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_LavaRect_get_SurfaceStep(frame__.stack2_0__);
    stack2_1__ = (float)stack2_3__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack1_3__ = (int32_t)stack1_1__;
    num = stack1_3__;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack3_4__ = num;
    frame__.stack4_4__ = this__;
    stack4_0__ = Celeste_LavaRect_get_Width(frame__.stack4_4__);
    stack2_1__ = Celeste_LavaRect_Wave__System_Int32_System_Single(frame__.stack2_0__, stack3_4__, stack4_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    num2 = stack1_1__;
    stack1_0__ = val6;
    stack2_3__ = num;
    frame__.stack3_0__ = this__;
    stack3_4__ = Celeste_LavaRect_get_SurfaceStep(frame__.stack3_0__);
    stack2_3__ = stack2_3__ * stack3_4__;
    stack2_1__ = (float)stack2_3__;
    stack3_1__ = num2;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_7__ = frame__.stack3_0__->SurfaceColor;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_12__, stack1_0__, stack2_2__, stack3_7__);
IL_0420:
    stack0_13__ = j;
    stack1_3__ = 1;
    stack0_13__ = stack0_13__ + stack1_3__;
    j = stack0_13__;
IL_0426:
    stack0_13__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_11__ = frame__.stack1_2__->surfaceBubbles;
    stack1_10__ = (uintptr_t)frame__.stack1_11__->Length;
    stack1_3__ = (int32_t)stack1_10__;
    if (stack0_13__ < stack1_3__) goto IL_036b;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LavaRect_VTABLE_DECL__ Celeste_LavaRect_VTABLE__ = {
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
    (void (*)(void*))Celeste_LavaRect_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_LavaRect_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LavaRect, "Celeste.LavaRect", IL2C_TYPE_REFERENCE, sizeof(Celeste_LavaRect), Monocle_Component, 9, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LavaRect, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LavaRect, Celeste_LavaRect_OnlyModes, OnlyMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LavaRect, Microsoft_Xna_Framework_Color, SurfaceColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LavaRect, Microsoft_Xna_Framework_Color, EdgeColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LavaRect, Microsoft_Xna_Framework_Color, CenterColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LavaRect, verts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LavaRect, bubbles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LavaRect, surfaceBubbles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LavaRect, surfaceBubbleAnimations)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LavaRect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LavaRect.Bubble

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LavaRect_Bubble, "Celeste.LavaRect+Bubble", IL2C_TYPE_VALUE, sizeof(Celeste_LavaRect_Bubble), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LavaRect_Bubble, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LavaRect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LavaRect.SurfaceBubble

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LavaRect_SurfaceBubble, "Celeste.LavaRect+SurfaceBubble", IL2C_TYPE_VALUE, sizeof(Celeste_LavaRect_SurfaceBubble), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
