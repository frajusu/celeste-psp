// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeatWave

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.HeatWave

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_HeatWave_hotColors_HANDLER__(void);
/* private static readonly */ #define Celeste_HeatWave_hotColors_REF__ (Celeste_HeatWave_hotColors_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_HeatWave_coldColors_HANDLER__(void);
/* private static readonly */ #define Celeste_HeatWave_coldColors_REF__ (Celeste_HeatWave_coldColors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeatWave

extern /* private */ void Celeste_HeatWave_Reset__System_Int32_System_Single(Celeste_HeatWave* this__, int32_t i, float p);
extern /* private */ float Celeste_HeatWave_Mod__System_Single_System_Single(Celeste_HeatWave* this__, float x, float m);
static void Celeste_HeatWave__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_HeatWave_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_HeatWave_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* hotColors;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* coldColors;
} Celeste_HeatWave_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_HeatWave__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_HeatWave_TYPE_INITIALIZER_INFORMATION__, &Celeste_HeatWave_STATIC_FIELDS__, Celeste_HeatWave__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_HeatWave_hotColors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeatWave_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeatWave__TryIntialize__();
    }
    return &Celeste_HeatWave_STATIC_FIELDS__.hotColors;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_HeatWave_coldColors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeatWave_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeatWave__TryIntialize__();
    }
    return &Celeste_HeatWave_STATIC_FIELDS__.coldColors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeatWave

///////////////////////////////////////
// [3] Celeste.HeatWave..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeatWave__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeatWave* stack0_0__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack1_1__;
    Celeste_HeatWave* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_4__;
    Monocle_Atlas* stack1_6__;
    Monocle_MTexture* stack1_7__;
    Celeste_Parallax* stack1_8__;
    System_String* stack2_0__;
    System_Random* stack2_1__;
} Celeste_HeatWave__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeatWave__ctor(Celeste_HeatWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    float stack1_5__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeatWave__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 50;
    frame__.stack1_1__ = il2c_new_array(Celeste_HeatWave_Particle, stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_002c;
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = i;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    Celeste_HeatWave_Reset__System_Int32_System_Single(frame__.stack0_0__, stack1_0__, stack2_2__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_002c:
    stack0_1__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_0__) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_HeatWave_hotColors_REF__;
    stack1_3__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_0__);
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_4__;
    frame__.stack0_0__->currentColors = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack0_0__->colorLerp = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Misc_REF__;
    frame__.stack2_0__ = Scan_string2963__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_0__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_Parallax);
    Celeste_Parallax__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack0_0__->mist1 = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Misc_REF__;
    frame__.stack2_0__ = Scan_string2963__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_0__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_Parallax);
    Celeste_Parallax__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack0_0__->mist2 = frame__.stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeatWave.Reset(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeatWave_Reset__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeatWave* stack0_0__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack0_1__;
    System_Random* stack1_2__;
    System_Random* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_3__;
} Celeste_HeatWave_Reset__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeatWave_Reset__System_Int32_System_Single(Celeste_HeatWave* this__, int32_t i, float p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_HeatWave_Particle* stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    uintptr_t stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeatWave_Reset__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_HeatWave_Particle, stack1_0__);
    stack1_1__ = p;
    stack0_2__->Percent = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_HeatWave_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0;
    stack3_0__ = 320;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_2__, stack2_0__, stack3_0__);
    stack1_1__ = (float)stack1_0__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0;
    stack4_0__ = 180;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_2__);
    stack0_2__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_HeatWave_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 4;
    stack3_0__ = 14;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_2__, stack2_0__, stack3_0__);
    stack1_1__ = (float)stack1_0__;
    stack0_2__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_HeatWave_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.25f;
    stack3_1__ = 18.849556f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_2__, stack2_2__, stack3_1__);
    stack0_2__->Spin = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_HeatWave_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 1.0f;
    stack3_1__ = 4.0f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_2__, stack2_2__, stack3_1__);
    stack0_2__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_HeatWave_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 6.2831855f;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_2__, stack2_2__);
    stack2_2__ = 1.0f;
    stack1_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_2__);
    stack0_2__->Direction = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_HeatWave_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = *Celeste_HeatWave_hotColors_REF__;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_0__ = (int32_t)stack2_4__;
    stack1_0__ = frame__.stack1_2__->vptr0__->Next__System_Int32(frame__.stack1_2__, stack2_0__);
    stack0_2__->Color = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeatWave.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeatWave_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_HeatWave* stack0_2__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack0_5__;
    Celeste_Parallax* stack0_12__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_13__;
    Celeste_HeatWave* stack1_0__;
    Celeste_Level* stack1_2__;
    System_String* stack1_6__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack1_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_13__;
    Monocle_Scene* stack1_15__;
    Celeste_Level* stack2_0__;
    Celeste_HeatWave* stack2_3__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack2_6__;
    System_String* stack2_9__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_11__;
    Celeste_HeatWave* stack3_2__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack3_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_5__;
    Celeste_HeatWave* stack4_2__;
} Celeste_HeatWave_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeatWave_Update__Monocle_Scene(Celeste_HeatWave* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;
    Celeste_HeatWave_Particle* stack0_6__;
    float stack0_7__;
    Celeste_Session_CoreModes stack0_8__;
    float* stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    bool stack1_1__;
    Celeste_Session_CoreModes stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    uintptr_t stack1_8__;
    float* stack1_9__;
    Microsoft_Xna_Framework_Vector2* stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    Celeste_HeatWave_Particle* stack1_12__;
    Microsoft_Xna_Framework_Color stack1_14__;
    int32_t stack2_1__;
    float stack2_2__;
    bool stack2_4__;
    Celeste_Session_CoreModes stack2_5__;
    Celeste_HeatWave_Particle* stack2_7__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    Microsoft_Xna_Framework_Color stack2_10__;
    int32_t stack3_0__;
    float stack3_1__;
    Celeste_HeatWave_Particle* stack3_4__;
    Microsoft_Xna_Framework_Color stack3_6__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeatWave_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.level;
    stack1_1__ = Celeste_Backdrop_IsVisible__Celeste_Level((Celeste_Backdrop*)frame__.stack1_0__, frame__.stack2_0__);
    if (stack1_1__ == false) goto IL_001c;
    frame__.stack1_2__ = frame__.level;
    stack1_3__ = Celeste_Level_get_CoreMode(frame__.stack1_2__);
    stack2_1__ = 0;
    stack1_4__ = (uint32_t)stack1_3__ > (uint32_t)stack2_1__;
    goto IL_001d;
IL_001c:
    stack1_4__ = 0;
IL_001d:
    frame__.stack0_2__->show = (bool)stack1_4__;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->show;
    if (stack0_3__ == false) goto IL_00ea;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->wasShow;
    if (stack0_3__ != false) goto IL_0067;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = frame__.level;
    stack1_3__ = Celeste_Level_get_CoreMode(frame__.stack1_2__);
    stack2_1__ = 1;
    stack1_4__ = (int32_t)stack1_3__ == (int32_t)stack2_1__;
    stack1_5__ = (float)stack1_4__;
    frame__.stack0_2__->colorLerp = stack1_5__;
    frame__.stack0_1__ = frame__.level;
    frame__.stack1_2__ = frame__.level;
    stack1_3__ = Celeste_Level_get_CoreMode(frame__.stack1_2__);
    stack2_1__ = 1;
    if (stack1_3__ == stack2_1__) goto IL_0056;
    frame__.stack1_6__ = Scan_string2964__;
    goto IL_005b;
IL_0056:
    frame__.stack1_6__ = Scan_string2117__;
IL_005b:
    stack2_2__ = 1.0f;
    Celeste_Level_NextColorGrade__System_String_System_Single(frame__.stack0_1__, frame__.stack1_6__, stack2_2__);
    goto IL_0082;
IL_0067:
    frame__.stack0_1__ = frame__.level;
    frame__.stack1_2__ = frame__.level;
    stack1_3__ = Celeste_Level_get_CoreMode(frame__.stack1_2__);
    stack2_1__ = 1;
    if (stack1_3__ == stack2_1__) goto IL_0078;
    frame__.stack1_6__ = Scan_string2964__;
    goto IL_007d;
IL_0078:
    frame__.stack1_6__ = Scan_string2117__;
IL_007d:
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_1__, frame__.stack1_6__);
IL_0082:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->colorLerp;
    frame__.stack2_0__ = frame__.level;
    stack2_5__ = Celeste_Level_get_CoreMode(frame__.stack2_0__);
    stack3_0__ = 1;
    stack2_1__ = (int32_t)stack2_5__ == (int32_t)stack3_0__;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 100.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_2__, stack3_1__);
    frame__.stack0_2__->colorLerp = stack1_5__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00dd;
IL_00ac:
    frame__.stack0_2__ = this__;
    frame__.stack0_13__ = frame__.stack0_2__->currentColors;
    stack1_4__ = i;
    frame__.stack2_11__ = *Celeste_HeatWave_coldColors_REF__;
    stack3_0__ = i;
    stack2_10__ = il2c_array_item(frame__.stack2_11__, Microsoft_Xna_Framework_Color, stack3_0__);
    frame__.stack3_5__ = *Celeste_HeatWave_hotColors_REF__;
    stack4_1__ = i;
    stack3_6__ = il2c_array_item(frame__.stack3_5__, Microsoft_Xna_Framework_Color, stack4_1__);
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->colorLerp;
    stack2_10__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack2_10__, stack3_6__, stack4_0__);
    il2c_array_item(frame__.stack0_13__, Microsoft_Xna_Framework_Color, stack1_4__) = stack2_10__;
    stack0_4__ = i;
    stack1_4__ = 1;
    stack0_4__ = stack0_4__ + stack1_4__;
    i = stack0_4__;
IL_00dd:
    stack0_4__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_13__ = frame__.stack1_0__->currentColors;
    stack1_8__ = (uintptr_t)frame__.stack1_13__->Length;
    stack1_4__ = (int32_t)stack1_8__;
    if (stack0_4__ < stack1_4__) goto IL_00ac;
    goto IL_00fa;
IL_00ea:
    frame__.stack0_1__ = frame__.level;
    frame__.stack1_6__ = Scan_string1665__;
    stack2_2__ = 1.0f;
    Celeste_Level_NextColorGrade__System_String_System_Single(frame__.stack0_1__, frame__.stack1_6__, stack2_2__);
IL_00fa:
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_021e;
IL_0101:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->particles;
    stack1_4__ = j;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Celeste_HeatWave_Particle, stack1_4__);
    stack0_7__ = stack0_6__->Percent;
    stack1_5__ = 1.0f;
    if (!(stack0_7__ >= stack1_5__)) goto IL_0125;
    frame__.stack0_2__ = this__;
    stack1_4__ = j;
    stack2_2__ = 0.0f;
    Celeste_HeatWave_Reset__System_Int32_System_Single(frame__.stack0_2__, stack1_4__, stack2_2__);
IL_0125:
    stack0_7__ = 1.0f;
    num = stack0_7__;
    frame__.stack0_1__ = frame__.level;
    stack0_8__ = Celeste_Level_get_CoreMode(frame__.stack0_1__);
    stack1_4__ = 2;
    if (stack0_8__ != stack1_4__) goto IL_013a;
    stack0_7__ = 0.25f;
    num = stack0_7__;
IL_013a:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->particles;
    stack1_4__ = j;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Celeste_HeatWave_Particle, stack1_4__);
    stack0_9__ = &stack0_6__->Percent;
    stack1_9__ = stack0_9__;
    stack1_5__ = *stack1_9__;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->particles;
    stack4_1__ = j;
    stack3_4__ = il2c_array_itemptr(frame__.stack3_3__, Celeste_HeatWave_Particle, stack4_1__);
    stack3_1__ = stack3_4__->Duration;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_5__ = stack1_5__ + stack2_2__;
    *stack0_9__ = stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->particles;
    stack1_4__ = j;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Celeste_HeatWave_Particle, stack1_4__);
    stack0_10__ = &stack0_6__->Position;
    stack1_10__ = stack0_10__;
    stack1_11__ = *stack1_10__;
    frame__.stack2_3__ = this__;
    frame__.stack2_6__ = frame__.stack2_3__->particles;
    stack3_0__ = j;
    stack2_7__ = il2c_array_itemptr(frame__.stack2_6__, Celeste_HeatWave_Particle, stack3_0__);
    stack2_8__ = stack2_7__->Direction;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->particles;
    stack4_1__ = j;
    stack3_4__ = il2c_array_itemptr(frame__.stack3_3__, Celeste_HeatWave_Particle, stack4_1__);
    stack3_1__ = stack3_4__->Speed;
    stack2_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_8__, stack3_1__);
    stack3_1__ = num;
    stack2_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_8__, stack3_1__);
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_8__, stack3_1__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_8__);
    *stack0_10__ = stack1_11__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->particles;
    stack1_4__ = j;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Celeste_HeatWave_Particle, stack1_4__);
    stack0_11__ = stack0_6__->Direction;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->particles;
    stack2_1__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_7__, Celeste_HeatWave_Particle, stack2_1__);
    stack1_5__ = stack1_12__->Spin;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ * stack2_2__;
    stack0_11__ = Monocle_Calc_Rotate__Microsoft_Xna_Framework_Vector2_System_Single(stack0_11__, stack1_5__);
    frame__.stack0_1__ = frame__.level;
    stack0_8__ = Celeste_Level_get_CoreMode(frame__.stack0_1__);
    stack1_4__ = 1;
    if (stack0_8__ != stack1_4__) goto IL_021a;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->particles;
    stack1_4__ = j;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Celeste_HeatWave_Particle, stack1_4__);
    stack0_10__ = &stack0_6__->Position;
    stack0_9__ = &stack0_10__->Y;
    stack1_9__ = stack0_9__;
    stack1_5__ = *stack1_9__;
    stack2_2__ = 10.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_5__ = stack1_5__ - stack2_2__;
    *stack0_9__ = stack1_5__;
IL_021a:
    stack0_4__ = j;
    stack1_4__ = 1;
    stack0_4__ = stack0_4__ + stack1_4__;
    j = stack0_4__;
IL_021e:
    stack0_4__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->particles;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_4__ = (int32_t)stack1_8__;
    if (stack0_4__ < stack1_4__) goto IL_0101;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->fade;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->show;
    if (stack2_4__ != false) goto IL_0242;
    stack2_2__ = 0.0f;
    goto IL_0247;
IL_0242:
    stack2_2__ = 1.0f;
IL_0247:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_2__, stack3_1__);
    frame__.stack0_2__->fade = stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->heat;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->show;
    if (stack2_4__ == false) goto IL_026e;
    frame__.stack2_0__ = frame__.level;
    stack2_5__ = Celeste_Level_get_CoreMode(frame__.stack2_0__);
    stack3_0__ = 1;
    if (stack2_5__ == stack3_0__) goto IL_0275;
IL_026e:
    stack2_2__ = 0.0f;
    goto IL_027a;
IL_0275:
    stack2_2__ = 1.0f;
IL_027a:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 100.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_2__, stack3_1__);
    frame__.stack0_2__->heat = stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_12__ = frame__.stack0_2__->mist1;
    frame__.stack1_6__ = Scan_string1245__;
    stack1_14__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_6__);
    frame__.stack2_9__ = Scan_string2965__;
    stack2_10__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_9__);
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->heat;
    stack1_14__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_14__, stack2_10__, stack3_1__);
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->fade;
    stack1_14__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_14__, stack2_2__);
    stack2_2__ = 0.7f;
    stack1_14__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_14__, stack2_2__);
    frame__.stack0_12__->Color = stack1_14__;
    frame__.stack0_2__ = this__;
    frame__.stack0_12__ = frame__.stack0_2__->mist2;
    frame__.stack1_6__ = Scan_string2546__;
    stack1_14__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_6__);
    frame__.stack2_9__ = Scan_string2966__;
    stack2_10__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_9__);
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->heat;
    stack1_14__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_14__, stack2_10__, stack3_1__);
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->fade;
    stack1_14__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_14__, stack2_2__);
    stack2_2__ = 0.7f;
    stack1_14__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_14__, stack2_2__);
    frame__.stack0_12__->Color = stack1_14__;
    frame__.stack0_2__ = this__;
    frame__.stack0_12__ = frame__.stack0_2__->mist1;
    stack1_5__ = 4.0f;
    stack2_2__ = -20.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_11__, stack1_5__, stack2_2__);
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->heat;
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_11__, stack2_2__);
    frame__.stack0_12__->Speed = stack1_11__;
    frame__.stack0_2__ = this__;
    frame__.stack0_12__ = frame__.stack0_2__->mist2;
    stack1_5__ = 4.0f;
    stack2_2__ = -40.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_11__, stack1_5__, stack2_2__);
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->heat;
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_11__, stack2_2__);
    frame__.stack0_12__->Speed = stack1_11__;
    frame__.stack0_2__ = this__;
    frame__.stack0_12__ = frame__.stack0_2__->mist1;
    frame__.stack1_15__ = scene;
    frame__.stack0_12__->vptr0__->Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_12__, frame__.stack1_15__);
    frame__.stack0_2__ = this__;
    frame__.stack0_12__ = frame__.stack0_2__->mist2;
    frame__.stack1_15__ = scene;
    frame__.stack0_12__->vptr0__->Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_12__, frame__.stack1_15__);
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->heat;
    stack1_5__ = 0.0f;
    if (!(stack0_7__ > stack1_5__)) goto IL_0399;
    stack0_7__ = -1.0f;
    *Celeste_Distort_WaterSineDirection_REF__ = stack0_7__;
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->heat;
    stack1_5__ = 0.5f;
    stack0_7__ = stack0_7__ * stack1_5__;
    Celeste_Distort_set_WaterAlpha__System_Single(stack0_7__);
    goto IL_03a3;
IL_0399:
    stack0_7__ = 1.0f;
    Celeste_Distort_set_WaterAlpha__System_Single(stack0_7__);
IL_03a3:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->show;
    frame__.stack0_2__->wasShow = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeatWave.RenderDisplacement(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeatWave_RenderDisplacement__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_HeatWave_RenderDisplacement__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeatWave_RenderDisplacement__Celeste_Level(Celeste_HeatWave* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeatWave_RenderDisplacement__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2967__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeatWave.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeatWave_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_HeatWave* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    Celeste_Parallax* stack0_6__;
    Celeste_HeatWave* stack1_1__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack1_2__;
    Monocle_Scene* stack1_5__;
    Celeste_HeatWave* stack2_0__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack2_1__;
    Monocle_Camera* stack3_1__;
    Celeste_HeatWave* stack3_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_4__;
    Celeste_HeatWave* stack4_1__;
    il2c_arraytype(Celeste_HeatWave_Particle)* stack4_2__;
} Celeste_HeatWave_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeatWave_Render__Monocle_Scene(Celeste_HeatWave* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float percent = 0.0f;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Celeste_HeatWave_Particle* stack1_6__;
    Celeste_HeatWave_Particle* stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack2_4__;
    int32_t stack2_5__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_5__;
    float stack4_0__;
    Celeste_HeatWave_Particle* stack4_3__;
    int32_t stack4_4__;
    float stack5_0__;
    int32_t stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeatWave_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0146;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    frame__.camera = frame__.stack0_4__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0120;
IL_0023:
    stack0_7__ = &val;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, Celeste_HeatWave_Particle, stack3_0__);
    stack2_3__ = &stack2_2__->Position;
    stack2_4__ = stack2_3__->X;
    frame__.stack3_1__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_X(frame__.stack3_1__);
    stack2_4__ = stack2_4__ - stack3_2__;
    stack3_2__ = 320.0f;
    stack1_0__ = Celeste_HeatWave_Mod__System_Single_System_Single(frame__.stack1_1__, stack2_4__, stack3_2__);
    stack0_7__->X = stack1_0__;
    stack0_7__ = &val;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, Celeste_HeatWave_Particle, stack3_0__);
    stack2_3__ = &stack2_2__->Position;
    stack2_4__ = stack2_3__->Y;
    frame__.stack3_1__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_Y(frame__.stack3_1__);
    stack2_4__ = stack2_4__ - stack3_2__;
    stack3_2__ = 180.0f;
    stack1_0__ = Celeste_HeatWave_Mod__System_Single_System_Single(frame__.stack1_1__, stack2_4__, stack3_2__);
    stack0_7__->Y = stack1_0__;
    stack0_8__ = val;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->particles;
    stack2_5__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_2__, Celeste_HeatWave_Particle, stack2_5__);
    stack1_0__ = stack1_6__->Percent;
    percent = stack1_0__;
    stack1_0__ = 0.0f;
    num = stack1_0__;
    stack1_0__ = percent;
    stack2_4__ = 0.7f;
    if (!(stack1_0__ < stack2_4__)) goto IL_00c7;
    stack1_0__ = percent;
    stack2_4__ = 0.0f;
    stack3_2__ = 0.3f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_4__, stack3_2__, stack4_0__, stack5_0__);
    goto IL_00e1;
IL_00c7:
    stack1_0__ = percent;
    stack2_4__ = 0.7f;
    stack3_2__ = 1.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = 0.0f;
    stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_4__, stack3_2__, stack4_0__, stack5_0__);
IL_00e1:
    num = stack1_0__;
    stack1_0__ = 1.0f;
    stack2_4__ = 1.0f;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->currentColors;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->particles;
    stack5_1__ = i;
    stack4_3__ = il2c_array_itemptr(frame__.stack4_2__, Celeste_HeatWave_Particle, stack5_1__);
    stack4_4__ = stack4_3__->Color;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_4__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->fade;
    stack5_0__ = num;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_0__);
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_0__, stack2_4__, stack3_5__);
    stack0_5__ = i;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    i = stack0_5__;
IL_0120:
    stack0_5__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_5__ < stack1_4__) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->mist1;
    frame__.stack1_5__ = scene;
    frame__.stack0_6__->vptr0__->Render__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_6__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->mist2;
    frame__.stack1_5__ = scene;
    frame__.stack0_6__->vptr0__->Render__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_6__, frame__.stack1_5__);
IL_0146:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeatWave.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_HeatWave_Mod__System_Single_System_Single(Celeste_HeatWave* this__, float x, float m)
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
// [3] Celeste.HeatWave..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeatWave__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
} Celeste_HeatWave__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeatWave__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeatWave__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_Red();
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_Orange();
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_HeatWave_STATIC_FIELDS__.hotColors = frame__.stack0_1__;
    stack0_0__ = 2;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_LightSkyBlue();
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_Teal();
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_HeatWave_STATIC_FIELDS__.coldColors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HeatWave_VTABLE_DECL__ Celeste_HeatWave_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HeatWave_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HeatWave_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeatWave, "Celeste.HeatWave", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeatWave), Celeste_Backdrop, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeatWave, currentColors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeatWave, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeatWave, mist1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeatWave, mist2)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeatWave

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeatWave.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeatWave_Particle, "Celeste.HeatWave+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_HeatWave_Particle), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeatWave_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeatWave_Particle, Microsoft_Xna_Framework_Vector2, Direction)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
