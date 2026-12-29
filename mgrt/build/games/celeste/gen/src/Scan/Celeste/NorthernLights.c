// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NorthernLights

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NorthernLights

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_NorthernLights_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_NorthernLights_colors_REF__ (Celeste_NorthernLights_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NorthernLights

extern /* private */ void Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Celeste_NorthernLights* this__, int32_t* vert, float px, float py, float tx, float ty, Microsoft_Xna_Framework_Color color);
extern /* private */ float Celeste_NorthernLights_mod__System_Single_System_Single(Celeste_NorthernLights* this__, float x, float m);
static void Celeste_NorthernLights__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NorthernLights_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NorthernLights_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
} Celeste_NorthernLights_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NorthernLights__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NorthernLights_TYPE_INITIALIZER_INFORMATION__, &Celeste_NorthernLights_STATIC_FIELDS__, Celeste_NorthernLights__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_NorthernLights_colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NorthernLights_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NorthernLights__TryIntialize__();
    }
    return &Celeste_NorthernLights_STATIC_FIELDS__.colors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NorthernLights

///////////////////////////////////////
// [3] Celeste.NorthernLights..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights* stack0_0__;
    System_Collections_Generic_List_NorthernLights_Strand_* stack0_2__;
    System_String* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_5__;
    il2c_arraytype(Celeste_NorthernLights_Particle)* stack0_6__;
    System_Collections_Generic_List_NorthernLights_Strand_* stack1_0__;
    il2c_arraytype(Celeste_NorthernLights_Particle)* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_4__;
    Celeste_NorthernLights_Strand* stack1_6__;
    Celeste_NorthernLights* stack1_7__;
    System_Random* stack1_9__;
    System_Random* stack2_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_2___value_ptr__;
} Celeste_NorthernLights__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights__ctor(Celeste_NorthernLights* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Color val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Color stack0_4__;
    Celeste_NorthernLights_Particle* stack0_7__;
    int32_t stack1_1__;
    float stack1_5__;
    uintptr_t stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Microsoft_Xna_Framework_Color stack1_11__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_NorthernLights_Strand_);
    System_Collections_Generic_List_NorthernLights_Strand___ctor(frame__.stack1_0__);
    frame__.stack0_0__->strands = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 50;
    frame__.stack1_2__ = il2c_new_array(Celeste_NorthernLights_Particle, stack1_1__);
    frame__.stack0_0__->particles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1024;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_1__);
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_3__;
    frame__.stack0_0__->verts = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 6;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_4__;
    frame__.stack0_0__->gradient = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack0_0__->NorthernLightsAlpha = stack1_5__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0067;
IL_0053:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->strands;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_NorthernLights_Strand);
    Celeste_NorthernLights_Strand__ctor(frame__.stack1_6__);
    System_Collections_Generic_List_NorthernLights_Strand__Add__Celeste_NorthernLights_Strand(frame__.stack0_2__, frame__.stack1_6__);
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0067:
    stack0_1__ = i;
    stack1_1__ = 3;
    if (stack0_1__ < stack1_1__) goto IL_0053;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_00ea;
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_1__ = j;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_NorthernLights_Particle, stack1_1__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = 0;
    stack3_2__ = 320;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_9__, stack2_3__, stack3_2__);
    stack1_5__ = (float)stack1_1__;
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 0;
    stack4_1__ = 180;
    stack2_3__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_4__, stack3_2__, stack4_1__);
    stack2_0__ = (float)stack2_3__;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_5__, stack2_0__);
    stack0_7__->Position = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_1__ = j;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_NorthernLights_Particle, stack1_1__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = 4;
    stack3_2__ = 14;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_9__, stack2_3__, stack3_2__);
    stack1_5__ = (float)stack1_1__;
    stack0_7__->Speed = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_1__ = j;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_NorthernLights_Particle, stack1_1__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_5__ = *Celeste_NorthernLights_colors_REF__;
    stack1_11__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack1_9__, frame__.stack2_5__);
    stack0_7__->Color = stack1_11__;
    stack0_1__ = j;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    j = stack0_1__;
IL_00ea:
    stack0_1__ = j;
    frame__.stack1_7__ = this__;
    frame__.stack1_2__ = frame__.stack1_7__->particles;
    stack1_8__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_8__;
    if (stack0_1__ < stack1_1__) goto IL_006f;
    frame__.stack0_3__ = Scan_string3733__;
    stack0_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_3__);
    val = stack0_4__;
    frame__.stack0_3__ = Scan_string3734__;
    stack0_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_3__);
    val2 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->gradient;
    stack1_1__ = 0;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    stack3_1__ = val;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack2_2__, stack2_1__, stack3_1__);
    il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__) = stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->gradient;
    stack1_1__ = 1;
    stack2_0__ = 320.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    stack3_1__ = val;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack2_2__, stack2_1__, stack3_1__);
    il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__) = stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->gradient;
    stack1_1__ = 2;
    stack2_0__ = 320.0f;
    stack3_0__ = 180.0f;
    stack4_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    stack3_1__ = val2;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack2_2__, stack2_1__, stack3_1__);
    il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__) = stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->gradient;
    stack1_1__ = 3;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    stack3_1__ = val;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack2_2__, stack2_1__, stack3_1__);
    il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__) = stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->gradient;
    stack1_1__ = 4;
    stack2_0__ = 320.0f;
    stack3_0__ = 180.0f;
    stack4_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    stack3_1__ = val2;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack2_2__, stack2_1__, stack3_1__);
    il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__) = stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->gradient;
    stack1_1__ = 5;
    stack2_0__ = 0.0f;
    stack3_0__ = 180.0f;
    stack4_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__, stack4_0__);
    stack3_1__ = val2;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack2_2__, stack2_1__, stack3_1__);
    il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__) = stack2_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NorthernLights.Update(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_NorthernLights_Update__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_NorthernLights_Update__Monocle_Scene_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights_Strand* strand;
    Celeste_NorthernLights* stack0_0__;
    System_Collections_Generic_List_NorthernLights_Strand_* stack0_2__;
    Celeste_NorthernLights_Strand* stack0_6__;
    System_Collections_Generic_List_NorthernLights_Node_* stack0_8__;
    Celeste_NorthernLights_Node* stack0_11__;
    il2c_arraytype(Celeste_NorthernLights_Particle)* stack0_12__;
    Celeste_NorthernLights* stack1_0__;
    Monocle_Scene* stack1_2__;
    Celeste_NorthernLights_Strand* stack1_3__;
    il2c_arraytype(Celeste_NorthernLights_Particle)* stack1_4__;
    Celeste_NorthernLights_Node* stack1_7__;
    Celeste_NorthernLights_Strand* stack2_1__;
    Celeste_NorthernLights* stack2_3__;
    il2c_arraytype(Celeste_NorthernLights_Particle)* stack2_4__;
    Celeste_NorthernLights_Strand* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_NorthernLights_Strand__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_NorthernLights_Node__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_NorthernLights_Strand__Enumerator* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_NorthernLights_Node__Enumerator* stack0_9___value_ptr__;
} Celeste_NorthernLights_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights_Update__Monocle_Scene(Celeste_NorthernLights* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_NorthernLights_Strand__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_List_NorthernLights_Node__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_NorthernLights_Strand__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_NorthernLights_Strand__Enumerator* stack0_4__;
    System_Collections_Generic_List_NorthernLights_Node__Enumerator* stack0_5__;
    float stack0_7__;
    System_Collections_Generic_List_NorthernLights_Node__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    int32_t stack0_10__;
    Celeste_NorthernLights_Particle* stack0_13__;
    Microsoft_Xna_Framework_Vector2* stack0_14__;
    float* stack0_15__;
    float stack1_1__;
    uintptr_t stack1_5__;
    int32_t stack1_6__;
    float* stack1_8__;
    float stack2_0__;
    int32_t stack2_2__;
    Celeste_NorthernLights_Particle* stack2_5__;
    float stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_NorthernLights_Strand__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_NorthernLights_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_NorthernLights_Strand__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_NorthernLights_Node__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0137;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->strands;
    stack0_3__ = System_Collections_Generic_List_NorthernLights_Strand__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_NorthernLights_Update__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_00d7;
    IL_002e:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_NorthernLights_Strand__Enumerator_get_Current(stack0_4__);
        frame__.strand = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.strand;
        frame__.stack1_3__ = frame__.stack0_6__;
        stack1_1__ = frame__.stack1_3__->Percent;
        stack2_0__ = Monocle_Engine_get_DeltaTime();
        frame__.stack3_0__ = frame__.strand;
        stack3_1__ = frame__.stack3_0__->Duration;
        stack2_0__ = stack2_0__ / stack3_1__;
        stack1_1__ = stack1_1__ + stack2_0__;
        frame__.stack0_6__->Percent = stack1_1__;
        frame__.stack0_6__ = frame__.strand;
        frame__.stack1_3__ = frame__.strand;
        stack1_1__ = frame__.stack1_3__->Alpha;
        frame__.stack2_1__ = frame__.strand;
        stack2_0__ = frame__.stack2_1__->Percent;
        stack3_1__ = 1.0f;
        stack2_2__ = ((float)stack2_0__ < (float)stack3_1__);
        stack2_0__ = (float)stack2_2__;
        stack3_1__ = Monocle_Engine_get_DeltaTime();
        stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
        frame__.stack0_6__->Alpha = stack1_1__;
        frame__.stack0_6__ = frame__.strand;
        stack0_7__ = frame__.stack0_6__->Alpha;
        stack1_1__ = 0.0f;
        if (!(stack0_7__ <= stack1_1__)) goto IL_0098;
        frame__.stack0_6__ = frame__.strand;
        stack0_7__ = frame__.stack0_6__->Percent;
        stack1_1__ = 1.0f;
        if (!(stack0_7__ >= stack1_1__)) goto IL_0098;
        frame__.stack0_6__ = frame__.strand;
        stack1_1__ = 0.0f;
        Celeste_NorthernLights_Strand_Reset__System_Single(frame__.stack0_6__, stack1_1__);
    IL_0098:
        frame__.stack0_6__ = frame__.strand;
        frame__.stack0_8__ = frame__.stack0_6__->Nodes;
        stack0_9__ = System_Collections_Generic_List_NorthernLights_Node__GetEnumerator(frame__.stack0_8__);
        local2__ = stack0_9__;
        il2c_try(nest1, Celeste_NorthernLights_Update__Monocle_Scene_ExceptionFilter1__)
        {
            goto IL_00be;
        IL_00a6:
            stack0_5__ = &local2__;
            frame__.stack0_11__ = System_Collections_Generic_List_NorthernLights_Node__Enumerator_get_Current(stack0_5__);
            frame__.stack1_7__ = frame__.stack0_11__;
            stack1_1__ = frame__.stack1_7__->SineOffset;
            stack2_0__ = Monocle_Engine_get_DeltaTime();
            stack1_1__ = stack1_1__ + stack2_0__;
            frame__.stack0_11__->SineOffset = stack1_1__;
        IL_00be:
            stack0_5__ = &local2__;
            stack0_1__ = System_Collections_Generic_List_NorthernLights_Node__Enumerator_MoveNext(stack0_5__);
            if (stack0_1__ != false) goto IL_00a6;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_5__ = &local2__;
            System_Collections_Generic_List_NorthernLights_Node__Enumerator_Dispose(stack0_5__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_00d7);
        }
        il2c_end_try(nest1);
    IL_00d7:
        stack0_4__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_NorthernLights_Strand__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_002e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_NorthernLights_Strand__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00f3);
        il2c_leave_bind(nest0, 1, IL_00d7);
    }
    il2c_end_try(nest0);
IL_00f3:
    stack0_10__ = 0;
    i = stack0_10__;
    goto IL_012c;
IL_00f7:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_13__ = il2c_array_itemptr(frame__.stack0_12__, Celeste_NorthernLights_Particle, stack1_6__);
    stack0_14__ = &stack0_13__->Position;
    stack0_15__ = &stack0_14__->Y;
    stack1_8__ = stack0_15__;
    stack1_1__ = *stack1_8__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->particles;
    stack3_2__ = i;
    stack2_5__ = il2c_array_itemptr(frame__.stack2_4__, Celeste_NorthernLights_Particle, stack3_2__);
    stack2_0__ = stack2_5__->Speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_15__ = stack1_1__;
    stack0_10__ = i;
    stack1_6__ = 1;
    stack0_10__ = stack0_10__ + stack1_6__;
    i = stack0_10__;
IL_012c:
    stack0_10__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->particles;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_6__ = (int32_t)stack1_5__;
    if (stack0_10__ < stack1_6__) goto IL_00f7;
IL_0137:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NorthernLights.BeforeRender(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_NorthernLights_BeforeRender__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_NorthernLights_Strand* strand;
    Celeste_NorthernLights_Node* node;
    Celeste_NorthernLights_Node* node2;
    Celeste_NorthernLights* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    System_Collections_Generic_List_NorthernLights_Strand_* stack0_3__;
    Celeste_NorthernLights_Strand* stack0_7__;
    System_Collections_Generic_List_NorthernLights_Node_* stack0_8__;
    Celeste_NorthernLights_Node* stack0_9__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_10__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_11__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_13__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_14__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_15__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_16__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_17__;
    Monocle_Scene* stack0_18__;
    Celeste_Level* stack0_19__;
    Monocle_Camera* stack0_20__;
    System_String* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Celeste_NorthernLights* stack1_3__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_6__;
    Celeste_NorthernLights_Strand* stack1_7__;
    System_Collections_Generic_List_NorthernLights_Node_* stack1_8__;
    il2c_arraytype(Celeste_NorthernLights_Particle)* stack1_9__;
    Celeste_NorthernLights_Node* stack1_12__;
    Celeste_NorthernLights* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_2__;
    Monocle_Atlas* stack2_4__;
    Monocle_MTexture* stack2_5__;
    Monocle_VirtualTexture* stack2_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_7__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_8__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_9__;
    Monocle_VirtualRenderTarget* stack2_10__;
    Celeste_NorthernLights_Node* stack2_13__;
    il2c_arraytype(Celeste_NorthernLights_Particle)* stack2_15__;
    System_String* stack3_2__;
    Microsoft_Xna_Framework_Graphics_Effect* stack3_3__;
    Celeste_NorthernLights_Node* stack3_5__;
    Monocle_Camera* stack3_7__;
    Celeste_NorthernLights* stack3_8__;
    il2c_arraytype(Celeste_NorthernLights_Particle)* stack3_9__;
    Celeste_NorthernLights_Node* stack4_4__;
    Celeste_NorthernLights_Node* stack6_3__;
    Celeste_NorthernLights_Node* stack7_3__;
    Celeste_NorthernLights_Strand* stack8_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_NorthernLights_Strand__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_NorthernLights_Strand__Enumerator* stack0_4___value_ptr__;
} Celeste_NorthernLights_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights_BeforeRender__Monocle_Scene(Celeste_NorthernLights* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t vert = 0;
    volatile bool clear = false;
    volatile System_Collections_Generic_List_NorthernLights_Strand__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t i = 0;
    volatile float num = 0.0f;
    volatile float num2 = 0.0f;
    volatile float num3 = 0.0f;
    volatile float num4 = 0.0f;
    volatile System_Nullable_Matrix_ local12__;
    memset((void*)&local12__, 0x00, sizeof local12__);
    volatile int32_t j = 0;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_NorthernLights_Strand__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_NorthernLights_Strand__Enumerator* stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Matrix stack0_12__;
    float stack0_21__;
    Microsoft_Xna_Framework_Vector2* stack0_22__;
    Microsoft_Xna_Framework_Vector2 stack0_23__;
    int32_t stack1_2__;
    uintptr_t stack1_10__;
    float stack1_11__;
    double stack1_13__;
    int32_t* stack1_14__;
    int32_t stack2_0__;
    uintptr_t stack2_3__;
    untyped_ptr stack2_11__;
    float stack2_12__;
    Microsoft_Xna_Framework_Vector2* stack2_14__;
    Celeste_NorthernLights_Particle* stack2_16__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack3_4__;
    Microsoft_Xna_Framework_Vector2* stack3_6__;
    Celeste_NorthernLights_Particle* stack3_10__;
    Microsoft_Xna_Framework_Color stack3_11__;
    int32_t stack4_0__;
    untyped_ptr stack4_1__;
    bool stack4_2__;
    float stack4_3__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    float stack5_2__;
    int32_t stack6_0__;
    float stack6_1__;
    untyped_ptr stack6_2__;
    Microsoft_Xna_Framework_Color stack6_4__;
    int32_t stack7_0__;
    System_Nullable_Matrix_* stack7_1__;
    System_Nullable_Matrix_ stack7_2__;
    float stack7_4__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 51, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_NorthernLights_Strand__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_NorthernLights_Strand__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ != NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string3735__;
    stack2_0__ = 320;
    stack3_0__ = 180;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->buffer = frame__.stack1_1__;
IL_0025:
    stack0_2__ = 0;
    vert = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->strands;
    stack0_4__ = System_Collections_Generic_List_NorthernLights_Strand__GetEnumerator(frame__.stack0_3__);
    local3__ = stack0_4__;
    il2c_try(nest0, Celeste_NorthernLights_BeforeRender__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_02ea;
    IL_0038:
        stack0_5__ = &local3__;
        frame__.stack0_7__ = System_Collections_Generic_List_NorthernLights_Strand__Enumerator_get_Current(stack0_5__);
        frame__.strand = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.strand;
        frame__.stack0_8__ = frame__.stack0_7__->Nodes;
        stack1_2__ = 0;
        frame__.stack0_9__ = System_Collections_Generic_List_NorthernLights_Node__get_Item__System_Int32(frame__.stack0_8__, stack1_2__);
        frame__.node = frame__.stack0_9__;
        stack0_2__ = 1;
        i = stack0_2__;
        goto IL_02d7;
    IL_0058:
        frame__.stack0_7__ = frame__.strand;
        frame__.stack0_8__ = frame__.stack0_7__->Nodes;
        stack1_2__ = i;
        frame__.stack0_9__ = System_Collections_Generic_List_NorthernLights_Node__get_Item__System_Int32(frame__.stack0_8__, stack1_2__);
        frame__.node2 = frame__.stack0_9__;
        stack0_21__ = 1.0f;
        stack1_2__ = i;
        stack1_11__ = (float)stack1_2__;
        stack2_12__ = 4.0f;
        stack1_11__ = stack1_11__ / stack2_12__;
        stack0_21__ = System_Math_Min__System_Single_System_Single(stack0_21__, stack1_11__);
        frame__.stack1_3__ = this__;
        stack1_11__ = frame__.stack1_3__->NorthernLightsAlpha;
        stack0_21__ = stack0_21__ * stack1_11__;
        num = stack0_21__;
        stack0_21__ = 1.0f;
        frame__.stack1_7__ = frame__.strand;
        frame__.stack1_8__ = frame__.stack1_7__->Nodes;
        stack1_2__ = System_Collections_Generic_List_NorthernLights_Node__get_Count(frame__.stack1_8__);
        stack2_0__ = i;
        stack1_2__ = stack1_2__ - stack2_0__;
        stack1_11__ = (float)stack1_2__;
        stack2_12__ = 4.0f;
        stack1_11__ = stack1_11__ / stack2_12__;
        stack0_21__ = System_Math_Min__System_Single_System_Single(stack0_21__, stack1_11__);
        frame__.stack1_3__ = this__;
        stack1_11__ = frame__.stack1_3__->NorthernLightsAlpha;
        stack0_21__ = stack0_21__ * stack1_11__;
        num2 = stack0_21__;
        frame__.stack0_0__ = this__;
        stack0_21__ = frame__.stack0_0__->OffsetY;
        frame__.stack1_12__ = frame__.node;
        stack1_11__ = frame__.stack1_12__->SineOffset;
        stack1_13__ = (double)stack1_11__;
        stack1_13__ = System_Math_Sin__System_Double(stack1_13__);
        stack1_11__ = (float)stack1_13__;
        stack2_12__ = 3.0f;
        stack1_11__ = stack1_11__ * stack2_12__;
        stack0_21__ = stack0_21__ + stack1_11__;
        num3 = stack0_21__;
        frame__.stack0_0__ = this__;
        stack0_21__ = frame__.stack0_0__->OffsetY;
        frame__.stack1_12__ = frame__.node2;
        stack1_11__ = frame__.stack1_12__->SineOffset;
        stack1_13__ = (double)stack1_11__;
        stack1_13__ = System_Math_Sin__System_Double(stack1_13__);
        stack1_11__ = (float)stack1_13__;
        stack2_12__ = 3.0f;
        stack1_11__ = stack1_11__ * stack2_12__;
        stack0_21__ = stack0_21__ + stack1_11__;
        num4 = stack0_21__;
        frame__.stack0_0__ = this__;
        stack1_14__ = &vert;
        frame__.stack2_13__ = frame__.node;
        stack2_14__ = &frame__.stack2_13__->Position;
        stack2_12__ = stack2_14__->X;
        frame__.stack3_5__ = frame__.node;
        stack3_6__ = &frame__.stack3_5__->Position;
        stack3_4__ = stack3_6__->Y;
        stack4_3__ = num3;
        stack3_4__ = stack3_4__ + stack4_3__;
        frame__.stack4_4__ = frame__.node;
        stack4_3__ = frame__.stack4_4__->TextureOffset;
        stack5_2__ = 1.0f;
        frame__.stack6_3__ = frame__.node;
        stack6_4__ = frame__.stack6_3__->Color;
        frame__.stack7_3__ = frame__.node;
        stack7_4__ = frame__.stack7_3__->BottomAlpha;
        frame__.stack8_1__ = frame__.strand;
        stack8_0__ = frame__.stack8_1__->Alpha;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack8_0__ = num;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack6_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_4__, stack7_4__);
        Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_14__, stack2_12__, stack3_4__, stack4_3__, stack5_2__, stack6_4__);
        frame__.stack0_0__ = this__;
        stack1_14__ = &vert;
        frame__.stack2_13__ = frame__.node;
        stack2_14__ = &frame__.stack2_13__->Position;
        stack2_12__ = stack2_14__->X;
        frame__.stack3_5__ = frame__.node;
        stack3_6__ = &frame__.stack3_5__->Position;
        stack3_4__ = stack3_6__->Y;
        frame__.stack4_4__ = frame__.node;
        stack4_3__ = frame__.stack4_4__->Height;
        stack3_4__ = stack3_4__ - stack4_3__;
        stack4_3__ = num3;
        stack3_4__ = stack3_4__ + stack4_3__;
        frame__.stack4_4__ = frame__.node;
        stack4_3__ = frame__.stack4_4__->TextureOffset;
        stack5_2__ = 0.05f;
        frame__.stack6_3__ = frame__.node;
        stack6_4__ = frame__.stack6_3__->Color;
        frame__.stack7_3__ = frame__.node;
        stack7_4__ = frame__.stack7_3__->TopAlpha;
        frame__.stack8_1__ = frame__.strand;
        stack8_0__ = frame__.stack8_1__->Alpha;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack8_0__ = num;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack6_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_4__, stack7_4__);
        Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_14__, stack2_12__, stack3_4__, stack4_3__, stack5_2__, stack6_4__);
        frame__.stack0_0__ = this__;
        stack1_14__ = &vert;
        frame__.stack2_13__ = frame__.node2;
        stack2_14__ = &frame__.stack2_13__->Position;
        stack2_12__ = stack2_14__->X;
        frame__.stack3_5__ = frame__.node2;
        stack3_6__ = &frame__.stack3_5__->Position;
        stack3_4__ = stack3_6__->Y;
        frame__.stack4_4__ = frame__.node2;
        stack4_3__ = frame__.stack4_4__->Height;
        stack3_4__ = stack3_4__ - stack4_3__;
        stack4_3__ = num4;
        stack3_4__ = stack3_4__ + stack4_3__;
        frame__.stack4_4__ = frame__.node2;
        stack4_3__ = frame__.stack4_4__->TextureOffset;
        stack5_2__ = 0.05f;
        frame__.stack6_3__ = frame__.node2;
        stack6_4__ = frame__.stack6_3__->Color;
        frame__.stack7_3__ = frame__.node2;
        stack7_4__ = frame__.stack7_3__->TopAlpha;
        frame__.stack8_1__ = frame__.strand;
        stack8_0__ = frame__.stack8_1__->Alpha;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack8_0__ = num2;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack6_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_4__, stack7_4__);
        Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_14__, stack2_12__, stack3_4__, stack4_3__, stack5_2__, stack6_4__);
        frame__.stack0_0__ = this__;
        stack1_14__ = &vert;
        frame__.stack2_13__ = frame__.node;
        stack2_14__ = &frame__.stack2_13__->Position;
        stack2_12__ = stack2_14__->X;
        frame__.stack3_5__ = frame__.node;
        stack3_6__ = &frame__.stack3_5__->Position;
        stack3_4__ = stack3_6__->Y;
        stack4_3__ = num3;
        stack3_4__ = stack3_4__ + stack4_3__;
        frame__.stack4_4__ = frame__.node;
        stack4_3__ = frame__.stack4_4__->TextureOffset;
        stack5_2__ = 1.0f;
        frame__.stack6_3__ = frame__.node;
        stack6_4__ = frame__.stack6_3__->Color;
        frame__.stack7_3__ = frame__.node;
        stack7_4__ = frame__.stack7_3__->BottomAlpha;
        frame__.stack8_1__ = frame__.strand;
        stack8_0__ = frame__.stack8_1__->Alpha;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack8_0__ = num;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack6_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_4__, stack7_4__);
        Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_14__, stack2_12__, stack3_4__, stack4_3__, stack5_2__, stack6_4__);
        frame__.stack0_0__ = this__;
        stack1_14__ = &vert;
        frame__.stack2_13__ = frame__.node2;
        stack2_14__ = &frame__.stack2_13__->Position;
        stack2_12__ = stack2_14__->X;
        frame__.stack3_5__ = frame__.node2;
        stack3_6__ = &frame__.stack3_5__->Position;
        stack3_4__ = stack3_6__->Y;
        frame__.stack4_4__ = frame__.node2;
        stack4_3__ = frame__.stack4_4__->Height;
        stack3_4__ = stack3_4__ - stack4_3__;
        stack4_3__ = num4;
        stack3_4__ = stack3_4__ + stack4_3__;
        frame__.stack4_4__ = frame__.node2;
        stack4_3__ = frame__.stack4_4__->TextureOffset;
        stack5_2__ = 0.05f;
        frame__.stack6_3__ = frame__.node2;
        stack6_4__ = frame__.stack6_3__->Color;
        frame__.stack7_3__ = frame__.node2;
        stack7_4__ = frame__.stack7_3__->TopAlpha;
        frame__.stack8_1__ = frame__.strand;
        stack8_0__ = frame__.stack8_1__->Alpha;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack8_0__ = num2;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack6_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_4__, stack7_4__);
        Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_14__, stack2_12__, stack3_4__, stack4_3__, stack5_2__, stack6_4__);
        frame__.stack0_0__ = this__;
        stack1_14__ = &vert;
        frame__.stack2_13__ = frame__.node2;
        stack2_14__ = &frame__.stack2_13__->Position;
        stack2_12__ = stack2_14__->X;
        frame__.stack3_5__ = frame__.node2;
        stack3_6__ = &frame__.stack3_5__->Position;
        stack3_4__ = stack3_6__->Y;
        stack4_3__ = num4;
        stack3_4__ = stack3_4__ + stack4_3__;
        frame__.stack4_4__ = frame__.node2;
        stack4_3__ = frame__.stack4_4__->TextureOffset;
        stack5_2__ = 1.0f;
        frame__.stack6_3__ = frame__.node2;
        stack6_4__ = frame__.stack6_3__->Color;
        frame__.stack7_3__ = frame__.node2;
        stack7_4__ = frame__.stack7_3__->BottomAlpha;
        frame__.stack8_1__ = frame__.strand;
        stack8_0__ = frame__.stack8_1__->Alpha;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack8_0__ = num2;
        stack7_4__ = stack7_4__ * stack8_0__;
        stack6_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_4__, stack7_4__);
        Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_14__, stack2_12__, stack3_4__, stack4_3__, stack5_2__, stack6_4__);
        frame__.stack0_9__ = frame__.node2;
        frame__.node = frame__.stack0_9__;
        stack0_2__ = i;
        stack1_2__ = 1;
        stack0_2__ = stack0_2__ + stack1_2__;
        i = stack0_2__;
    IL_02d7:
        stack0_2__ = i;
        frame__.stack1_7__ = frame__.strand;
        frame__.stack1_8__ = frame__.stack1_7__->Nodes;
        stack1_2__ = System_Collections_Generic_List_NorthernLights_Node__get_Count(frame__.stack1_8__);
        if (stack0_2__ < stack1_2__) goto IL_0058;
    IL_02ea:
        stack0_5__ = &local3__;
        stack0_6__ = System_Collections_Generic_List_NorthernLights_Strand__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0038;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local3__;
        System_Collections_Generic_List_NorthernLights_Strand__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0306);
    }
    il2c_end_try(nest0);
IL_0306:
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->buffer;
    frame__.stack1_4__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_11__, frame__.stack1_4__);
    stack0_12__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = frame__.stack1_3__->gradient;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->gradient;
    stack2_3__ = (uintptr_t)frame__.stack2_2__->Length;
    stack2_0__ = (int32_t)stack2_3__;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_12__, frame__.stack1_5__, stack2_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_1__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_1__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    frame__.stack0_13__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_11__);
    stack1_2__ = 0;
    frame__.stack2_4__ = *Celeste_GFX_Misc_REF__;
    frame__.stack3_2__ = Scan_string3497__;
    frame__.stack2_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_4__, frame__.stack3_2__);
    frame__.stack2_6__ = frame__.stack2_5__->Texture;
    frame__.stack2_7__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_6__);
    frame__.stack2_8__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_7__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_13__, stack1_2__, frame__.stack2_8__);
    frame__.stack0_10__ = Monocle_Engine_get_Graphics();
    frame__.stack0_11__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_10__);
    frame__.stack0_14__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_11__);
    stack1_2__ = 0;
    frame__.stack2_9__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_14__, stack1_2__, frame__.stack2_9__);
    stack0_12__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->verts;
    stack2_0__ = vert;
    frame__.stack3_3__ = *Celeste_GFX_FxTexture_REF__;
    stack4_1__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_12__, frame__.stack1_6__, stack2_0__, frame__.stack3_3__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_1__);
    stack0_2__ = 0;
    clear = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    frame__.stack0_15__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack0_1__);
    frame__.stack0_16__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_15__;
    frame__.stack1_1__ = *Celeste_GameplayBuffers_TempA_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_10__ = frame__.stack2_1__->buffer;
    stack3_4__ = 0.0f;
    stack4_2__ = clear;
    stack5_0__ = 1;
    stack6_1__ = 0.25f;
    stack7_0__ = 2;
    stack8_0__ = 1.0f;
    frame__.stack0_16__ = Celeste_GaussianBlur_Blur__Microsoft_Xna_Framework_Graphics_Texture2D_Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_System_Single_System_Boolean_Celeste_GaussianBlur_Samples_System_Single_Celeste_GaussianBlur_Direction_System_Single(frame__.stack0_16__, frame__.stack1_1__, frame__.stack2_10__, stack3_4__, stack4_2__, (Celeste_GaussianBlur_Samples)stack5_0__, stack6_1__, (Celeste_GaussianBlur_Direction)stack7_0__, stack8_0__);
    frame__.stack0_17__ = Monocle_Draw_get_SpriteBatch();
    stack1_2__ = 0;
    stack2_11__ = NULL;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_2__ = NULL;
    stack7_1__ = &local12__;
    memset(stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_2__ = local12__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_17__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_2__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_11__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_2__, stack7_2__);
    frame__.stack0_18__ = scene;
    frame__.stack0_19__ = il2c_isinst(frame__.stack0_18__, Celeste_Level);
    frame__.stack0_20__ = frame__.stack0_19__->Camera;
    frame__.camera = frame__.stack0_20__;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_049e;
IL_0401:
    stack0_22__ = &position;
    memset(stack0_22__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_22__ = &position;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_15__ = frame__.stack2_1__->particles;
    stack3_0__ = j;
    stack2_16__ = il2c_array_itemptr(frame__.stack2_15__, Celeste_NorthernLights_Particle, stack3_0__);
    stack2_14__ = &stack2_16__->Position;
    stack2_12__ = stack2_14__->X;
    frame__.stack3_7__ = frame__.camera;
    stack3_4__ = Monocle_Camera_get_X(frame__.stack3_7__);
    stack4_3__ = 0.2f;
    stack3_4__ = stack3_4__ * stack4_3__;
    stack2_12__ = stack2_12__ - stack3_4__;
    stack3_4__ = 320.0f;
    stack1_11__ = Celeste_NorthernLights_mod__System_Single_System_Single(frame__.stack1_3__, stack2_12__, stack3_4__);
    stack0_22__->X = stack1_11__;
    stack0_22__ = &position;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_15__ = frame__.stack2_1__->particles;
    stack3_0__ = j;
    stack2_16__ = il2c_array_itemptr(frame__.stack2_15__, Celeste_NorthernLights_Particle, stack3_0__);
    stack2_14__ = &stack2_16__->Position;
    stack2_12__ = stack2_14__->Y;
    frame__.stack3_7__ = frame__.camera;
    stack3_4__ = Monocle_Camera_get_Y(frame__.stack3_7__);
    stack4_3__ = 0.2f;
    stack3_4__ = stack3_4__ * stack4_3__;
    stack2_12__ = stack2_12__ - stack3_4__;
    stack3_4__ = 180.0f;
    stack1_11__ = Celeste_NorthernLights_mod__System_Single_System_Single(frame__.stack1_3__, stack2_12__, stack3_4__);
    stack0_22__->Y = stack1_11__;
    stack0_23__ = position;
    stack1_11__ = 1.0f;
    stack2_12__ = 1.0f;
    frame__.stack3_8__ = this__;
    frame__.stack3_9__ = frame__.stack3_8__->particles;
    stack4_0__ = j;
    stack3_10__ = il2c_array_itemptr(frame__.stack3_9__, Celeste_NorthernLights_Particle, stack4_0__);
    stack3_11__ = stack3_10__->Color;
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_23__, stack1_11__, stack2_12__, stack3_11__);
    stack0_2__ = j;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    j = stack0_2__;
IL_049e:
    stack0_2__ = j;
    frame__.stack1_3__ = this__;
    frame__.stack1_9__ = frame__.stack1_3__->particles;
    stack1_10__ = (uintptr_t)frame__.stack1_9__->Length;
    stack1_2__ = (int32_t)stack1_10__;
    if (stack0_2__ < stack1_2__) goto IL_0401;
    frame__.stack0_17__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_17__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NorthernLights.Ended(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights_Ended__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Monocle_Scene* stack1_1__;
} Celeste_NorthernLights_Ended__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights_Ended__Monocle_Scene(Celeste_NorthernLights* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights_Ended__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->buffer = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Celeste_Backdrop_Ended__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NorthernLights.Set(System.Int32&,System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_1__;
} Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Celeste_NorthernLights* this__, int32_t* vert, float px, float py, float tx, float ty, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_2__;
    Microsoft_Xna_Framework_Vector3* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t* stack0_5__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights_Set__System_Int32_REF_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_1__);
    stack1_2__ = color;
    stack0_2__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_3__ = px;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_3__ = py;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_1__);
    stack0_4__ = &stack0_2__->TextureCoordinate;
    stack1_3__ = tx;
    stack0_4__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_1__);
    stack0_4__ = &stack0_2__->TextureCoordinate;
    stack1_3__ = ty;
    stack0_4__->Y = stack1_3__;
    stack0_5__ = vert;
    stack1_0__ = vert;
    stack1_1__ = *stack1_0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_5__ = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NorthernLights.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Celeste_NorthernLights* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
} Celeste_NorthernLights_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights_Render__Monocle_Scene(Celeste_NorthernLights* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->buffer;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_3__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_2__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, frame__.stack1_3__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NorthernLights.mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_NorthernLights_mod__System_Single_System_Single(Celeste_NorthernLights* this__, float x, float m)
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

///////////////////////////////////////
// [3] Celeste.NorthernLights..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_NorthernLights__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string3736__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string3737__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string3738__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string3739__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_NorthernLights_STATIC_FIELDS__.colors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NorthernLights_VTABLE_DECL__ Celeste_NorthernLights_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NorthernLights_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_NorthernLights_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_NorthernLights_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_NorthernLights_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NorthernLights, "Celeste.NorthernLights", IL2C_TYPE_REFERENCE, sizeof(Celeste_NorthernLights), Celeste_Backdrop, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NorthernLights, strands)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NorthernLights, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NorthernLights, verts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NorthernLights, gradient)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NorthernLights, buffer)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NorthernLights

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NorthernLights.Strand

extern /* public */ void Celeste_NorthernLights_Strand__ctor(Celeste_NorthernLights_Strand* this__);
extern /* public */ void Celeste_NorthernLights_Strand_Reset__System_Single(Celeste_NorthernLights_Strand* this__, float startPercent);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NorthernLights.Strand

///////////////////////////////////////
// [3] Celeste.NorthernLights.Strand..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights_Strand__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights_Strand* stack0_0__;
    System_Collections_Generic_List_NorthernLights_Node_* stack1_0__;
    System_Random* stack1_1__;
} Celeste_NorthernLights_Strand__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights_Strand__ctor(Celeste_NorthernLights_Strand* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights_Strand__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_NorthernLights_Node_);
    System_Collections_Generic_List_NorthernLights_Node___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Nodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_1__);
    Celeste_NorthernLights_Strand_Reset__System_Single(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NorthernLights.Strand.Reset(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights_Strand_Reset__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights_Node* item;
    Celeste_NorthernLights_Strand* stack0_0__;
    System_Collections_Generic_List_NorthernLights_Node_* stack0_1__;
    System_Random* stack0_3__;
    Celeste_NorthernLights_Node* stack0_7__;
    System_Random* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_3__;
    Celeste_NorthernLights_Node* stack1_4__;
    System_Random* stack2_2__;
    System_Random* stack3_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack4_2__;
    System_Random* stack4_3__;
} Celeste_NorthernLights_Strand_Reset__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights_Strand_Reset__System_Single(Celeste_NorthernLights_Strand* this__, float startPercent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Color val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_4__;
    Microsoft_Xna_Framework_Color stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights_Strand_Reset__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = startPercent;
    frame__.stack0_0__->Percent = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 12.0f;
    stack3_0__ = 32.0f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->Duration = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    System_Collections_Generic_List_NorthernLights_Node__Clear(frame__.stack0_1__);
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = -40;
    stack3_1__ = 60;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_1__);
    stack1_0__ = (float)stack1_2__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 40;
    stack4_0__ = 90;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_1__, stack4_0__);
    stack2_0__ = (float)stack2_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    frame__.stack0_3__ = *Monocle_Calc_Random_REF__;
    stack0_4__ = Monocle_Calc_NextFloat__System_Random(frame__.stack0_3__);
    num = stack0_4__;
    frame__.stack0_3__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_3__ = *Celeste_NorthernLights_colors_REF__;
    stack0_5__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack0_3__, frame__.stack1_3__);
    val2 = stack0_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_017a;
IL_0086:
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_NorthernLights_Node);
    Celeste_NorthernLights_Node__ctor(frame__.stack0_7__);
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_3__ = val;
    frame__.stack1_4__->Position = stack2_3__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = num;
    frame__.stack1_4__->TextureOffset = stack2_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 10;
    stack4_0__ = 80;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_1__, stack4_0__);
    stack2_0__ = (float)stack2_1__;
    frame__.stack1_4__->Height = stack2_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.3f;
    stack4_1__ = 0.8f;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_2__, stack3_0__, stack4_1__);
    frame__.stack1_4__->TopAlpha = stack2_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.5f;
    stack4_1__ = 1.0f;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_2__, stack3_0__, stack4_1__);
    frame__.stack1_4__->BottomAlpha = stack2_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_2__);
    stack3_0__ = 6.2831855f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack1_4__->SineOffset = stack2_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_4__ = val2;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = *Celeste_NorthernLights_colors_REF__;
    stack3_3__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack3_2__, frame__.stack4_2__);
    frame__.stack4_3__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 0.0f;
    stack6_0__ = 0.3f;
    stack4_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack4_3__, stack5_0__, stack6_0__);
    stack2_4__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_3__, stack4_1__);
    frame__.stack1_4__->Color = stack2_4__;
    frame__.item = frame__.stack0_7__;
    stack0_4__ = num;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.02f;
    stack3_0__ = 0.2f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__);
    stack0_4__ = stack0_4__ + stack1_0__;
    num = stack0_4__;
    stack0_8__ = val;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 4;
    stack3_1__ = 20;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_1__);
    stack1_0__ = (float)stack1_2__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = -15;
    stack4_0__ = 15;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_1__, stack4_0__);
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_5__);
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    frame__.stack1_4__ = frame__.item;
    System_Collections_Generic_List_NorthernLights_Node__Add__Celeste_NorthernLights_Node(frame__.stack0_1__, frame__.stack1_4__);
    stack0_6__ = i;
    stack1_2__ = 1;
    stack0_6__ = stack0_6__ + stack1_2__;
    i = stack0_6__;
IL_017a:
    stack0_6__ = i;
    stack1_2__ = 40;
    if (stack0_6__ < stack1_2__) goto IL_0086;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NorthernLights_Strand, "Celeste.NorthernLights+Strand", IL2C_TYPE_REFERENCE, sizeof(Celeste_NorthernLights_Strand), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NorthernLights_Strand, Nodes)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NorthernLights

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NorthernLights.Node

extern /* public */ void Celeste_NorthernLights_Node__ctor(Celeste_NorthernLights_Node* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NorthernLights.Node

///////////////////////////////////////
// [3] Celeste.NorthernLights.Node..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NorthernLights_Node__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights_Node* stack0_0__;
} Celeste_NorthernLights_Node__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NorthernLights_Node__ctor(Celeste_NorthernLights_Node* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NorthernLights_Node__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NorthernLights_Node, "Celeste.NorthernLights+Node", IL2C_TYPE_REFERENCE, sizeof(Celeste_NorthernLights_Node), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NorthernLights_Node, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NorthernLights_Node, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NorthernLights

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NorthernLights.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NorthernLights_Particle, "Celeste.NorthernLights+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_NorthernLights_Particle), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NorthernLights_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NorthernLights_Particle, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
