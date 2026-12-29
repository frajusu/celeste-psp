// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Starfield

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Starfield

extern /* private */ void Celeste_Starfield_UpdateStar__Celeste_Starfield_Star_REF(Celeste_Starfield* this__, Celeste_Starfield_Star* star);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Starfield_GetTargetOfStar__Celeste_Starfield_Star_REF(Celeste_Starfield* this__, Celeste_Starfield_Star* star);
extern /* private */ float Celeste_Starfield_Mod__System_Single_System_Single(Celeste_Starfield* this__, float x, float m);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Starfield_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Starfield_StepSize = 0;
static int32_t Celeste_Starfield_Steps = 0;
static float Celeste_Starfield_MinDist = 0.0f;
static float Celeste_Starfield_MaxDist = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Starfield__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Starfield_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Starfield_StepSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Starfield_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Starfield__TryIntialize__();
    }
    return &Celeste_Starfield_StepSize;
}

int32_t* Celeste_Starfield_Steps_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Starfield_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Starfield__TryIntialize__();
    }
    return &Celeste_Starfield_Steps;
}

float* Celeste_Starfield_MinDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Starfield_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Starfield__TryIntialize__();
    }
    return &Celeste_Starfield_MinDist;
}

float* Celeste_Starfield_MaxDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Starfield_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Starfield__TryIntialize__();
    }
    return &Celeste_Starfield_MaxDist;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Starfield

///////////////////////////////////////
// [3] Celeste.Starfield..ctor(Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Starfield__ctor__Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Celeste_Starfield* stack0_0__;
    System_Random* stack0_1__;
    System_Collections_Generic_List_Single_* stack0_4__;
    Monocle_Atlas* stack0_5__;
    System_Collections_Generic_List_MTexture_* stack0_6__;
    il2c_arraytype(Celeste_Starfield_Star)* stack0_7__;
    Monocle_Ease_Easer* stack0_9__;
    System_Collections_Generic_List_Single_* stack1_0__;
    il2c_arraytype(Celeste_Starfield_Star)* stack1_2__;
    System_Random* stack1_5__;
    System_String* stack1_6__;
    Celeste_Starfield* stack1_7__;
    System_Collections_Generic_List_MTexture_* stack1_10__;
    Monocle_MTexture* stack1_11__;
    Celeste_Starfield* stack2_2__;
    System_Collections_Generic_List_Single_* stack2_3__;
    il2c_arraytype(Celeste_Starfield_Star)* stack2_4__;
    System_Collections_Generic_List_MTexture_* stack2_7__;
    System_Random* stack3_1__;
    Celeste_Starfield* stack3_3__;
    System_Collections_Generic_List_Single_* stack3_4__;
} Celeste_Starfield__ctor__Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Starfield__ctor__Microsoft_Xna_Framework_Color_System_Single(Celeste_Starfield* this__, Microsoft_Xna_Framework_Color color, float speed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;
    float num3 = 0.0f;
    int32_t index = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    Celeste_Starfield_Star* stack0_8__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack1_4__;
    uintptr_t stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_Starfield_Star* stack2_5__;
    Microsoft_Xna_Framework_Color stack2_6__;
    int32_t stack3_0__;
    float stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Starfield__ctor__Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Single_);
    System_Collections_Generic_List_Single___ctor(frame__.stack1_0__);
    frame__.stack0_0__->YNodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 128;
    frame__.stack1_2__ = il2c_new_array(Celeste_Starfield_Star, stack1_1__);
    frame__.stack0_0__->Stars = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = color;
    frame__.stack0_0__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = speed;
    frame__.stack0_0__->FlowSpeed = stack1_4__;
    frame__.stack0_1__ = *Monocle_Calc_Random_REF__;
    stack1_4__ = 180.0f;
    stack0_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_1__, stack1_4__);
    num = stack0_2__;
    stack0_3__ = 0;
    num2 = stack0_3__;
    goto IL_0079;
IL_0043:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->YNodes;
    stack1_4__ = num;
    System_Collections_Generic_List_Single__Add__System_Single(frame__.stack0_4__, stack1_4__);
    stack0_3__ = num2;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    num2 = stack0_3__;
    stack0_2__ = num;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = -1;
    stack3_0__ = 1;
    stack1_1__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack1_5__, stack2_0__, stack3_0__);
    stack1_4__ = (float)stack1_1__;
    stack2_1__ = 16.0f;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 24.0f;
    stack3_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_1__, stack4_0__);
    stack2_1__ = stack2_1__ + stack3_2__;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_2__ = stack0_2__ + stack1_4__;
    num = stack0_2__;
IL_0079:
    stack0_3__ = num2;
    stack1_1__ = 15;
    if (stack0_3__ < stack1_1__) goto IL_0043;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00d9;
IL_0082:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->YNodes;
    frame__.stack1_7__ = this__;
    frame__.stack1_0__ = frame__.stack1_7__->YNodes;
    stack1_1__ = System_Collections_Generic_List_Single__get_Count(frame__.stack1_0__);
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = i;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->YNodes;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->YNodes;
    stack3_0__ = System_Collections_Generic_List_Single__get_Count(frame__.stack3_4__);
    stack4_1__ = 1;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack4_1__ = i;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_1__ = System_Collections_Generic_List_Single__get_Item__System_Int32(frame__.stack2_3__, stack3_0__);
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->YNodes;
    stack4_1__ = 0;
    stack3_2__ = System_Collections_Generic_List_Single__get_Item__System_Int32(frame__.stack3_4__, stack4_1__);
    stack4_0__ = 1.0f;
    stack5_0__ = i;
    stack5_1__ = (float)stack5_0__;
    stack6_0__ = 4.0f;
    stack5_1__ = stack5_1__ / stack6_0__;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack2_1__ = Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(stack2_1__, stack3_2__, stack4_0__);
    System_Collections_Generic_List_Single__set_Item__System_Int32_System_Single(frame__.stack0_4__, stack1_1__, stack2_1__);
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_00d9:
    stack0_3__ = i;
    stack1_1__ = 4;
    if (stack0_3__ < stack1_1__) goto IL_0082;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string5431__;
    frame__.stack0_6__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_5__, frame__.stack1_6__);
    frame__.atlasSubtextures = frame__.stack0_6__;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0230;
IL_00f5:
    frame__.stack0_1__ = *Monocle_Calc_Random_REF__;
    stack1_4__ = 1.0f;
    stack0_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_1__, stack1_4__);
    num3 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Stars;
    stack1_1__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_Starfield_Star, stack1_1__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->YNodes;
    stack2_0__ = System_Collections_Generic_List_Single__get_Count(frame__.stack2_3__);
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = frame__.stack1_5__->vptr0__->Next__System_Int32(frame__.stack1_5__, stack2_0__);
    stack0_8__->NodeIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Stars;
    stack1_1__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_Starfield_Star, stack1_1__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 1.0f;
    stack1_4__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_5__, stack2_1__);
    stack0_8__->NodePercent = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Stars;
    stack1_1__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_Starfield_Star, stack1_1__);
    stack1_4__ = 4.0f;
    stack2_1__ = num3;
    stack3_2__ = 20.0f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_8__->Distance = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Stars;
    stack1_1__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_Starfield_Star, stack1_1__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 6.2831855f;
    stack1_4__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_5__, stack2_1__);
    stack0_8__->Sine = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Stars;
    stack1_1__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_Starfield_Star, stack1_1__);
    frame__.stack1_7__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_4__ = frame__.stack2_2__->Stars;
    stack3_0__ = j;
    stack2_5__ = il2c_array_itemptr(frame__.stack2_4__, Celeste_Starfield_Star, stack3_0__);
    stack1_9__ = Celeste_Starfield_GetTargetOfStar__Celeste_Starfield_Star_REF(frame__.stack1_7__, stack2_5__);
    stack0_8__->Position = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Stars;
    stack1_1__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_Starfield_Star, stack1_1__);
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->Color;
    stack2_6__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack3_2__ = num3;
    stack4_0__ = 0.5f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_3__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_6__, stack3_2__);
    stack0_8__->Color = stack1_3__;
    frame__.stack0_9__ = *Monocle_Ease_CubeIn_REF__;
    stack1_4__ = 1.0f;
    stack2_1__ = num3;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack0_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_9__, stack1_4__);
    frame__.stack1_10__ = frame__.atlasSubtextures;
    stack1_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_10__);
    stack1_4__ = (float)stack1_1__;
    stack0_2__ = stack0_2__ * stack1_4__;
    stack1_4__ = 0.0f;
    frame__.stack2_7__ = frame__.atlasSubtextures;
    stack2_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_7__);
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack0_2__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack0_2__, stack1_4__, stack2_1__);
    stack0_3__ = (int32_t)stack0_2__;
    index = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Stars;
    stack1_1__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_Starfield_Star, stack1_1__);
    frame__.stack1_10__ = frame__.atlasSubtextures;
    stack2_0__ = index;
    frame__.stack1_11__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_10__, stack2_0__);
    stack0_8__->Texture = frame__.stack1_11__;
    stack0_3__ = j;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    j = stack0_3__;
IL_0230:
    stack0_3__ = j;
    frame__.stack1_7__ = this__;
    frame__.stack1_2__ = frame__.stack1_7__->Stars;
    stack1_8__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_8__;
    if (stack0_3__ < stack1_1__) goto IL_00f5;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Starfield.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Starfield_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Starfield* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Starfield* stack1_1__;
    il2c_arraytype(Celeste_Starfield_Star)* stack1_2__;
} Celeste_Starfield_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Starfield_Update__Monocle_Scene(Celeste_Starfield* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Celeste_Starfield_Star* stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Starfield_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0021;
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Stars;
    stack2_0__ = i;
    stack1_5__ = il2c_array_itemptr(frame__.stack1_2__, Celeste_Starfield_Star, stack2_0__);
    Celeste_Starfield_UpdateStar__Celeste_Starfield_Star_REF(frame__.stack0_0__, stack1_5__);
    stack0_1__ = i;
    stack1_4__ = 1;
    stack0_1__ = stack0_1__ + stack1_4__;
    i = stack0_1__;
IL_0021:
    stack0_1__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Stars;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_4__) goto IL_000b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Starfield.UpdateStar(Celeste.Starfield.Star&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Starfield_UpdateStar__Celeste_Starfield_Star_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Starfield* stack1_4__;
    System_Collections_Generic_List_Single_* stack1_5__;
    Celeste_Starfield* stack2_2__;
    Celeste_Starfield* stack3_0__;
} Celeste_Starfield_UpdateStar__Celeste_Starfield_Star_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Starfield_UpdateStar__Celeste_Starfield_Star_REF(Celeste_Starfield* this__, Celeste_Starfield_Star* star)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Starfield_Star* stack0_0__;
    float* stack0_1__;
    float stack0_2__;
    int32_t* stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack1_0__;
    float stack1_1__;
    int32_t* stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_1__;
    Celeste_Starfield_Star* stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Starfield_UpdateStar__Celeste_Starfield_Star_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = star;
    stack0_1__ = &stack0_0__->Sine;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->FlowSpeed;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = star;
    stack0_1__ = &stack0_0__->NodePercent;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 0.25f;
    stack2_0__ = stack2_0__ * stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->FlowSpeed;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = star;
    stack0_2__ = stack0_0__->NodePercent;
    stack1_1__ = 1.0f;
    if (!(stack0_2__ >= stack1_1__)) goto IL_0089;
    stack0_0__ = star;
    stack0_1__ = &stack0_0__->NodePercent;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = star;
    stack0_3__ = &stack0_0__->NodeIndex;
    stack1_2__ = stack0_3__;
    stack1_3__ = *stack1_2__;
    stack2_1__ = 1;
    stack1_3__ = stack1_3__ + stack2_1__;
    *stack0_3__ = stack1_3__;
    stack0_0__ = star;
    stack0_4__ = stack0_0__->NodeIndex;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->YNodes;
    stack1_3__ = System_Collections_Generic_List_Single__get_Count(frame__.stack1_5__);
    stack2_1__ = 1;
    stack1_3__ = stack1_3__ - stack2_1__;
    if (stack0_4__ < stack1_3__) goto IL_0089;
    stack0_0__ = star;
    stack1_3__ = 0;
    stack0_0__->NodeIndex = stack1_3__;
    stack0_0__ = star;
    stack0_5__ = &stack0_0__->Position;
    stack0_1__ = &stack0_5__->X;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = 448.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_1__ = stack1_1__;
IL_0089:
    stack0_0__ = star;
    stack0_5__ = &stack0_0__->Position;
    stack1_6__ = stack0_5__;
    stack1_7__ = *stack1_6__;
    frame__.stack2_2__ = this__;
    stack3_2__ = star;
    stack2_3__ = Celeste_Starfield_GetTargetOfStar__Celeste_Starfield_Star_REF(frame__.stack2_2__, stack3_2__);
    stack3_2__ = star;
    stack3_3__ = stack3_2__->Position;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    stack3_1__ = 50.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    *stack0_5__ = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Starfield.GetTargetOfStar(Celeste.Starfield.Star&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Starfield_GetTargetOfStar__Celeste_Starfield_Star_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Starfield* stack2_1__;
    System_Collections_Generic_List_Single_* stack2_2__;
} Celeste_Starfield_GetTargetOfStar__Celeste_Starfield_Star_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Starfield_GetTargetOfStar__Celeste_Starfield_Star_REF(Celeste_Starfield* this__, Celeste_Starfield_Star* star)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Celeste_Starfield_Star* stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Celeste_Starfield_Star* stack2_5__;
    double stack2_6__;
    Celeste_Starfield_Star* stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Starfield_GetTargetOfStar__Celeste_Starfield_Star_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = star;
    stack1_1__ = stack1_0__->NodeIndex;
    stack2_0__ = 32;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->YNodes;
    stack3_0__ = star;
    stack3_1__ = stack3_0__->NodeIndex;
    stack2_3__ = System_Collections_Generic_List_Single__get_Item__System_Int32(frame__.stack2_2__, stack3_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_2__, stack2_3__);
    stack0_0__ = &val2;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val2;
    stack1_0__ = star;
    stack1_1__ = stack1_0__->NodeIndex;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 32;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->YNodes;
    stack3_0__ = star;
    stack3_1__ = stack3_0__->NodeIndex;
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack2_3__ = System_Collections_Generic_List_Single__get_Item__System_Int32(frame__.stack2_2__, stack3_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_2__, stack2_3__);
    stack0_1__ = val;
    stack1_3__ = val2;
    stack2_4__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_5__ = star;
    stack2_3__ = stack2_5__->NodePercent;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_3__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack1_3__ = val2;
    stack2_4__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack1_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_3__);
    val4 = stack1_3__;
    stack1_4__ = &val5;
    memset(stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack1_4__ = &val5;
    stack2_3__ = 0.0f;
    stack3_2__ = val4;
    stack3_3__ = stack3_2__.Y;
    stack2_3__ = stack2_3__ - stack3_3__;
    stack3_2__ = val4;
    stack3_3__ = stack3_2__.X;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_4__, stack2_3__, stack3_3__);
    stack1_3__ = val5;
    stack2_5__ = star;
    stack2_3__ = stack2_5__->Distance;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_3__);
    stack2_5__ = star;
    stack2_3__ = stack2_5__->Sine;
    stack2_6__ = (double)stack2_3__;
    stack2_6__ = System_Math_Sin__System_Double(stack2_6__);
    stack2_3__ = (float)stack2_6__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_3__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Starfield.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Starfield_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Celeste_Starfield* stack0_6__;
    il2c_arraytype(Celeste_Starfield_Star)* stack0_7__;
    Monocle_MTexture* stack0_9__;
    Celeste_Starfield* stack1_0__;
    il2c_arraytype(Celeste_Starfield_Star)* stack1_1__;
    Celeste_Starfield* stack2_0__;
    il2c_arraytype(Celeste_Starfield_Star)* stack2_2__;
    Celeste_Starfield* stack3_0__;
    il2c_arraytype(Celeste_Starfield_Star)* stack3_1__;
    Celeste_Starfield* stack5_0__;
} Celeste_Starfield_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Starfield_Render__Monocle_Scene(Celeste_Starfield* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Celeste_Starfield_Star* stack0_8__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    Celeste_Starfield_Star* stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Celeste_Starfield_Star* stack3_2__;
    Microsoft_Xna_Framework_Vector2* stack3_3__;
    float stack3_4__;
    int32_t stack3_5__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2* stack5_1__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Starfield_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    stack0_3__ = Monocle_Camera_get_Position(frame__.stack0_2__);
    position = stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00db;
IL_0018:
    stack0_5__ = &val;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &val;
    stack1_4__ = -64.0f;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Stars;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_Starfield_Star, stack4_0__);
    stack3_3__ = &stack3_2__->Position;
    stack3_4__ = stack3_3__->X;
    stack4_1__ = position;
    stack4_2__ = stack4_1__.X;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->Scroll;
    stack5_2__ = stack5_1__->X;
    stack4_2__ = stack4_2__ * stack5_2__;
    stack3_4__ = stack3_4__ - stack4_2__;
    stack4_2__ = 448.0f;
    stack2_1__ = Celeste_Starfield_Mod__System_Single_System_Single(frame__.stack2_0__, stack3_4__, stack4_2__);
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_5__->X = stack1_4__;
    stack0_5__ = &val;
    stack1_4__ = -16.0f;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Stars;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_Starfield_Star, stack4_0__);
    stack3_3__ = &stack3_2__->Position;
    stack3_4__ = stack3_3__->Y;
    stack4_1__ = position;
    stack4_2__ = stack4_1__.Y;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->Scroll;
    stack5_2__ = stack5_1__->Y;
    stack4_2__ = stack4_2__ * stack5_2__;
    stack3_4__ = stack3_4__ - stack4_2__;
    stack4_2__ = 212.0f;
    stack2_1__ = Celeste_Starfield_Mod__System_Single_System_Single(frame__.stack2_0__, stack3_4__, stack4_2__);
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_5__->Y = stack1_4__;
    stack0_3__ = val;
    position2 = stack0_3__;
    frame__.stack0_6__ = this__;
    frame__.stack0_7__ = frame__.stack0_6__->Stars;
    stack1_3__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_Starfield_Star, stack1_3__);
    frame__.stack0_9__ = stack0_8__->Texture;
    stack1_5__ = position2;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->Stars;
    stack3_5__ = i;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Celeste_Starfield_Star, stack3_5__);
    stack2_4__ = stack2_3__->Color;
    frame__.stack3_0__ = this__;
    stack3_4__ = frame__.stack3_0__->FadeAlphaMultiplier;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_4__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_9__, stack1_5__, stack2_4__);
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_00db:
    stack0_4__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Stars;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_4__ < stack1_3__) goto IL_0018;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Starfield.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Starfield_Mod__System_Single_System_Single(Celeste_Starfield* this__, float x, float m)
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
Celeste_Starfield_VTABLE_DECL__ Celeste_Starfield_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Starfield_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Starfield_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Starfield, "Celeste.Starfield", IL2C_TYPE_REFERENCE, sizeof(Celeste_Starfield), Celeste_Backdrop, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Starfield, YNodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Starfield, Stars)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Starfield

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Starfield.Star

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Starfield_Star, "Celeste.Starfield+Star", IL2C_TYPE_VALUE, sizeof(Celeste_Starfield_Star), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Starfield_Star, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Starfield_Star, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Starfield_Star, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
